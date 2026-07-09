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

// Function: sub_00352E90
// Address: 0x352e90 - 0x3535b0
void sub_00352E90_0x352e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352E90_0x352e90");
#endif

    switch (ctx->pc) {
        case 0x352e90u: goto label_352e90;
        case 0x352e94u: goto label_352e94;
        case 0x352e98u: goto label_352e98;
        case 0x352e9cu: goto label_352e9c;
        case 0x352ea0u: goto label_352ea0;
        case 0x352ea4u: goto label_352ea4;
        case 0x352ea8u: goto label_352ea8;
        case 0x352eacu: goto label_352eac;
        case 0x352eb0u: goto label_352eb0;
        case 0x352eb4u: goto label_352eb4;
        case 0x352eb8u: goto label_352eb8;
        case 0x352ebcu: goto label_352ebc;
        case 0x352ec0u: goto label_352ec0;
        case 0x352ec4u: goto label_352ec4;
        case 0x352ec8u: goto label_352ec8;
        case 0x352eccu: goto label_352ecc;
        case 0x352ed0u: goto label_352ed0;
        case 0x352ed4u: goto label_352ed4;
        case 0x352ed8u: goto label_352ed8;
        case 0x352edcu: goto label_352edc;
        case 0x352ee0u: goto label_352ee0;
        case 0x352ee4u: goto label_352ee4;
        case 0x352ee8u: goto label_352ee8;
        case 0x352eecu: goto label_352eec;
        case 0x352ef0u: goto label_352ef0;
        case 0x352ef4u: goto label_352ef4;
        case 0x352ef8u: goto label_352ef8;
        case 0x352efcu: goto label_352efc;
        case 0x352f00u: goto label_352f00;
        case 0x352f04u: goto label_352f04;
        case 0x352f08u: goto label_352f08;
        case 0x352f0cu: goto label_352f0c;
        case 0x352f10u: goto label_352f10;
        case 0x352f14u: goto label_352f14;
        case 0x352f18u: goto label_352f18;
        case 0x352f1cu: goto label_352f1c;
        case 0x352f20u: goto label_352f20;
        case 0x352f24u: goto label_352f24;
        case 0x352f28u: goto label_352f28;
        case 0x352f2cu: goto label_352f2c;
        case 0x352f30u: goto label_352f30;
        case 0x352f34u: goto label_352f34;
        case 0x352f38u: goto label_352f38;
        case 0x352f3cu: goto label_352f3c;
        case 0x352f40u: goto label_352f40;
        case 0x352f44u: goto label_352f44;
        case 0x352f48u: goto label_352f48;
        case 0x352f4cu: goto label_352f4c;
        case 0x352f50u: goto label_352f50;
        case 0x352f54u: goto label_352f54;
        case 0x352f58u: goto label_352f58;
        case 0x352f5cu: goto label_352f5c;
        case 0x352f60u: goto label_352f60;
        case 0x352f64u: goto label_352f64;
        case 0x352f68u: goto label_352f68;
        case 0x352f6cu: goto label_352f6c;
        case 0x352f70u: goto label_352f70;
        case 0x352f74u: goto label_352f74;
        case 0x352f78u: goto label_352f78;
        case 0x352f7cu: goto label_352f7c;
        case 0x352f80u: goto label_352f80;
        case 0x352f84u: goto label_352f84;
        case 0x352f88u: goto label_352f88;
        case 0x352f8cu: goto label_352f8c;
        case 0x352f90u: goto label_352f90;
        case 0x352f94u: goto label_352f94;
        case 0x352f98u: goto label_352f98;
        case 0x352f9cu: goto label_352f9c;
        case 0x352fa0u: goto label_352fa0;
        case 0x352fa4u: goto label_352fa4;
        case 0x352fa8u: goto label_352fa8;
        case 0x352facu: goto label_352fac;
        case 0x352fb0u: goto label_352fb0;
        case 0x352fb4u: goto label_352fb4;
        case 0x352fb8u: goto label_352fb8;
        case 0x352fbcu: goto label_352fbc;
        case 0x352fc0u: goto label_352fc0;
        case 0x352fc4u: goto label_352fc4;
        case 0x352fc8u: goto label_352fc8;
        case 0x352fccu: goto label_352fcc;
        case 0x352fd0u: goto label_352fd0;
        case 0x352fd4u: goto label_352fd4;
        case 0x352fd8u: goto label_352fd8;
        case 0x352fdcu: goto label_352fdc;
        case 0x352fe0u: goto label_352fe0;
        case 0x352fe4u: goto label_352fe4;
        case 0x352fe8u: goto label_352fe8;
        case 0x352fecu: goto label_352fec;
        case 0x352ff0u: goto label_352ff0;
        case 0x352ff4u: goto label_352ff4;
        case 0x352ff8u: goto label_352ff8;
        case 0x352ffcu: goto label_352ffc;
        case 0x353000u: goto label_353000;
        case 0x353004u: goto label_353004;
        case 0x353008u: goto label_353008;
        case 0x35300cu: goto label_35300c;
        case 0x353010u: goto label_353010;
        case 0x353014u: goto label_353014;
        case 0x353018u: goto label_353018;
        case 0x35301cu: goto label_35301c;
        case 0x353020u: goto label_353020;
        case 0x353024u: goto label_353024;
        case 0x353028u: goto label_353028;
        case 0x35302cu: goto label_35302c;
        case 0x353030u: goto label_353030;
        case 0x353034u: goto label_353034;
        case 0x353038u: goto label_353038;
        case 0x35303cu: goto label_35303c;
        case 0x353040u: goto label_353040;
        case 0x353044u: goto label_353044;
        case 0x353048u: goto label_353048;
        case 0x35304cu: goto label_35304c;
        case 0x353050u: goto label_353050;
        case 0x353054u: goto label_353054;
        case 0x353058u: goto label_353058;
        case 0x35305cu: goto label_35305c;
        case 0x353060u: goto label_353060;
        case 0x353064u: goto label_353064;
        case 0x353068u: goto label_353068;
        case 0x35306cu: goto label_35306c;
        case 0x353070u: goto label_353070;
        case 0x353074u: goto label_353074;
        case 0x353078u: goto label_353078;
        case 0x35307cu: goto label_35307c;
        case 0x353080u: goto label_353080;
        case 0x353084u: goto label_353084;
        case 0x353088u: goto label_353088;
        case 0x35308cu: goto label_35308c;
        case 0x353090u: goto label_353090;
        case 0x353094u: goto label_353094;
        case 0x353098u: goto label_353098;
        case 0x35309cu: goto label_35309c;
        case 0x3530a0u: goto label_3530a0;
        case 0x3530a4u: goto label_3530a4;
        case 0x3530a8u: goto label_3530a8;
        case 0x3530acu: goto label_3530ac;
        case 0x3530b0u: goto label_3530b0;
        case 0x3530b4u: goto label_3530b4;
        case 0x3530b8u: goto label_3530b8;
        case 0x3530bcu: goto label_3530bc;
        case 0x3530c0u: goto label_3530c0;
        case 0x3530c4u: goto label_3530c4;
        case 0x3530c8u: goto label_3530c8;
        case 0x3530ccu: goto label_3530cc;
        case 0x3530d0u: goto label_3530d0;
        case 0x3530d4u: goto label_3530d4;
        case 0x3530d8u: goto label_3530d8;
        case 0x3530dcu: goto label_3530dc;
        case 0x3530e0u: goto label_3530e0;
        case 0x3530e4u: goto label_3530e4;
        case 0x3530e8u: goto label_3530e8;
        case 0x3530ecu: goto label_3530ec;
        case 0x3530f0u: goto label_3530f0;
        case 0x3530f4u: goto label_3530f4;
        case 0x3530f8u: goto label_3530f8;
        case 0x3530fcu: goto label_3530fc;
        case 0x353100u: goto label_353100;
        case 0x353104u: goto label_353104;
        case 0x353108u: goto label_353108;
        case 0x35310cu: goto label_35310c;
        case 0x353110u: goto label_353110;
        case 0x353114u: goto label_353114;
        case 0x353118u: goto label_353118;
        case 0x35311cu: goto label_35311c;
        case 0x353120u: goto label_353120;
        case 0x353124u: goto label_353124;
        case 0x353128u: goto label_353128;
        case 0x35312cu: goto label_35312c;
        case 0x353130u: goto label_353130;
        case 0x353134u: goto label_353134;
        case 0x353138u: goto label_353138;
        case 0x35313cu: goto label_35313c;
        case 0x353140u: goto label_353140;
        case 0x353144u: goto label_353144;
        case 0x353148u: goto label_353148;
        case 0x35314cu: goto label_35314c;
        case 0x353150u: goto label_353150;
        case 0x353154u: goto label_353154;
        case 0x353158u: goto label_353158;
        case 0x35315cu: goto label_35315c;
        case 0x353160u: goto label_353160;
        case 0x353164u: goto label_353164;
        case 0x353168u: goto label_353168;
        case 0x35316cu: goto label_35316c;
        case 0x353170u: goto label_353170;
        case 0x353174u: goto label_353174;
        case 0x353178u: goto label_353178;
        case 0x35317cu: goto label_35317c;
        case 0x353180u: goto label_353180;
        case 0x353184u: goto label_353184;
        case 0x353188u: goto label_353188;
        case 0x35318cu: goto label_35318c;
        case 0x353190u: goto label_353190;
        case 0x353194u: goto label_353194;
        case 0x353198u: goto label_353198;
        case 0x35319cu: goto label_35319c;
        case 0x3531a0u: goto label_3531a0;
        case 0x3531a4u: goto label_3531a4;
        case 0x3531a8u: goto label_3531a8;
        case 0x3531acu: goto label_3531ac;
        case 0x3531b0u: goto label_3531b0;
        case 0x3531b4u: goto label_3531b4;
        case 0x3531b8u: goto label_3531b8;
        case 0x3531bcu: goto label_3531bc;
        case 0x3531c0u: goto label_3531c0;
        case 0x3531c4u: goto label_3531c4;
        case 0x3531c8u: goto label_3531c8;
        case 0x3531ccu: goto label_3531cc;
        case 0x3531d0u: goto label_3531d0;
        case 0x3531d4u: goto label_3531d4;
        case 0x3531d8u: goto label_3531d8;
        case 0x3531dcu: goto label_3531dc;
        case 0x3531e0u: goto label_3531e0;
        case 0x3531e4u: goto label_3531e4;
        case 0x3531e8u: goto label_3531e8;
        case 0x3531ecu: goto label_3531ec;
        case 0x3531f0u: goto label_3531f0;
        case 0x3531f4u: goto label_3531f4;
        case 0x3531f8u: goto label_3531f8;
        case 0x3531fcu: goto label_3531fc;
        case 0x353200u: goto label_353200;
        case 0x353204u: goto label_353204;
        case 0x353208u: goto label_353208;
        case 0x35320cu: goto label_35320c;
        case 0x353210u: goto label_353210;
        case 0x353214u: goto label_353214;
        case 0x353218u: goto label_353218;
        case 0x35321cu: goto label_35321c;
        case 0x353220u: goto label_353220;
        case 0x353224u: goto label_353224;
        case 0x353228u: goto label_353228;
        case 0x35322cu: goto label_35322c;
        case 0x353230u: goto label_353230;
        case 0x353234u: goto label_353234;
        case 0x353238u: goto label_353238;
        case 0x35323cu: goto label_35323c;
        case 0x353240u: goto label_353240;
        case 0x353244u: goto label_353244;
        case 0x353248u: goto label_353248;
        case 0x35324cu: goto label_35324c;
        case 0x353250u: goto label_353250;
        case 0x353254u: goto label_353254;
        case 0x353258u: goto label_353258;
        case 0x35325cu: goto label_35325c;
        case 0x353260u: goto label_353260;
        case 0x353264u: goto label_353264;
        case 0x353268u: goto label_353268;
        case 0x35326cu: goto label_35326c;
        case 0x353270u: goto label_353270;
        case 0x353274u: goto label_353274;
        case 0x353278u: goto label_353278;
        case 0x35327cu: goto label_35327c;
        case 0x353280u: goto label_353280;
        case 0x353284u: goto label_353284;
        case 0x353288u: goto label_353288;
        case 0x35328cu: goto label_35328c;
        case 0x353290u: goto label_353290;
        case 0x353294u: goto label_353294;
        case 0x353298u: goto label_353298;
        case 0x35329cu: goto label_35329c;
        case 0x3532a0u: goto label_3532a0;
        case 0x3532a4u: goto label_3532a4;
        case 0x3532a8u: goto label_3532a8;
        case 0x3532acu: goto label_3532ac;
        case 0x3532b0u: goto label_3532b0;
        case 0x3532b4u: goto label_3532b4;
        case 0x3532b8u: goto label_3532b8;
        case 0x3532bcu: goto label_3532bc;
        case 0x3532c0u: goto label_3532c0;
        case 0x3532c4u: goto label_3532c4;
        case 0x3532c8u: goto label_3532c8;
        case 0x3532ccu: goto label_3532cc;
        case 0x3532d0u: goto label_3532d0;
        case 0x3532d4u: goto label_3532d4;
        case 0x3532d8u: goto label_3532d8;
        case 0x3532dcu: goto label_3532dc;
        case 0x3532e0u: goto label_3532e0;
        case 0x3532e4u: goto label_3532e4;
        case 0x3532e8u: goto label_3532e8;
        case 0x3532ecu: goto label_3532ec;
        case 0x3532f0u: goto label_3532f0;
        case 0x3532f4u: goto label_3532f4;
        case 0x3532f8u: goto label_3532f8;
        case 0x3532fcu: goto label_3532fc;
        case 0x353300u: goto label_353300;
        case 0x353304u: goto label_353304;
        case 0x353308u: goto label_353308;
        case 0x35330cu: goto label_35330c;
        case 0x353310u: goto label_353310;
        case 0x353314u: goto label_353314;
        case 0x353318u: goto label_353318;
        case 0x35331cu: goto label_35331c;
        case 0x353320u: goto label_353320;
        case 0x353324u: goto label_353324;
        case 0x353328u: goto label_353328;
        case 0x35332cu: goto label_35332c;
        case 0x353330u: goto label_353330;
        case 0x353334u: goto label_353334;
        case 0x353338u: goto label_353338;
        case 0x35333cu: goto label_35333c;
        case 0x353340u: goto label_353340;
        case 0x353344u: goto label_353344;
        case 0x353348u: goto label_353348;
        case 0x35334cu: goto label_35334c;
        case 0x353350u: goto label_353350;
        case 0x353354u: goto label_353354;
        case 0x353358u: goto label_353358;
        case 0x35335cu: goto label_35335c;
        case 0x353360u: goto label_353360;
        case 0x353364u: goto label_353364;
        case 0x353368u: goto label_353368;
        case 0x35336cu: goto label_35336c;
        case 0x353370u: goto label_353370;
        case 0x353374u: goto label_353374;
        case 0x353378u: goto label_353378;
        case 0x35337cu: goto label_35337c;
        case 0x353380u: goto label_353380;
        case 0x353384u: goto label_353384;
        case 0x353388u: goto label_353388;
        case 0x35338cu: goto label_35338c;
        case 0x353390u: goto label_353390;
        case 0x353394u: goto label_353394;
        case 0x353398u: goto label_353398;
        case 0x35339cu: goto label_35339c;
        case 0x3533a0u: goto label_3533a0;
        case 0x3533a4u: goto label_3533a4;
        case 0x3533a8u: goto label_3533a8;
        case 0x3533acu: goto label_3533ac;
        case 0x3533b0u: goto label_3533b0;
        case 0x3533b4u: goto label_3533b4;
        case 0x3533b8u: goto label_3533b8;
        case 0x3533bcu: goto label_3533bc;
        case 0x3533c0u: goto label_3533c0;
        case 0x3533c4u: goto label_3533c4;
        case 0x3533c8u: goto label_3533c8;
        case 0x3533ccu: goto label_3533cc;
        case 0x3533d0u: goto label_3533d0;
        case 0x3533d4u: goto label_3533d4;
        case 0x3533d8u: goto label_3533d8;
        case 0x3533dcu: goto label_3533dc;
        case 0x3533e0u: goto label_3533e0;
        case 0x3533e4u: goto label_3533e4;
        case 0x3533e8u: goto label_3533e8;
        case 0x3533ecu: goto label_3533ec;
        case 0x3533f0u: goto label_3533f0;
        case 0x3533f4u: goto label_3533f4;
        case 0x3533f8u: goto label_3533f8;
        case 0x3533fcu: goto label_3533fc;
        case 0x353400u: goto label_353400;
        case 0x353404u: goto label_353404;
        case 0x353408u: goto label_353408;
        case 0x35340cu: goto label_35340c;
        case 0x353410u: goto label_353410;
        case 0x353414u: goto label_353414;
        case 0x353418u: goto label_353418;
        case 0x35341cu: goto label_35341c;
        case 0x353420u: goto label_353420;
        case 0x353424u: goto label_353424;
        case 0x353428u: goto label_353428;
        case 0x35342cu: goto label_35342c;
        case 0x353430u: goto label_353430;
        case 0x353434u: goto label_353434;
        case 0x353438u: goto label_353438;
        case 0x35343cu: goto label_35343c;
        case 0x353440u: goto label_353440;
        case 0x353444u: goto label_353444;
        case 0x353448u: goto label_353448;
        case 0x35344cu: goto label_35344c;
        case 0x353450u: goto label_353450;
        case 0x353454u: goto label_353454;
        case 0x353458u: goto label_353458;
        case 0x35345cu: goto label_35345c;
        case 0x353460u: goto label_353460;
        case 0x353464u: goto label_353464;
        case 0x353468u: goto label_353468;
        case 0x35346cu: goto label_35346c;
        case 0x353470u: goto label_353470;
        case 0x353474u: goto label_353474;
        case 0x353478u: goto label_353478;
        case 0x35347cu: goto label_35347c;
        case 0x353480u: goto label_353480;
        case 0x353484u: goto label_353484;
        case 0x353488u: goto label_353488;
        case 0x35348cu: goto label_35348c;
        case 0x353490u: goto label_353490;
        case 0x353494u: goto label_353494;
        case 0x353498u: goto label_353498;
        case 0x35349cu: goto label_35349c;
        case 0x3534a0u: goto label_3534a0;
        case 0x3534a4u: goto label_3534a4;
        case 0x3534a8u: goto label_3534a8;
        case 0x3534acu: goto label_3534ac;
        case 0x3534b0u: goto label_3534b0;
        case 0x3534b4u: goto label_3534b4;
        case 0x3534b8u: goto label_3534b8;
        case 0x3534bcu: goto label_3534bc;
        case 0x3534c0u: goto label_3534c0;
        case 0x3534c4u: goto label_3534c4;
        case 0x3534c8u: goto label_3534c8;
        case 0x3534ccu: goto label_3534cc;
        case 0x3534d0u: goto label_3534d0;
        case 0x3534d4u: goto label_3534d4;
        case 0x3534d8u: goto label_3534d8;
        case 0x3534dcu: goto label_3534dc;
        case 0x3534e0u: goto label_3534e0;
        case 0x3534e4u: goto label_3534e4;
        case 0x3534e8u: goto label_3534e8;
        case 0x3534ecu: goto label_3534ec;
        case 0x3534f0u: goto label_3534f0;
        case 0x3534f4u: goto label_3534f4;
        case 0x3534f8u: goto label_3534f8;
        case 0x3534fcu: goto label_3534fc;
        case 0x353500u: goto label_353500;
        case 0x353504u: goto label_353504;
        case 0x353508u: goto label_353508;
        case 0x35350cu: goto label_35350c;
        case 0x353510u: goto label_353510;
        case 0x353514u: goto label_353514;
        case 0x353518u: goto label_353518;
        case 0x35351cu: goto label_35351c;
        case 0x353520u: goto label_353520;
        case 0x353524u: goto label_353524;
        case 0x353528u: goto label_353528;
        case 0x35352cu: goto label_35352c;
        case 0x353530u: goto label_353530;
        case 0x353534u: goto label_353534;
        case 0x353538u: goto label_353538;
        case 0x35353cu: goto label_35353c;
        case 0x353540u: goto label_353540;
        case 0x353544u: goto label_353544;
        case 0x353548u: goto label_353548;
        case 0x35354cu: goto label_35354c;
        case 0x353550u: goto label_353550;
        case 0x353554u: goto label_353554;
        case 0x353558u: goto label_353558;
        case 0x35355cu: goto label_35355c;
        case 0x353560u: goto label_353560;
        case 0x353564u: goto label_353564;
        case 0x353568u: goto label_353568;
        case 0x35356cu: goto label_35356c;
        case 0x353570u: goto label_353570;
        case 0x353574u: goto label_353574;
        case 0x353578u: goto label_353578;
        case 0x35357cu: goto label_35357c;
        case 0x353580u: goto label_353580;
        case 0x353584u: goto label_353584;
        case 0x353588u: goto label_353588;
        case 0x35358cu: goto label_35358c;
        case 0x353590u: goto label_353590;
        case 0x353594u: goto label_353594;
        case 0x353598u: goto label_353598;
        case 0x35359cu: goto label_35359c;
        case 0x3535a0u: goto label_3535a0;
        case 0x3535a4u: goto label_3535a4;
        case 0x3535a8u: goto label_3535a8;
        case 0x3535acu: goto label_3535ac;
        default: break;
    }

    ctx->pc = 0x352e90u;

label_352e90:
    // 0x352e90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_352e94:
    // 0x352e94: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x352e94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_352e98:
    // 0x352e98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x352e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_352e9c:
    // 0x352e9c: 0x3c07766f  lui         $a3, 0x766F
    ctx->pc = 0x352e9cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)30319 << 16));
label_352ea0:
    // 0x352ea0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x352ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_352ea4:
    // 0x352ea4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_352ea8:
    // 0x352ea8: 0x34e76970  ori         $a3, $a3, 0x6970
    ctx->pc = 0x352ea8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)26992);
label_352eac:
    // 0x352eac: 0xc0dbeea  jal         func_36FBA8
label_352eb0:
    if (ctx->pc == 0x352EB0u) {
        ctx->pc = 0x352EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352EACu;
        // 0x352eb0: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352EB4u;
        goto label_352eb4;
    }
    ctx->pc = 0x352EACu;
    SET_GPR_U32(ctx, 31, 0x352EB4u);
    ctx->pc = 0x352EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352EACu;
    // 0x352eb0: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FBA8u, 0x352EACu, 0x352EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352EB4u;
label_352eb4:
    // 0x352eb4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x352eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_352eb8:
    // 0x352eb8: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x352eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_352ebc:
    // 0x352ebc: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x352ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_352ec0:
    // 0x352ec0: 0x24638f50  addiu       $v1, $v1, -0x70B0
    ctx->pc = 0x352ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938448));
label_352ec4:
    // 0x352ec4: 0x24848f08  addiu       $a0, $a0, -0x70F8
    ctx->pc = 0x352ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938376));
label_352ec8:
    // 0x352ec8: 0x24a58fc0  addiu       $a1, $a1, -0x7040
    ctx->pc = 0x352ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938560));
label_352ecc:
    // 0x352ecc: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x352eccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_352ed0:
    // 0x352ed0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x352ed0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352ed4:
    // 0x352ed4: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x352ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
label_352ed8:
    // 0x352ed8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x352ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_352edc:
    // 0x352edc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x352edcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352ee0:
    // 0x352ee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352ee4:
    // 0x352ee4: 0x3e00008  jr          $ra
label_352ee8:
    if (ctx->pc == 0x352EE8u) {
        ctx->pc = 0x352EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352EE4u;
        // 0x352ee8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352EECu;
        goto label_352eec;
    }
    ctx->pc = 0x352EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352EE4u;
        // 0x352ee8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352EECu;
label_352eec:
    // 0x352eec: 0x0  nop
    ctx->pc = 0x352eecu;
    // NOP
label_352ef0:
    // 0x352ef0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x352ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_352ef4:
    // 0x352ef4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x352ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_352ef8:
    // 0x352ef8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x352ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_352efc:
    // 0x352efc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x352efcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_352f00:
    // 0x352f00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x352f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_352f04:
    // 0x352f04: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x352f04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_352f08:
    // 0x352f08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_352f0c:
    // 0x352f0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x352f0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_352f10:
    // 0x352f10: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x352f10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_352f14:
    // 0x352f14: 0x24428f50  addiu       $v0, $v0, -0x70B0
    ctx->pc = 0x352f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938448));
label_352f18:
    // 0x352f18: 0x24638f08  addiu       $v1, $v1, -0x70F8
    ctx->pc = 0x352f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938376));
label_352f1c:
    // 0x352f1c: 0x24c68fc0  addiu       $a2, $a2, -0x7040
    ctx->pc = 0x352f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938560));
label_352f20:
    // 0x352f20: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x352f20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_352f24:
    // 0x352f24: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x352f24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
label_352f28:
    // 0x352f28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x352f28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352f2c:
    // 0x352f2c: 0xc0dbf38  jal         func_36FCE0
label_352f30:
    if (ctx->pc == 0x352F30u) {
        ctx->pc = 0x352F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F2Cu;
        // 0x352f30: 0xae260004  sw          $a2, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352F34u;
        goto label_352f34;
    }
    ctx->pc = 0x352F2Cu;
    SET_GPR_U32(ctx, 31, 0x352F34u);
    ctx->pc = 0x352F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352F2Cu;
    // 0x352f30: 0xae260004  sw          $a2, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FCE0u, 0x352F2Cu, 0x352F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352F34u;
label_352f34:
    // 0x352f34: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x352f34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_352f38:
    // 0x352f38: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_352f3c:
    if (ctx->pc == 0x352F3Cu) {
        ctx->pc = 0x352F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F38u;
        // 0x352f3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352F40u;
        goto label_352f40;
    }
    ctx->pc = 0x352F38u;
    {
        const bool branch_taken_0x352f38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x352F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F38u;
        // 0x352f3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352f38) {
            ctx->pc = 0x352F4Cu;
            goto label_352f4c;
        }
    }
    ctx->pc = 0x352F40u;
label_352f40:
    // 0x352f40: 0xc115cfa  jal         func_4573E8
label_352f44:
    if (ctx->pc == 0x352F44u) {
        ctx->pc = 0x352F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F40u;
        // 0x352f44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352F48u;
        goto label_352f48;
    }
    ctx->pc = 0x352F40u;
    SET_GPR_U32(ctx, 31, 0x352F48u);
    ctx->pc = 0x352F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352F40u;
    // 0x352f44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x352F40u, 0x352F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352F48u;
label_352f48:
    // 0x352f48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x352f48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_352f4c:
    // 0x352f4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x352f4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352f50:
    // 0x352f50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352f54:
    // 0x352f54: 0x3e00008  jr          $ra
label_352f58:
    if (ctx->pc == 0x352F58u) {
        ctx->pc = 0x352F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F54u;
        // 0x352f58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352F5Cu;
        goto label_352f5c;
    }
    ctx->pc = 0x352F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F54u;
        // 0x352f58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352F5Cu;
label_352f5c:
    // 0x352f5c: 0x0  nop
    ctx->pc = 0x352f5cu;
    // NOP
label_352f60:
    // 0x352f60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x352f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_352f64:
    // 0x352f64: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x352f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_352f68:
    // 0x352f68: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x352f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_352f6c:
    // 0x352f6c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x352f6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_352f70:
    // 0x352f70: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x352f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_352f74:
    // 0x352f74: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x352f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_352f78:
    // 0x352f78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_352f7c:
    // 0x352f7c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x352f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_352f80:
    // 0x352f80: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_352f84:
    if (ctx->pc == 0x352F84u) {
        ctx->pc = 0x352F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F80u;
        // 0x352f84: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352F88u;
        goto label_352f88;
    }
    ctx->pc = 0x352F80u;
    {
        const bool branch_taken_0x352f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x352F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F80u;
        // 0x352f84: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352f80) {
            ctx->pc = 0x352FACu;
            goto label_352fac;
        }
    }
    ctx->pc = 0x352F88u;
label_352f88:
    // 0x352f88: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
label_352f8c:
    if (ctx->pc == 0x352F8Cu) {
        ctx->pc = 0x352F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F88u;
        // 0x352f8c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352F90u;
        goto label_352f90;
    }
    ctx->pc = 0x352F88u;
    {
        const bool branch_taken_0x352f88 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x352F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F88u;
        // 0x352f8c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352f88) {
            ctx->pc = 0x352FA4u;
            goto label_352fa4;
        }
    }
    ctx->pc = 0x352F90u;
label_352f90:
    // 0x352f90: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x352f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_352f94:
    // 0x352f94: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352f94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352f98:
    // 0x352f98: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352f9c:
    // 0x352f9c: 0x60f809  jalr        $v1
label_352fa0:
    if (ctx->pc == 0x352FA0u) {
        ctx->pc = 0x352FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F9Cu;
        // 0x352fa0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352FA4u;
        goto label_352fa4;
    }
    ctx->pc = 0x352F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352FA4u);
        ctx->pc = 0x352FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F9Cu;
        // 0x352fa0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352F9Cu, 0x352FA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352FA4u;
label_352fa4:
    // 0x352fa4: 0x1000002b  b           . + 4 + (0x2B << 2)
label_352fa8:
    if (ctx->pc == 0x352FA8u) {
        ctx->pc = 0x352FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352FA4u;
        // 0x352fa8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352FACu;
        goto label_352fac;
    }
    ctx->pc = 0x352FA4u;
    {
        const bool branch_taken_0x352fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352FA4u;
        // 0x352fa8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352fa4) {
            ctx->pc = 0x353054u;
            goto label_353054;
        }
    }
    ctx->pc = 0x352FACu;
label_352fac:
    // 0x352fac: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x352facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_352fb0:
    // 0x352fb0: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x352fb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_352fb4:
    // 0x352fb4: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x352fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_352fb8:
    // 0x352fb8: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x352fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_352fbc:
    // 0x352fbc: 0xc117a02  jal         func_45E808
label_352fc0:
    if (ctx->pc == 0x352FC0u) {
        ctx->pc = 0x352FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352FBCu;
        // 0x352fc0: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352FC4u;
        goto label_352fc4;
    }
    ctx->pc = 0x352FBCu;
    SET_GPR_U32(ctx, 31, 0x352FC4u);
    ctx->pc = 0x352FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352FBCu;
    // 0x352fc0: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x352FBCu, 0x352FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352FC4u;
label_352fc4:
    // 0x352fc4: 0xc117170  jal         func_45C5C0
label_352fc8:
    if (ctx->pc == 0x352FC8u) {
        ctx->pc = 0x352FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352FC4u;
        // 0x352fc8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352FCCu;
        goto label_352fcc;
    }
    ctx->pc = 0x352FC4u;
    SET_GPR_U32(ctx, 31, 0x352FCCu);
    ctx->pc = 0x352FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352FC4u;
    // 0x352fc8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x352FC4u, 0x352FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352FCCu;
label_352fcc:
    // 0x352fcc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x352fccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_352fd0:
    // 0x352fd0: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x352fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_352fd4:
    // 0x352fd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x352fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352fd8:
    // 0x352fd8: 0xc115ce6  jal         func_457398
label_352fdc:
    if (ctx->pc == 0x352FDCu) {
        ctx->pc = 0x352FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352FD8u;
        // 0x352fdc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352FE0u;
        goto label_352fe0;
    }
    ctx->pc = 0x352FD8u;
    SET_GPR_U32(ctx, 31, 0x352FE0u);
    ctx->pc = 0x352FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352FD8u;
    // 0x352fdc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x352FD8u, 0x352FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352FE0u;
label_352fe0:
    // 0x352fe0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x352fe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_352fe4:
    // 0x352fe4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x352fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_352fe8:
    // 0x352fe8: 0xc0d495e  jal         func_352578
label_352fec:
    if (ctx->pc == 0x352FECu) {
        ctx->pc = 0x352FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352FE8u;
        // 0x352fec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352FF0u;
        goto label_352ff0;
    }
    ctx->pc = 0x352FE8u;
    SET_GPR_U32(ctx, 31, 0x352FF0u);
    ctx->pc = 0x352FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352FE8u;
    // 0x352fec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352578u, 0x352FE8u, 0x352FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352FF0u;
label_352ff0:
    // 0x352ff0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x352ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352ff4:
    // 0x352ff4: 0xc117a4c  jal         func_45E930
label_352ff8:
    if (ctx->pc == 0x352FF8u) {
        ctx->pc = 0x352FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352FF4u;
        // 0x352ff8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352FFCu;
        goto label_352ffc;
    }
    ctx->pc = 0x352FF4u;
    SET_GPR_U32(ctx, 31, 0x352FFCu);
    ctx->pc = 0x352FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352FF4u;
    // 0x352ff8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x352FF4u, 0x352FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352FFCu;
label_352ffc:
    // 0x352ffc: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x352ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_353000:
    // 0x353000: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x353000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_353004:
    // 0x353004: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x353004u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_353008:
    // 0x353008: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x353008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_35300c:
    // 0x35300c: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x35300cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_353010:
    // 0x353010: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x353010u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353014:
    // 0x353014: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x353014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_353018:
    // 0x353018: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x353018u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35301c:
    // 0x35301c: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x35301cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_353020:
    // 0x353020: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x353020u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_353024:
    // 0x353024: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x353024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_353028:
    // 0x353028: 0x40f809  jalr        $v0
label_35302c:
    if (ctx->pc == 0x35302Cu) {
        ctx->pc = 0x35302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353028u;
        // 0x35302c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353030u;
        goto label_353030;
    }
    ctx->pc = 0x353028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x353030u);
        ctx->pc = 0x35302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353028u;
        // 0x35302c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353028u, 0x353030u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x353030u;
label_353030:
    // 0x353030: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x353030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353034:
    // 0x353034: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x353034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_353038:
    // 0x353038: 0xc115d5a  jal         func_457568
label_35303c:
    if (ctx->pc == 0x35303Cu) {
        ctx->pc = 0x35303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353038u;
        // 0x35303c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353040u;
        goto label_353040;
    }
    ctx->pc = 0x353038u;
    SET_GPR_U32(ctx, 31, 0x353040u);
    ctx->pc = 0x35303Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353038u;
    // 0x35303c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x353038u, 0x353040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353040u;
label_353040:
    // 0x353040: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x353040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_353044:
    // 0x353044: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x353044u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_353048:
    // 0x353048: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x353048u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_35304c:
    // 0x35304c: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x35304cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_353050:
    // 0x353050: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x353050u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_353054:
    // 0x353054: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x353054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_353058:
    // 0x353058: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x353058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35305c:
    // 0x35305c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35305cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_353060:
    // 0x353060: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x353060u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_353064:
    // 0x353064: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_353068:
    // 0x353068: 0x3e00008  jr          $ra
label_35306c:
    if (ctx->pc == 0x35306Cu) {
        ctx->pc = 0x35306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353068u;
        // 0x35306c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353070u;
        goto label_353070;
    }
    ctx->pc = 0x353068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353068u;
        // 0x35306c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353070u;
label_353070:
    // 0x353070: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x353070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_353074:
    // 0x353074: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x353074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_353078:
    // 0x353078: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x353078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_35307c:
    // 0x35307c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35307cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_353080:
    // 0x353080: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x353080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_353084:
    // 0x353084: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x353084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_353088:
    // 0x353088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35308c:
    // 0x35308c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x35308cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_353090:
    // 0x353090: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_353094:
    if (ctx->pc == 0x353094u) {
        ctx->pc = 0x353094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353090u;
        // 0x353094: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353098u;
        goto label_353098;
    }
    ctx->pc = 0x353090u;
    {
        const bool branch_taken_0x353090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x353094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353090u;
        // 0x353094: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353090) {
            ctx->pc = 0x3530C0u;
            goto label_3530c0;
        }
    }
    ctx->pc = 0x353098u;
label_353098:
    // 0x353098: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_35309c:
    if (ctx->pc == 0x35309Cu) {
        ctx->pc = 0x35309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353098u;
        // 0x35309c: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3530A0u;
        goto label_3530a0;
    }
    ctx->pc = 0x353098u;
    {
        const bool branch_taken_0x353098 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x353098) {
            ctx->pc = 0x35309Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353098u;
            // 0x35309c: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3530C4u;
            goto label_3530c4;
        }
    }
    ctx->pc = 0x3530A0u;
label_3530a0:
    // 0x3530a0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3530a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3530a4:
    // 0x3530a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3530a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3530a8:
    // 0x3530a8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3530a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3530ac:
    // 0x3530ac: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3530acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3530b0:
    // 0x3530b0: 0x60f809  jalr        $v1
label_3530b4:
    if (ctx->pc == 0x3530B4u) {
        ctx->pc = 0x3530B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3530B0u;
        // 0x3530b4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3530B8u;
        goto label_3530b8;
    }
    ctx->pc = 0x3530B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3530B8u);
        ctx->pc = 0x3530B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3530B0u;
        // 0x3530b4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3530B0u, 0x3530B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3530B8u;
label_3530b8:
    // 0x3530b8: 0x1000002b  b           . + 4 + (0x2B << 2)
label_3530bc:
    if (ctx->pc == 0x3530BCu) {
        ctx->pc = 0x3530BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3530B8u;
        // 0x3530bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3530C0u;
        goto label_3530c0;
    }
    ctx->pc = 0x3530B8u;
    {
        const bool branch_taken_0x3530b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3530BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3530B8u;
        // 0x3530bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3530b8) {
            ctx->pc = 0x353168u;
            goto label_353168;
        }
    }
    ctx->pc = 0x3530C0u;
label_3530c0:
    // 0x3530c0: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x3530c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3530c4:
    // 0x3530c4: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x3530c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_3530c8:
    // 0x3530c8: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x3530c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_3530cc:
    // 0x3530cc: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x3530ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_3530d0:
    // 0x3530d0: 0xc117a02  jal         func_45E808
label_3530d4:
    if (ctx->pc == 0x3530D4u) {
        ctx->pc = 0x3530D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3530D0u;
        // 0x3530d4: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3530D8u;
        goto label_3530d8;
    }
    ctx->pc = 0x3530D0u;
    SET_GPR_U32(ctx, 31, 0x3530D8u);
    ctx->pc = 0x3530D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3530D0u;
    // 0x3530d4: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3530D0u, 0x3530D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3530D8u;
label_3530d8:
    // 0x3530d8: 0xc117170  jal         func_45C5C0
label_3530dc:
    if (ctx->pc == 0x3530DCu) {
        ctx->pc = 0x3530DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3530D8u;
        // 0x3530dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3530E0u;
        goto label_3530e0;
    }
    ctx->pc = 0x3530D8u;
    SET_GPR_U32(ctx, 31, 0x3530E0u);
    ctx->pc = 0x3530DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3530D8u;
    // 0x3530dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3530D8u, 0x3530E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3530E0u;
label_3530e0:
    // 0x3530e0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3530e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3530e4:
    // 0x3530e4: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x3530e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_3530e8:
    // 0x3530e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3530e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3530ec:
    // 0x3530ec: 0xc115ce6  jal         func_457398
label_3530f0:
    if (ctx->pc == 0x3530F0u) {
        ctx->pc = 0x3530F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3530ECu;
        // 0x3530f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3530F4u;
        goto label_3530f4;
    }
    ctx->pc = 0x3530ECu;
    SET_GPR_U32(ctx, 31, 0x3530F4u);
    ctx->pc = 0x3530F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3530ECu;
    // 0x3530f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3530ECu, 0x3530F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3530F4u;
label_3530f4:
    // 0x3530f4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3530f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3530f8:
    // 0x3530f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3530f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3530fc:
    // 0x3530fc: 0xc0d49c4  jal         func_352710
label_353100:
    if (ctx->pc == 0x353100u) {
        ctx->pc = 0x353100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3530FCu;
        // 0x353100: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353104u;
        goto label_353104;
    }
    ctx->pc = 0x3530FCu;
    SET_GPR_U32(ctx, 31, 0x353104u);
    ctx->pc = 0x353100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3530FCu;
    // 0x353100: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352710u, 0x3530FCu, 0x353104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353104u;
label_353104:
    // 0x353104: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x353104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_353108:
    // 0x353108: 0xc117a4c  jal         func_45E930
label_35310c:
    if (ctx->pc == 0x35310Cu) {
        ctx->pc = 0x35310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353108u;
        // 0x35310c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353110u;
        goto label_353110;
    }
    ctx->pc = 0x353108u;
    SET_GPR_U32(ctx, 31, 0x353110u);
    ctx->pc = 0x35310Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353108u;
    // 0x35310c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x353108u, 0x353110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353110u;
label_353110:
    // 0x353110: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x353110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_353114:
    // 0x353114: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x353114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_353118:
    // 0x353118: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x353118u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_35311c:
    // 0x35311c: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x35311cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_353120:
    // 0x353120: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x353120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_353124:
    // 0x353124: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x353124u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353128:
    // 0x353128: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x353128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_35312c:
    // 0x35312c: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x35312cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_353130:
    // 0x353130: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x353130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_353134:
    // 0x353134: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x353134u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_353138:
    // 0x353138: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x353138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35313c:
    // 0x35313c: 0x40f809  jalr        $v0
label_353140:
    if (ctx->pc == 0x353140u) {
        ctx->pc = 0x353140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35313Cu;
        // 0x353140: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353144u;
        goto label_353144;
    }
    ctx->pc = 0x35313Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x353144u);
        ctx->pc = 0x353140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35313Cu;
        // 0x353140: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35313Cu, 0x353144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x353144u;
label_353144:
    // 0x353144: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x353144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353148:
    // 0x353148: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x353148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_35314c:
    // 0x35314c: 0xc115d5a  jal         func_457568
label_353150:
    if (ctx->pc == 0x353150u) {
        ctx->pc = 0x353150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35314Cu;
        // 0x353150: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353154u;
        goto label_353154;
    }
    ctx->pc = 0x35314Cu;
    SET_GPR_U32(ctx, 31, 0x353154u);
    ctx->pc = 0x353150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35314Cu;
    // 0x353150: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35314Cu, 0x353154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353154u;
label_353154:
    // 0x353154: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x353154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_353158:
    // 0x353158: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x353158u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35315c:
    // 0x35315c: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x35315cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_353160:
    // 0x353160: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x353160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_353164:
    // 0x353164: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x353164u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_353168:
    // 0x353168: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x353168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35316c:
    // 0x35316c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35316cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_353170:
    // 0x353170: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x353170u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_353174:
    // 0x353174: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x353174u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_353178:
    // 0x353178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35317c:
    // 0x35317c: 0x3e00008  jr          $ra
label_353180:
    if (ctx->pc == 0x353180u) {
        ctx->pc = 0x353180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35317Cu;
        // 0x353180: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353184u;
        goto label_353184;
    }
    ctx->pc = 0x35317Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35317Cu;
        // 0x353180: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35317Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353184u;
label_353184:
    // 0x353184: 0x0  nop
    ctx->pc = 0x353184u;
    // NOP
label_353188:
    // 0x353188: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x353188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_35318c:
    // 0x35318c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35318cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_353190:
    // 0x353190: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x353190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_353194:
    // 0x353194: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x353194u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_353198:
    // 0x353198: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x353198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_35319c:
    // 0x35319c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35319cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3531a0:
    // 0x3531a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3531a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3531a4:
    // 0x3531a4: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x3531a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3531a8:
    // 0x3531a8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3531ac:
    if (ctx->pc == 0x3531ACu) {
        ctx->pc = 0x3531ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3531A8u;
        // 0x3531ac: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3531B0u;
        goto label_3531b0;
    }
    ctx->pc = 0x3531A8u;
    {
        const bool branch_taken_0x3531a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3531ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3531A8u;
        // 0x3531ac: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3531a8) {
            ctx->pc = 0x3531D8u;
            goto label_3531d8;
        }
    }
    ctx->pc = 0x3531B0u;
label_3531b0:
    // 0x3531b0: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_3531b4:
    if (ctx->pc == 0x3531B4u) {
        ctx->pc = 0x3531B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3531B0u;
        // 0x3531b4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3531B8u;
        goto label_3531b8;
    }
    ctx->pc = 0x3531B0u;
    {
        const bool branch_taken_0x3531b0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x3531b0) {
            ctx->pc = 0x3531B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3531B0u;
            // 0x3531b4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3531DCu;
            goto label_3531dc;
        }
    }
    ctx->pc = 0x3531B8u;
label_3531b8:
    // 0x3531b8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3531b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3531bc:
    // 0x3531bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3531bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3531c0:
    // 0x3531c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3531c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3531c4:
    // 0x3531c4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3531c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3531c8:
    // 0x3531c8: 0x60f809  jalr        $v1
label_3531cc:
    if (ctx->pc == 0x3531CCu) {
        ctx->pc = 0x3531CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3531C8u;
        // 0x3531cc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3531D0u;
        goto label_3531d0;
    }
    ctx->pc = 0x3531C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3531D0u);
        ctx->pc = 0x3531CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3531C8u;
        // 0x3531cc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3531C8u, 0x3531D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3531D0u;
label_3531d0:
    // 0x3531d0: 0x1000002b  b           . + 4 + (0x2B << 2)
label_3531d4:
    if (ctx->pc == 0x3531D4u) {
        ctx->pc = 0x3531D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3531D0u;
        // 0x3531d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3531D8u;
        goto label_3531d8;
    }
    ctx->pc = 0x3531D0u;
    {
        const bool branch_taken_0x3531d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3531D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3531D0u;
        // 0x3531d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3531d0) {
            ctx->pc = 0x353280u;
            goto label_353280;
        }
    }
    ctx->pc = 0x3531D8u;
label_3531d8:
    // 0x3531d8: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x3531d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3531dc:
    // 0x3531dc: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x3531dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_3531e0:
    // 0x3531e0: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x3531e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_3531e4:
    // 0x3531e4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x3531e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_3531e8:
    // 0x3531e8: 0xc117a02  jal         func_45E808
label_3531ec:
    if (ctx->pc == 0x3531ECu) {
        ctx->pc = 0x3531ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3531E8u;
        // 0x3531ec: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3531F0u;
        goto label_3531f0;
    }
    ctx->pc = 0x3531E8u;
    SET_GPR_U32(ctx, 31, 0x3531F0u);
    ctx->pc = 0x3531ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3531E8u;
    // 0x3531ec: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3531E8u, 0x3531F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3531F0u;
label_3531f0:
    // 0x3531f0: 0xc117170  jal         func_45C5C0
label_3531f4:
    if (ctx->pc == 0x3531F4u) {
        ctx->pc = 0x3531F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3531F0u;
        // 0x3531f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3531F8u;
        goto label_3531f8;
    }
    ctx->pc = 0x3531F0u;
    SET_GPR_U32(ctx, 31, 0x3531F8u);
    ctx->pc = 0x3531F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3531F0u;
    // 0x3531f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3531F0u, 0x3531F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3531F8u;
label_3531f8:
    // 0x3531f8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3531f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3531fc:
    // 0x3531fc: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x3531fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_353200:
    // 0x353200: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x353200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353204:
    // 0x353204: 0xc115ce6  jal         func_457398
label_353208:
    if (ctx->pc == 0x353208u) {
        ctx->pc = 0x353208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353204u;
        // 0x353208: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35320Cu;
        goto label_35320c;
    }
    ctx->pc = 0x353204u;
    SET_GPR_U32(ctx, 31, 0x35320Cu);
    ctx->pc = 0x353208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353204u;
    // 0x353208: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x353204u, 0x35320Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35320Cu;
label_35320c:
    // 0x35320c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x35320cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_353210:
    // 0x353210: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x353210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353214:
    // 0x353214: 0xc0d4a26  jal         func_352898
label_353218:
    if (ctx->pc == 0x353218u) {
        ctx->pc = 0x353218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353214u;
        // 0x353218: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35321Cu;
        goto label_35321c;
    }
    ctx->pc = 0x353214u;
    SET_GPR_U32(ctx, 31, 0x35321Cu);
    ctx->pc = 0x353218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353214u;
    // 0x353218: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352898u, 0x353214u, 0x35321Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35321Cu;
label_35321c:
    // 0x35321c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35321cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_353220:
    // 0x353220: 0xc117a4c  jal         func_45E930
label_353224:
    if (ctx->pc == 0x353224u) {
        ctx->pc = 0x353224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353220u;
        // 0x353224: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353228u;
        goto label_353228;
    }
    ctx->pc = 0x353220u;
    SET_GPR_U32(ctx, 31, 0x353228u);
    ctx->pc = 0x353224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353220u;
    // 0x353224: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x353220u, 0x353228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353228u;
label_353228:
    // 0x353228: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x353228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35322c:
    // 0x35322c: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x35322cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_353230:
    // 0x353230: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x353230u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_353234:
    // 0x353234: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x353234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_353238:
    // 0x353238: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x353238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35323c:
    // 0x35323c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35323cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353240:
    // 0x353240: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x353240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_353244:
    // 0x353244: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x353244u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_353248:
    // 0x353248: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x353248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_35324c:
    // 0x35324c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35324cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_353250:
    // 0x353250: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x353250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_353254:
    // 0x353254: 0x40f809  jalr        $v0
label_353258:
    if (ctx->pc == 0x353258u) {
        ctx->pc = 0x353258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353254u;
        // 0x353258: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35325Cu;
        goto label_35325c;
    }
    ctx->pc = 0x353254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35325Cu);
        ctx->pc = 0x353258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353254u;
        // 0x353258: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353254u, 0x35325Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35325Cu;
label_35325c:
    // 0x35325c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35325cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353260:
    // 0x353260: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x353260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_353264:
    // 0x353264: 0xc115d5a  jal         func_457568
label_353268:
    if (ctx->pc == 0x353268u) {
        ctx->pc = 0x353268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353264u;
        // 0x353268: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35326Cu;
        goto label_35326c;
    }
    ctx->pc = 0x353264u;
    SET_GPR_U32(ctx, 31, 0x35326Cu);
    ctx->pc = 0x353268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353264u;
    // 0x353268: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x353264u, 0x35326Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35326Cu;
label_35326c:
    // 0x35326c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x35326cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_353270:
    // 0x353270: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x353270u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_353274:
    // 0x353274: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x353274u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_353278:
    // 0x353278: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x353278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_35327c:
    // 0x35327c: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x35327cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_353280:
    // 0x353280: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x353280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_353284:
    // 0x353284: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x353284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_353288:
    // 0x353288: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x353288u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35328c:
    // 0x35328c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35328cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_353290:
    // 0x353290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_353294:
    // 0x353294: 0x3e00008  jr          $ra
label_353298:
    if (ctx->pc == 0x353298u) {
        ctx->pc = 0x353298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353294u;
        // 0x353298: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35329Cu;
        goto label_35329c;
    }
    ctx->pc = 0x353294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353294u;
        // 0x353298: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35329Cu;
label_35329c:
    // 0x35329c: 0x0  nop
    ctx->pc = 0x35329cu;
    // NOP
label_3532a0:
    // 0x3532a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3532a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3532a4:
    // 0x3532a4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3532a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3532a8:
    // 0x3532a8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3532a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3532ac:
    // 0x3532ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3532acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3532b0:
    // 0x3532b0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3532b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3532b4:
    // 0x3532b4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3532b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3532b8:
    // 0x3532b8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3532b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3532bc:
    // 0x3532bc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3532bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3532c0:
    // 0x3532c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3532c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3532c4:
    // 0x3532c4: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x3532c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3532c8:
    // 0x3532c8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3532cc:
    if (ctx->pc == 0x3532CCu) {
        ctx->pc = 0x3532CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3532C8u;
        // 0x3532cc: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3532D0u;
        goto label_3532d0;
    }
    ctx->pc = 0x3532C8u;
    {
        const bool branch_taken_0x3532c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3532CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3532C8u;
        // 0x3532cc: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3532c8) {
            ctx->pc = 0x3532F8u;
            goto label_3532f8;
        }
    }
    ctx->pc = 0x3532D0u;
label_3532d0:
    // 0x3532d0: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_3532d4:
    if (ctx->pc == 0x3532D4u) {
        ctx->pc = 0x3532D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3532D0u;
        // 0x3532d4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3532D8u;
        goto label_3532d8;
    }
    ctx->pc = 0x3532D0u;
    {
        const bool branch_taken_0x3532d0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x3532d0) {
            ctx->pc = 0x3532D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3532D0u;
            // 0x3532d4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3532FCu;
            goto label_3532fc;
        }
    }
    ctx->pc = 0x3532D8u;
label_3532d8:
    // 0x3532d8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3532d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3532dc:
    // 0x3532dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3532dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3532e0:
    // 0x3532e0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3532e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3532e4:
    // 0x3532e4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3532e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3532e8:
    // 0x3532e8: 0x60f809  jalr        $v1
label_3532ec:
    if (ctx->pc == 0x3532ECu) {
        ctx->pc = 0x3532ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3532E8u;
        // 0x3532ec: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3532F0u;
        goto label_3532f0;
    }
    ctx->pc = 0x3532E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3532F0u);
        ctx->pc = 0x3532ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3532E8u;
        // 0x3532ec: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3532E8u, 0x3532F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3532F0u;
label_3532f0:
    // 0x3532f0: 0x1000002c  b           . + 4 + (0x2C << 2)
label_3532f4:
    if (ctx->pc == 0x3532F4u) {
        ctx->pc = 0x3532F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3532F0u;
        // 0x3532f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3532F8u;
        goto label_3532f8;
    }
    ctx->pc = 0x3532F0u;
    {
        const bool branch_taken_0x3532f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3532F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3532F0u;
        // 0x3532f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3532f0) {
            ctx->pc = 0x3533A4u;
            goto label_3533a4;
        }
    }
    ctx->pc = 0x3532F8u;
label_3532f8:
    // 0x3532f8: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x3532f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3532fc:
    // 0x3532fc: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x3532fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_353300:
    // 0x353300: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x353300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_353304:
    // 0x353304: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x353304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_353308:
    // 0x353308: 0xc117a02  jal         func_45E808
label_35330c:
    if (ctx->pc == 0x35330Cu) {
        ctx->pc = 0x35330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353308u;
        // 0x35330c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353310u;
        goto label_353310;
    }
    ctx->pc = 0x353308u;
    SET_GPR_U32(ctx, 31, 0x353310u);
    ctx->pc = 0x35330Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353308u;
    // 0x35330c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x353308u, 0x353310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353310u;
label_353310:
    // 0x353310: 0xc117170  jal         func_45C5C0
label_353314:
    if (ctx->pc == 0x353314u) {
        ctx->pc = 0x353314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353310u;
        // 0x353314: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353318u;
        goto label_353318;
    }
    ctx->pc = 0x353310u;
    SET_GPR_U32(ctx, 31, 0x353318u);
    ctx->pc = 0x353314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353310u;
    // 0x353314: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x353310u, 0x353318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353318u;
label_353318:
    // 0x353318: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x353318u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35331c:
    // 0x35331c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x35331cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_353320:
    // 0x353320: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x353320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353324:
    // 0x353324: 0xc115ce6  jal         func_457398
label_353328:
    if (ctx->pc == 0x353328u) {
        ctx->pc = 0x353328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353324u;
        // 0x353328: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35332Cu;
        goto label_35332c;
    }
    ctx->pc = 0x353324u;
    SET_GPR_U32(ctx, 31, 0x35332Cu);
    ctx->pc = 0x353328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353324u;
    // 0x353328: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x353324u, 0x35332Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35332Cu;
label_35332c:
    // 0x35332c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x35332cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_353330:
    // 0x353330: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x353330u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_353334:
    // 0x353334: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x353334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353338:
    // 0x353338: 0xc0d4a88  jal         func_352A20
label_35333c:
    if (ctx->pc == 0x35333Cu) {
        ctx->pc = 0x35333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353338u;
        // 0x35333c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353340u;
        goto label_353340;
    }
    ctx->pc = 0x353338u;
    SET_GPR_U32(ctx, 31, 0x353340u);
    ctx->pc = 0x35333Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353338u;
    // 0x35333c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352A20u, 0x353338u, 0x353340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353340u;
label_353340:
    // 0x353340: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x353340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_353344:
    // 0x353344: 0xc117a4c  jal         func_45E930
label_353348:
    if (ctx->pc == 0x353348u) {
        ctx->pc = 0x353348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353344u;
        // 0x353348: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35334Cu;
        goto label_35334c;
    }
    ctx->pc = 0x353344u;
    SET_GPR_U32(ctx, 31, 0x35334Cu);
    ctx->pc = 0x353348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353344u;
    // 0x353348: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x353344u, 0x35334Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35334Cu;
label_35334c:
    // 0x35334c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x35334cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_353350:
    // 0x353350: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x353350u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_353354:
    // 0x353354: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x353354u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_353358:
    // 0x353358: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x353358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_35335c:
    // 0x35335c: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x35335cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_353360:
    // 0x353360: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x353360u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353364:
    // 0x353364: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x353364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_353368:
    // 0x353368: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x353368u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35336c:
    // 0x35336c: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x35336cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_353370:
    // 0x353370: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x353370u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_353374:
    // 0x353374: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x353374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_353378:
    // 0x353378: 0x40f809  jalr        $v0
label_35337c:
    if (ctx->pc == 0x35337Cu) {
        ctx->pc = 0x35337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353378u;
        // 0x35337c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353380u;
        goto label_353380;
    }
    ctx->pc = 0x353378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x353380u);
        ctx->pc = 0x35337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353378u;
        // 0x35337c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353378u, 0x353380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x353380u;
label_353380:
    // 0x353380: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x353380u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353384:
    // 0x353384: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x353384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_353388:
    // 0x353388: 0xc115d5a  jal         func_457568
label_35338c:
    if (ctx->pc == 0x35338Cu) {
        ctx->pc = 0x35338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353388u;
        // 0x35338c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353390u;
        goto label_353390;
    }
    ctx->pc = 0x353388u;
    SET_GPR_U32(ctx, 31, 0x353390u);
    ctx->pc = 0x35338Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353388u;
    // 0x35338c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x353388u, 0x353390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353390u;
label_353390:
    // 0x353390: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x353390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_353394:
    // 0x353394: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x353394u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_353398:
    // 0x353398: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x353398u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_35339c:
    // 0x35339c: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x35339cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_3533a0:
    // 0x3533a0: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x3533a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_3533a4:
    // 0x3533a4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3533a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3533a8:
    // 0x3533a8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3533a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3533ac:
    // 0x3533ac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3533acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3533b0:
    // 0x3533b0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3533b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3533b4:
    // 0x3533b4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3533b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3533b8:
    // 0x3533b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3533b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3533bc:
    // 0x3533bc: 0x3e00008  jr          $ra
label_3533c0:
    if (ctx->pc == 0x3533C0u) {
        ctx->pc = 0x3533C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3533BCu;
        // 0x3533c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3533C4u;
        goto label_3533c4;
    }
    ctx->pc = 0x3533BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3533C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3533BCu;
        // 0x3533c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3533BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3533C4u;
label_3533c4:
    // 0x3533c4: 0x0  nop
    ctx->pc = 0x3533c4u;
    // NOP
label_3533c8:
    // 0x3533c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3533c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3533cc:
    // 0x3533cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3533ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3533d0:
    // 0x3533d0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3533d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3533d4:
    // 0x3533d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3533d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3533d8:
    // 0x3533d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3533d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3533dc:
    // 0x3533dc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3533dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3533e0:
    // 0x3533e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3533e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3533e4:
    // 0x3533e4: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x3533e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3533e8:
    // 0x3533e8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3533ec:
    if (ctx->pc == 0x3533ECu) {
        ctx->pc = 0x3533ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3533E8u;
        // 0x3533ec: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3533F0u;
        goto label_3533f0;
    }
    ctx->pc = 0x3533E8u;
    {
        const bool branch_taken_0x3533e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3533ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3533E8u;
        // 0x3533ec: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3533e8) {
            ctx->pc = 0x353418u;
            goto label_353418;
        }
    }
    ctx->pc = 0x3533F0u;
label_3533f0:
    // 0x3533f0: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_3533f4:
    if (ctx->pc == 0x3533F4u) {
        ctx->pc = 0x3533F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3533F0u;
        // 0x3533f4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3533F8u;
        goto label_3533f8;
    }
    ctx->pc = 0x3533F0u;
    {
        const bool branch_taken_0x3533f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x3533f0) {
            ctx->pc = 0x3533F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3533F0u;
            // 0x3533f4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35341Cu;
            goto label_35341c;
        }
    }
    ctx->pc = 0x3533F8u;
label_3533f8:
    // 0x3533f8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3533f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3533fc:
    // 0x3533fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3533fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_353400:
    // 0x353400: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x353400u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_353404:
    // 0x353404: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x353404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_353408:
    // 0x353408: 0x60f809  jalr        $v1
label_35340c:
    if (ctx->pc == 0x35340Cu) {
        ctx->pc = 0x35340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353408u;
        // 0x35340c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353410u;
        goto label_353410;
    }
    ctx->pc = 0x353408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x353410u);
        ctx->pc = 0x35340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353408u;
        // 0x35340c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353408u, 0x353410u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x353410u;
label_353410:
    // 0x353410: 0x1000002b  b           . + 4 + (0x2B << 2)
label_353414:
    if (ctx->pc == 0x353414u) {
        ctx->pc = 0x353414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353410u;
        // 0x353414: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353418u;
        goto label_353418;
    }
    ctx->pc = 0x353410u;
    {
        const bool branch_taken_0x353410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353410u;
        // 0x353414: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353410) {
            ctx->pc = 0x3534C0u;
            goto label_3534c0;
        }
    }
    ctx->pc = 0x353418u;
label_353418:
    // 0x353418: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x353418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_35341c:
    // 0x35341c: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x35341cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_353420:
    // 0x353420: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x353420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_353424:
    // 0x353424: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x353424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_353428:
    // 0x353428: 0xc117a02  jal         func_45E808
label_35342c:
    if (ctx->pc == 0x35342Cu) {
        ctx->pc = 0x35342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353428u;
        // 0x35342c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353430u;
        goto label_353430;
    }
    ctx->pc = 0x353428u;
    SET_GPR_U32(ctx, 31, 0x353430u);
    ctx->pc = 0x35342Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353428u;
    // 0x35342c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x353428u, 0x353430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353430u;
label_353430:
    // 0x353430: 0xc117170  jal         func_45C5C0
label_353434:
    if (ctx->pc == 0x353434u) {
        ctx->pc = 0x353434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353430u;
        // 0x353434: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353438u;
        goto label_353438;
    }
    ctx->pc = 0x353430u;
    SET_GPR_U32(ctx, 31, 0x353438u);
    ctx->pc = 0x353434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353430u;
    // 0x353434: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x353430u, 0x353438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353438u;
label_353438:
    // 0x353438: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x353438u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35343c:
    // 0x35343c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x35343cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_353440:
    // 0x353440: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x353440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353444:
    // 0x353444: 0xc115ce6  jal         func_457398
label_353448:
    if (ctx->pc == 0x353448u) {
        ctx->pc = 0x353448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353444u;
        // 0x353448: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35344Cu;
        goto label_35344c;
    }
    ctx->pc = 0x353444u;
    SET_GPR_U32(ctx, 31, 0x35344Cu);
    ctx->pc = 0x353448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353444u;
    // 0x353448: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x353444u, 0x35344Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35344Cu;
label_35344c:
    // 0x35344c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x35344cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_353450:
    // 0x353450: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x353450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353454:
    // 0x353454: 0xc0d4af0  jal         func_352BC0
label_353458:
    if (ctx->pc == 0x353458u) {
        ctx->pc = 0x353458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353454u;
        // 0x353458: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35345Cu;
        goto label_35345c;
    }
    ctx->pc = 0x353454u;
    SET_GPR_U32(ctx, 31, 0x35345Cu);
    ctx->pc = 0x353458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353454u;
    // 0x353458: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352BC0u, 0x353454u, 0x35345Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35345Cu;
label_35345c:
    // 0x35345c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35345cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_353460:
    // 0x353460: 0xc117a4c  jal         func_45E930
label_353464:
    if (ctx->pc == 0x353464u) {
        ctx->pc = 0x353464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353460u;
        // 0x353464: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353468u;
        goto label_353468;
    }
    ctx->pc = 0x353460u;
    SET_GPR_U32(ctx, 31, 0x353468u);
    ctx->pc = 0x353464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353460u;
    // 0x353464: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x353460u, 0x353468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353468u;
label_353468:
    // 0x353468: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x353468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35346c:
    // 0x35346c: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x35346cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_353470:
    // 0x353470: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x353470u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_353474:
    // 0x353474: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x353474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_353478:
    // 0x353478: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x353478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35347c:
    // 0x35347c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35347cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353480:
    // 0x353480: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x353480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_353484:
    // 0x353484: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x353484u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_353488:
    // 0x353488: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x353488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_35348c:
    // 0x35348c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35348cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_353490:
    // 0x353490: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x353490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_353494:
    // 0x353494: 0x40f809  jalr        $v0
label_353498:
    if (ctx->pc == 0x353498u) {
        ctx->pc = 0x353498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353494u;
        // 0x353498: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35349Cu;
        goto label_35349c;
    }
    ctx->pc = 0x353494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35349Cu);
        ctx->pc = 0x353498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353494u;
        // 0x353498: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353494u, 0x35349Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35349Cu;
label_35349c:
    // 0x35349c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35349cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3534a0:
    // 0x3534a0: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x3534a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3534a4:
    // 0x3534a4: 0xc115d5a  jal         func_457568
label_3534a8:
    if (ctx->pc == 0x3534A8u) {
        ctx->pc = 0x3534A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3534A4u;
        // 0x3534a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3534ACu;
        goto label_3534ac;
    }
    ctx->pc = 0x3534A4u;
    SET_GPR_U32(ctx, 31, 0x3534ACu);
    ctx->pc = 0x3534A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3534A4u;
    // 0x3534a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3534A4u, 0x3534ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3534ACu;
label_3534ac:
    // 0x3534ac: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x3534acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3534b0:
    // 0x3534b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3534b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3534b4:
    // 0x3534b4: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x3534b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_3534b8:
    // 0x3534b8: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x3534b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_3534bc:
    // 0x3534bc: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x3534bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_3534c0:
    // 0x3534c0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3534c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3534c4:
    // 0x3534c4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3534c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3534c8:
    // 0x3534c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3534c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3534cc:
    // 0x3534cc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3534ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3534d0:
    // 0x3534d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3534d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3534d4:
    // 0x3534d4: 0x3e00008  jr          $ra
label_3534d8:
    if (ctx->pc == 0x3534D8u) {
        ctx->pc = 0x3534D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3534D4u;
        // 0x3534d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3534DCu;
        goto label_3534dc;
    }
    ctx->pc = 0x3534D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3534D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3534D4u;
        // 0x3534d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3534D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3534DCu;
label_3534dc:
    // 0x3534dc: 0x0  nop
    ctx->pc = 0x3534dcu;
    // NOP
label_3534e0:
    // 0x3534e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3534e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3534e4:
    // 0x3534e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3534e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3534e8:
    // 0x3534e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3534e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3534ec:
    // 0x3534ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3534ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3534f0:
    // 0x3534f0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3534f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3534f4:
    // 0x3534f4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3534f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3534f8:
    // 0x3534f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3534f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3534fc:
    // 0x3534fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3534fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_353500:
    // 0x353500: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x353500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_353504:
    // 0x353504: 0x8e040164  lw          $a0, 0x164($s0)
    ctx->pc = 0x353504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 356)));
label_353508:
    // 0x353508: 0xc1eb932  jal         func_7AE4C8
label_35350c:
    if (ctx->pc == 0x35350Cu) {
        ctx->pc = 0x35350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353508u;
        // 0x35350c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353510u;
        goto label_353510;
    }
    ctx->pc = 0x353508u;
    SET_GPR_U32(ctx, 31, 0x353510u);
    ctx->pc = 0x35350Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353508u;
    // 0x35350c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x353508u, 0x353510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353510u;
label_353510:
    // 0x353510: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_353514:
    if (ctx->pc == 0x353514u) {
        ctx->pc = 0x353514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353510u;
        // 0x353514: 0x8e020164  lw          $v0, 0x164($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 356)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353518u;
        goto label_353518;
    }
    ctx->pc = 0x353510u;
    {
        const bool branch_taken_0x353510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x353514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353510u;
        // 0x353514: 0x8e020164  lw          $v0, 0x164($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 356)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353510) {
            ctx->pc = 0x353528u;
            goto label_353528;
        }
    }
    ctx->pc = 0x353518u;
label_353518:
    // 0x353518: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x353518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35351c:
    // 0x35351c: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
label_353520:
    if (ctx->pc == 0x353520u) {
        ctx->pc = 0x353520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35351Cu;
        // 0x353520: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353524u;
        goto label_353524;
    }
    ctx->pc = 0x35351Cu;
    {
        const bool branch_taken_0x35351c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x35351c) {
            ctx->pc = 0x353520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35351Cu;
            // 0x353520: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35354Cu;
            goto label_35354c;
        }
    }
    ctx->pc = 0x353524u;
label_353524:
    // 0x353524: 0x8e020164  lw          $v0, 0x164($s0)
    ctx->pc = 0x353524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 356)));
label_353528:
    // 0x353528: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x353528u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_35352c:
    // 0x35352c: 0x24c6fd40  addiu       $a2, $a2, -0x2C0
    ctx->pc = 0x35352cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966592));
label_353530:
    // 0x353530: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x353530u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_353534:
    // 0x353534: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x353534u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_353538:
    // 0x353538: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x353538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_35353c:
    // 0x35353c: 0x8e040164  lw          $a0, 0x164($s0)
    ctx->pc = 0x35353cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 356)));
label_353540:
    // 0x353540: 0xc1170f4  jal         func_45C3D0
label_353544:
    if (ctx->pc == 0x353544u) {
        ctx->pc = 0x353544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353540u;
        // 0x353544: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353548u;
        goto label_353548;
    }
    ctx->pc = 0x353540u;
    SET_GPR_U32(ctx, 31, 0x353548u);
    ctx->pc = 0x353544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353540u;
    // 0x353544: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x353540u, 0x353548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353548u;
label_353548:
    // 0x353548: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x353548u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35354c:
    // 0x35354c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35354cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_353550:
    // 0x353550: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x353550u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_353554:
    // 0x353554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_353558:
    // 0x353558: 0x3e00008  jr          $ra
label_35355c:
    if (ctx->pc == 0x35355Cu) {
        ctx->pc = 0x35355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353558u;
        // 0x35355c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353560u;
        goto label_353560;
    }
    ctx->pc = 0x353558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353558u;
        // 0x35355c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353560u;
label_353560:
    // 0x353560: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x353560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_353564:
    // 0x353564: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x353564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_353568:
    // 0x353568: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x353568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35356c:
    // 0x35356c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35356cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_353570:
    // 0x353570: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_353574:
    // 0x353574: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x353574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353578:
    // 0x353578: 0x8e040164  lw          $a0, 0x164($s0)
    ctx->pc = 0x353578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 356)));
label_35357c:
    // 0x35357c: 0xc1eb932  jal         func_7AE4C8
label_353580:
    if (ctx->pc == 0x353580u) {
        ctx->pc = 0x353580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35357Cu;
        // 0x353580: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353584u;
        goto label_353584;
    }
    ctx->pc = 0x35357Cu;
    SET_GPR_U32(ctx, 31, 0x353584u);
    ctx->pc = 0x353580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35357Cu;
    // 0x353580: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x35357Cu, 0x353584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353584u;
label_353584:
    // 0x353584: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_353588:
    if (ctx->pc == 0x353588u) {
        ctx->pc = 0x353588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353584u;
        // 0x353588: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35358Cu;
        goto label_35358c;
    }
    ctx->pc = 0x353584u;
    {
        const bool branch_taken_0x353584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x353588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353584u;
        // 0x353588: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353584) {
            ctx->pc = 0x353598u;
            goto label_353598;
        }
    }
    ctx->pc = 0x35358Cu;
label_35358c:
    // 0x35358c: 0x8e020164  lw          $v0, 0x164($s0)
    ctx->pc = 0x35358cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 356)));
label_353590:
    // 0x353590: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x353590u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_353594:
    // 0x353594: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x353594u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_353598:
    // 0x353598: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x353598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35359c:
    // 0x35359c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35359cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3535a0:
    // 0x3535a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3535a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3535a4:
    // 0x3535a4: 0x3e00008  jr          $ra
label_3535a8:
    if (ctx->pc == 0x3535A8u) {
        ctx->pc = 0x3535A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3535A4u;
        // 0x3535a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3535ACu;
        goto label_3535ac;
    }
    ctx->pc = 0x3535A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3535A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3535A4u;
        // 0x3535a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3535A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3535ACu;
label_3535ac:
    // 0x3535ac: 0x0  nop
    ctx->pc = 0x3535acu;
    // NOP
}
