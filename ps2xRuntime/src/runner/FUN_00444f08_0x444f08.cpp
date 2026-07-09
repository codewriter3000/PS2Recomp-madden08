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

// Function: FUN_00444f08
// Address: 0x444f08 - 0x445704
void FUN_00444f08_0x444f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00444f08_0x444f08");
#endif

    switch (ctx->pc) {
        case 0x444f08u: goto label_444f08;
        case 0x444f0cu: goto label_444f0c;
        case 0x444f10u: goto label_444f10;
        case 0x444f14u: goto label_444f14;
        case 0x444f18u: goto label_444f18;
        case 0x444f1cu: goto label_444f1c;
        case 0x444f20u: goto label_444f20;
        case 0x444f24u: goto label_444f24;
        case 0x444f28u: goto label_444f28;
        case 0x444f2cu: goto label_444f2c;
        case 0x444f30u: goto label_444f30;
        case 0x444f34u: goto label_444f34;
        case 0x444f38u: goto label_444f38;
        case 0x444f3cu: goto label_444f3c;
        case 0x444f40u: goto label_444f40;
        case 0x444f44u: goto label_444f44;
        case 0x444f48u: goto label_444f48;
        case 0x444f4cu: goto label_444f4c;
        case 0x444f50u: goto label_444f50;
        case 0x444f54u: goto label_444f54;
        case 0x444f58u: goto label_444f58;
        case 0x444f5cu: goto label_444f5c;
        case 0x444f60u: goto label_444f60;
        case 0x444f64u: goto label_444f64;
        case 0x444f68u: goto label_444f68;
        case 0x444f6cu: goto label_444f6c;
        case 0x444f70u: goto label_444f70;
        case 0x444f74u: goto label_444f74;
        case 0x444f78u: goto label_444f78;
        case 0x444f7cu: goto label_444f7c;
        case 0x444f80u: goto label_444f80;
        case 0x444f84u: goto label_444f84;
        case 0x444f88u: goto label_444f88;
        case 0x444f8cu: goto label_444f8c;
        case 0x444f90u: goto label_444f90;
        case 0x444f94u: goto label_444f94;
        case 0x444f98u: goto label_444f98;
        case 0x444f9cu: goto label_444f9c;
        case 0x444fa0u: goto label_444fa0;
        case 0x444fa4u: goto label_444fa4;
        case 0x444fa8u: goto label_444fa8;
        case 0x444facu: goto label_444fac;
        case 0x444fb0u: goto label_444fb0;
        case 0x444fb4u: goto label_444fb4;
        case 0x444fb8u: goto label_444fb8;
        case 0x444fbcu: goto label_444fbc;
        case 0x444fc0u: goto label_444fc0;
        case 0x444fc4u: goto label_444fc4;
        case 0x444fc8u: goto label_444fc8;
        case 0x444fccu: goto label_444fcc;
        case 0x444fd0u: goto label_444fd0;
        case 0x444fd4u: goto label_444fd4;
        case 0x444fd8u: goto label_444fd8;
        case 0x444fdcu: goto label_444fdc;
        case 0x444fe0u: goto label_444fe0;
        case 0x444fe4u: goto label_444fe4;
        case 0x444fe8u: goto label_444fe8;
        case 0x444fecu: goto label_444fec;
        case 0x444ff0u: goto label_444ff0;
        case 0x444ff4u: goto label_444ff4;
        case 0x444ff8u: goto label_444ff8;
        case 0x444ffcu: goto label_444ffc;
        case 0x445000u: goto label_445000;
        case 0x445004u: goto label_445004;
        case 0x445008u: goto label_445008;
        case 0x44500cu: goto label_44500c;
        case 0x445010u: goto label_445010;
        case 0x445014u: goto label_445014;
        case 0x445018u: goto label_445018;
        case 0x44501cu: goto label_44501c;
        case 0x445020u: goto label_445020;
        case 0x445024u: goto label_445024;
        case 0x445028u: goto label_445028;
        case 0x44502cu: goto label_44502c;
        case 0x445030u: goto label_445030;
        case 0x445034u: goto label_445034;
        case 0x445038u: goto label_445038;
        case 0x44503cu: goto label_44503c;
        case 0x445040u: goto label_445040;
        case 0x445044u: goto label_445044;
        case 0x445048u: goto label_445048;
        case 0x44504cu: goto label_44504c;
        case 0x445050u: goto label_445050;
        case 0x445054u: goto label_445054;
        case 0x445058u: goto label_445058;
        case 0x44505cu: goto label_44505c;
        case 0x445060u: goto label_445060;
        case 0x445064u: goto label_445064;
        case 0x445068u: goto label_445068;
        case 0x44506cu: goto label_44506c;
        case 0x445070u: goto label_445070;
        case 0x445074u: goto label_445074;
        case 0x445078u: goto label_445078;
        case 0x44507cu: goto label_44507c;
        case 0x445080u: goto label_445080;
        case 0x445084u: goto label_445084;
        case 0x445088u: goto label_445088;
        case 0x44508cu: goto label_44508c;
        case 0x445090u: goto label_445090;
        case 0x445094u: goto label_445094;
        case 0x445098u: goto label_445098;
        case 0x44509cu: goto label_44509c;
        case 0x4450a0u: goto label_4450a0;
        case 0x4450a4u: goto label_4450a4;
        case 0x4450a8u: goto label_4450a8;
        case 0x4450acu: goto label_4450ac;
        case 0x4450b0u: goto label_4450b0;
        case 0x4450b4u: goto label_4450b4;
        case 0x4450b8u: goto label_4450b8;
        case 0x4450bcu: goto label_4450bc;
        case 0x4450c0u: goto label_4450c0;
        case 0x4450c4u: goto label_4450c4;
        case 0x4450c8u: goto label_4450c8;
        case 0x4450ccu: goto label_4450cc;
        case 0x4450d0u: goto label_4450d0;
        case 0x4450d4u: goto label_4450d4;
        case 0x4450d8u: goto label_4450d8;
        case 0x4450dcu: goto label_4450dc;
        case 0x4450e0u: goto label_4450e0;
        case 0x4450e4u: goto label_4450e4;
        case 0x4450e8u: goto label_4450e8;
        case 0x4450ecu: goto label_4450ec;
        case 0x4450f0u: goto label_4450f0;
        case 0x4450f4u: goto label_4450f4;
        case 0x4450f8u: goto label_4450f8;
        case 0x4450fcu: goto label_4450fc;
        case 0x445100u: goto label_445100;
        case 0x445104u: goto label_445104;
        case 0x445108u: goto label_445108;
        case 0x44510cu: goto label_44510c;
        case 0x445110u: goto label_445110;
        case 0x445114u: goto label_445114;
        case 0x445118u: goto label_445118;
        case 0x44511cu: goto label_44511c;
        case 0x445120u: goto label_445120;
        case 0x445124u: goto label_445124;
        case 0x445128u: goto label_445128;
        case 0x44512cu: goto label_44512c;
        case 0x445130u: goto label_445130;
        case 0x445134u: goto label_445134;
        case 0x445138u: goto label_445138;
        case 0x44513cu: goto label_44513c;
        case 0x445140u: goto label_445140;
        case 0x445144u: goto label_445144;
        case 0x445148u: goto label_445148;
        case 0x44514cu: goto label_44514c;
        case 0x445150u: goto label_445150;
        case 0x445154u: goto label_445154;
        case 0x445158u: goto label_445158;
        case 0x44515cu: goto label_44515c;
        case 0x445160u: goto label_445160;
        case 0x445164u: goto label_445164;
        case 0x445168u: goto label_445168;
        case 0x44516cu: goto label_44516c;
        case 0x445170u: goto label_445170;
        case 0x445174u: goto label_445174;
        case 0x445178u: goto label_445178;
        case 0x44517cu: goto label_44517c;
        case 0x445180u: goto label_445180;
        case 0x445184u: goto label_445184;
        case 0x445188u: goto label_445188;
        case 0x44518cu: goto label_44518c;
        case 0x445190u: goto label_445190;
        case 0x445194u: goto label_445194;
        case 0x445198u: goto label_445198;
        case 0x44519cu: goto label_44519c;
        case 0x4451a0u: goto label_4451a0;
        case 0x4451a4u: goto label_4451a4;
        case 0x4451a8u: goto label_4451a8;
        case 0x4451acu: goto label_4451ac;
        case 0x4451b0u: goto label_4451b0;
        case 0x4451b4u: goto label_4451b4;
        case 0x4451b8u: goto label_4451b8;
        case 0x4451bcu: goto label_4451bc;
        case 0x4451c0u: goto label_4451c0;
        case 0x4451c4u: goto label_4451c4;
        case 0x4451c8u: goto label_4451c8;
        case 0x4451ccu: goto label_4451cc;
        case 0x4451d0u: goto label_4451d0;
        case 0x4451d4u: goto label_4451d4;
        case 0x4451d8u: goto label_4451d8;
        case 0x4451dcu: goto label_4451dc;
        case 0x4451e0u: goto label_4451e0;
        case 0x4451e4u: goto label_4451e4;
        case 0x4451e8u: goto label_4451e8;
        case 0x4451ecu: goto label_4451ec;
        case 0x4451f0u: goto label_4451f0;
        case 0x4451f4u: goto label_4451f4;
        case 0x4451f8u: goto label_4451f8;
        case 0x4451fcu: goto label_4451fc;
        case 0x445200u: goto label_445200;
        case 0x445204u: goto label_445204;
        case 0x445208u: goto label_445208;
        case 0x44520cu: goto label_44520c;
        case 0x445210u: goto label_445210;
        case 0x445214u: goto label_445214;
        case 0x445218u: goto label_445218;
        case 0x44521cu: goto label_44521c;
        case 0x445220u: goto label_445220;
        case 0x445224u: goto label_445224;
        case 0x445228u: goto label_445228;
        case 0x44522cu: goto label_44522c;
        case 0x445230u: goto label_445230;
        case 0x445234u: goto label_445234;
        case 0x445238u: goto label_445238;
        case 0x44523cu: goto label_44523c;
        case 0x445240u: goto label_445240;
        case 0x445244u: goto label_445244;
        case 0x445248u: goto label_445248;
        case 0x44524cu: goto label_44524c;
        case 0x445250u: goto label_445250;
        case 0x445254u: goto label_445254;
        case 0x445258u: goto label_445258;
        case 0x44525cu: goto label_44525c;
        case 0x445260u: goto label_445260;
        case 0x445264u: goto label_445264;
        case 0x445268u: goto label_445268;
        case 0x44526cu: goto label_44526c;
        case 0x445270u: goto label_445270;
        case 0x445274u: goto label_445274;
        case 0x445278u: goto label_445278;
        case 0x44527cu: goto label_44527c;
        case 0x445280u: goto label_445280;
        case 0x445284u: goto label_445284;
        case 0x445288u: goto label_445288;
        case 0x44528cu: goto label_44528c;
        case 0x445290u: goto label_445290;
        case 0x445294u: goto label_445294;
        case 0x445298u: goto label_445298;
        case 0x44529cu: goto label_44529c;
        case 0x4452a0u: goto label_4452a0;
        case 0x4452a4u: goto label_4452a4;
        case 0x4452a8u: goto label_4452a8;
        case 0x4452acu: goto label_4452ac;
        case 0x4452b0u: goto label_4452b0;
        case 0x4452b4u: goto label_4452b4;
        case 0x4452b8u: goto label_4452b8;
        case 0x4452bcu: goto label_4452bc;
        case 0x4452c0u: goto label_4452c0;
        case 0x4452c4u: goto label_4452c4;
        case 0x4452c8u: goto label_4452c8;
        case 0x4452ccu: goto label_4452cc;
        case 0x4452d0u: goto label_4452d0;
        case 0x4452d4u: goto label_4452d4;
        case 0x4452d8u: goto label_4452d8;
        case 0x4452dcu: goto label_4452dc;
        case 0x4452e0u: goto label_4452e0;
        case 0x4452e4u: goto label_4452e4;
        case 0x4452e8u: goto label_4452e8;
        case 0x4452ecu: goto label_4452ec;
        case 0x4452f0u: goto label_4452f0;
        case 0x4452f4u: goto label_4452f4;
        case 0x4452f8u: goto label_4452f8;
        case 0x4452fcu: goto label_4452fc;
        case 0x445300u: goto label_445300;
        case 0x445304u: goto label_445304;
        case 0x445308u: goto label_445308;
        case 0x44530cu: goto label_44530c;
        case 0x445310u: goto label_445310;
        case 0x445314u: goto label_445314;
        case 0x445318u: goto label_445318;
        case 0x44531cu: goto label_44531c;
        case 0x445320u: goto label_445320;
        case 0x445324u: goto label_445324;
        case 0x445328u: goto label_445328;
        case 0x44532cu: goto label_44532c;
        case 0x445330u: goto label_445330;
        case 0x445334u: goto label_445334;
        case 0x445338u: goto label_445338;
        case 0x44533cu: goto label_44533c;
        case 0x445340u: goto label_445340;
        case 0x445344u: goto label_445344;
        case 0x445348u: goto label_445348;
        case 0x44534cu: goto label_44534c;
        case 0x445350u: goto label_445350;
        case 0x445354u: goto label_445354;
        case 0x445358u: goto label_445358;
        case 0x44535cu: goto label_44535c;
        case 0x445360u: goto label_445360;
        case 0x445364u: goto label_445364;
        case 0x445368u: goto label_445368;
        case 0x44536cu: goto label_44536c;
        case 0x445370u: goto label_445370;
        case 0x445374u: goto label_445374;
        case 0x445378u: goto label_445378;
        case 0x44537cu: goto label_44537c;
        case 0x445380u: goto label_445380;
        case 0x445384u: goto label_445384;
        case 0x445388u: goto label_445388;
        case 0x44538cu: goto label_44538c;
        case 0x445390u: goto label_445390;
        case 0x445394u: goto label_445394;
        case 0x445398u: goto label_445398;
        case 0x44539cu: goto label_44539c;
        case 0x4453a0u: goto label_4453a0;
        case 0x4453a4u: goto label_4453a4;
        case 0x4453a8u: goto label_4453a8;
        case 0x4453acu: goto label_4453ac;
        case 0x4453b0u: goto label_4453b0;
        case 0x4453b4u: goto label_4453b4;
        case 0x4453b8u: goto label_4453b8;
        case 0x4453bcu: goto label_4453bc;
        case 0x4453c0u: goto label_4453c0;
        case 0x4453c4u: goto label_4453c4;
        case 0x4453c8u: goto label_4453c8;
        case 0x4453ccu: goto label_4453cc;
        case 0x4453d0u: goto label_4453d0;
        case 0x4453d4u: goto label_4453d4;
        case 0x4453d8u: goto label_4453d8;
        case 0x4453dcu: goto label_4453dc;
        case 0x4453e0u: goto label_4453e0;
        case 0x4453e4u: goto label_4453e4;
        case 0x4453e8u: goto label_4453e8;
        case 0x4453ecu: goto label_4453ec;
        case 0x4453f0u: goto label_4453f0;
        case 0x4453f4u: goto label_4453f4;
        case 0x4453f8u: goto label_4453f8;
        case 0x4453fcu: goto label_4453fc;
        case 0x445400u: goto label_445400;
        case 0x445404u: goto label_445404;
        case 0x445408u: goto label_445408;
        case 0x44540cu: goto label_44540c;
        case 0x445410u: goto label_445410;
        case 0x445414u: goto label_445414;
        case 0x445418u: goto label_445418;
        case 0x44541cu: goto label_44541c;
        case 0x445420u: goto label_445420;
        case 0x445424u: goto label_445424;
        case 0x445428u: goto label_445428;
        case 0x44542cu: goto label_44542c;
        case 0x445430u: goto label_445430;
        case 0x445434u: goto label_445434;
        case 0x445438u: goto label_445438;
        case 0x44543cu: goto label_44543c;
        case 0x445440u: goto label_445440;
        case 0x445444u: goto label_445444;
        case 0x445448u: goto label_445448;
        case 0x44544cu: goto label_44544c;
        case 0x445450u: goto label_445450;
        case 0x445454u: goto label_445454;
        case 0x445458u: goto label_445458;
        case 0x44545cu: goto label_44545c;
        case 0x445460u: goto label_445460;
        case 0x445464u: goto label_445464;
        case 0x445468u: goto label_445468;
        case 0x44546cu: goto label_44546c;
        case 0x445470u: goto label_445470;
        case 0x445474u: goto label_445474;
        case 0x445478u: goto label_445478;
        case 0x44547cu: goto label_44547c;
        case 0x445480u: goto label_445480;
        case 0x445484u: goto label_445484;
        case 0x445488u: goto label_445488;
        case 0x44548cu: goto label_44548c;
        case 0x445490u: goto label_445490;
        case 0x445494u: goto label_445494;
        case 0x445498u: goto label_445498;
        case 0x44549cu: goto label_44549c;
        case 0x4454a0u: goto label_4454a0;
        case 0x4454a4u: goto label_4454a4;
        case 0x4454a8u: goto label_4454a8;
        case 0x4454acu: goto label_4454ac;
        case 0x4454b0u: goto label_4454b0;
        case 0x4454b4u: goto label_4454b4;
        case 0x4454b8u: goto label_4454b8;
        case 0x4454bcu: goto label_4454bc;
        case 0x4454c0u: goto label_4454c0;
        case 0x4454c4u: goto label_4454c4;
        case 0x4454c8u: goto label_4454c8;
        case 0x4454ccu: goto label_4454cc;
        case 0x4454d0u: goto label_4454d0;
        case 0x4454d4u: goto label_4454d4;
        case 0x4454d8u: goto label_4454d8;
        case 0x4454dcu: goto label_4454dc;
        case 0x4454e0u: goto label_4454e0;
        case 0x4454e4u: goto label_4454e4;
        case 0x4454e8u: goto label_4454e8;
        case 0x4454ecu: goto label_4454ec;
        case 0x4454f0u: goto label_4454f0;
        case 0x4454f4u: goto label_4454f4;
        case 0x4454f8u: goto label_4454f8;
        case 0x4454fcu: goto label_4454fc;
        case 0x445500u: goto label_445500;
        case 0x445504u: goto label_445504;
        case 0x445508u: goto label_445508;
        case 0x44550cu: goto label_44550c;
        case 0x445510u: goto label_445510;
        case 0x445514u: goto label_445514;
        case 0x445518u: goto label_445518;
        case 0x44551cu: goto label_44551c;
        case 0x445520u: goto label_445520;
        case 0x445524u: goto label_445524;
        case 0x445528u: goto label_445528;
        case 0x44552cu: goto label_44552c;
        case 0x445530u: goto label_445530;
        case 0x445534u: goto label_445534;
        case 0x445538u: goto label_445538;
        case 0x44553cu: goto label_44553c;
        case 0x445540u: goto label_445540;
        case 0x445544u: goto label_445544;
        case 0x445548u: goto label_445548;
        case 0x44554cu: goto label_44554c;
        case 0x445550u: goto label_445550;
        case 0x445554u: goto label_445554;
        case 0x445558u: goto label_445558;
        case 0x44555cu: goto label_44555c;
        case 0x445560u: goto label_445560;
        case 0x445564u: goto label_445564;
        case 0x445568u: goto label_445568;
        case 0x44556cu: goto label_44556c;
        case 0x445570u: goto label_445570;
        case 0x445574u: goto label_445574;
        case 0x445578u: goto label_445578;
        case 0x44557cu: goto label_44557c;
        case 0x445580u: goto label_445580;
        case 0x445584u: goto label_445584;
        case 0x445588u: goto label_445588;
        case 0x44558cu: goto label_44558c;
        case 0x445590u: goto label_445590;
        case 0x445594u: goto label_445594;
        case 0x445598u: goto label_445598;
        case 0x44559cu: goto label_44559c;
        case 0x4455a0u: goto label_4455a0;
        case 0x4455a4u: goto label_4455a4;
        case 0x4455a8u: goto label_4455a8;
        case 0x4455acu: goto label_4455ac;
        case 0x4455b0u: goto label_4455b0;
        case 0x4455b4u: goto label_4455b4;
        case 0x4455b8u: goto label_4455b8;
        case 0x4455bcu: goto label_4455bc;
        case 0x4455c0u: goto label_4455c0;
        case 0x4455c4u: goto label_4455c4;
        case 0x4455c8u: goto label_4455c8;
        case 0x4455ccu: goto label_4455cc;
        case 0x4455d0u: goto label_4455d0;
        case 0x4455d4u: goto label_4455d4;
        case 0x4455d8u: goto label_4455d8;
        case 0x4455dcu: goto label_4455dc;
        case 0x4455e0u: goto label_4455e0;
        case 0x4455e4u: goto label_4455e4;
        case 0x4455e8u: goto label_4455e8;
        case 0x4455ecu: goto label_4455ec;
        case 0x4455f0u: goto label_4455f0;
        case 0x4455f4u: goto label_4455f4;
        case 0x4455f8u: goto label_4455f8;
        case 0x4455fcu: goto label_4455fc;
        case 0x445600u: goto label_445600;
        case 0x445604u: goto label_445604;
        case 0x445608u: goto label_445608;
        case 0x44560cu: goto label_44560c;
        case 0x445610u: goto label_445610;
        case 0x445614u: goto label_445614;
        case 0x445618u: goto label_445618;
        case 0x44561cu: goto label_44561c;
        case 0x445620u: goto label_445620;
        case 0x445624u: goto label_445624;
        case 0x445628u: goto label_445628;
        case 0x44562cu: goto label_44562c;
        case 0x445630u: goto label_445630;
        case 0x445634u: goto label_445634;
        case 0x445638u: goto label_445638;
        case 0x44563cu: goto label_44563c;
        case 0x445640u: goto label_445640;
        case 0x445644u: goto label_445644;
        case 0x445648u: goto label_445648;
        case 0x44564cu: goto label_44564c;
        case 0x445650u: goto label_445650;
        case 0x445654u: goto label_445654;
        case 0x445658u: goto label_445658;
        case 0x44565cu: goto label_44565c;
        case 0x445660u: goto label_445660;
        case 0x445664u: goto label_445664;
        case 0x445668u: goto label_445668;
        case 0x44566cu: goto label_44566c;
        case 0x445670u: goto label_445670;
        case 0x445674u: goto label_445674;
        case 0x445678u: goto label_445678;
        case 0x44567cu: goto label_44567c;
        case 0x445680u: goto label_445680;
        case 0x445684u: goto label_445684;
        case 0x445688u: goto label_445688;
        case 0x44568cu: goto label_44568c;
        case 0x445690u: goto label_445690;
        case 0x445694u: goto label_445694;
        case 0x445698u: goto label_445698;
        case 0x44569cu: goto label_44569c;
        case 0x4456a0u: goto label_4456a0;
        case 0x4456a4u: goto label_4456a4;
        case 0x4456a8u: goto label_4456a8;
        case 0x4456acu: goto label_4456ac;
        case 0x4456b0u: goto label_4456b0;
        case 0x4456b4u: goto label_4456b4;
        case 0x4456b8u: goto label_4456b8;
        case 0x4456bcu: goto label_4456bc;
        case 0x4456c0u: goto label_4456c0;
        case 0x4456c4u: goto label_4456c4;
        case 0x4456c8u: goto label_4456c8;
        case 0x4456ccu: goto label_4456cc;
        case 0x4456d0u: goto label_4456d0;
        case 0x4456d4u: goto label_4456d4;
        case 0x4456d8u: goto label_4456d8;
        case 0x4456dcu: goto label_4456dc;
        case 0x4456e0u: goto label_4456e0;
        case 0x4456e4u: goto label_4456e4;
        case 0x4456e8u: goto label_4456e8;
        case 0x4456ecu: goto label_4456ec;
        case 0x4456f0u: goto label_4456f0;
        case 0x4456f4u: goto label_4456f4;
        case 0x4456f8u: goto label_4456f8;
        case 0x4456fcu: goto label_4456fc;
        case 0x445700u: goto label_445700;
        default: break;
    }

    ctx->pc = 0x444f08u;

label_444f08:
    // 0x444f08: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x444f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
label_444f0c:
    // 0x444f0c: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x444f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
label_444f10:
    // 0x444f10: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x444f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
label_444f14:
    // 0x444f14: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x444f14u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_444f18:
    // 0x444f18: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x444f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
label_444f1c:
    // 0x444f1c: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x444f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
label_444f20:
    // 0x444f20: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x444f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
label_444f24:
    // 0x444f24: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x444f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
label_444f28:
    // 0x444f28: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x444f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
label_444f2c:
    // 0x444f2c: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x444f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
label_444f30:
    // 0x444f30: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x444f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
label_444f34:
    // 0x444f34: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x444f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_444f38:
    // 0x444f38: 0xc115ad6  jal         func_456B58
label_444f3c:
    if (ctx->pc == 0x444F3Cu) {
        ctx->pc = 0x444F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444F38u;
        // 0x444f3c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444F40u;
        goto label_444f40;
    }
    ctx->pc = 0x444F38u;
    SET_GPR_U32(ctx, 31, 0x444F40u);
    ctx->pc = 0x444F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444F38u;
    // 0x444f3c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x444F38u, 0x444F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444F40u;
label_444f40:
    // 0x444f40: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x444f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_444f44:
    // 0x444f44: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x444f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_444f48:
    // 0x444f48: 0xafa4002c  sw          $a0, 0x2C($sp)
    ctx->pc = 0x444f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 4));
label_444f4c:
    // 0x444f4c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x444f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_444f50:
    // 0x444f50: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x444f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
label_444f54:
    // 0x444f54: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x444f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_444f58:
    // 0x444f58: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x444f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_444f5c:
    // 0x444f5c: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x444f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
label_444f60:
    // 0x444f60: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x444f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_444f64:
    // 0x444f64: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x444f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
label_444f68:
    // 0x444f68: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x444f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
label_444f6c:
    // 0x444f6c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x444f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_444f70:
    // 0x444f70: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x444f70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_444f74:
    // 0x444f74: 0xafa50048  sw          $a1, 0x48($sp)
    ctx->pc = 0x444f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
label_444f78:
    // 0x444f78: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x444f78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_444f7c:
    // 0x444f7c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x444f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_444f80:
    // 0x444f80: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x444f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_444f84:
    // 0x444f84: 0xafb40054  sw          $s4, 0x54($sp)
    ctx->pc = 0x444f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 20));
label_444f88:
    // 0x444f88: 0xa0f809  jalr        $a1
label_444f8c:
    if (ctx->pc == 0x444F8Cu) {
        ctx->pc = 0x444F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444F88u;
        // 0x444f8c: 0xafa3004c  sw          $v1, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444F90u;
        goto label_444f90;
    }
    ctx->pc = 0x444F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444F90u);
        ctx->pc = 0x444F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444F88u;
        // 0x444f8c: 0xafa3004c  sw          $v1, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444F88u, 0x444F90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444F90u;
label_444f90:
    // 0x444f90: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x444f90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_444f94:
    // 0x444f94: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444f94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444f98:
    // 0x444f98: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x444f98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_444f9c:
    // 0x444f9c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x444f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_444fa0:
    // 0x444fa0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x444fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_444fa4:
    // 0x444fa4: 0x8cc60104  lw          $a2, 0x104($a2)
    ctx->pc = 0x444fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 260)));
label_444fa8:
    // 0x444fa8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444fa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444fac:
    // 0x444fac: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444fb0:
    // 0x444fb0: 0x40f809  jalr        $v0
label_444fb4:
    if (ctx->pc == 0x444FB4u) {
        ctx->pc = 0x444FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444FB0u;
        // 0x444fb4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444FB8u;
        goto label_444fb8;
    }
    ctx->pc = 0x444FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444FB8u);
        ctx->pc = 0x444FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444FB0u;
        // 0x444fb4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444FB0u, 0x444FB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444FB8u;
label_444fb8:
    // 0x444fb8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x444fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_444fbc:
    // 0x444fbc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x444fbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_444fc0:
    // 0x444fc0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444fc4:
    // 0x444fc4: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x444fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_444fc8:
    // 0x444fc8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444fc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444fcc:
    // 0x444fcc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444fd0:
    // 0x444fd0: 0x8f861074  lw          $a2, 0x1074($gp)
    ctx->pc = 0x444fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_444fd4:
    // 0x444fd4: 0x40f809  jalr        $v0
label_444fd8:
    if (ctx->pc == 0x444FD8u) {
        ctx->pc = 0x444FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444FD4u;
        // 0x444fd8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444FDCu;
        goto label_444fdc;
    }
    ctx->pc = 0x444FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444FDCu);
        ctx->pc = 0x444FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444FD4u;
        // 0x444fd8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444FD4u, 0x444FDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444FDCu;
label_444fdc:
    // 0x444fdc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x444fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_444fe0:
    // 0x444fe0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444fe4:
    // 0x444fe4: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x444fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_444fe8:
    // 0x444fe8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x444fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_444fec:
    // 0x444fec: 0x8f86107c  lw          $a2, 0x107C($gp)
    ctx->pc = 0x444fecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_444ff0:
    // 0x444ff0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444ff0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444ff4:
    // 0x444ff4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444ff8:
    // 0x444ff8: 0x40f809  jalr        $v0
label_444ffc:
    if (ctx->pc == 0x444FFCu) {
        ctx->pc = 0x444FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444FF8u;
        // 0x444ffc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445000u;
        goto label_445000;
    }
    ctx->pc = 0x444FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445000u);
        ctx->pc = 0x444FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444FF8u;
        // 0x444ffc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444FF8u, 0x445000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445000u;
label_445000:
    // 0x445000: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x445000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
label_445004:
    // 0x445004: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445004u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445008:
    // 0x445008: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x445008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_44500c:
    // 0x44500c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x44500cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_445010:
    // 0x445010: 0x8f861084  lw          $a2, 0x1084($gp)
    ctx->pc = 0x445010u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_445014:
    // 0x445014: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445014u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445018:
    // 0x445018: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44501c:
    // 0x44501c: 0x40f809  jalr        $v0
label_445020:
    if (ctx->pc == 0x445020u) {
        ctx->pc = 0x445020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44501Cu;
        // 0x445020: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445024u;
        goto label_445024;
    }
    ctx->pc = 0x44501Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445024u);
        ctx->pc = 0x445020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44501Cu;
        // 0x445020: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44501Cu, 0x445024u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445024u;
label_445024:
    // 0x445024: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x445024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_445028:
    // 0x445028: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445028u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44502c:
    // 0x44502c: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x44502cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445030:
    // 0x445030: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x445030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_445034:
    // 0x445034: 0x8f86108c  lw          $a2, 0x108C($gp)
    ctx->pc = 0x445034u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_445038:
    // 0x445038: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445038u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44503c:
    // 0x44503c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44503cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445040:
    // 0x445040: 0x40f809  jalr        $v0
label_445044:
    if (ctx->pc == 0x445044u) {
        ctx->pc = 0x445044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445040u;
        // 0x445044: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445048u;
        goto label_445048;
    }
    ctx->pc = 0x445040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445048u);
        ctx->pc = 0x445044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445040u;
        // 0x445044: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445040u, 0x445048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445048u;
label_445048:
    // 0x445048: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x445048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_44504c:
    // 0x44504c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44504cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445050:
    // 0x445050: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x445050u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445054:
    // 0x445054: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x445054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_445058:
    // 0x445058: 0x8f861094  lw          $a2, 0x1094($gp)
    ctx->pc = 0x445058u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44505c:
    // 0x44505c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44505cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445060:
    // 0x445060: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445064:
    // 0x445064: 0x40f809  jalr        $v0
label_445068:
    if (ctx->pc == 0x445068u) {
        ctx->pc = 0x445068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445064u;
        // 0x445068: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44506Cu;
        goto label_44506c;
    }
    ctx->pc = 0x445064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44506Cu);
        ctx->pc = 0x445068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445064u;
        // 0x445068: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445064u, 0x44506Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44506Cu;
label_44506c:
    // 0x44506c: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x44506cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
label_445070:
    // 0x445070: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x445070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
label_445074:
    // 0x445074: 0x2496f330  addiu       $s6, $a0, -0xCD0
    ctx->pc = 0x445074u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964016));
label_445078:
    // 0x445078: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x445078u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_44507c:
    // 0x44507c: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x44507cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
label_445080:
    // 0x445080: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x445080u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_445084:
    // 0x445084: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x445084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_445088:
    // 0x445088: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x445088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44508c:
    // 0x44508c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x44508cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_445090:
    // 0x445090: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x445090u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_445094:
    // 0x445094: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x445094u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_445098:
    // 0x445098: 0x24c6f370  addiu       $a2, $a2, -0xC90
    ctx->pc = 0x445098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964080));
label_44509c:
    // 0x44509c: 0x2508f4e0  addiu       $t0, $t0, -0xB20
    ctx->pc = 0x44509cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294964448));
label_4450a0:
    // 0x4450a0: 0x2529f520  addiu       $t1, $t1, -0xAE0
    ctx->pc = 0x4450a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294964512));
label_4450a4:
    // 0x4450a4: 0x2457f248  addiu       $s7, $v0, -0xDB8
    ctx->pc = 0x4450a4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963784));
label_4450a8:
    // 0x4450a8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4450a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_4450ac:
    // 0x4450ac: 0x24bef350  addiu       $fp, $a1, -0xCB0
    ctx->pc = 0x4450acu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964048));
label_4450b0:
    // 0x4450b0: 0xafa6003c  sw          $a2, 0x3C($sp)
    ctx->pc = 0x4450b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 6));
label_4450b4:
    // 0x4450b4: 0xafa7000c  sw          $a3, 0xC($sp)
    ctx->pc = 0x4450b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
label_4450b8:
    // 0x4450b8: 0xafa80044  sw          $t0, 0x44($sp)
    ctx->pc = 0x4450b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 8));
label_4450bc:
    // 0x4450bc: 0xafa90050  sw          $t1, 0x50($sp)
    ctx->pc = 0x4450bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 9));
label_4450c0:
    // 0x4450c0: 0xafb40004  sw          $s4, 0x4($sp)
    ctx->pc = 0x4450c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 20));
label_4450c4:
    // 0x4450c4: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x4450c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
label_4450c8:
    // 0x4450c8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x4450c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_4450cc:
    // 0x4450cc: 0xc194906  jal         func_652418
label_4450d0:
    if (ctx->pc == 0x4450D0u) {
        ctx->pc = 0x4450D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4450CCu;
        // 0x4450d0: 0xafb40014  sw          $s4, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4450D4u;
        goto label_4450d4;
    }
    ctx->pc = 0x4450CCu;
    SET_GPR_U32(ctx, 31, 0x4450D4u);
    ctx->pc = 0x4450D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4450CCu;
    // 0x4450d0: 0xafb40014  sw          $s4, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x4450CCu, 0x4450D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4450D4u;
label_4450d4:
    // 0x4450d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_4450d8:
    if (ctx->pc == 0x4450D8u) {
        ctx->pc = 0x4450D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4450D4u;
        // 0x4450d8: 0x8f8243a0  lw          $v0, 0x43A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4450DCu;
        goto label_4450dc;
    }
    ctx->pc = 0x4450D4u;
    {
        const bool branch_taken_0x4450d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4450D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4450D4u;
        // 0x4450d8: 0x8f8243a0  lw          $v0, 0x43A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4450d4) {
            ctx->pc = 0x4450ECu;
            goto label_4450ec;
        }
    }
    ctx->pc = 0x4450DCu;
label_4450dc:
    // 0x4450dc: 0xc114136  jal         func_4504D8
label_4450e0:
    if (ctx->pc == 0x4450E0u) {
        ctx->pc = 0x4450E4u;
        goto label_4450e4;
    }
    ctx->pc = 0x4450DCu;
    SET_GPR_U32(ctx, 31, 0x4450E4u);
    ctx->pc = 0x4504D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4504D8u, 0x4450DCu, 0x4450E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4450E4u;
label_4450e4:
    // 0x4450e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4450e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_4450e8:
    // 0x4450e8: 0x8c421b10  lw          $v0, 0x1B10($v0)
    ctx->pc = 0x4450e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6928)));
label_4450ec:
    // 0x4450ec: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x4450ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_4450f0:
    // 0x4450f0: 0xc0ec162  jal         func_3B0588
label_4450f4:
    if (ctx->pc == 0x4450F4u) {
        ctx->pc = 0x4450F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4450F0u;
        // 0x4450f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4450F8u;
        goto label_4450f8;
    }
    ctx->pc = 0x4450F0u;
    SET_GPR_U32(ctx, 31, 0x4450F8u);
    ctx->pc = 0x4450F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4450F0u;
    // 0x4450f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x4450F0u, 0x4450F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4450F8u;
label_4450f8:
    // 0x4450f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4450f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4450fc:
    // 0x4450fc: 0x520000b5  beql        $s0, $zero, . + 4 + (0xB5 << 2)
label_445100:
    if (ctx->pc == 0x445100u) {
        ctx->pc = 0x445100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4450FCu;
        // 0x445100: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445104u;
        goto label_445104;
    }
    ctx->pc = 0x4450FCu;
    {
        const bool branch_taken_0x4450fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4450fc) {
            ctx->pc = 0x445100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4450FCu;
            // 0x445100: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4453D4u;
            goto label_4453d4;
        }
    }
    ctx->pc = 0x445104u;
label_445104:
    // 0x445104: 0x8e020260  lw          $v0, 0x260($s0)
    ctx->pc = 0x445104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 608)));
label_445108:
    // 0x445108: 0x544000b2  bnel        $v0, $zero, . + 4 + (0xB2 << 2)
label_44510c:
    if (ctx->pc == 0x44510Cu) {
        ctx->pc = 0x44510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445108u;
        // 0x44510c: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445110u;
        goto label_445110;
    }
    ctx->pc = 0x445108u;
    {
        const bool branch_taken_0x445108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x445108) {
            ctx->pc = 0x44510Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x445108u;
            // 0x44510c: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4453D4u;
            goto label_4453d4;
        }
    }
    ctx->pc = 0x445110u;
label_445110:
    // 0x445110: 0x8e020258  lw          $v0, 0x258($s0)
    ctx->pc = 0x445110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 600)));
label_445114:
    // 0x445114: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x445114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_445118:
    // 0x445118: 0x104000ad  beqz        $v0, . + 4 + (0xAD << 2)
label_44511c:
    if (ctx->pc == 0x44511Cu) {
        ctx->pc = 0x44511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445118u;
        // 0x44511c: 0x26050110  addiu       $a1, $s0, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445120u;
        goto label_445120;
    }
    ctx->pc = 0x445118u;
    {
        const bool branch_taken_0x445118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445118u;
        // 0x44511c: 0x26050110  addiu       $a1, $s0, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445118) {
            ctx->pc = 0x4453D0u;
            goto label_4453d0;
        }
    }
    ctx->pc = 0x445120u;
label_445120:
    // 0x445120: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x445120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_445124:
    // 0x445124: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x445124u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_445128:
    // 0x445128: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x445128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_44512c:
    // 0x44512c: 0x40f809  jalr        $v0
label_445130:
    if (ctx->pc == 0x445130u) {
        ctx->pc = 0x445130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44512Cu;
        // 0x445130: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445134u;
        goto label_445134;
    }
    ctx->pc = 0x44512Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445134u);
        ctx->pc = 0x445130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44512Cu;
        // 0x445130: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44512Cu, 0x445134u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445134u;
label_445134:
    // 0x445134: 0x504000a7  beql        $v0, $zero, . + 4 + (0xA7 << 2)
label_445138:
    if (ctx->pc == 0x445138u) {
        ctx->pc = 0x445138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445134u;
        // 0x445138: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44513Cu;
        goto label_44513c;
    }
    ctx->pc = 0x445134u;
    {
        const bool branch_taken_0x445134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x445134) {
            ctx->pc = 0x445138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x445134u;
            // 0x445138: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4453D4u;
            goto label_4453d4;
        }
    }
    ctx->pc = 0x44513Cu;
label_44513c:
    // 0x44513c: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x44513cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_445140:
    // 0x445140: 0x504000a4  beql        $v0, $zero, . + 4 + (0xA4 << 2)
label_445144:
    if (ctx->pc == 0x445144u) {
        ctx->pc = 0x445144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445140u;
        // 0x445144: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445148u;
        goto label_445148;
    }
    ctx->pc = 0x445140u;
    {
        const bool branch_taken_0x445140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x445140) {
            ctx->pc = 0x445144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x445140u;
            // 0x445144: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4453D4u;
            goto label_4453d4;
        }
    }
    ctx->pc = 0x445148u;
label_445148:
    // 0x445148: 0xc0ec27a  jal         func_3B09E8
label_44514c:
    if (ctx->pc == 0x44514Cu) {
        ctx->pc = 0x44514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445148u;
        // 0x44514c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445150u;
        goto label_445150;
    }
    ctx->pc = 0x445148u;
    SET_GPR_U32(ctx, 31, 0x445150u);
    ctx->pc = 0x44514Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445148u;
    // 0x44514c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B09E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B09E8u, 0x445148u, 0x445150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445150u;
label_445150:
    // 0x445150: 0x504000a0  beql        $v0, $zero, . + 4 + (0xA0 << 2)
label_445154:
    if (ctx->pc == 0x445154u) {
        ctx->pc = 0x445154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445150u;
        // 0x445154: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445158u;
        goto label_445158;
    }
    ctx->pc = 0x445150u;
    {
        const bool branch_taken_0x445150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x445150) {
            ctx->pc = 0x445154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x445150u;
            // 0x445154: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4453D4u;
            goto label_4453d4;
        }
    }
    ctx->pc = 0x445158u;
label_445158:
    // 0x445158: 0x8e02025c  lw          $v0, 0x25C($s0)
    ctx->pc = 0x445158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 604)));
label_44515c:
    // 0x44515c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_445160:
    if (ctx->pc == 0x445160u) {
        ctx->pc = 0x445160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44515Cu;
        // 0x445160: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445164u;
        goto label_445164;
    }
    ctx->pc = 0x44515Cu;
    {
        const bool branch_taken_0x44515c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x445160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44515Cu;
        // 0x445160: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44515c) {
            ctx->pc = 0x445170u;
            goto label_445170;
        }
    }
    ctx->pc = 0x445164u;
label_445164:
    // 0x445164: 0x8e020280  lw          $v0, 0x280($s0)
    ctx->pc = 0x445164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 640)));
label_445168:
    // 0x445168: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_44516c:
    if (ctx->pc == 0x44516Cu) {
        ctx->pc = 0x44516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445168u;
        // 0x44516c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445170u;
        goto label_445170;
    }
    ctx->pc = 0x445168u;
    {
        const bool branch_taken_0x445168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445168u;
        // 0x44516c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445168) {
            ctx->pc = 0x4451BCu;
            goto label_4451bc;
        }
    }
    ctx->pc = 0x445170u;
label_445170:
    // 0x445170: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x445170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_445174:
    // 0x445174: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x445174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_445178:
    // 0x445178: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x445178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_44517c:
    // 0x44517c: 0x27a2000c  addiu       $v0, $sp, 0xC
    ctx->pc = 0x44517cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_445180:
    // 0x445180: 0x27a40014  addiu       $a0, $sp, 0x14
    ctx->pc = 0x445180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_445184:
    // 0x445184: 0xafa5002c  sw          $a1, 0x2C($sp)
    ctx->pc = 0x445184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 5));
label_445188:
    // 0x445188: 0x3a0b82d  daddu       $s7, $sp, $zero
    ctx->pc = 0x445188u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44518c:
    // 0x44518c: 0x24140005  addiu       $s4, $zero, 0x5
    ctx->pc = 0x44518cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_445190:
    // 0x445190: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x445190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
label_445194:
    // 0x445194: 0x27b60004  addiu       $s6, $sp, 0x4
    ctx->pc = 0x445194u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_445198:
    // 0x445198: 0xafa50034  sw          $a1, 0x34($sp)
    ctx->pc = 0x445198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 5));
label_44519c:
    // 0x44519c: 0x27be0008  addiu       $fp, $sp, 0x8
    ctx->pc = 0x44519cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_4451a0:
    // 0x4451a0: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x4451a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
label_4451a4:
    // 0x4451a4: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x4451a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
label_4451a8:
    // 0x4451a8: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x4451a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
label_4451ac:
    // 0x4451ac: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x4451acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
label_4451b0:
    // 0x4451b0: 0xafa5004c  sw          $a1, 0x4C($sp)
    ctx->pc = 0x4451b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 5));
label_4451b4:
    // 0x4451b4: 0x1000005c  b           . + 4 + (0x5C << 2)
label_4451b8:
    if (ctx->pc == 0x4451B8u) {
        ctx->pc = 0x4451B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4451B4u;
        // 0x4451b8: 0xafa40050  sw          $a0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4451BCu;
        goto label_4451bc;
    }
    ctx->pc = 0x4451B4u;
    {
        const bool branch_taken_0x4451b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4451B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4451B4u;
        // 0x4451b8: 0xafa40050  sw          $a0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4451b4) {
            ctx->pc = 0x445328u;
            goto label_445328;
        }
    }
    ctx->pc = 0x4451BCu;
label_4451bc:
    // 0x4451bc: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x4451bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_4451c0:
    // 0x4451c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4451c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4451c4:
    // 0x4451c4: 0xafa5002c  sw          $a1, 0x2C($sp)
    ctx->pc = 0x4451c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 5));
label_4451c8:
    // 0x4451c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4451c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4451cc:
    // 0x4451cc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4451ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4451d0:
    // 0x4451d0: 0x8ca51cc8  lw          $a1, 0x1CC8($a1)
    ctx->pc = 0x4451d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7368)));
label_4451d4:
    // 0x4451d4: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x4451d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4451d8:
    // 0x4451d8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4451d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4451dc:
    // 0x4451dc: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x4451dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_4451e0:
    // 0x4451e0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4451e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4451e4:
    // 0x4451e4: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x4451e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_4451e8:
    // 0x4451e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4451e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4451ec:
    // 0x4451ec: 0x8f861084  lw          $a2, 0x1084($gp)
    ctx->pc = 0x4451ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_4451f0:
    // 0x4451f0: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x4451f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
label_4451f4:
    // 0x4451f4: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x4451f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_4451f8:
    // 0x4451f8: 0x40f809  jalr        $v0
label_4451fc:
    if (ctx->pc == 0x4451FCu) {
        ctx->pc = 0x4451FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4451F8u;
        // 0x4451fc: 0xafa3004c  sw          $v1, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445200u;
        goto label_445200;
    }
    ctx->pc = 0x4451F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445200u);
        ctx->pc = 0x4451FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4451F8u;
        // 0x4451fc: 0xafa3004c  sw          $v1, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4451F8u, 0x445200u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445200u;
label_445200:
    // 0x445200: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x445200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_445204:
    // 0x445204: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445204u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_445208:
    // 0x445208: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x445208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_44520c:
    // 0x44520c: 0xa0f809  jalr        $a1
label_445210:
    if (ctx->pc == 0x445210u) {
        ctx->pc = 0x445210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44520Cu;
        // 0x445210: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445214u;
        goto label_445214;
    }
    ctx->pc = 0x44520Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x445214u);
        ctx->pc = 0x445210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44520Cu;
        // 0x445210: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44520Cu, 0x445214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445214u;
label_445214:
    // 0x445214: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x445214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_445218:
    // 0x445218: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445218u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44521c:
    // 0x44521c: 0x8ca51cc8  lw          $a1, 0x1CC8($a1)
    ctx->pc = 0x44521cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7368)));
label_445220:
    // 0x445220: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x445220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_445224:
    // 0x445224: 0x8f86107c  lw          $a2, 0x107C($gp)
    ctx->pc = 0x445224u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_445228:
    // 0x445228: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445228u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44522c:
    // 0x44522c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44522cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445230:
    // 0x445230: 0x40f809  jalr        $v0
label_445234:
    if (ctx->pc == 0x445234u) {
        ctx->pc = 0x445234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445230u;
        // 0x445234: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445238u;
        goto label_445238;
    }
    ctx->pc = 0x445230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445238u);
        ctx->pc = 0x445234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445230u;
        // 0x445234: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445230u, 0x445238u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445238u;
label_445238:
    // 0x445238: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x445238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44523c:
    // 0x44523c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x44523cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_445240:
    // 0x445240: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x445240u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_445244:
    // 0x445244: 0xa0f809  jalr        $a1
label_445248:
    if (ctx->pc == 0x445248u) {
        ctx->pc = 0x445248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445244u;
        // 0x445248: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44524Cu;
        goto label_44524c;
    }
    ctx->pc = 0x445244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44524Cu);
        ctx->pc = 0x445248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445244u;
        // 0x445248: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445244u, 0x44524Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44524Cu;
label_44524c:
    // 0x44524c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x44524cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_445250:
    // 0x445250: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445254:
    // 0x445254: 0x8ca51cc8  lw          $a1, 0x1CC8($a1)
    ctx->pc = 0x445254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7368)));
label_445258:
    // 0x445258: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x445258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_44525c:
    // 0x44525c: 0x8f861074  lw          $a2, 0x1074($gp)
    ctx->pc = 0x44525cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_445260:
    // 0x445260: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445264:
    // 0x445264: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445268:
    // 0x445268: 0x40f809  jalr        $v0
label_44526c:
    if (ctx->pc == 0x44526Cu) {
        ctx->pc = 0x44526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445268u;
        // 0x44526c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445270u;
        goto label_445270;
    }
    ctx->pc = 0x445268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445270u);
        ctx->pc = 0x44526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445268u;
        // 0x44526c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445268u, 0x445270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445270u;
label_445270:
    // 0x445270: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x445270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_445274:
    // 0x445274: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445274u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_445278:
    // 0x445278: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x445278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_44527c:
    // 0x44527c: 0xa0f809  jalr        $a1
label_445280:
    if (ctx->pc == 0x445280u) {
        ctx->pc = 0x445280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44527Cu;
        // 0x445280: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445284u;
        goto label_445284;
    }
    ctx->pc = 0x44527Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x445284u);
        ctx->pc = 0x445280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44527Cu;
        // 0x445280: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44527Cu, 0x445284u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445284u;
label_445284:
    // 0x445284: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x445284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_445288:
    // 0x445288: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445288u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44528c:
    // 0x44528c: 0x8ca51cc8  lw          $a1, 0x1CC8($a1)
    ctx->pc = 0x44528cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7368)));
label_445290:
    // 0x445290: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x445290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_445294:
    // 0x445294: 0x8f861094  lw          $a2, 0x1094($gp)
    ctx->pc = 0x445294u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_445298:
    // 0x445298: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445298u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44529c:
    // 0x44529c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44529cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4452a0:
    // 0x4452a0: 0x40f809  jalr        $v0
label_4452a4:
    if (ctx->pc == 0x4452A4u) {
        ctx->pc = 0x4452A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4452A0u;
        // 0x4452a4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4452A8u;
        goto label_4452a8;
    }
    ctx->pc = 0x4452A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4452A8u);
        ctx->pc = 0x4452A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4452A0u;
        // 0x4452a4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4452A0u, 0x4452A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4452A8u;
label_4452a8:
    // 0x4452a8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4452a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4452ac:
    // 0x4452ac: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x4452acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_4452b0:
    // 0x4452b0: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x4452b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_4452b4:
    // 0x4452b4: 0xa0f809  jalr        $a1
label_4452b8:
    if (ctx->pc == 0x4452B8u) {
        ctx->pc = 0x4452B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4452B4u;
        // 0x4452b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4452BCu;
        goto label_4452bc;
    }
    ctx->pc = 0x4452B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4452BCu);
        ctx->pc = 0x4452B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4452B4u;
        // 0x4452b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4452B4u, 0x4452BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4452BCu;
label_4452bc:
    // 0x4452bc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4452bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_4452c0:
    // 0x4452c0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4452c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4452c4:
    // 0x4452c4: 0x8ca51cc8  lw          $a1, 0x1CC8($a1)
    ctx->pc = 0x4452c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7368)));
label_4452c8:
    // 0x4452c8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x4452c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_4452cc:
    // 0x4452cc: 0x8f86108c  lw          $a2, 0x108C($gp)
    ctx->pc = 0x4452ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_4452d0:
    // 0x4452d0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4452d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4452d4:
    // 0x4452d4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4452d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4452d8:
    // 0x4452d8: 0x40f809  jalr        $v0
label_4452dc:
    if (ctx->pc == 0x4452DCu) {
        ctx->pc = 0x4452DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4452D8u;
        // 0x4452dc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4452E0u;
        goto label_4452e0;
    }
    ctx->pc = 0x4452D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4452E0u);
        ctx->pc = 0x4452DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4452D8u;
        // 0x4452dc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4452D8u, 0x4452E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4452E0u;
label_4452e0:
    // 0x4452e0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4452e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4452e4:
    // 0x4452e4: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x4452e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_4452e8:
    // 0x4452e8: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x4452e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_4452ec:
    // 0x4452ec: 0xa0f809  jalr        $a1
label_4452f0:
    if (ctx->pc == 0x4452F0u) {
        ctx->pc = 0x4452F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4452ECu;
        // 0x4452f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4452F4u;
        goto label_4452f4;
    }
    ctx->pc = 0x4452ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4452F4u);
        ctx->pc = 0x4452F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4452ECu;
        // 0x4452f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4452ECu, 0x4452F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4452F4u;
label_4452f4:
    // 0x4452f4: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x4452f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_4452f8:
    // 0x4452f8: 0x27b60004  addiu       $s6, $sp, 0x4
    ctx->pc = 0x4452f8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_4452fc:
    // 0x4452fc: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x4452fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_445300:
    // 0x445300: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x445300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_445304:
    // 0x445304: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x445304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_445308:
    // 0x445308: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x445308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_44530c:
    // 0x44530c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44530cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_445310:
    // 0x445310: 0xafa5003c  sw          $a1, 0x3C($sp)
    ctx->pc = 0x445310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 5));
label_445314:
    // 0x445314: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x445314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
label_445318:
    // 0x445318: 0x3a0b82d  daddu       $s7, $sp, $zero
    ctx->pc = 0x445318u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44531c:
    // 0x44531c: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x44531cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
label_445320:
    // 0x445320: 0x27be0008  addiu       $fp, $sp, 0x8
    ctx->pc = 0x445320u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_445324:
    // 0x445324: 0xafb60050  sw          $s6, 0x50($sp)
    ctx->pc = 0x445324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 22));
label_445328:
    // 0x445328: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x445328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44532c:
    // 0x44532c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44532cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_445330:
    // 0x445330: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x445330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_445334:
    // 0x445334: 0x60f809  jalr        $v1
label_445338:
    if (ctx->pc == 0x445338u) {
        ctx->pc = 0x445338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445334u;
        // 0x445338: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44533Cu;
        goto label_44533c;
    }
    ctx->pc = 0x445334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44533Cu);
        ctx->pc = 0x445338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445334u;
        // 0x445338: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445334u, 0x44533Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44533Cu;
label_44533c:
    // 0x44533c: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x44533cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_445340:
    // 0x445340: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445340u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445344:
    // 0x445344: 0x8ca51b78  lw          $a1, 0x1B78($a1)
    ctx->pc = 0x445344u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7032)));
label_445348:
    // 0x445348: 0x84c40030  lh          $a0, 0x30($a2)
    ctx->pc = 0x445348u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 48)));
label_44534c:
    // 0x44534c: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x44534cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
label_445350:
    // 0x445350: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x445350u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_445354:
    // 0x445354: 0x8cc61b7c  lw          $a2, 0x1B7C($a2)
    ctx->pc = 0x445354u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7036)));
label_445358:
    // 0x445358: 0x40f809  jalr        $v0
label_44535c:
    if (ctx->pc == 0x44535Cu) {
        ctx->pc = 0x44535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445358u;
        // 0x44535c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445360u;
        goto label_445360;
    }
    ctx->pc = 0x445358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445360u);
        ctx->pc = 0x44535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445358u;
        // 0x44535c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445358u, 0x445360u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445360u;
label_445360:
    // 0x445360: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x445360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_445364:
    // 0x445364: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445364u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_445368:
    // 0x445368: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x445368u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_44536c:
    // 0x44536c: 0xa0f809  jalr        $a1
label_445370:
    if (ctx->pc == 0x445370u) {
        ctx->pc = 0x445370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44536Cu;
        // 0x445370: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445374u;
        goto label_445374;
    }
    ctx->pc = 0x44536Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x445374u);
        ctx->pc = 0x445370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44536Cu;
        // 0x445370: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44536Cu, 0x445374u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445374u;
label_445374:
    // 0x445374: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x445374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_445378:
    // 0x445378: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x445378u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44537c:
    // 0x44537c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44537cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445380:
    // 0x445380: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x445380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_445384:
    // 0x445384: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445384u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445388:
    // 0x445388: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44538c:
    // 0x44538c: 0x8f8610b8  lw          $a2, 0x10B8($gp)
    ctx->pc = 0x44538cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_445390:
    // 0x445390: 0x40f809  jalr        $v0
label_445394:
    if (ctx->pc == 0x445394u) {
        ctx->pc = 0x445394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445390u;
        // 0x445394: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445398u;
        goto label_445398;
    }
    ctx->pc = 0x445390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445398u);
        ctx->pc = 0x445394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445390u;
        // 0x445394: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445390u, 0x445398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445398u;
label_445398:
    // 0x445398: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x445398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44539c:
    // 0x44539c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x44539cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4453a0:
    // 0x4453a0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4453a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4453a4:
    // 0x4453a4: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x4453a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_4453a8:
    // 0x4453a8: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x4453a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_4453ac:
    // 0x4453ac: 0x60f809  jalr        $v1
label_4453b0:
    if (ctx->pc == 0x4453B0u) {
        ctx->pc = 0x4453B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4453ACu;
        // 0x4453b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4453B4u;
        goto label_4453b4;
    }
    ctx->pc = 0x4453ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4453B4u);
        ctx->pc = 0x4453B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4453ACu;
        // 0x4453b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4453ACu, 0x4453B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4453B4u;
label_4453b4:
    // 0x4453b4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4453b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4453b8:
    // 0x4453b8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4453b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4453bc:
    // 0x4453bc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4453bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4453c0:
    // 0x4453c0: 0x60f809  jalr        $v1
label_4453c4:
    if (ctx->pc == 0x4453C4u) {
        ctx->pc = 0x4453C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4453C0u;
        // 0x4453c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4453C8u;
        goto label_4453c8;
    }
    ctx->pc = 0x4453C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4453C8u);
        ctx->pc = 0x4453C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4453C0u;
        // 0x4453c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4453C0u, 0x4453C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4453C8u;
label_4453c8:
    // 0x4453c8: 0x10000016  b           . + 4 + (0x16 << 2)
label_4453cc:
    if (ctx->pc == 0x4453CCu) {
        ctx->pc = 0x4453CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4453C8u;
        // 0x4453cc: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4453D0u;
        goto label_4453d0;
    }
    ctx->pc = 0x4453C8u;
    {
        const bool branch_taken_0x4453c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4453CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4453C8u;
        // 0x4453cc: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4453c8) {
            ctx->pc = 0x445424u;
            goto label_445424;
        }
    }
    ctx->pc = 0x4453D0u;
label_4453d0:
    // 0x4453d0: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x4453d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4453d4:
    // 0x4453d4: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x4453d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_4453d8:
    // 0x4453d8: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x4453d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_4453dc:
    // 0x4453dc: 0x60f809  jalr        $v1
label_4453e0:
    if (ctx->pc == 0x4453E0u) {
        ctx->pc = 0x4453E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4453DCu;
        // 0x4453e0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4453E4u;
        goto label_4453e4;
    }
    ctx->pc = 0x4453DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4453E4u);
        ctx->pc = 0x4453E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4453DCu;
        // 0x4453e0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4453DCu, 0x4453E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4453E4u;
label_4453e4:
    // 0x4453e4: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x4453e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_4453e8:
    // 0x4453e8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4453e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4453ec:
    // 0x4453ec: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x4453ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_4453f0:
    // 0x4453f0: 0x84c40030  lh          $a0, 0x30($a2)
    ctx->pc = 0x4453f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 48)));
label_4453f4:
    // 0x4453f4: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x4453f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
label_4453f8:
    // 0x4453f8: 0x8f8610b8  lw          $a2, 0x10B8($gp)
    ctx->pc = 0x4453f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_4453fc:
    // 0x4453fc: 0x40f809  jalr        $v0
label_445400:
    if (ctx->pc == 0x445400u) {
        ctx->pc = 0x445400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4453FCu;
        // 0x445400: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445404u;
        goto label_445404;
    }
    ctx->pc = 0x4453FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445404u);
        ctx->pc = 0x445400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4453FCu;
        // 0x445400: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4453FCu, 0x445404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445404u;
label_445404:
    // 0x445404: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x445404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_445408:
    // 0x445408: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x445408u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_44540c:
    // 0x44540c: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x44540cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_445410:
    // 0x445410: 0xa0f809  jalr        $a1
label_445414:
    if (ctx->pc == 0x445414u) {
        ctx->pc = 0x445414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445410u;
        // 0x445414: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445418u;
        goto label_445418;
    }
    ctx->pc = 0x445410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x445418u);
        ctx->pc = 0x445414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445410u;
        // 0x445414: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445410u, 0x445418u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445418u;
label_445418:
    // 0x445418: 0xc114c6e  jal         func_4531B8
label_44541c:
    if (ctx->pc == 0x44541Cu) {
        ctx->pc = 0x44541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445418u;
        // 0x44541c: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445420u;
        goto label_445420;
    }
    ctx->pc = 0x445418u;
    SET_GPR_U32(ctx, 31, 0x445420u);
    ctx->pc = 0x44541Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445418u;
    // 0x44541c: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4531B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4531B8u, 0x445418u, 0x445420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445420u;
label_445420:
    // 0x445420: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x445420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_445424:
    // 0x445424: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x445424u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_445428:
    // 0x445428: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445428u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_44542c:
    // 0x44542c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x44542cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_445430:
    // 0x445430: 0x40f809  jalr        $v0
label_445434:
    if (ctx->pc == 0x445434u) {
        ctx->pc = 0x445434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445430u;
        // 0x445434: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445438u;
        goto label_445438;
    }
    ctx->pc = 0x445430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445438u);
        ctx->pc = 0x445434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445430u;
        // 0x445434: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445430u, 0x445438u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445438u;
label_445438:
    // 0x445438: 0x54500007  bnel        $v0, $s0, . + 4 + (0x7 << 2)
label_44543c:
    if (ctx->pc == 0x44543Cu) {
        ctx->pc = 0x44543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445438u;
        // 0x44543c: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445440u;
        goto label_445440;
    }
    ctx->pc = 0x445438u;
    {
        const bool branch_taken_0x445438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x445438) {
            ctx->pc = 0x44543Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x445438u;
            // 0x44543c: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x445458u;
            goto label_445458;
        }
    }
    ctx->pc = 0x445440u;
label_445440:
    // 0x445440: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x445440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_445444:
    // 0x445444: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x445444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_445448:
    // 0x445448: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x445448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_44544c:
    // 0x44544c: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x44544cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_445450:
    // 0x445450: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x445450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
label_445454:
    // 0x445454: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x445454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_445458:
    // 0x445458: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445458u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_44545c:
    // 0x44545c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x44545cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_445460:
    // 0x445460: 0x40f809  jalr        $v0
label_445464:
    if (ctx->pc == 0x445464u) {
        ctx->pc = 0x445464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445460u;
        // 0x445464: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445468u;
        goto label_445468;
    }
    ctx->pc = 0x445460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445468u);
        ctx->pc = 0x445464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445460u;
        // 0x445464: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445460u, 0x445468u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445468u;
label_445468:
    // 0x445468: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x445468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44546c:
    // 0x44546c: 0x50430019  beql        $v0, $v1, . + 4 + (0x19 << 2)
label_445470:
    if (ctx->pc == 0x445470u) {
        ctx->pc = 0x445470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44546Cu;
        // 0x445470: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445474u;
        goto label_445474;
    }
    ctx->pc = 0x44546Cu;
    {
        const bool branch_taken_0x44546c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x44546c) {
            ctx->pc = 0x445470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44546Cu;
            // 0x445470: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4454D4u;
            goto label_4454d4;
        }
    }
    ctx->pc = 0x445474u;
label_445474:
    // 0x445474: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x445474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_445478:
    // 0x445478: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445478u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_44547c:
    // 0x44547c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x44547cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_445480:
    // 0x445480: 0x40f809  jalr        $v0
label_445484:
    if (ctx->pc == 0x445484u) {
        ctx->pc = 0x445484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445480u;
        // 0x445484: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445488u;
        goto label_445488;
    }
    ctx->pc = 0x445480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445488u);
        ctx->pc = 0x445484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445480u;
        // 0x445484: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445480u, 0x445488u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445488u;
label_445488:
    // 0x445488: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x445488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_44548c:
    // 0x44548c: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
label_445490:
    if (ctx->pc == 0x445490u) {
        ctx->pc = 0x445490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44548Cu;
        // 0x445490: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445494u;
        goto label_445494;
    }
    ctx->pc = 0x44548Cu;
    {
        const bool branch_taken_0x44548c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x44548c) {
            ctx->pc = 0x445490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44548Cu;
            // 0x445490: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4454D4u;
            goto label_4454d4;
        }
    }
    ctx->pc = 0x445494u;
label_445494:
    // 0x445494: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x445494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_445498:
    // 0x445498: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445498u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_44549c:
    // 0x44549c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x44549cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_4454a0:
    // 0x4454a0: 0x40f809  jalr        $v0
label_4454a4:
    if (ctx->pc == 0x4454A4u) {
        ctx->pc = 0x4454A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4454A0u;
        // 0x4454a4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4454A8u;
        goto label_4454a8;
    }
    ctx->pc = 0x4454A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4454A8u);
        ctx->pc = 0x4454A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4454A0u;
        // 0x4454a4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4454A0u, 0x4454A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4454A8u;
label_4454a8:
    // 0x4454a8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4454a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4454ac:
    // 0x4454ac: 0x50430009  beql        $v0, $v1, . + 4 + (0x9 << 2)
label_4454b0:
    if (ctx->pc == 0x4454B0u) {
        ctx->pc = 0x4454B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4454ACu;
        // 0x4454b0: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4454B4u;
        goto label_4454b4;
    }
    ctx->pc = 0x4454ACu;
    {
        const bool branch_taken_0x4454ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4454ac) {
            ctx->pc = 0x4454B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4454ACu;
            // 0x4454b0: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4454D4u;
            goto label_4454d4;
        }
    }
    ctx->pc = 0x4454B4u;
label_4454b4:
    // 0x4454b4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4454b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4454b8:
    // 0x4454b8: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x4454b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_4454bc:
    // 0x4454bc: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x4454bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_4454c0:
    // 0x4454c0: 0x40f809  jalr        $v0
label_4454c4:
    if (ctx->pc == 0x4454C4u) {
        ctx->pc = 0x4454C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4454C0u;
        // 0x4454c4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4454C8u;
        goto label_4454c8;
    }
    ctx->pc = 0x4454C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4454C8u);
        ctx->pc = 0x4454C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4454C0u;
        // 0x4454c4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4454C0u, 0x4454C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4454C8u;
label_4454c8:
    // 0x4454c8: 0x54500043  bnel        $v0, $s0, . + 4 + (0x43 << 2)
label_4454cc:
    if (ctx->pc == 0x4454CCu) {
        ctx->pc = 0x4454CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4454C8u;
        // 0x4454cc: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4454D0u;
        goto label_4454d0;
    }
    ctx->pc = 0x4454C8u;
    {
        const bool branch_taken_0x4454c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4454c8) {
            ctx->pc = 0x4454CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4454C8u;
            // 0x4454cc: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4455D8u;
            goto label_4455d8;
        }
    }
    ctx->pc = 0x4454D0u;
label_4454d0:
    // 0x4454d0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x4454d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_4454d4:
    // 0x4454d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4454d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4454d8:
    // 0x4454d8: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x4454d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_4454dc:
    // 0x4454dc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4454dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4454e0:
    // 0x4454e0: 0x8f86108c  lw          $a2, 0x108C($gp)
    ctx->pc = 0x4454e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_4454e4:
    // 0x4454e4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4454e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4454e8:
    // 0x4454e8: 0x40f809  jalr        $v0
label_4454ec:
    if (ctx->pc == 0x4454ECu) {
        ctx->pc = 0x4454ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4454E8u;
        // 0x4454ec: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4454F0u;
        goto label_4454f0;
    }
    ctx->pc = 0x4454E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4454F0u);
        ctx->pc = 0x4454ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4454E8u;
        // 0x4454ec: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4454E8u, 0x4454F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4454F0u;
label_4454f0:
    // 0x4454f0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4454f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4454f4:
    // 0x4454f4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4454f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4454f8:
    // 0x4454f8: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x4454f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4454fc:
    // 0x4454fc: 0xa0f809  jalr        $a1
label_445500:
    if (ctx->pc == 0x445500u) {
        ctx->pc = 0x445500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4454FCu;
        // 0x445500: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445504u;
        goto label_445504;
    }
    ctx->pc = 0x4454FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x445504u);
        ctx->pc = 0x445500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4454FCu;
        // 0x445500: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4454FCu, 0x445504u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445504u;
label_445504:
    // 0x445504: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x445504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_445508:
    // 0x445508: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445508u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44550c:
    // 0x44550c: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x44550cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445510:
    // 0x445510: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445510u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445514:
    // 0x445514: 0x8f861074  lw          $a2, 0x1074($gp)
    ctx->pc = 0x445514u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_445518:
    // 0x445518: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44551c:
    // 0x44551c: 0x40f809  jalr        $v0
label_445520:
    if (ctx->pc == 0x445520u) {
        ctx->pc = 0x445520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44551Cu;
        // 0x445520: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445524u;
        goto label_445524;
    }
    ctx->pc = 0x44551Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445524u);
        ctx->pc = 0x445520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44551Cu;
        // 0x445520: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44551Cu, 0x445524u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445524u;
label_445524:
    // 0x445524: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x445524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_445528:
    // 0x445528: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445528u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44552c:
    // 0x44552c: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x44552cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445530:
    // 0x445530: 0xa0f809  jalr        $a1
label_445534:
    if (ctx->pc == 0x445534u) {
        ctx->pc = 0x445534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445530u;
        // 0x445534: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445538u;
        goto label_445538;
    }
    ctx->pc = 0x445530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x445538u);
        ctx->pc = 0x445534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445530u;
        // 0x445534: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445530u, 0x445538u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445538u;
label_445538:
    // 0x445538: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x445538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_44553c:
    // 0x44553c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44553cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445540:
    // 0x445540: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x445540u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445544:
    // 0x445544: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445544u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445548:
    // 0x445548: 0x8f861094  lw          $a2, 0x1094($gp)
    ctx->pc = 0x445548u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44554c:
    // 0x44554c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44554cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445550:
    // 0x445550: 0x40f809  jalr        $v0
label_445554:
    if (ctx->pc == 0x445554u) {
        ctx->pc = 0x445554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445550u;
        // 0x445554: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445558u;
        goto label_445558;
    }
    ctx->pc = 0x445550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445558u);
        ctx->pc = 0x445554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445550u;
        // 0x445554: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445550u, 0x445558u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445558u;
label_445558:
    // 0x445558: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x445558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44555c:
    // 0x44555c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44555cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445560:
    // 0x445560: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x445560u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445564:
    // 0x445564: 0xa0f809  jalr        $a1
label_445568:
    if (ctx->pc == 0x445568u) {
        ctx->pc = 0x445568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445564u;
        // 0x445568: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44556Cu;
        goto label_44556c;
    }
    ctx->pc = 0x445564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44556Cu);
        ctx->pc = 0x445568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445564u;
        // 0x445568: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445564u, 0x44556Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44556Cu;
label_44556c:
    // 0x44556c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x44556cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_445570:
    // 0x445570: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445574:
    // 0x445574: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x445574u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445578:
    // 0x445578: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445578u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44557c:
    // 0x44557c: 0x8f86107c  lw          $a2, 0x107C($gp)
    ctx->pc = 0x44557cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_445580:
    // 0x445580: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445584:
    // 0x445584: 0x40f809  jalr        $v0
label_445588:
    if (ctx->pc == 0x445588u) {
        ctx->pc = 0x445588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445584u;
        // 0x445588: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44558Cu;
        goto label_44558c;
    }
    ctx->pc = 0x445584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44558Cu);
        ctx->pc = 0x445588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445584u;
        // 0x445588: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445584u, 0x44558Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44558Cu;
label_44558c:
    // 0x44558c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44558cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_445590:
    // 0x445590: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445590u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445594:
    // 0x445594: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x445594u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445598:
    // 0x445598: 0xa0f809  jalr        $a1
label_44559c:
    if (ctx->pc == 0x44559Cu) {
        ctx->pc = 0x44559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445598u;
        // 0x44559c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4455A0u;
        goto label_4455a0;
    }
    ctx->pc = 0x445598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4455A0u);
        ctx->pc = 0x44559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445598u;
        // 0x44559c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445598u, 0x4455A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4455A0u;
label_4455a0:
    // 0x4455a0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x4455a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_4455a4:
    // 0x4455a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4455a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4455a8:
    // 0x4455a8: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x4455a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_4455ac:
    // 0x4455ac: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4455acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4455b0:
    // 0x4455b0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4455b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4455b4:
    // 0x4455b4: 0x8f861084  lw          $a2, 0x1084($gp)
    ctx->pc = 0x4455b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_4455b8:
    // 0x4455b8: 0x40f809  jalr        $v0
label_4455bc:
    if (ctx->pc == 0x4455BCu) {
        ctx->pc = 0x4455BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4455B8u;
        // 0x4455bc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4455C0u;
        goto label_4455c0;
    }
    ctx->pc = 0x4455B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4455C0u);
        ctx->pc = 0x4455BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4455B8u;
        // 0x4455bc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4455B8u, 0x4455C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4455C0u;
label_4455c0:
    // 0x4455c0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4455c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4455c4:
    // 0x4455c4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4455c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4455c8:
    // 0x4455c8: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x4455c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4455cc:
    // 0x4455cc: 0xa0f809  jalr        $a1
label_4455d0:
    if (ctx->pc == 0x4455D0u) {
        ctx->pc = 0x4455D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4455CCu;
        // 0x4455d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4455D4u;
        goto label_4455d4;
    }
    ctx->pc = 0x4455CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4455D4u);
        ctx->pc = 0x4455D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4455CCu;
        // 0x4455d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4455CCu, 0x4455D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4455D4u;
label_4455d4:
    // 0x4455d4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4455d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4455d8:
    // 0x4455d8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x4455d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_4455dc:
    // 0x4455dc: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x4455dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_4455e0:
    // 0x4455e0: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x4455e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4455e4:
    // 0x4455e4: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x4455e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_4455e8:
    // 0x4455e8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x4455e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4455ec:
    // 0x4455ec: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x4455ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_4455f0:
    // 0x4455f0: 0x40f809  jalr        $v0
label_4455f4:
    if (ctx->pc == 0x4455F4u) {
        ctx->pc = 0x4455F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4455F0u;
        // 0x4455f4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4455F8u;
        goto label_4455f8;
    }
    ctx->pc = 0x4455F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4455F8u);
        ctx->pc = 0x4455F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4455F0u;
        // 0x4455f4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4455F0u, 0x4455F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4455F8u;
label_4455f8:
    // 0x4455f8: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x4455f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_4455fc:
    // 0x4455fc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x4455fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_445600:
    // 0x445600: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x445600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_445604:
    // 0x445604: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x445604u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_445608:
    // 0x445608: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x445608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_44560c:
    // 0x44560c: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x44560cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_445610:
    // 0x445610: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x445610u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_445614:
    // 0x445614: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x445614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_445618:
    // 0x445618: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x445618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_44561c:
    // 0x44561c: 0x40f809  jalr        $v0
label_445620:
    if (ctx->pc == 0x445620u) {
        ctx->pc = 0x445620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44561Cu;
        // 0x445620: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445624u;
        goto label_445624;
    }
    ctx->pc = 0x44561Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445624u);
        ctx->pc = 0x445620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44561Cu;
        // 0x445620: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44561Cu, 0x445624u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445624u;
label_445624:
    // 0x445624: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x445624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_445628:
    // 0x445628: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x445628u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_44562c:
    // 0x44562c: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x44562cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_445630:
    // 0x445630: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x445630u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_445634:
    // 0x445634: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x445634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_445638:
    // 0x445638: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x445638u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_44563c:
    // 0x44563c: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x44563cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_445640:
    // 0x445640: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x445640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_445644:
    // 0x445644: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x445644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_445648:
    // 0x445648: 0x40f809  jalr        $v0
label_44564c:
    if (ctx->pc == 0x44564Cu) {
        ctx->pc = 0x44564Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445648u;
        // 0x44564c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445650u;
        goto label_445650;
    }
    ctx->pc = 0x445648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445650u);
        ctx->pc = 0x44564Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445648u;
        // 0x44564c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445648u, 0x445650u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445650u;
label_445650:
    // 0x445650: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x445650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_445654:
    // 0x445654: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x445654u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_445658:
    // 0x445658: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x445658u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_44565c:
    // 0x44565c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x44565cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_445660:
    // 0x445660: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x445660u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_445664:
    // 0x445664: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x445664u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_445668:
    // 0x445668: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x445668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_44566c:
    // 0x44566c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x44566cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_445670:
    // 0x445670: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x445670u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_445674:
    // 0x445674: 0x40f809  jalr        $v0
label_445678:
    if (ctx->pc == 0x445678u) {
        ctx->pc = 0x445678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445674u;
        // 0x445678: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44567Cu;
        goto label_44567c;
    }
    ctx->pc = 0x445674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44567Cu);
        ctx->pc = 0x445678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445674u;
        // 0x445678: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445674u, 0x44567Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44567Cu;
label_44567c:
    // 0x44567c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x44567cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_445680:
    // 0x445680: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x445680u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_445684:
    // 0x445684: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x445684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_445688:
    // 0x445688: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x445688u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_44568c:
    // 0x44568c: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x44568cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_445690:
    // 0x445690: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x445690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_445694:
    // 0x445694: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x445694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_445698:
    // 0x445698: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x445698u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_44569c:
    // 0x44569c: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x44569cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_4456a0:
    // 0x4456a0: 0x40f809  jalr        $v0
label_4456a4:
    if (ctx->pc == 0x4456A4u) {
        ctx->pc = 0x4456A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4456A0u;
        // 0x4456a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4456A8u;
        goto label_4456a8;
    }
    ctx->pc = 0x4456A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4456A8u);
        ctx->pc = 0x4456A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4456A0u;
        // 0x4456a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4456A0u, 0x4456A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4456A8u;
label_4456a8:
    // 0x4456a8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x4456a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_4456ac:
    // 0x4456ac: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x4456acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_4456b0:
    // 0x4456b0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x4456b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_4456b4:
    // 0x4456b4: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x4456b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_4456b8:
    // 0x4456b8: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x4456b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_4456bc:
    // 0x4456bc: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x4456bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_4456c0:
    // 0x4456c0: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x4456c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_4456c4:
    // 0x4456c4: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x4456c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_4456c8:
    // 0x4456c8: 0x8fa80054  lw          $t0, 0x54($sp)
    ctx->pc = 0x4456c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_4456cc:
    // 0x4456cc: 0x40f809  jalr        $v0
label_4456d0:
    if (ctx->pc == 0x4456D0u) {
        ctx->pc = 0x4456D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4456CCu;
        // 0x4456d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4456D4u;
        goto label_4456d4;
    }
    ctx->pc = 0x4456CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4456D4u);
        ctx->pc = 0x4456D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4456CCu;
        // 0x4456d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4456CCu, 0x4456D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4456D4u;
label_4456d4:
    // 0x4456d4: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x4456d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_4456d8:
    // 0x4456d8: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x4456d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_4456dc:
    // 0x4456dc: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x4456dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_4456e0:
    // 0x4456e0: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x4456e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_4456e4:
    // 0x4456e4: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x4456e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4456e8:
    // 0x4456e8: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x4456e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4456ec:
    // 0x4456ec: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x4456ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4456f0:
    // 0x4456f0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x4456f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4456f4:
    // 0x4456f4: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x4456f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4456f8:
    // 0x4456f8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x4456f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_4456fc:
    // 0x4456fc: 0x3e00008  jr          $ra
label_445700:
    if (ctx->pc == 0x445700u) {
        ctx->pc = 0x445700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4456FCu;
        // 0x445700: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445704u;
        goto label_fallthrough_0x4456fc;
    }
    ctx->pc = 0x4456FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x445700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4456FCu;
        // 0x445700: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4456FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4456fc:
    ctx->pc = 0x445704u;
}
