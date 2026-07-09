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

// Function: FUN_00727060
// Address: 0x727060 - 0x727770
void FUN_00727060_0x727060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00727060_0x727060");
#endif

    switch (ctx->pc) {
        case 0x727060u: goto label_727060;
        case 0x727064u: goto label_727064;
        case 0x727068u: goto label_727068;
        case 0x72706cu: goto label_72706c;
        case 0x727070u: goto label_727070;
        case 0x727074u: goto label_727074;
        case 0x727078u: goto label_727078;
        case 0x72707cu: goto label_72707c;
        case 0x727080u: goto label_727080;
        case 0x727084u: goto label_727084;
        case 0x727088u: goto label_727088;
        case 0x72708cu: goto label_72708c;
        case 0x727090u: goto label_727090;
        case 0x727094u: goto label_727094;
        case 0x727098u: goto label_727098;
        case 0x72709cu: goto label_72709c;
        case 0x7270a0u: goto label_7270a0;
        case 0x7270a4u: goto label_7270a4;
        case 0x7270a8u: goto label_7270a8;
        case 0x7270acu: goto label_7270ac;
        case 0x7270b0u: goto label_7270b0;
        case 0x7270b4u: goto label_7270b4;
        case 0x7270b8u: goto label_7270b8;
        case 0x7270bcu: goto label_7270bc;
        case 0x7270c0u: goto label_7270c0;
        case 0x7270c4u: goto label_7270c4;
        case 0x7270c8u: goto label_7270c8;
        case 0x7270ccu: goto label_7270cc;
        case 0x7270d0u: goto label_7270d0;
        case 0x7270d4u: goto label_7270d4;
        case 0x7270d8u: goto label_7270d8;
        case 0x7270dcu: goto label_7270dc;
        case 0x7270e0u: goto label_7270e0;
        case 0x7270e4u: goto label_7270e4;
        case 0x7270e8u: goto label_7270e8;
        case 0x7270ecu: goto label_7270ec;
        case 0x7270f0u: goto label_7270f0;
        case 0x7270f4u: goto label_7270f4;
        case 0x7270f8u: goto label_7270f8;
        case 0x7270fcu: goto label_7270fc;
        case 0x727100u: goto label_727100;
        case 0x727104u: goto label_727104;
        case 0x727108u: goto label_727108;
        case 0x72710cu: goto label_72710c;
        case 0x727110u: goto label_727110;
        case 0x727114u: goto label_727114;
        case 0x727118u: goto label_727118;
        case 0x72711cu: goto label_72711c;
        case 0x727120u: goto label_727120;
        case 0x727124u: goto label_727124;
        case 0x727128u: goto label_727128;
        case 0x72712cu: goto label_72712c;
        case 0x727130u: goto label_727130;
        case 0x727134u: goto label_727134;
        case 0x727138u: goto label_727138;
        case 0x72713cu: goto label_72713c;
        case 0x727140u: goto label_727140;
        case 0x727144u: goto label_727144;
        case 0x727148u: goto label_727148;
        case 0x72714cu: goto label_72714c;
        case 0x727150u: goto label_727150;
        case 0x727154u: goto label_727154;
        case 0x727158u: goto label_727158;
        case 0x72715cu: goto label_72715c;
        case 0x727160u: goto label_727160;
        case 0x727164u: goto label_727164;
        case 0x727168u: goto label_727168;
        case 0x72716cu: goto label_72716c;
        case 0x727170u: goto label_727170;
        case 0x727174u: goto label_727174;
        case 0x727178u: goto label_727178;
        case 0x72717cu: goto label_72717c;
        case 0x727180u: goto label_727180;
        case 0x727184u: goto label_727184;
        case 0x727188u: goto label_727188;
        case 0x72718cu: goto label_72718c;
        case 0x727190u: goto label_727190;
        case 0x727194u: goto label_727194;
        case 0x727198u: goto label_727198;
        case 0x72719cu: goto label_72719c;
        case 0x7271a0u: goto label_7271a0;
        case 0x7271a4u: goto label_7271a4;
        case 0x7271a8u: goto label_7271a8;
        case 0x7271acu: goto label_7271ac;
        case 0x7271b0u: goto label_7271b0;
        case 0x7271b4u: goto label_7271b4;
        case 0x7271b8u: goto label_7271b8;
        case 0x7271bcu: goto label_7271bc;
        case 0x7271c0u: goto label_7271c0;
        case 0x7271c4u: goto label_7271c4;
        case 0x7271c8u: goto label_7271c8;
        case 0x7271ccu: goto label_7271cc;
        case 0x7271d0u: goto label_7271d0;
        case 0x7271d4u: goto label_7271d4;
        case 0x7271d8u: goto label_7271d8;
        case 0x7271dcu: goto label_7271dc;
        case 0x7271e0u: goto label_7271e0;
        case 0x7271e4u: goto label_7271e4;
        case 0x7271e8u: goto label_7271e8;
        case 0x7271ecu: goto label_7271ec;
        case 0x7271f0u: goto label_7271f0;
        case 0x7271f4u: goto label_7271f4;
        case 0x7271f8u: goto label_7271f8;
        case 0x7271fcu: goto label_7271fc;
        case 0x727200u: goto label_727200;
        case 0x727204u: goto label_727204;
        case 0x727208u: goto label_727208;
        case 0x72720cu: goto label_72720c;
        case 0x727210u: goto label_727210;
        case 0x727214u: goto label_727214;
        case 0x727218u: goto label_727218;
        case 0x72721cu: goto label_72721c;
        case 0x727220u: goto label_727220;
        case 0x727224u: goto label_727224;
        case 0x727228u: goto label_727228;
        case 0x72722cu: goto label_72722c;
        case 0x727230u: goto label_727230;
        case 0x727234u: goto label_727234;
        case 0x727238u: goto label_727238;
        case 0x72723cu: goto label_72723c;
        case 0x727240u: goto label_727240;
        case 0x727244u: goto label_727244;
        case 0x727248u: goto label_727248;
        case 0x72724cu: goto label_72724c;
        case 0x727250u: goto label_727250;
        case 0x727254u: goto label_727254;
        case 0x727258u: goto label_727258;
        case 0x72725cu: goto label_72725c;
        case 0x727260u: goto label_727260;
        case 0x727264u: goto label_727264;
        case 0x727268u: goto label_727268;
        case 0x72726cu: goto label_72726c;
        case 0x727270u: goto label_727270;
        case 0x727274u: goto label_727274;
        case 0x727278u: goto label_727278;
        case 0x72727cu: goto label_72727c;
        case 0x727280u: goto label_727280;
        case 0x727284u: goto label_727284;
        case 0x727288u: goto label_727288;
        case 0x72728cu: goto label_72728c;
        case 0x727290u: goto label_727290;
        case 0x727294u: goto label_727294;
        case 0x727298u: goto label_727298;
        case 0x72729cu: goto label_72729c;
        case 0x7272a0u: goto label_7272a0;
        case 0x7272a4u: goto label_7272a4;
        case 0x7272a8u: goto label_7272a8;
        case 0x7272acu: goto label_7272ac;
        case 0x7272b0u: goto label_7272b0;
        case 0x7272b4u: goto label_7272b4;
        case 0x7272b8u: goto label_7272b8;
        case 0x7272bcu: goto label_7272bc;
        case 0x7272c0u: goto label_7272c0;
        case 0x7272c4u: goto label_7272c4;
        case 0x7272c8u: goto label_7272c8;
        case 0x7272ccu: goto label_7272cc;
        case 0x7272d0u: goto label_7272d0;
        case 0x7272d4u: goto label_7272d4;
        case 0x7272d8u: goto label_7272d8;
        case 0x7272dcu: goto label_7272dc;
        case 0x7272e0u: goto label_7272e0;
        case 0x7272e4u: goto label_7272e4;
        case 0x7272e8u: goto label_7272e8;
        case 0x7272ecu: goto label_7272ec;
        case 0x7272f0u: goto label_7272f0;
        case 0x7272f4u: goto label_7272f4;
        case 0x7272f8u: goto label_7272f8;
        case 0x7272fcu: goto label_7272fc;
        case 0x727300u: goto label_727300;
        case 0x727304u: goto label_727304;
        case 0x727308u: goto label_727308;
        case 0x72730cu: goto label_72730c;
        case 0x727310u: goto label_727310;
        case 0x727314u: goto label_727314;
        case 0x727318u: goto label_727318;
        case 0x72731cu: goto label_72731c;
        case 0x727320u: goto label_727320;
        case 0x727324u: goto label_727324;
        case 0x727328u: goto label_727328;
        case 0x72732cu: goto label_72732c;
        case 0x727330u: goto label_727330;
        case 0x727334u: goto label_727334;
        case 0x727338u: goto label_727338;
        case 0x72733cu: goto label_72733c;
        case 0x727340u: goto label_727340;
        case 0x727344u: goto label_727344;
        case 0x727348u: goto label_727348;
        case 0x72734cu: goto label_72734c;
        case 0x727350u: goto label_727350;
        case 0x727354u: goto label_727354;
        case 0x727358u: goto label_727358;
        case 0x72735cu: goto label_72735c;
        case 0x727360u: goto label_727360;
        case 0x727364u: goto label_727364;
        case 0x727368u: goto label_727368;
        case 0x72736cu: goto label_72736c;
        case 0x727370u: goto label_727370;
        case 0x727374u: goto label_727374;
        case 0x727378u: goto label_727378;
        case 0x72737cu: goto label_72737c;
        case 0x727380u: goto label_727380;
        case 0x727384u: goto label_727384;
        case 0x727388u: goto label_727388;
        case 0x72738cu: goto label_72738c;
        case 0x727390u: goto label_727390;
        case 0x727394u: goto label_727394;
        case 0x727398u: goto label_727398;
        case 0x72739cu: goto label_72739c;
        case 0x7273a0u: goto label_7273a0;
        case 0x7273a4u: goto label_7273a4;
        case 0x7273a8u: goto label_7273a8;
        case 0x7273acu: goto label_7273ac;
        case 0x7273b0u: goto label_7273b0;
        case 0x7273b4u: goto label_7273b4;
        case 0x7273b8u: goto label_7273b8;
        case 0x7273bcu: goto label_7273bc;
        case 0x7273c0u: goto label_7273c0;
        case 0x7273c4u: goto label_7273c4;
        case 0x7273c8u: goto label_7273c8;
        case 0x7273ccu: goto label_7273cc;
        case 0x7273d0u: goto label_7273d0;
        case 0x7273d4u: goto label_7273d4;
        case 0x7273d8u: goto label_7273d8;
        case 0x7273dcu: goto label_7273dc;
        case 0x7273e0u: goto label_7273e0;
        case 0x7273e4u: goto label_7273e4;
        case 0x7273e8u: goto label_7273e8;
        case 0x7273ecu: goto label_7273ec;
        case 0x7273f0u: goto label_7273f0;
        case 0x7273f4u: goto label_7273f4;
        case 0x7273f8u: goto label_7273f8;
        case 0x7273fcu: goto label_7273fc;
        case 0x727400u: goto label_727400;
        case 0x727404u: goto label_727404;
        case 0x727408u: goto label_727408;
        case 0x72740cu: goto label_72740c;
        case 0x727410u: goto label_727410;
        case 0x727414u: goto label_727414;
        case 0x727418u: goto label_727418;
        case 0x72741cu: goto label_72741c;
        case 0x727420u: goto label_727420;
        case 0x727424u: goto label_727424;
        case 0x727428u: goto label_727428;
        case 0x72742cu: goto label_72742c;
        case 0x727430u: goto label_727430;
        case 0x727434u: goto label_727434;
        case 0x727438u: goto label_727438;
        case 0x72743cu: goto label_72743c;
        case 0x727440u: goto label_727440;
        case 0x727444u: goto label_727444;
        case 0x727448u: goto label_727448;
        case 0x72744cu: goto label_72744c;
        case 0x727450u: goto label_727450;
        case 0x727454u: goto label_727454;
        case 0x727458u: goto label_727458;
        case 0x72745cu: goto label_72745c;
        case 0x727460u: goto label_727460;
        case 0x727464u: goto label_727464;
        case 0x727468u: goto label_727468;
        case 0x72746cu: goto label_72746c;
        case 0x727470u: goto label_727470;
        case 0x727474u: goto label_727474;
        case 0x727478u: goto label_727478;
        case 0x72747cu: goto label_72747c;
        case 0x727480u: goto label_727480;
        case 0x727484u: goto label_727484;
        case 0x727488u: goto label_727488;
        case 0x72748cu: goto label_72748c;
        case 0x727490u: goto label_727490;
        case 0x727494u: goto label_727494;
        case 0x727498u: goto label_727498;
        case 0x72749cu: goto label_72749c;
        case 0x7274a0u: goto label_7274a0;
        case 0x7274a4u: goto label_7274a4;
        case 0x7274a8u: goto label_7274a8;
        case 0x7274acu: goto label_7274ac;
        case 0x7274b0u: goto label_7274b0;
        case 0x7274b4u: goto label_7274b4;
        case 0x7274b8u: goto label_7274b8;
        case 0x7274bcu: goto label_7274bc;
        case 0x7274c0u: goto label_7274c0;
        case 0x7274c4u: goto label_7274c4;
        case 0x7274c8u: goto label_7274c8;
        case 0x7274ccu: goto label_7274cc;
        case 0x7274d0u: goto label_7274d0;
        case 0x7274d4u: goto label_7274d4;
        case 0x7274d8u: goto label_7274d8;
        case 0x7274dcu: goto label_7274dc;
        case 0x7274e0u: goto label_7274e0;
        case 0x7274e4u: goto label_7274e4;
        case 0x7274e8u: goto label_7274e8;
        case 0x7274ecu: goto label_7274ec;
        case 0x7274f0u: goto label_7274f0;
        case 0x7274f4u: goto label_7274f4;
        case 0x7274f8u: goto label_7274f8;
        case 0x7274fcu: goto label_7274fc;
        case 0x727500u: goto label_727500;
        case 0x727504u: goto label_727504;
        case 0x727508u: goto label_727508;
        case 0x72750cu: goto label_72750c;
        case 0x727510u: goto label_727510;
        case 0x727514u: goto label_727514;
        case 0x727518u: goto label_727518;
        case 0x72751cu: goto label_72751c;
        case 0x727520u: goto label_727520;
        case 0x727524u: goto label_727524;
        case 0x727528u: goto label_727528;
        case 0x72752cu: goto label_72752c;
        case 0x727530u: goto label_727530;
        case 0x727534u: goto label_727534;
        case 0x727538u: goto label_727538;
        case 0x72753cu: goto label_72753c;
        case 0x727540u: goto label_727540;
        case 0x727544u: goto label_727544;
        case 0x727548u: goto label_727548;
        case 0x72754cu: goto label_72754c;
        case 0x727550u: goto label_727550;
        case 0x727554u: goto label_727554;
        case 0x727558u: goto label_727558;
        case 0x72755cu: goto label_72755c;
        case 0x727560u: goto label_727560;
        case 0x727564u: goto label_727564;
        case 0x727568u: goto label_727568;
        case 0x72756cu: goto label_72756c;
        case 0x727570u: goto label_727570;
        case 0x727574u: goto label_727574;
        case 0x727578u: goto label_727578;
        case 0x72757cu: goto label_72757c;
        case 0x727580u: goto label_727580;
        case 0x727584u: goto label_727584;
        case 0x727588u: goto label_727588;
        case 0x72758cu: goto label_72758c;
        case 0x727590u: goto label_727590;
        case 0x727594u: goto label_727594;
        case 0x727598u: goto label_727598;
        case 0x72759cu: goto label_72759c;
        case 0x7275a0u: goto label_7275a0;
        case 0x7275a4u: goto label_7275a4;
        case 0x7275a8u: goto label_7275a8;
        case 0x7275acu: goto label_7275ac;
        case 0x7275b0u: goto label_7275b0;
        case 0x7275b4u: goto label_7275b4;
        case 0x7275b8u: goto label_7275b8;
        case 0x7275bcu: goto label_7275bc;
        case 0x7275c0u: goto label_7275c0;
        case 0x7275c4u: goto label_7275c4;
        case 0x7275c8u: goto label_7275c8;
        case 0x7275ccu: goto label_7275cc;
        case 0x7275d0u: goto label_7275d0;
        case 0x7275d4u: goto label_7275d4;
        case 0x7275d8u: goto label_7275d8;
        case 0x7275dcu: goto label_7275dc;
        case 0x7275e0u: goto label_7275e0;
        case 0x7275e4u: goto label_7275e4;
        case 0x7275e8u: goto label_7275e8;
        case 0x7275ecu: goto label_7275ec;
        case 0x7275f0u: goto label_7275f0;
        case 0x7275f4u: goto label_7275f4;
        case 0x7275f8u: goto label_7275f8;
        case 0x7275fcu: goto label_7275fc;
        case 0x727600u: goto label_727600;
        case 0x727604u: goto label_727604;
        case 0x727608u: goto label_727608;
        case 0x72760cu: goto label_72760c;
        case 0x727610u: goto label_727610;
        case 0x727614u: goto label_727614;
        case 0x727618u: goto label_727618;
        case 0x72761cu: goto label_72761c;
        case 0x727620u: goto label_727620;
        case 0x727624u: goto label_727624;
        case 0x727628u: goto label_727628;
        case 0x72762cu: goto label_72762c;
        case 0x727630u: goto label_727630;
        case 0x727634u: goto label_727634;
        case 0x727638u: goto label_727638;
        case 0x72763cu: goto label_72763c;
        case 0x727640u: goto label_727640;
        case 0x727644u: goto label_727644;
        case 0x727648u: goto label_727648;
        case 0x72764cu: goto label_72764c;
        case 0x727650u: goto label_727650;
        case 0x727654u: goto label_727654;
        case 0x727658u: goto label_727658;
        case 0x72765cu: goto label_72765c;
        case 0x727660u: goto label_727660;
        case 0x727664u: goto label_727664;
        case 0x727668u: goto label_727668;
        case 0x72766cu: goto label_72766c;
        case 0x727670u: goto label_727670;
        case 0x727674u: goto label_727674;
        case 0x727678u: goto label_727678;
        case 0x72767cu: goto label_72767c;
        case 0x727680u: goto label_727680;
        case 0x727684u: goto label_727684;
        case 0x727688u: goto label_727688;
        case 0x72768cu: goto label_72768c;
        case 0x727690u: goto label_727690;
        case 0x727694u: goto label_727694;
        case 0x727698u: goto label_727698;
        case 0x72769cu: goto label_72769c;
        case 0x7276a0u: goto label_7276a0;
        case 0x7276a4u: goto label_7276a4;
        case 0x7276a8u: goto label_7276a8;
        case 0x7276acu: goto label_7276ac;
        case 0x7276b0u: goto label_7276b0;
        case 0x7276b4u: goto label_7276b4;
        case 0x7276b8u: goto label_7276b8;
        case 0x7276bcu: goto label_7276bc;
        case 0x7276c0u: goto label_7276c0;
        case 0x7276c4u: goto label_7276c4;
        case 0x7276c8u: goto label_7276c8;
        case 0x7276ccu: goto label_7276cc;
        case 0x7276d0u: goto label_7276d0;
        case 0x7276d4u: goto label_7276d4;
        case 0x7276d8u: goto label_7276d8;
        case 0x7276dcu: goto label_7276dc;
        case 0x7276e0u: goto label_7276e0;
        case 0x7276e4u: goto label_7276e4;
        case 0x7276e8u: goto label_7276e8;
        case 0x7276ecu: goto label_7276ec;
        case 0x7276f0u: goto label_7276f0;
        case 0x7276f4u: goto label_7276f4;
        case 0x7276f8u: goto label_7276f8;
        case 0x7276fcu: goto label_7276fc;
        case 0x727700u: goto label_727700;
        case 0x727704u: goto label_727704;
        case 0x727708u: goto label_727708;
        case 0x72770cu: goto label_72770c;
        case 0x727710u: goto label_727710;
        case 0x727714u: goto label_727714;
        case 0x727718u: goto label_727718;
        case 0x72771cu: goto label_72771c;
        case 0x727720u: goto label_727720;
        case 0x727724u: goto label_727724;
        case 0x727728u: goto label_727728;
        case 0x72772cu: goto label_72772c;
        case 0x727730u: goto label_727730;
        case 0x727734u: goto label_727734;
        case 0x727738u: goto label_727738;
        case 0x72773cu: goto label_72773c;
        case 0x727740u: goto label_727740;
        case 0x727744u: goto label_727744;
        case 0x727748u: goto label_727748;
        case 0x72774cu: goto label_72774c;
        case 0x727750u: goto label_727750;
        case 0x727754u: goto label_727754;
        case 0x727758u: goto label_727758;
        case 0x72775cu: goto label_72775c;
        case 0x727760u: goto label_727760;
        case 0x727764u: goto label_727764;
        case 0x727768u: goto label_727768;
        case 0x72776cu: goto label_72776c;
        default: break;
    }

    ctx->pc = 0x727060u;

label_727060:
    // 0x727060: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x727060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
label_727064:
    // 0x727064: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x727064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_727068:
    // 0x727068: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x727068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
label_72706c:
    // 0x72706c: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x72706cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
label_727070:
    // 0x727070: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x727070u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_727074:
    // 0x727074: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x727074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
label_727078:
    // 0x727078: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x727078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
label_72707c:
    // 0x72707c: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x72707cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
label_727080:
    // 0x727080: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x727080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
label_727084:
    // 0x727084: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x727084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
label_727088:
    // 0x727088: 0x7fb700e0  sq          $s7, 0xE0($sp)
    ctx->pc = 0x727088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 23));
label_72708c:
    // 0x72708c: 0x7fbe00d0  sq          $fp, 0xD0($sp)
    ctx->pc = 0x72708cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 30));
label_727090:
    // 0x727090: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x727090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
label_727094:
    // 0x727094: 0x96220020  lhu         $v0, 0x20($s1)
    ctx->pc = 0x727094u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
label_727098:
    // 0x727098: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
label_72709c:
    if (ctx->pc == 0x72709Cu) {
        ctx->pc = 0x72709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727098u;
        // 0x72709c: 0x9382cc70  lbu         $v0, -0x3390($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954096)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7270A0u;
        goto label_7270a0;
    }
    ctx->pc = 0x727098u;
    {
        const bool branch_taken_0x727098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x72709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727098u;
        // 0x72709c: 0x9382cc70  lbu         $v0, -0x3390($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727098) {
            ctx->pc = 0x7270B4u;
            goto label_7270b4;
        }
    }
    ctx->pc = 0x7270A0u;
label_7270a0:
    // 0x7270a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7270a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7270a4:
    // 0x7270a4: 0xa382cc6e  sb          $v0, -0x3392($gp)
    ctx->pc = 0x7270a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954094), (uint8_t)GPR_U32(ctx, 2));
label_7270a8:
    // 0x7270a8: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7270a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7270ac:
    // 0x7270ac: 0x100001a4  b           . + 4 + (0x1A4 << 2)
label_7270b0:
    if (ctx->pc == 0x7270B0u) {
        ctx->pc = 0x7270B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7270ACu;
        // 0x7270b0: 0xaf83553c  sw          $v1, 0x553C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21820), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7270B4u;
        goto label_7270b4;
    }
    ctx->pc = 0x7270ACu;
    {
        const bool branch_taken_0x7270ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7270B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7270ACu;
        // 0x7270b0: 0xaf83553c  sw          $v1, 0x553C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21820), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7270ac) {
            ctx->pc = 0x727740u;
            goto label_727740;
        }
    }
    ctx->pc = 0x7270B4u;
label_7270b4:
    // 0x7270b4: 0x144001a3  bnez        $v0, . + 4 + (0x1A3 << 2)
label_7270b8:
    if (ctx->pc == 0x7270B8u) {
        ctx->pc = 0x7270B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7270B4u;
        // 0x7270b8: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7270BCu;
        goto label_7270bc;
    }
    ctx->pc = 0x7270B4u;
    {
        const bool branch_taken_0x7270b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7270B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7270B4u;
        // 0x7270b8: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7270b4) {
            ctx->pc = 0x727744u;
            goto label_727744;
        }
    }
    ctx->pc = 0x7270BCu;
label_7270bc:
    // 0x7270bc: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x7270bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_7270c0:
    // 0x7270c0: 0xc1cab5e  jal         func_72AD78
label_7270c4:
    if (ctx->pc == 0x7270C4u) {
        ctx->pc = 0x7270C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7270C0u;
        // 0x7270c4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7270C8u;
        goto label_7270c8;
    }
    ctx->pc = 0x7270C0u;
    SET_GPR_U32(ctx, 31, 0x7270C8u);
    ctx->pc = 0x7270C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7270C0u;
    // 0x7270c4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x7270C0u, 0x7270C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7270C8u;
label_7270c8:
    // 0x7270c8: 0xc14df20  jal         func_537C80
label_7270cc:
    if (ctx->pc == 0x7270CCu) {
        ctx->pc = 0x7270CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7270C8u;
        // 0x7270cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7270D0u;
        goto label_7270d0;
    }
    ctx->pc = 0x7270C8u;
    SET_GPR_U32(ctx, 31, 0x7270D0u);
    ctx->pc = 0x7270CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7270C8u;
    // 0x7270cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x7270C8u, 0x7270D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7270D0u;
label_7270d0:
    // 0x7270d0: 0xc1cae76  jal         func_72B9D8
label_7270d4:
    if (ctx->pc == 0x7270D4u) {
        ctx->pc = 0x7270D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7270D0u;
        // 0x7270d4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7270D8u;
        goto label_7270d8;
    }
    ctx->pc = 0x7270D0u;
    SET_GPR_U32(ctx, 31, 0x7270D8u);
    ctx->pc = 0x7270D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7270D0u;
    // 0x7270d4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B9D8u, 0x7270D0u, 0x7270D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7270D8u;
label_7270d8:
    // 0x7270d8: 0xc1c8f24  jal         func_723C90
label_7270dc:
    if (ctx->pc == 0x7270DCu) {
        ctx->pc = 0x7270DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7270D8u;
        // 0x7270dc: 0xafa200ac  sw          $v0, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7270E0u;
        goto label_7270e0;
    }
    ctx->pc = 0x7270D8u;
    SET_GPR_U32(ctx, 31, 0x7270E0u);
    ctx->pc = 0x7270DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7270D8u;
    // 0x7270dc: 0xafa200ac  sw          $v0, 0xAC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723C90u, 0x7270D8u, 0x7270E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7270E0u;
label_7270e0:
    // 0x7270e0: 0x27a40094  addiu       $a0, $sp, 0x94
    ctx->pc = 0x7270e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
label_7270e4:
    // 0x7270e4: 0xc1cad00  jal         func_72B400
label_7270e8:
    if (ctx->pc == 0x7270E8u) {
        ctx->pc = 0x7270E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7270E4u;
        // 0x7270e8: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7270ECu;
        goto label_7270ec;
    }
    ctx->pc = 0x7270E4u;
    SET_GPR_U32(ctx, 31, 0x7270ECu);
    ctx->pc = 0x7270E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7270E4u;
    // 0x7270e8: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B400u, 0x7270E4u, 0x7270ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7270ECu;
label_7270ec:
    // 0x7270ec: 0xc1782b0  jal         func_5E0AC0
label_7270f0:
    if (ctx->pc == 0x7270F0u) {
        ctx->pc = 0x7270F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7270ECu;
        // 0x7270f0: 0x27b00098  addiu       $s0, $sp, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7270F4u;
        goto label_7270f4;
    }
    ctx->pc = 0x7270ECu;
    SET_GPR_U32(ctx, 31, 0x7270F4u);
    ctx->pc = 0x7270F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7270ECu;
    // 0x7270f0: 0x27b00098  addiu       $s0, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7270ECu, 0x7270F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7270F4u;
label_7270f4:
    // 0x7270f4: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x7270f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7270f8:
    // 0x7270f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7270f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7270fc:
    // 0x7270fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7270fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_727100:
    // 0x727100: 0xc1ca930  jal         func_72A4C0
label_727104:
    if (ctx->pc == 0x727104u) {
        ctx->pc = 0x727104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727100u;
        // 0x727104: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727108u;
        goto label_727108;
    }
    ctx->pc = 0x727100u;
    SET_GPR_U32(ctx, 31, 0x727108u);
    ctx->pc = 0x727104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727100u;
    // 0x727104: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x727100u, 0x727108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727108u;
label_727108:
    // 0x727108: 0xc1caace  jal         func_72AB38
label_72710c:
    if (ctx->pc == 0x72710Cu) {
        ctx->pc = 0x727110u;
        goto label_727110;
    }
    ctx->pc = 0x727108u;
    SET_GPR_U32(ctx, 31, 0x727110u);
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x727108u, 0x727110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727110u;
label_727110:
    // 0x727110: 0xc1cbba0  jal         func_72EE80
label_727114:
    if (ctx->pc == 0x727114u) {
        ctx->pc = 0x727114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727110u;
        // 0x727114: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727118u;
        goto label_727118;
    }
    ctx->pc = 0x727110u;
    SET_GPR_U32(ctx, 31, 0x727118u);
    ctx->pc = 0x727114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727110u;
    // 0x727114: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EE80u, 0x727110u, 0x727118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727118u;
label_727118:
    // 0x727118: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x727118u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_72711c:
    // 0x72711c: 0xc1cc192  jal         func_730648
label_727120:
    if (ctx->pc == 0x727120u) {
        ctx->pc = 0x727120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72711Cu;
        // 0x727120: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727124u;
        goto label_727124;
    }
    ctx->pc = 0x72711Cu;
    SET_GPR_U32(ctx, 31, 0x727124u);
    ctx->pc = 0x727120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72711Cu;
    // 0x727120: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730648u, 0x72711Cu, 0x727124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727124u;
label_727124:
    // 0x727124: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x727124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
label_727128:
    // 0x727128: 0x92820001  lbu         $v0, 0x1($s4)
    ctx->pc = 0x727128u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
label_72712c:
    // 0x72712c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_727130:
    if (ctx->pc == 0x727130u) {
        ctx->pc = 0x727130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72712Cu;
        // 0x727130: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727134u;
        goto label_727134;
    }
    ctx->pc = 0x72712Cu;
    {
        const bool branch_taken_0x72712c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x727130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72712Cu;
        // 0x727130: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72712c) {
            ctx->pc = 0x727140u;
            goto label_727140;
        }
    }
    ctx->pc = 0x727134u;
label_727134:
    // 0x727134: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x727134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_727138:
    // 0x727138: 0x10000002  b           . + 4 + (0x2 << 2)
label_72713c:
    if (ctx->pc == 0x72713Cu) {
        ctx->pc = 0x72713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727138u;
        // 0x72713c: 0xafa200b4  sw          $v0, 0xB4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727140u;
        goto label_727140;
    }
    ctx->pc = 0x727138u;
    {
        const bool branch_taken_0x727138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727138u;
        // 0x72713c: 0xafa200b4  sw          $v0, 0xB4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727138) {
            ctx->pc = 0x727144u;
            goto label_727144;
        }
    }
    ctx->pc = 0x727140u;
label_727140:
    // 0x727140: 0xafa300b4  sw          $v1, 0xB4($sp)
    ctx->pc = 0x727140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 3));
label_727144:
    // 0x727144: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x727144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
label_727148:
    // 0x727148: 0xc1cb40a  jal         func_72D028
label_72714c:
    if (ctx->pc == 0x72714Cu) {
        ctx->pc = 0x72714Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727148u;
        // 0x72714c: 0xafa0009c  sw          $zero, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727150u;
        goto label_727150;
    }
    ctx->pc = 0x727148u;
    SET_GPR_U32(ctx, 31, 0x727150u);
    ctx->pc = 0x72714Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727148u;
    // 0x72714c: 0xafa0009c  sw          $zero, 0x9C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72D028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72D028u, 0x727148u, 0x727150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727150u;
label_727150:
    // 0x727150: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_727154:
    if (ctx->pc == 0x727154u) {
        ctx->pc = 0x727154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727150u;
        // 0x727154: 0x24020084  addiu       $v0, $zero, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727158u;
        goto label_727158;
    }
    ctx->pc = 0x727150u;
    {
        const bool branch_taken_0x727150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x727154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727150u;
        // 0x727154: 0x24020084  addiu       $v0, $zero, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727150) {
            ctx->pc = 0x72718Cu;
            goto label_72718c;
        }
    }
    ctx->pc = 0x727158u;
label_727158:
    // 0x727158: 0x96230020  lhu         $v1, 0x20($s1)
    ctx->pc = 0x727158u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
label_72715c:
    // 0x72715c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_727160:
    if (ctx->pc == 0x727160u) {
        ctx->pc = 0x727160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72715Cu;
        // 0x727160: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727164u;
        goto label_727164;
    }
    ctx->pc = 0x72715Cu;
    {
        const bool branch_taken_0x72715c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x727160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72715Cu;
        // 0x727160: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72715c) {
            ctx->pc = 0x72717Cu;
            goto label_72717c;
        }
    }
    ctx->pc = 0x727164u;
label_727164:
    // 0x727164: 0x27a5009c  addiu       $a1, $sp, 0x9C
    ctx->pc = 0x727164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
label_727168:
    // 0x727168: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x727168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_72716c:
    // 0x72716c: 0xc1cb380  jal         func_72CE00
label_727170:
    if (ctx->pc == 0x727170u) {
        ctx->pc = 0x727170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72716Cu;
        // 0x727170: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727174u;
        goto label_727174;
    }
    ctx->pc = 0x72716Cu;
    SET_GPR_U32(ctx, 31, 0x727174u);
    ctx->pc = 0x727170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72716Cu;
    // 0x727170: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72CE00u, 0x72716Cu, 0x727174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727174u;
label_727174:
    // 0x727174: 0x10000006  b           . + 4 + (0x6 << 2)
label_727178:
    if (ctx->pc == 0x727178u) {
        ctx->pc = 0x727178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727174u;
        // 0x727178: 0x96230020  lhu         $v1, 0x20($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72717Cu;
        goto label_72717c;
    }
    ctx->pc = 0x727174u;
    {
        const bool branch_taken_0x727174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727174u;
        // 0x727178: 0x96230020  lhu         $v1, 0x20($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727174) {
            ctx->pc = 0x727190u;
            goto label_727190;
        }
    }
    ctx->pc = 0x72717Cu;
label_72717c:
    // 0x72717c: 0x27a5009c  addiu       $a1, $sp, 0x9C
    ctx->pc = 0x72717cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
label_727180:
    // 0x727180: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x727180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_727184:
    // 0x727184: 0xc1cb380  jal         func_72CE00
label_727188:
    if (ctx->pc == 0x727188u) {
        ctx->pc = 0x727188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727184u;
        // 0x727188: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72718Cu;
        goto label_72718c;
    }
    ctx->pc = 0x727184u;
    SET_GPR_U32(ctx, 31, 0x72718Cu);
    ctx->pc = 0x727188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727184u;
    // 0x727188: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72CE00u, 0x727184u, 0x72718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72718Cu;
label_72718c:
    // 0x72718c: 0x96230020  lhu         $v1, 0x20($s1)
    ctx->pc = 0x72718cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
label_727190:
    // 0x727190: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x727190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
label_727194:
    // 0x727194: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_727198:
    if (ctx->pc == 0x727198u) {
        ctx->pc = 0x727198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727194u;
        // 0x727198: 0x24020085  addiu       $v0, $zero, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72719Cu;
        goto label_72719c;
    }
    ctx->pc = 0x727194u;
    {
        const bool branch_taken_0x727194 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x727198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727194u;
        // 0x727198: 0x24020085  addiu       $v0, $zero, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727194) {
            ctx->pc = 0x7271ACu;
            goto label_7271ac;
        }
    }
    ctx->pc = 0x72719Cu;
label_72719c:
    // 0x72719c: 0x10620087  beq         $v1, $v0, . + 4 + (0x87 << 2)
label_7271a0:
    if (ctx->pc == 0x7271A0u) {
        ctx->pc = 0x7271A4u;
        goto label_7271a4;
    }
    ctx->pc = 0x72719Cu;
    {
        const bool branch_taken_0x72719c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x72719c) {
            ctx->pc = 0x7273BCu;
            goto label_7273bc;
        }
    }
    ctx->pc = 0x7271A4u;
label_7271a4:
    // 0x7271a4: 0x1000010e  b           . + 4 + (0x10E << 2)
label_7271a8:
    if (ctx->pc == 0x7271A8u) {
        ctx->pc = 0x7271ACu;
        goto label_7271ac;
    }
    ctx->pc = 0x7271A4u;
    {
        const bool branch_taken_0x7271a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7271a4) {
            ctx->pc = 0x7275E0u;
            goto label_7275e0;
        }
    }
    ctx->pc = 0x7271ACu;
label_7271ac:
    // 0x7271ac: 0xc1472da  jal         func_51CB68
label_7271b0:
    if (ctx->pc == 0x7271B0u) {
        ctx->pc = 0x7271B4u;
        goto label_7271b4;
    }
    ctx->pc = 0x7271ACu;
    SET_GPR_U32(ctx, 31, 0x7271B4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x7271ACu, 0x7271B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7271B4u;
label_7271b4:
    // 0x7271b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7271b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7271b8:
    // 0x7271b8: 0xc14750a  jal         func_51D428
label_7271bc:
    if (ctx->pc == 0x7271BCu) {
        ctx->pc = 0x7271BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7271B8u;
        // 0x7271bc: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7271C0u;
        goto label_7271c0;
    }
    ctx->pc = 0x7271B8u;
    SET_GPR_U32(ctx, 31, 0x7271C0u);
    ctx->pc = 0x7271BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7271B8u;
    // 0x7271bc: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x7271B8u, 0x7271C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7271C0u;
label_7271c0:
    // 0x7271c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7271c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7271c4:
    // 0x7271c4: 0xc1782b0  jal         func_5E0AC0
label_7271c8:
    if (ctx->pc == 0x7271C8u) {
        ctx->pc = 0x7271C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7271C4u;
        // 0x7271c8: 0xaf825570  sw          $v0, 0x5570($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21872), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7271CCu;
        goto label_7271cc;
    }
    ctx->pc = 0x7271C4u;
    SET_GPR_U32(ctx, 31, 0x7271CCu);
    ctx->pc = 0x7271C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7271C4u;
    // 0x7271c8: 0xaf825570  sw          $v0, 0x5570($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21872), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7271C4u, 0x7271CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7271CCu;
label_7271cc:
    // 0x7271cc: 0xc166dcc  jal         func_59B730
label_7271d0:
    if (ctx->pc == 0x7271D0u) {
        ctx->pc = 0x7271D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7271CCu;
        // 0x7271d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7271D4u;
        goto label_7271d4;
    }
    ctx->pc = 0x7271CCu;
    SET_GPR_U32(ctx, 31, 0x7271D4u);
    ctx->pc = 0x7271D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7271CCu;
    // 0x7271d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B730u, 0x7271CCu, 0x7271D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7271D4u;
label_7271d4:
    // 0x7271d4: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x7271d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
label_7271d8:
    // 0x7271d8: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x7271d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
label_7271dc:
    // 0x7271dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7271dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7271e0:
    // 0x7271e0: 0xc7a20058  lwc1        $f2, 0x58($sp)
    ctx->pc = 0x7271e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_7271e4:
    // 0x7271e4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7271e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_7271e8:
    // 0x7271e8: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x7271e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7271ec:
    // 0x7271ec: 0x0  nop
    ctx->pc = 0x7271ecu;
    // NOP
label_7271f0:
    // 0x7271f0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_7271f4:
    if (ctx->pc == 0x7271F4u) {
        ctx->pc = 0x7271F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7271F0u;
        // 0x7271f4: 0x3c130004  lui         $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7271F8u;
        goto label_7271f8;
    }
    ctx->pc = 0x7271F0u;
    {
        const bool branch_taken_0x7271f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7271f0) {
            ctx->pc = 0x7271F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7271F0u;
            // 0x7271f4: 0x3c130004  lui         $s3, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7271F8u;
            goto label_7271f8;
        }
    }
    ctx->pc = 0x7271F8u;
label_7271f8:
    // 0x7271f8: 0xc1782b0  jal         func_5E0AC0
label_7271fc:
    if (ctx->pc == 0x7271FCu) {
        ctx->pc = 0x727200u;
        goto label_727200;
    }
    ctx->pc = 0x7271F8u;
    SET_GPR_U32(ctx, 31, 0x727200u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7271F8u, 0x727200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727200u;
label_727200:
    // 0x727200: 0xc166d84  jal         func_59B610
label_727204:
    if (ctx->pc == 0x727204u) {
        ctx->pc = 0x727204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727200u;
        // 0x727204: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727208u;
        goto label_727208;
    }
    ctx->pc = 0x727200u;
    SET_GPR_U32(ctx, 31, 0x727208u);
    ctx->pc = 0x727204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727200u;
    // 0x727204: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B610u, 0x727200u, 0x727208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727208u;
label_727208:
    // 0x727208: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x727208u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_72720c:
    // 0x72720c: 0xc6230004  lwc1        $f3, 0x4($s1)
    ctx->pc = 0x72720cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_727210:
    // 0x727210: 0x46000887  neg.s       $f2, $f1
    ctx->pc = 0x727210u;
    ctx->f[2] = FPU_NEG_S(ctx->f[1]);
label_727214:
    // 0x727214: 0x46031036  c.le.s      $f2, $f3
    ctx->pc = 0x727214u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727218:
    // 0x727218: 0x0  nop
    ctx->pc = 0x727218u;
    // NOP
label_72721c:
    // 0x72721c: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
label_727220:
    if (ctx->pc == 0x727220u) {
        ctx->pc = 0x727220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72721Cu;
        // 0x727220: 0xc6220004  lwc1        $f2, 0x4($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x727224u;
        goto label_727224;
    }
    ctx->pc = 0x72721Cu;
    {
        const bool branch_taken_0x72721c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72721c) {
            ctx->pc = 0x727220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72721Cu;
            // 0x727220: 0xc6220004  lwc1        $f2, 0x4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x727248u;
            goto label_727248;
        }
    }
    ctx->pc = 0x727224u;
label_727224:
    // 0x727224: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x727224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_727228:
    // 0x727228: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x727228u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_72722c:
    // 0x72722c: 0x0  nop
    ctx->pc = 0x72722cu;
    // NOP
label_727230:
    // 0x727230: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x727230u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_727234:
    // 0x727234: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x727234u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727238:
    // 0x727238: 0x0  nop
    ctx->pc = 0x727238u;
    // NOP
label_72723c:
    // 0x72723c: 0x4501001a  bc1t        . + 4 + (0x1A << 2)
label_727240:
    if (ctx->pc == 0x727240u) {
        ctx->pc = 0x727240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72723Cu;
        // 0x727240: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727244u;
        goto label_727244;
    }
    ctx->pc = 0x72723Cu;
    {
        const bool branch_taken_0x72723c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x727240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72723Cu;
        // 0x727240: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72723c) {
            ctx->pc = 0x7272A8u;
            goto label_7272a8;
        }
    }
    ctx->pc = 0x727244u;
label_727244:
    // 0x727244: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x727244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_727248:
    // 0x727248: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x727248u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_72724c:
    // 0x72724c: 0x0  nop
    ctx->pc = 0x72724cu;
    // NOP
label_727250:
    // 0x727250: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_727254:
    if (ctx->pc == 0x727254u) {
        ctx->pc = 0x727258u;
        goto label_727258;
    }
    ctx->pc = 0x727250u;
    {
        const bool branch_taken_0x727250 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x727250) {
            ctx->pc = 0x727278u;
            goto label_727278;
        }
    }
    ctx->pc = 0x727258u;
label_727258:
    // 0x727258: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x727258u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_72725c:
    // 0x72725c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72725cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_727260:
    // 0x727260: 0x0  nop
    ctx->pc = 0x727260u;
    // NOP
label_727264:
    // 0x727264: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x727264u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_727268:
    // 0x727268: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x727268u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_72726c:
    // 0x72726c: 0x0  nop
    ctx->pc = 0x72726cu;
    // NOP
label_727270:
    // 0x727270: 0x4501000d  bc1t        . + 4 + (0xD << 2)
label_727274:
    if (ctx->pc == 0x727274u) {
        ctx->pc = 0x727274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727270u;
        // 0x727274: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727278u;
        goto label_727278;
    }
    ctx->pc = 0x727270u;
    {
        const bool branch_taken_0x727270 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x727274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727270u;
        // 0x727274: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727270) {
            ctx->pc = 0x7272A8u;
            goto label_7272a8;
        }
    }
    ctx->pc = 0x727278u;
label_727278:
    // 0x727278: 0xc1782b0  jal         func_5E0AC0
label_72727c:
    if (ctx->pc == 0x72727Cu) {
        ctx->pc = 0x727280u;
        goto label_727280;
    }
    ctx->pc = 0x727278u;
    SET_GPR_U32(ctx, 31, 0x727280u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x727278u, 0x727280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727280u;
label_727280:
    // 0x727280: 0xc166dcc  jal         func_59B730
label_727284:
    if (ctx->pc == 0x727284u) {
        ctx->pc = 0x727284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727280u;
        // 0x727284: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727288u;
        goto label_727288;
    }
    ctx->pc = 0x727280u;
    SET_GPR_U32(ctx, 31, 0x727288u);
    ctx->pc = 0x727284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727280u;
    // 0x727284: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B730u, 0x727280u, 0x727288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727288u;
label_727288:
    // 0x727288: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x727288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
label_72728c:
    // 0x72728c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x72728cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_727290:
    // 0x727290: 0xc7a20058  lwc1        $f2, 0x58($sp)
    ctx->pc = 0x727290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_727294:
    // 0x727294: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x727294u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_727298:
    // 0x727298: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x727298u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_72729c:
    // 0x72729c: 0x0  nop
    ctx->pc = 0x72729cu;
    // NOP
label_7272a0:
    // 0x7272a0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_7272a4:
    if (ctx->pc == 0x7272A4u) {
        ctx->pc = 0x7272A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7272A0u;
        // 0x7272a4: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7272A8u;
        goto label_7272a8;
    }
    ctx->pc = 0x7272A0u;
    {
        const bool branch_taken_0x7272a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7272A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7272A0u;
        // 0x7272a4: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7272a0) {
            ctx->pc = 0x7272ACu;
            goto label_7272ac;
        }
    }
    ctx->pc = 0x7272A8u;
label_7272a8:
    // 0x7272a8: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x7272a8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_7272ac:
    // 0x7272ac: 0xc178176  jal         func_5E05D8
label_7272b0:
    if (ctx->pc == 0x7272B0u) {
        ctx->pc = 0x7272B4u;
        goto label_7272b4;
    }
    ctx->pc = 0x7272ACu;
    SET_GPR_U32(ctx, 31, 0x7272B4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x7272ACu, 0x7272B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7272B4u;
label_7272b4:
    // 0x7272b4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x7272b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7272b8:
    // 0x7272b8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_7272bc:
    if (ctx->pc == 0x7272BCu) {
        ctx->pc = 0x7272C0u;
        goto label_7272c0;
    }
    ctx->pc = 0x7272B8u;
    {
        const bool branch_taken_0x7272b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7272b8) {
            ctx->pc = 0x7272C8u;
            goto label_7272c8;
        }
    }
    ctx->pc = 0x7272C0u;
label_7272c0:
    // 0x7272c0: 0x1000000e  b           . + 4 + (0xE << 2)
label_7272c4:
    if (ctx->pc == 0x7272C4u) {
        ctx->pc = 0x7272C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7272C0u;
        // 0x7272c4: 0x36730800  ori         $s3, $s3, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7272C8u;
        goto label_7272c8;
    }
    ctx->pc = 0x7272C0u;
    {
        const bool branch_taken_0x7272c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7272C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7272C0u;
        // 0x7272c4: 0x36730800  ori         $s3, $s3, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7272c0) {
            ctx->pc = 0x7272FCu;
            goto label_7272fc;
        }
    }
    ctx->pc = 0x7272C8u;
label_7272c8:
    // 0x7272c8: 0xc1782b0  jal         func_5E0AC0
label_7272cc:
    if (ctx->pc == 0x7272CCu) {
        ctx->pc = 0x7272CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7272C8u;
        // 0x7272cc: 0x36730002  ori         $s3, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7272D0u;
        goto label_7272d0;
    }
    ctx->pc = 0x7272C8u;
    SET_GPR_U32(ctx, 31, 0x7272D0u);
    ctx->pc = 0x7272CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7272C8u;
    // 0x7272cc: 0x36730002  ori         $s3, $s3, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7272C8u, 0x7272D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7272D0u;
label_7272d0:
    // 0x7272d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7272d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7272d4:
    // 0x7272d4: 0xc1c8d4c  jal         func_723530
label_7272d8:
    if (ctx->pc == 0x7272D8u) {
        ctx->pc = 0x7272D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7272D4u;
        // 0x7272d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7272DCu;
        goto label_7272dc;
    }
    ctx->pc = 0x7272D4u;
    SET_GPR_U32(ctx, 31, 0x7272DCu);
    ctx->pc = 0x7272D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7272D4u;
    // 0x7272d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723530u, 0x7272D4u, 0x7272DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7272DCu;
label_7272dc:
    // 0x7272dc: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x7272dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7272e0:
    // 0x7272e0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x7272e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_7272e4:
    // 0x7272e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7272e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7272e8:
    // 0x7272e8: 0x0  nop
    ctx->pc = 0x7272e8u;
    // NOP
label_7272ec:
    // 0x7272ec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7272ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7272f0:
    // 0x7272f0: 0x0  nop
    ctx->pc = 0x7272f0u;
    // NOP
label_7272f4:
    // 0x7272f4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_7272f8:
    if (ctx->pc == 0x7272F8u) {
        ctx->pc = 0x7272F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7272F4u;
        // 0x7272f8: 0x36730001  ori         $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7272FCu;
        goto label_7272fc;
    }
    ctx->pc = 0x7272F4u;
    {
        const bool branch_taken_0x7272f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7272f4) {
            ctx->pc = 0x7272F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7272F4u;
            // 0x7272f8: 0x36730001  ori         $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7272FCu;
            goto label_7272fc;
        }
    }
    ctx->pc = 0x7272FCu;
label_7272fc:
    // 0x7272fc: 0x9382cc6e  lbu         $v0, -0x3392($gp)
    ctx->pc = 0x7272fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954094)));
label_727300:
    // 0x727300: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_727304:
    if (ctx->pc == 0x727304u) {
        ctx->pc = 0x727304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727300u;
        // 0x727304: 0x8f83553c  lw          $v1, 0x553C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21820)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727308u;
        goto label_727308;
    }
    ctx->pc = 0x727300u;
    {
        const bool branch_taken_0x727300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x727304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727300u;
        // 0x727304: 0x8f83553c  lw          $v1, 0x553C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21820)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727300) {
            ctx->pc = 0x72732Cu;
            goto label_72732c;
        }
    }
    ctx->pc = 0x727308u;
label_727308:
    // 0x727308: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x727308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_72730c:
    // 0x72730c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_727310:
    if (ctx->pc == 0x727310u) {
        ctx->pc = 0x727314u;
        goto label_727314;
    }
    ctx->pc = 0x72730Cu;
    {
        const bool branch_taken_0x72730c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x72730c) {
            ctx->pc = 0x72731Cu;
            goto label_72731c;
        }
    }
    ctx->pc = 0x727314u;
label_727314:
    // 0x727314: 0x10000005  b           . + 4 + (0x5 << 2)
label_727318:
    if (ctx->pc == 0x727318u) {
        ctx->pc = 0x727318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727314u;
        // 0x727318: 0x36730100  ori         $s3, $s3, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        ctx->pc = 0x72731Cu;
        goto label_72731c;
    }
    ctx->pc = 0x727314u;
    {
        const bool branch_taken_0x727314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727314u;
        // 0x727318: 0x36730100  ori         $s3, $s3, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x727314) {
            ctx->pc = 0x72732Cu;
            goto label_72732c;
        }
    }
    ctx->pc = 0x72731Cu;
label_72731c:
    // 0x72731c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_727320:
    if (ctx->pc == 0x727320u) {
        ctx->pc = 0x727320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72731Cu;
        // 0x727320: 0x2c620004  sltiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x727324u;
        goto label_727324;
    }
    ctx->pc = 0x72731Cu;
    {
        const bool branch_taken_0x72731c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x727320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72731Cu;
        // 0x727320: 0x2c620004  sltiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72731c) {
            ctx->pc = 0x72732Cu;
            goto label_72732c;
        }
    }
    ctx->pc = 0x727324u;
label_727324:
    // 0x727324: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_727328:
    if (ctx->pc == 0x727328u) {
        ctx->pc = 0x727328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727324u;
        // 0x727328: 0x36730080  ori         $s3, $s3, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        ctx->pc = 0x72732Cu;
        goto label_72732c;
    }
    ctx->pc = 0x727324u;
    {
        const bool branch_taken_0x727324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x727324) {
            ctx->pc = 0x727328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x727324u;
            // 0x727328: 0x36730080  ori         $s3, $s3, 0x80 (Delay Slot)
            SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)128);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72732Cu;
            goto label_72732c;
        }
    }
    ctx->pc = 0x72732Cu;
label_72732c:
    // 0x72732c: 0x27a400a4  addiu       $a0, $sp, 0xA4
    ctx->pc = 0x72732cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
label_727330:
    // 0x727330: 0xc178416  jal         func_5E1058
label_727334:
    if (ctx->pc == 0x727334u) {
        ctx->pc = 0x727334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727330u;
        // 0x727334: 0x27a500a8  addiu       $a1, $sp, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727338u;
        goto label_727338;
    }
    ctx->pc = 0x727330u;
    SET_GPR_U32(ctx, 31, 0x727338u);
    ctx->pc = 0x727334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727330u;
    // 0x727334: 0x27a500a8  addiu       $a1, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x727330u, 0x727338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727338u;
label_727338:
    // 0x727338: 0xc1782b0  jal         func_5E0AC0
label_72733c:
    if (ctx->pc == 0x72733Cu) {
        ctx->pc = 0x727340u;
        goto label_727340;
    }
    ctx->pc = 0x727338u;
    SET_GPR_U32(ctx, 31, 0x727340u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x727338u, 0x727340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727340u;
label_727340:
    // 0x727340: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_727344:
    if (ctx->pc == 0x727344u) {
        ctx->pc = 0x727344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727340u;
        // 0x727344: 0x8fb100a4  lw          $s1, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727348u;
        goto label_727348;
    }
    ctx->pc = 0x727340u;
    {
        const bool branch_taken_0x727340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x727344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727340u;
        // 0x727344: 0x8fb100a4  lw          $s1, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727340) {
            ctx->pc = 0x727354u;
            goto label_727354;
        }
    }
    ctx->pc = 0x727348u;
label_727348:
    // 0x727348: 0x8fb000a4  lw          $s0, 0xA4($sp)
    ctx->pc = 0x727348u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_72734c:
    // 0x72734c: 0x10000002  b           . + 4 + (0x2 << 2)
label_727350:
    if (ctx->pc == 0x727350u) {
        ctx->pc = 0x727350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72734Cu;
        // 0x727350: 0x8fb100a8  lw          $s1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727354u;
        goto label_727354;
    }
    ctx->pc = 0x72734Cu;
    {
        const bool branch_taken_0x72734c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72734Cu;
        // 0x727350: 0x8fb100a8  lw          $s1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72734c) {
            ctx->pc = 0x727358u;
            goto label_727358;
        }
    }
    ctx->pc = 0x727354u;
label_727354:
    // 0x727354: 0x8fb000a8  lw          $s0, 0xA8($sp)
    ctx->pc = 0x727354u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_727358:
    // 0x727358: 0xc178176  jal         func_5E05D8
label_72735c:
    if (ctx->pc == 0x72735Cu) {
        ctx->pc = 0x72735Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727358u;
        // 0x72735c: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727360u;
        goto label_727360;
    }
    ctx->pc = 0x727358u;
    SET_GPR_U32(ctx, 31, 0x727360u);
    ctx->pc = 0x72735Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727358u;
    // 0x72735c: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x727358u, 0x727360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727360u;
label_727360:
    // 0x727360: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x727360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
label_727364:
    // 0x727364: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x727364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_727368:
    // 0x727368: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x727368u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_72736c:
    // 0x72736c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x72736cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_727370:
    // 0x727370: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x727370u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_727374:
    // 0x727374: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x727374u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_727378:
    // 0x727378: 0xc1ca958  jal         func_72A560
label_72737c:
    if (ctx->pc == 0x72737Cu) {
        ctx->pc = 0x72737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727378u;
        // 0x72737c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727380u;
        goto label_727380;
    }
    ctx->pc = 0x727378u;
    SET_GPR_U32(ctx, 31, 0x727380u);
    ctx->pc = 0x72737Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727378u;
    // 0x72737c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A560u, 0x727378u, 0x727380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727380u;
label_727380:
    // 0x727380: 0x230102b  sltu        $v0, $s1, $s0
    ctx->pc = 0x727380u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_727384:
    // 0x727384: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_727388:
    if (ctx->pc == 0x727388u) {
        ctx->pc = 0x727388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727384u;
        // 0x727388: 0x2121023  subu        $v0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72738Cu;
        goto label_72738c;
    }
    ctx->pc = 0x727384u;
    {
        const bool branch_taken_0x727384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x727388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727384u;
        // 0x727388: 0x2121023  subu        $v0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727384) {
            ctx->pc = 0x7273A4u;
            goto label_7273a4;
        }
    }
    ctx->pc = 0x72738Cu;
label_72738c:
    // 0x72738c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x72738cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_727390:
    // 0x727390: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_727394:
    if (ctx->pc == 0x727394u) {
        ctx->pc = 0x727394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727390u;
        // 0x727394: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727398u;
        goto label_727398;
    }
    ctx->pc = 0x727390u;
    {
        const bool branch_taken_0x727390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x727394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727390u;
        // 0x727394: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727390) {
            ctx->pc = 0x7273A8u;
            goto label_7273a8;
        }
    }
    ctx->pc = 0x727398u;
label_727398:
    // 0x727398: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x727398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_72739c:
    // 0x72739c: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x72739cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_7273a0:
    // 0x7273a0: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x7273a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
label_7273a4:
    // 0x7273a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7273a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7273a8:
    // 0x7273a8: 0xc1caada  jal         func_72AB68
label_7273ac:
    if (ctx->pc == 0x7273ACu) {
        ctx->pc = 0x7273ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7273A8u;
        // 0x7273ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7273B0u;
        goto label_7273b0;
    }
    ctx->pc = 0x7273A8u;
    SET_GPR_U32(ctx, 31, 0x7273B0u);
    ctx->pc = 0x7273ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7273A8u;
    // 0x7273ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB68u, 0x7273A8u, 0x7273B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7273B0u;
label_7273b0:
    // 0x7273b0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7273b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7273b4:
    // 0x7273b4: 0x1000008a  b           . + 4 + (0x8A << 2)
label_7273b8:
    if (ctx->pc == 0x7273B8u) {
        ctx->pc = 0x7273B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7273B4u;
        // 0x7273b8: 0xafa000a0  sw          $zero, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7273BCu;
        goto label_7273bc;
    }
    ctx->pc = 0x7273B4u;
    {
        const bool branch_taken_0x7273b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7273B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7273B4u;
        // 0x7273b8: 0xafa000a0  sw          $zero, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7273b4) {
            ctx->pc = 0x7275E0u;
            goto label_7275e0;
        }
    }
    ctx->pc = 0x7273BCu;
label_7273bc:
    // 0x7273bc: 0xc178176  jal         func_5E05D8
label_7273c0:
    if (ctx->pc == 0x7273C0u) {
        ctx->pc = 0x7273C4u;
        goto label_7273c4;
    }
    ctx->pc = 0x7273BCu;
    SET_GPR_U32(ctx, 31, 0x7273C4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x7273BCu, 0x7273C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7273C4u;
label_7273c4:
    // 0x7273c4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x7273c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7273c8:
    // 0x7273c8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_7273cc:
    if (ctx->pc == 0x7273CCu) {
        ctx->pc = 0x7273CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7273C8u;
        // 0x7273cc: 0x24131000  addiu       $s3, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7273D0u;
        goto label_7273d0;
    }
    ctx->pc = 0x7273C8u;
    {
        const bool branch_taken_0x7273c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7273CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7273C8u;
        // 0x7273cc: 0x24131000  addiu       $s3, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7273c8) {
            ctx->pc = 0x7273D8u;
            goto label_7273d8;
        }
    }
    ctx->pc = 0x7273D0u;
label_7273d0:
    // 0x7273d0: 0x10000072  b           . + 4 + (0x72 << 2)
label_7273d4:
    if (ctx->pc == 0x7273D4u) {
        ctx->pc = 0x7273D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7273D0u;
        // 0x7273d4: 0xaf935570  sw          $s3, 0x5570($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21872), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7273D8u;
        goto label_7273d8;
    }
    ctx->pc = 0x7273D0u;
    {
        const bool branch_taken_0x7273d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7273D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7273D0u;
        // 0x7273d4: 0xaf935570  sw          $s3, 0x5570($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21872), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7273d0) {
            ctx->pc = 0x72759Cu;
            goto label_72759c;
        }
    }
    ctx->pc = 0x7273D8u;
label_7273d8:
    // 0x7273d8: 0xc16a496  jal         func_5A9258
label_7273dc:
    if (ctx->pc == 0x7273DCu) {
        ctx->pc = 0x7273DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7273D8u;
        // 0x7273dc: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7273E0u;
        goto label_7273e0;
    }
    ctx->pc = 0x7273D8u;
    SET_GPR_U32(ctx, 31, 0x7273E0u);
    ctx->pc = 0x7273DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7273D8u;
    // 0x7273dc: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x7273D8u, 0x7273E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7273E0u;
label_7273e0:
    // 0x7273e0: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x7273e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
label_7273e4:
    // 0x7273e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7273e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7273e8:
    // 0x7273e8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_7273ec:
    if (ctx->pc == 0x7273ECu) {
        ctx->pc = 0x7273F0u;
        goto label_7273f0;
    }
    ctx->pc = 0x7273E8u;
    {
        const bool branch_taken_0x7273e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7273e8) {
            ctx->pc = 0x727410u;
            goto label_727410;
        }
    }
    ctx->pc = 0x7273F0u;
label_7273f0:
    // 0x7273f0: 0xc16a496  jal         func_5A9258
label_7273f4:
    if (ctx->pc == 0x7273F4u) {
        ctx->pc = 0x7273F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7273F0u;
        // 0x7273f4: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7273F8u;
        goto label_7273f8;
    }
    ctx->pc = 0x7273F0u;
    SET_GPR_U32(ctx, 31, 0x7273F8u);
    ctx->pc = 0x7273F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7273F0u;
    // 0x7273f4: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x7273F0u, 0x7273F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7273F8u;
label_7273f8:
    // 0x7273f8: 0x92850002  lbu         $a1, 0x2($s4)
    ctx->pc = 0x7273f8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
label_7273fc:
    // 0x7273fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7273fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_727400:
    // 0x727400: 0xc16805c  jal         func_5A0170
label_727404:
    if (ctx->pc == 0x727404u) {
        ctx->pc = 0x727404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727400u;
        // 0x727404: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727408u;
        goto label_727408;
    }
    ctx->pc = 0x727400u;
    SET_GPR_U32(ctx, 31, 0x727408u);
    ctx->pc = 0x727404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727400u;
    // 0x727404: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x727400u, 0x727408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727408u;
label_727408:
    // 0x727408: 0x10000007  b           . + 4 + (0x7 << 2)
label_72740c:
    if (ctx->pc == 0x72740Cu) {
        ctx->pc = 0x72740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727408u;
        // 0x72740c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727410u;
        goto label_727410;
    }
    ctx->pc = 0x727408u;
    {
        const bool branch_taken_0x727408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727408u;
        // 0x72740c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727408) {
            ctx->pc = 0x727428u;
            goto label_727428;
        }
    }
    ctx->pc = 0x727410u;
label_727410:
    // 0x727410: 0xc16a496  jal         func_5A9258
label_727414:
    if (ctx->pc == 0x727414u) {
        ctx->pc = 0x727414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727410u;
        // 0x727414: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727418u;
        goto label_727418;
    }
    ctx->pc = 0x727410u;
    SET_GPR_U32(ctx, 31, 0x727418u);
    ctx->pc = 0x727414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727410u;
    // 0x727414: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x727410u, 0x727418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727418u;
label_727418:
    // 0x727418: 0x92850002  lbu         $a1, 0x2($s4)
    ctx->pc = 0x727418u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
label_72741c:
    // 0x72741c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x72741cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_727420:
    // 0x727420: 0xc16805c  jal         func_5A0170
label_727424:
    if (ctx->pc == 0x727424u) {
        ctx->pc = 0x727424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727420u;
        // 0x727424: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727428u;
        goto label_727428;
    }
    ctx->pc = 0x727420u;
    SET_GPR_U32(ctx, 31, 0x727428u);
    ctx->pc = 0x727424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727420u;
    // 0x727424: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x727420u, 0x727428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727428u;
label_727428:
    // 0x727428: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x727428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_72742c:
    // 0x72742c: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x72742cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
label_727430:
    // 0x727430: 0xc16a496  jal         func_5A9258
label_727434:
    if (ctx->pc == 0x727434u) {
        ctx->pc = 0x727434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727430u;
        // 0x727434: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727438u;
        goto label_727438;
    }
    ctx->pc = 0x727430u;
    SET_GPR_U32(ctx, 31, 0x727438u);
    ctx->pc = 0x727434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727430u;
    // 0x727434: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x727430u, 0x727438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727438u;
label_727438:
    // 0x727438: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x727438u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
label_72743c:
    // 0x72743c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x72743cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_727440:
    // 0x727440: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_727444:
    if (ctx->pc == 0x727444u) {
        ctx->pc = 0x727448u;
        goto label_727448;
    }
    ctx->pc = 0x727440u;
    {
        const bool branch_taken_0x727440 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x727440) {
            ctx->pc = 0x727468u;
            goto label_727468;
        }
    }
    ctx->pc = 0x727448u;
label_727448:
    // 0x727448: 0xc16a496  jal         func_5A9258
label_72744c:
    if (ctx->pc == 0x72744Cu) {
        ctx->pc = 0x72744Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727448u;
        // 0x72744c: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727450u;
        goto label_727450;
    }
    ctx->pc = 0x727448u;
    SET_GPR_U32(ctx, 31, 0x727450u);
    ctx->pc = 0x72744Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727448u;
    // 0x72744c: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x727448u, 0x727450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727450u;
label_727450:
    // 0x727450: 0x92850002  lbu         $a1, 0x2($s4)
    ctx->pc = 0x727450u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
label_727454:
    // 0x727454: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x727454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_727458:
    // 0x727458: 0xc16805c  jal         func_5A0170
label_72745c:
    if (ctx->pc == 0x72745Cu) {
        ctx->pc = 0x72745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727458u;
        // 0x72745c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727460u;
        goto label_727460;
    }
    ctx->pc = 0x727458u;
    SET_GPR_U32(ctx, 31, 0x727460u);
    ctx->pc = 0x72745Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727458u;
    // 0x72745c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x727458u, 0x727460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727460u;
label_727460:
    // 0x727460: 0x10000007  b           . + 4 + (0x7 << 2)
label_727464:
    if (ctx->pc == 0x727464u) {
        ctx->pc = 0x727464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727460u;
        // 0x727464: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727468u;
        goto label_727468;
    }
    ctx->pc = 0x727460u;
    {
        const bool branch_taken_0x727460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727460u;
        // 0x727464: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727460) {
            ctx->pc = 0x727480u;
            goto label_727480;
        }
    }
    ctx->pc = 0x727468u;
label_727468:
    // 0x727468: 0xc16a496  jal         func_5A9258
label_72746c:
    if (ctx->pc == 0x72746Cu) {
        ctx->pc = 0x72746Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727468u;
        // 0x72746c: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727470u;
        goto label_727470;
    }
    ctx->pc = 0x727468u;
    SET_GPR_U32(ctx, 31, 0x727470u);
    ctx->pc = 0x72746Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727468u;
    // 0x72746c: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x727468u, 0x727470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727470u;
label_727470:
    // 0x727470: 0x92850002  lbu         $a1, 0x2($s4)
    ctx->pc = 0x727470u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
label_727474:
    // 0x727474: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x727474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_727478:
    // 0x727478: 0xc16805c  jal         func_5A0170
label_72747c:
    if (ctx->pc == 0x72747Cu) {
        ctx->pc = 0x72747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727478u;
        // 0x72747c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727480u;
        goto label_727480;
    }
    ctx->pc = 0x727478u;
    SET_GPR_U32(ctx, 31, 0x727480u);
    ctx->pc = 0x72747Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727478u;
    // 0x72747c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x727478u, 0x727480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727480u;
label_727480:
    // 0x727480: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x727480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_727484:
    // 0x727484: 0xc17819c  jal         func_5E0670
label_727488:
    if (ctx->pc == 0x727488u) {
        ctx->pc = 0x727488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727484u;
        // 0x727488: 0xe7a00064  swc1        $f0, 0x64($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x72748Cu;
        goto label_72748c;
    }
    ctx->pc = 0x727484u;
    SET_GPR_U32(ctx, 31, 0x72748Cu);
    ctx->pc = 0x727488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727484u;
    // 0x727488: 0xe7a00064  swc1        $f0, 0x64($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x727484u, 0x72748Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72748Cu;
label_72748c:
    // 0x72748c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x72748cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_727490:
    // 0x727490: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x727490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_727494:
    // 0x727494: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x727494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_727498:
    // 0x727498: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x727498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_72749c:
    // 0x72749c: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x72749cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_7274a0:
    // 0x7274a0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7274a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7274a4:
    // 0x7274a4: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x7274a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
label_7274a8:
    // 0x7274a8: 0x6ba70087  ldl         $a3, 0x87($sp)
    ctx->pc = 0x7274a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_7274ac:
    // 0x7274ac: 0x6fa70080  ldr         $a3, 0x80($sp)
    ctx->pc = 0x7274acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_7274b0:
    // 0x7274b0: 0xb3a70077  sdl         $a3, 0x77($sp)
    ctx->pc = 0x7274b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7274b4:
    // 0x7274b4: 0xb7a70070  sdr         $a3, 0x70($sp)
    ctx->pc = 0x7274b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7274b8:
    // 0x7274b8: 0xc1fceee  jal         func_7F3BB8
label_7274bc:
    if (ctx->pc == 0x7274BCu) {
        ctx->pc = 0x7274BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7274B8u;
        // 0x7274bc: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7274C0u;
        goto label_7274c0;
    }
    ctx->pc = 0x7274B8u;
    SET_GPR_U32(ctx, 31, 0x7274C0u);
    ctx->pc = 0x7274BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7274B8u;
    // 0x7274bc: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x7274B8u, 0x7274C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7274C0u;
label_7274c0:
    // 0x7274c0: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x7274c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7274c4:
    // 0x7274c4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x7274c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
label_7274c8:
    // 0x7274c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7274c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7274cc:
    // 0x7274cc: 0x0  nop
    ctx->pc = 0x7274ccu;
    // NOP
label_7274d0:
    // 0x7274d0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7274d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7274d4:
    // 0x7274d4: 0x0  nop
    ctx->pc = 0x7274d4u;
    // NOP
label_7274d8:
    // 0x7274d8: 0x4501009a  bc1t        . + 4 + (0x9A << 2)
label_7274dc:
    if (ctx->pc == 0x7274DCu) {
        ctx->pc = 0x7274DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7274D8u;
        // 0x7274dc: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7274E0u;
        goto label_7274e0;
    }
    ctx->pc = 0x7274D8u;
    {
        const bool branch_taken_0x7274d8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7274DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7274D8u;
        // 0x7274dc: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7274d8) {
            ctx->pc = 0x727744u;
            goto label_727744;
        }
    }
    ctx->pc = 0x7274E0u;
label_7274e0:
    // 0x7274e0: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x7274e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_7274e4:
    // 0x7274e4: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x7274e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
label_7274e8:
    // 0x7274e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7274e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7274ec:
    // 0x7274ec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7274ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_7274f0:
    // 0x7274f0: 0xac222ce0  sw          $v0, 0x2CE0($at)
    ctx->pc = 0x7274f0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11488), GPR_U32(ctx, 2));
label_7274f4:
    // 0x7274f4: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x7274f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7274f8:
    // 0x7274f8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7274f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7274fc:
    // 0x7274fc: 0x0  nop
    ctx->pc = 0x7274fcu;
    // NOP
label_727500:
    // 0x727500: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_727504:
    if (ctx->pc == 0x727504u) {
        ctx->pc = 0x727504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727500u;
        // 0x727504: 0x3c100002  lui         $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727508u;
        goto label_727508;
    }
    ctx->pc = 0x727500u;
    {
        const bool branch_taken_0x727500 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x727504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727500u;
        // 0x727504: 0x3c100002  lui         $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727500) {
            ctx->pc = 0x727518u;
            goto label_727518;
        }
    }
    ctx->pc = 0x727508u;
label_727508:
    // 0x727508: 0x3c130002  lui         $s3, 0x2
    ctx->pc = 0x727508u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)2 << 16));
label_72750c:
    // 0x72750c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x72750cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_727510:
    // 0x727510: 0x10000020  b           . + 4 + (0x20 << 2)
label_727514:
    if (ctx->pc == 0x727514u) {
        ctx->pc = 0x727514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727510u;
        // 0x727514: 0x36730004  ori         $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x727518u;
        goto label_727518;
    }
    ctx->pc = 0x727510u;
    {
        const bool branch_taken_0x727510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727510u;
        // 0x727514: 0x36730004  ori         $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x727510) {
            ctx->pc = 0x727594u;
            goto label_727594;
        }
    }
    ctx->pc = 0x727518u;
label_727518:
    // 0x727518: 0xc1782b0  jal         func_5E0AC0
label_72751c:
    if (ctx->pc == 0x72751Cu) {
        ctx->pc = 0x727520u;
        goto label_727520;
    }
    ctx->pc = 0x727518u;
    SET_GPR_U32(ctx, 31, 0x727520u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x727518u, 0x727520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727520u;
label_727520:
    // 0x727520: 0xc166d84  jal         func_59B610
label_727524:
    if (ctx->pc == 0x727524u) {
        ctx->pc = 0x727524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727520u;
        // 0x727524: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727528u;
        goto label_727528;
    }
    ctx->pc = 0x727520u;
    SET_GPR_U32(ctx, 31, 0x727528u);
    ctx->pc = 0x727524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727520u;
    // 0x727524: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B610u, 0x727520u, 0x727528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727528u;
label_727528:
    // 0x727528: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x727528u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_72752c:
    // 0x72752c: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x72752cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_727530:
    // 0x727530: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x727530u;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
label_727534:
    // 0x727534: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x727534u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727538:
    // 0x727538: 0x0  nop
    ctx->pc = 0x727538u;
    // NOP
label_72753c:
    // 0x72753c: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
label_727540:
    if (ctx->pc == 0x727540u) {
        ctx->pc = 0x727540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72753Cu;
        // 0x727540: 0xc6210004  lwc1        $f1, 0x4($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x727544u;
        goto label_727544;
    }
    ctx->pc = 0x72753Cu;
    {
        const bool branch_taken_0x72753c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72753c) {
            ctx->pc = 0x727540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72753Cu;
            // 0x727540: 0xc6210004  lwc1        $f1, 0x4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x727568u;
            goto label_727568;
        }
    }
    ctx->pc = 0x727544u;
label_727544:
    // 0x727544: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x727544u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727548:
    // 0x727548: 0x0  nop
    ctx->pc = 0x727548u;
    // NOP
label_72754c:
    // 0x72754c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_727550:
    if (ctx->pc == 0x727550u) {
        ctx->pc = 0x727550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72754Cu;
        // 0x727550: 0x8f825570  lw          $v0, 0x5570($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21872)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727554u;
        goto label_727554;
    }
    ctx->pc = 0x72754Cu;
    {
        const bool branch_taken_0x72754c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x727550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72754Cu;
        // 0x727550: 0x8f825570  lw          $v0, 0x5570($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21872)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72754c) {
            ctx->pc = 0x727564u;
            goto label_727564;
        }
    }
    ctx->pc = 0x727554u;
label_727554:
    // 0x727554: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x727554u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
label_727558:
    // 0x727558: 0x3c130003  lui         $s3, 0x3
    ctx->pc = 0x727558u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)3 << 16));
label_72755c:
    // 0x72755c: 0x1000000d  b           . + 4 + (0xD << 2)
label_727560:
    if (ctx->pc == 0x727560u) {
        ctx->pc = 0x727560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72755Cu;
        // 0x727560: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727564u;
        goto label_727564;
    }
    ctx->pc = 0x72755Cu;
    {
        const bool branch_taken_0x72755c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72755Cu;
        // 0x727560: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72755c) {
            ctx->pc = 0x727594u;
            goto label_727594;
        }
    }
    ctx->pc = 0x727564u;
label_727564:
    // 0x727564: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x727564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_727568:
    // 0x727568: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x727568u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_72756c:
    // 0x72756c: 0x0  nop
    ctx->pc = 0x72756cu;
    // NOP
label_727570:
    // 0x727570: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x727570u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_727574:
    // 0x727574: 0x0  nop
    ctx->pc = 0x727574u;
    // NOP
label_727578:
    // 0x727578: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_72757c:
    if (ctx->pc == 0x72757Cu) {
        ctx->pc = 0x72757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727578u;
        // 0x72757c: 0x8f825570  lw          $v0, 0x5570($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21872)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727580u;
        goto label_727580;
    }
    ctx->pc = 0x727578u;
    {
        const bool branch_taken_0x727578 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727578u;
        // 0x72757c: 0x8f825570  lw          $v0, 0x5570($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21872)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727578) {
            ctx->pc = 0x72758Cu;
            goto label_72758c;
        }
    }
    ctx->pc = 0x727580u;
label_727580:
    // 0x727580: 0x36134010  ori         $s3, $s0, 0x4010
    ctx->pc = 0x727580u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16400);
label_727584:
    // 0x727584: 0x10000003  b           . + 4 + (0x3 << 2)
label_727588:
    if (ctx->pc == 0x727588u) {
        ctx->pc = 0x727588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727584u;
        // 0x727588: 0x34420030  ori         $v0, $v0, 0x30 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48);
        ctx->in_delay_slot = false;
        ctx->pc = 0x72758Cu;
        goto label_72758c;
    }
    ctx->pc = 0x727584u;
    {
        const bool branch_taken_0x727584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727584u;
        // 0x727588: 0x34420030  ori         $v0, $v0, 0x30 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48);
        ctx->in_delay_slot = false;
        if (branch_taken_0x727584) {
            ctx->pc = 0x727594u;
            goto label_727594;
        }
    }
    ctx->pc = 0x72758Cu;
label_72758c:
    // 0x72758c: 0x36134008  ori         $s3, $s0, 0x4008
    ctx->pc = 0x72758cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16392);
label_727590:
    // 0x727590: 0x34420028  ori         $v0, $v0, 0x28
    ctx->pc = 0x727590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40);
label_727594:
    // 0x727594: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x727594u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_727598:
    // 0x727598: 0xac222ce0  sw          $v0, 0x2CE0($at)
    ctx->pc = 0x727598u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11488), GPR_U32(ctx, 2));
label_72759c:
    // 0x72759c: 0x9382cc6e  lbu         $v0, -0x3392($gp)
    ctx->pc = 0x72759cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954094)));
label_7275a0:
    // 0x7275a0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_7275a4:
    if (ctx->pc == 0x7275A4u) {
        ctx->pc = 0x7275A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7275A0u;
        // 0x7275a4: 0x8f83553c  lw          $v1, 0x553C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21820)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7275A8u;
        goto label_7275a8;
    }
    ctx->pc = 0x7275A0u;
    {
        const bool branch_taken_0x7275a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7275A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7275A0u;
        // 0x7275a4: 0x8f83553c  lw          $v1, 0x553C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21820)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7275a0) {
            ctx->pc = 0x7275E0u;
            goto label_7275e0;
        }
    }
    ctx->pc = 0x7275A8u;
label_7275a8:
    // 0x7275a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7275a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7275ac:
    // 0x7275ac: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_7275b0:
    if (ctx->pc == 0x7275B0u) {
        ctx->pc = 0x7275B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7275ACu;
        // 0x7275b0: 0x8f825570  lw          $v0, 0x5570($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21872)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7275B4u;
        goto label_7275b4;
    }
    ctx->pc = 0x7275ACu;
    {
        const bool branch_taken_0x7275ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7275B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7275ACu;
        // 0x7275b0: 0x8f825570  lw          $v0, 0x5570($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21872)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7275ac) {
            ctx->pc = 0x7275C0u;
            goto label_7275c0;
        }
    }
    ctx->pc = 0x7275B4u;
label_7275b4:
    // 0x7275b4: 0x34138000  ori         $s3, $zero, 0x8000
    ctx->pc = 0x7275b4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_7275b8:
    // 0x7275b8: 0x10000007  b           . + 4 + (0x7 << 2)
label_7275bc:
    if (ctx->pc == 0x7275BCu) {
        ctx->pc = 0x7275BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7275B8u;
        // 0x7275bc: 0x34420200  ori         $v0, $v0, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7275C0u;
        goto label_7275c0;
    }
    ctx->pc = 0x7275B8u;
    {
        const bool branch_taken_0x7275b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7275BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7275B8u;
        // 0x7275bc: 0x34420200  ori         $v0, $v0, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7275b8) {
            ctx->pc = 0x7275D8u;
            goto label_7275d8;
        }
    }
    ctx->pc = 0x7275C0u;
label_7275c0:
    // 0x7275c0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_7275c4:
    if (ctx->pc == 0x7275C4u) {
        ctx->pc = 0x7275C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7275C0u;
        // 0x7275c4: 0x2c620004  sltiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7275C8u;
        goto label_7275c8;
    }
    ctx->pc = 0x7275C0u;
    {
        const bool branch_taken_0x7275c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7275C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7275C0u;
        // 0x7275c4: 0x2c620004  sltiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7275c0) {
            ctx->pc = 0x7275E0u;
            goto label_7275e0;
        }
    }
    ctx->pc = 0x7275C8u;
label_7275c8:
    // 0x7275c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7275cc:
    if (ctx->pc == 0x7275CCu) {
        ctx->pc = 0x7275CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7275C8u;
        // 0x7275cc: 0x8f825570  lw          $v0, 0x5570($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21872)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7275D0u;
        goto label_7275d0;
    }
    ctx->pc = 0x7275C8u;
    {
        const bool branch_taken_0x7275c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7275CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7275C8u;
        // 0x7275cc: 0x8f825570  lw          $v0, 0x5570($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21872)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7275c8) {
            ctx->pc = 0x7275E0u;
            goto label_7275e0;
        }
    }
    ctx->pc = 0x7275D0u;
label_7275d0:
    // 0x7275d0: 0x24130040  addiu       $s3, $zero, 0x40
    ctx->pc = 0x7275d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_7275d4:
    // 0x7275d4: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x7275d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
label_7275d8:
    // 0x7275d8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7275d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_7275dc:
    // 0x7275dc: 0xac222ce0  sw          $v0, 0x2CE0($at)
    ctx->pc = 0x7275dcu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11488), GPR_U32(ctx, 2));
label_7275e0:
    // 0x7275e0: 0xc1caf56  jal         func_72BD58
label_7275e4:
    if (ctx->pc == 0x7275E4u) {
        ctx->pc = 0x7275E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7275E0u;
        // 0x7275e4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7275E8u;
        goto label_7275e8;
    }
    ctx->pc = 0x7275E0u;
    SET_GPR_U32(ctx, 31, 0x7275E8u);
    ctx->pc = 0x7275E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7275E0u;
    // 0x7275e4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x7275E0u, 0x7275E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7275E8u;
label_7275e8:
    // 0x7275e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7275e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7275ec:
    // 0x7275ec: 0xc1cbd90  jal         func_72F640
label_7275f0:
    if (ctx->pc == 0x7275F0u) {
        ctx->pc = 0x7275F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7275ECu;
        // 0x7275f0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7275F4u;
        goto label_7275f4;
    }
    ctx->pc = 0x7275ECu;
    SET_GPR_U32(ctx, 31, 0x7275F4u);
    ctx->pc = 0x7275F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7275ECu;
    // 0x7275f0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72F640u, 0x7275ECu, 0x7275F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7275F4u;
label_7275f4:
    // 0x7275f4: 0x32631000  andi        $v1, $s3, 0x1000
    ctx->pc = 0x7275f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4096);
label_7275f8:
    // 0x7275f8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_7275fc:
    if (ctx->pc == 0x7275FCu) {
        ctx->pc = 0x7275FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7275F8u;
        // 0x7275fc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727600u;
        goto label_727600;
    }
    ctx->pc = 0x7275F8u;
    {
        const bool branch_taken_0x7275f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7275FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7275F8u;
        // 0x7275fc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7275f8) {
            ctx->pc = 0x727608u;
            goto label_727608;
        }
    }
    ctx->pc = 0x727600u;
label_727600:
    // 0x727600: 0x10000004  b           . + 4 + (0x4 << 2)
label_727604:
    if (ctx->pc == 0x727604u) {
        ctx->pc = 0x727604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727600u;
        // 0x727604: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727608u;
        goto label_727608;
    }
    ctx->pc = 0x727600u;
    {
        const bool branch_taken_0x727600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x727604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727600u;
        // 0x727604: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727600) {
            ctx->pc = 0x727614u;
            goto label_727614;
        }
    }
    ctx->pc = 0x727608u;
label_727608:
    // 0x727608: 0x32630800  andi        $v1, $s3, 0x800
    ctx->pc = 0x727608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2048);
label_72760c:
    // 0x72760c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_727610:
    if (ctx->pc == 0x727610u) {
        ctx->pc = 0x727610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72760Cu;
        // 0x727610: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727614u;
        goto label_727614;
    }
    ctx->pc = 0x72760Cu;
    {
        const bool branch_taken_0x72760c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x727610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72760Cu;
        // 0x727610: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72760c) {
            ctx->pc = 0x727620u;
            goto label_727620;
        }
    }
    ctx->pc = 0x727614u;
label_727614:
    // 0x727614: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x727614u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_727618:
    // 0x727618: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x727618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_72761c:
    // 0x72761c: 0xac222ce0  sw          $v0, 0x2CE0($at)
    ctx->pc = 0x72761cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11488), GPR_U32(ctx, 2));
label_727620:
    // 0x727620: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x727620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_727624:
    // 0x727624: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x727624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727628:
    // 0x727628: 0xc1e84ae  jal         func_7A12B8
label_72762c:
    if (ctx->pc == 0x72762Cu) {
        ctx->pc = 0x72762Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727628u;
        // 0x72762c: 0x24064039  addiu       $a2, $zero, 0x4039 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16441));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727630u;
        goto label_727630;
    }
    ctx->pc = 0x727628u;
    SET_GPR_U32(ctx, 31, 0x727630u);
    ctx->pc = 0x72762Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727628u;
    // 0x72762c: 0x24064039  addiu       $a2, $zero, 0x4039 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16441));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x727628u, 0x727630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727630u;
label_727630:
    // 0x727630: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x727630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_727634:
    // 0x727634: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x727634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_727638:
    // 0x727638: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x727638u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_72763c:
    // 0x72763c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x72763cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_727640:
    // 0x727640: 0x8cc62ce0  lw          $a2, 0x2CE0($a2)
    ctx->pc = 0x727640u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 11488)));
label_727644:
    // 0x727644: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x727644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_727648:
    // 0x727648: 0x8fa700b4  lw          $a3, 0xB4($sp)
    ctx->pc = 0x727648u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_72764c:
    // 0x72764c: 0x60f809  jalr        $v1
label_727650:
    if (ctx->pc == 0x727650u) {
        ctx->pc = 0x727650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72764Cu;
        // 0x727650: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727654u;
        goto label_727654;
    }
    ctx->pc = 0x72764Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x727654u);
        ctx->pc = 0x727650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72764Cu;
        // 0x727650: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72764Cu, 0x727654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x727654u;
label_727654:
    // 0x727654: 0xc1c8a20  jal         func_722880
label_727658:
    if (ctx->pc == 0x727658u) {
        ctx->pc = 0x727658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727654u;
        // 0x727658: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72765Cu;
        goto label_72765c;
    }
    ctx->pc = 0x727654u;
    SET_GPR_U32(ctx, 31, 0x72765Cu);
    ctx->pc = 0x727658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727654u;
    // 0x727658: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722880u, 0x727654u, 0x72765Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72765Cu;
label_72765c:
    // 0x72765c: 0xc1caf7a  jal         func_72BDE8
label_727660:
    if (ctx->pc == 0x727660u) {
        ctx->pc = 0x727660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72765Cu;
        // 0x727660: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727664u;
        goto label_727664;
    }
    ctx->pc = 0x72765Cu;
    SET_GPR_U32(ctx, 31, 0x727664u);
    ctx->pc = 0x727660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72765Cu;
    // 0x727660: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x72765Cu, 0x727664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727664u;
label_727664:
    // 0x727664: 0xc175730  jal         func_5D5CC0
label_727668:
    if (ctx->pc == 0x727668u) {
        ctx->pc = 0x727668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727664u;
        // 0x727668: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72766Cu;
        goto label_72766c;
    }
    ctx->pc = 0x727664u;
    SET_GPR_U32(ctx, 31, 0x72766Cu);
    ctx->pc = 0x727668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727664u;
    // 0x727668: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x727664u, 0x72766Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72766Cu;
label_72766c:
    // 0x72766c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x72766cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_727670:
    // 0x727670: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
label_727674:
    if (ctx->pc == 0x727674u) {
        ctx->pc = 0x727674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727670u;
        // 0x727674: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727678u;
        goto label_727678;
    }
    ctx->pc = 0x727670u;
    {
        const bool branch_taken_0x727670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x727674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727670u;
        // 0x727674: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727670) {
            ctx->pc = 0x72768Cu;
            goto label_72768c;
        }
    }
    ctx->pc = 0x727678u;
label_727678:
    // 0x727678: 0xc175730  jal         func_5D5CC0
label_72767c:
    if (ctx->pc == 0x72767Cu) {
        ctx->pc = 0x727680u;
        goto label_727680;
    }
    ctx->pc = 0x727678u;
    SET_GPR_U32(ctx, 31, 0x727680u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x727678u, 0x727680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727680u;
label_727680:
    // 0x727680: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x727680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_727684:
    // 0x727684: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
label_727688:
    if (ctx->pc == 0x727688u) {
        ctx->pc = 0x727688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727684u;
        // 0x727688: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72768Cu;
        goto label_72768c;
    }
    ctx->pc = 0x727684u;
    {
        const bool branch_taken_0x727684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x727688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727684u;
        // 0x727688: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727684) {
            ctx->pc = 0x7276D8u;
            goto label_7276d8;
        }
    }
    ctx->pc = 0x72768Cu;
label_72768c:
    // 0x72768c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x72768cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727690:
    // 0x727690: 0xc1e84ae  jal         func_7A12B8
label_727694:
    if (ctx->pc == 0x727694u) {
        ctx->pc = 0x727694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727690u;
        // 0x727694: 0x24060156  addiu       $a2, $zero, 0x156 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727698u;
        goto label_727698;
    }
    ctx->pc = 0x727690u;
    SET_GPR_U32(ctx, 31, 0x727698u);
    ctx->pc = 0x727694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727690u;
    // 0x727694: 0x24060156  addiu       $a2, $zero, 0x156 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x727690u, 0x727698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727698u;
label_727698:
    // 0x727698: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x727698u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_72769c:
    // 0x72769c: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x72769cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_7276a0:
    // 0x7276a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7276a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7276a4:
    // 0x7276a4: 0x8fa70090  lw          $a3, 0x90($sp)
    ctx->pc = 0x7276a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_7276a8:
    // 0x7276a8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7276a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7276ac:
    // 0x7276ac: 0x8fa80098  lw          $t0, 0x98($sp)
    ctx->pc = 0x7276acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_7276b0:
    // 0x7276b0: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x7276b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7276b4:
    // 0x7276b4: 0x8faa0094  lw          $t2, 0x94($sp)
    ctx->pc = 0x7276b4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_7276b8:
    // 0x7276b8: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x7276b8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7276bc:
    // 0x7276bc: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x7276bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_7276c0:
    // 0x7276c0: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x7276c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_7276c4:
    // 0x7276c4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x7276c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_7276c8:
    // 0x7276c8: 0x60f809  jalr        $v1
label_7276cc:
    if (ctx->pc == 0x7276CCu) {
        ctx->pc = 0x7276CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7276C8u;
        // 0x7276cc: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7276D0u;
        goto label_7276d0;
    }
    ctx->pc = 0x7276C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7276D0u);
        ctx->pc = 0x7276CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7276C8u;
        // 0x7276cc: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7276C8u, 0x7276D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7276D0u;
label_7276d0:
    // 0x7276d0: 0x1000001c  b           . + 4 + (0x1C << 2)
label_7276d4:
    if (ctx->pc == 0x7276D4u) {
        ctx->pc = 0x7276D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7276D0u;
        // 0x7276d4: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7276D8u;
        goto label_7276d8;
    }
    ctx->pc = 0x7276D0u;
    {
        const bool branch_taken_0x7276d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7276D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7276D0u;
        // 0x7276d4: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7276d0) {
            ctx->pc = 0x727744u;
            goto label_727744;
        }
    }
    ctx->pc = 0x7276D8u;
label_7276d8:
    // 0x7276d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7276d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7276dc:
    // 0x7276dc: 0xc1e84ae  jal         func_7A12B8
label_7276e0:
    if (ctx->pc == 0x7276E0u) {
        ctx->pc = 0x7276E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7276DCu;
        // 0x7276e0: 0x24060068  addiu       $a2, $zero, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7276E4u;
        goto label_7276e4;
    }
    ctx->pc = 0x7276DCu;
    SET_GPR_U32(ctx, 31, 0x7276E4u);
    ctx->pc = 0x7276E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7276DCu;
    // 0x7276e0: 0x24060068  addiu       $a2, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7276DCu, 0x7276E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7276E4u;
label_7276e4:
    // 0x7276e4: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x7276e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_7276e8:
    // 0x7276e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7276e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7276ec:
    // 0x7276ec: 0x8fac0094  lw          $t4, 0x94($sp)
    ctx->pc = 0x7276ecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_7276f0:
    // 0x7276f0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7276f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7276f4:
    // 0x7276f4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7276f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_7276f8:
    // 0x7276f8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7276f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7276fc:
    // 0x7276fc: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x7276fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_727700:
    // 0x727700: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x727700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_727704:
    // 0x727704: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x727704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_727708:
    // 0x727708: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x727708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_72770c:
    // 0x72770c: 0x8fa800a0  lw          $t0, 0xA0($sp)
    ctx->pc = 0x72770cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_727710:
    // 0x727710: 0x8fa900ac  lw          $t1, 0xAC($sp)
    ctx->pc = 0x727710u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_727714:
    // 0x727714: 0x8faa009c  lw          $t2, 0x9C($sp)
    ctx->pc = 0x727714u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_727718:
    // 0x727718: 0x8fab0090  lw          $t3, 0x90($sp)
    ctx->pc = 0x727718u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_72771c:
    // 0x72771c: 0xafb50008  sw          $s5, 0x8($sp)
    ctx->pc = 0x72771cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 21));
label_727720:
    // 0x727720: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x727720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
label_727724:
    // 0x727724: 0xafbe0018  sw          $fp, 0x18($sp)
    ctx->pc = 0x727724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 30));
label_727728:
    // 0x727728: 0xafb20020  sw          $s2, 0x20($sp)
    ctx->pc = 0x727728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
label_72772c:
    // 0x72772c: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x72772cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_727730:
    // 0x727730: 0xafb00040  sw          $s0, 0x40($sp)
    ctx->pc = 0x727730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
label_727734:
    // 0x727734: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x727734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_727738:
    // 0x727738: 0x40f809  jalr        $v0
label_72773c:
    if (ctx->pc == 0x72773Cu) {
        ctx->pc = 0x72773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727738u;
        // 0x72773c: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727740u;
        goto label_727740;
    }
    ctx->pc = 0x727738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x727740u);
        ctx->pc = 0x72773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727738u;
        // 0x72773c: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x727738u, 0x727740u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x727740u;
label_727740:
    // 0x727740: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x727740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_727744:
    // 0x727744: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x727744u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_727748:
    // 0x727748: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x727748u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_72774c:
    // 0x72774c: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x72774cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_727750:
    // 0x727750: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x727750u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_727754:
    // 0x727754: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x727754u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_727758:
    // 0x727758: 0x7bb600f0  lq          $s6, 0xF0($sp)
    ctx->pc = 0x727758u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_72775c:
    // 0x72775c: 0x7bb700e0  lq          $s7, 0xE0($sp)
    ctx->pc = 0x72775cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_727760:
    // 0x727760: 0x7bbe00d0  lq          $fp, 0xD0($sp)
    ctx->pc = 0x727760u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_727764:
    // 0x727764: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x727764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_727768:
    // 0x727768: 0x3e00008  jr          $ra
label_72776c:
    if (ctx->pc == 0x72776Cu) {
        ctx->pc = 0x72776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727768u;
        // 0x72776c: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727770u;
        goto label_fallthrough_0x727768;
    }
    ctx->pc = 0x727768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727768u;
        // 0x72776c: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x727768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x727768:
    ctx->pc = 0x727770u;
}
