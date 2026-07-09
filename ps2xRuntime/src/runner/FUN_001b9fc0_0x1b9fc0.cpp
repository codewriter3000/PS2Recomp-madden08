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

// Function: FUN_001b9fc0
// Address: 0x1b9fc0 - 0x1ba718
void FUN_001b9fc0_0x1b9fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b9fc0_0x1b9fc0");
#endif

    switch (ctx->pc) {
        case 0x1b9fc0u: goto label_1b9fc0;
        case 0x1b9fc4u: goto label_1b9fc4;
        case 0x1b9fc8u: goto label_1b9fc8;
        case 0x1b9fccu: goto label_1b9fcc;
        case 0x1b9fd0u: goto label_1b9fd0;
        case 0x1b9fd4u: goto label_1b9fd4;
        case 0x1b9fd8u: goto label_1b9fd8;
        case 0x1b9fdcu: goto label_1b9fdc;
        case 0x1b9fe0u: goto label_1b9fe0;
        case 0x1b9fe4u: goto label_1b9fe4;
        case 0x1b9fe8u: goto label_1b9fe8;
        case 0x1b9fecu: goto label_1b9fec;
        case 0x1b9ff0u: goto label_1b9ff0;
        case 0x1b9ff4u: goto label_1b9ff4;
        case 0x1b9ff8u: goto label_1b9ff8;
        case 0x1b9ffcu: goto label_1b9ffc;
        case 0x1ba000u: goto label_1ba000;
        case 0x1ba004u: goto label_1ba004;
        case 0x1ba008u: goto label_1ba008;
        case 0x1ba00cu: goto label_1ba00c;
        case 0x1ba010u: goto label_1ba010;
        case 0x1ba014u: goto label_1ba014;
        case 0x1ba018u: goto label_1ba018;
        case 0x1ba01cu: goto label_1ba01c;
        case 0x1ba020u: goto label_1ba020;
        case 0x1ba024u: goto label_1ba024;
        case 0x1ba028u: goto label_1ba028;
        case 0x1ba02cu: goto label_1ba02c;
        case 0x1ba030u: goto label_1ba030;
        case 0x1ba034u: goto label_1ba034;
        case 0x1ba038u: goto label_1ba038;
        case 0x1ba03cu: goto label_1ba03c;
        case 0x1ba040u: goto label_1ba040;
        case 0x1ba044u: goto label_1ba044;
        case 0x1ba048u: goto label_1ba048;
        case 0x1ba04cu: goto label_1ba04c;
        case 0x1ba050u: goto label_1ba050;
        case 0x1ba054u: goto label_1ba054;
        case 0x1ba058u: goto label_1ba058;
        case 0x1ba05cu: goto label_1ba05c;
        case 0x1ba060u: goto label_1ba060;
        case 0x1ba064u: goto label_1ba064;
        case 0x1ba068u: goto label_1ba068;
        case 0x1ba06cu: goto label_1ba06c;
        case 0x1ba070u: goto label_1ba070;
        case 0x1ba074u: goto label_1ba074;
        case 0x1ba078u: goto label_1ba078;
        case 0x1ba07cu: goto label_1ba07c;
        case 0x1ba080u: goto label_1ba080;
        case 0x1ba084u: goto label_1ba084;
        case 0x1ba088u: goto label_1ba088;
        case 0x1ba08cu: goto label_1ba08c;
        case 0x1ba090u: goto label_1ba090;
        case 0x1ba094u: goto label_1ba094;
        case 0x1ba098u: goto label_1ba098;
        case 0x1ba09cu: goto label_1ba09c;
        case 0x1ba0a0u: goto label_1ba0a0;
        case 0x1ba0a4u: goto label_1ba0a4;
        case 0x1ba0a8u: goto label_1ba0a8;
        case 0x1ba0acu: goto label_1ba0ac;
        case 0x1ba0b0u: goto label_1ba0b0;
        case 0x1ba0b4u: goto label_1ba0b4;
        case 0x1ba0b8u: goto label_1ba0b8;
        case 0x1ba0bcu: goto label_1ba0bc;
        case 0x1ba0c0u: goto label_1ba0c0;
        case 0x1ba0c4u: goto label_1ba0c4;
        case 0x1ba0c8u: goto label_1ba0c8;
        case 0x1ba0ccu: goto label_1ba0cc;
        case 0x1ba0d0u: goto label_1ba0d0;
        case 0x1ba0d4u: goto label_1ba0d4;
        case 0x1ba0d8u: goto label_1ba0d8;
        case 0x1ba0dcu: goto label_1ba0dc;
        case 0x1ba0e0u: goto label_1ba0e0;
        case 0x1ba0e4u: goto label_1ba0e4;
        case 0x1ba0e8u: goto label_1ba0e8;
        case 0x1ba0ecu: goto label_1ba0ec;
        case 0x1ba0f0u: goto label_1ba0f0;
        case 0x1ba0f4u: goto label_1ba0f4;
        case 0x1ba0f8u: goto label_1ba0f8;
        case 0x1ba0fcu: goto label_1ba0fc;
        case 0x1ba100u: goto label_1ba100;
        case 0x1ba104u: goto label_1ba104;
        case 0x1ba108u: goto label_1ba108;
        case 0x1ba10cu: goto label_1ba10c;
        case 0x1ba110u: goto label_1ba110;
        case 0x1ba114u: goto label_1ba114;
        case 0x1ba118u: goto label_1ba118;
        case 0x1ba11cu: goto label_1ba11c;
        case 0x1ba120u: goto label_1ba120;
        case 0x1ba124u: goto label_1ba124;
        case 0x1ba128u: goto label_1ba128;
        case 0x1ba12cu: goto label_1ba12c;
        case 0x1ba130u: goto label_1ba130;
        case 0x1ba134u: goto label_1ba134;
        case 0x1ba138u: goto label_1ba138;
        case 0x1ba13cu: goto label_1ba13c;
        case 0x1ba140u: goto label_1ba140;
        case 0x1ba144u: goto label_1ba144;
        case 0x1ba148u: goto label_1ba148;
        case 0x1ba14cu: goto label_1ba14c;
        case 0x1ba150u: goto label_1ba150;
        case 0x1ba154u: goto label_1ba154;
        case 0x1ba158u: goto label_1ba158;
        case 0x1ba15cu: goto label_1ba15c;
        case 0x1ba160u: goto label_1ba160;
        case 0x1ba164u: goto label_1ba164;
        case 0x1ba168u: goto label_1ba168;
        case 0x1ba16cu: goto label_1ba16c;
        case 0x1ba170u: goto label_1ba170;
        case 0x1ba174u: goto label_1ba174;
        case 0x1ba178u: goto label_1ba178;
        case 0x1ba17cu: goto label_1ba17c;
        case 0x1ba180u: goto label_1ba180;
        case 0x1ba184u: goto label_1ba184;
        case 0x1ba188u: goto label_1ba188;
        case 0x1ba18cu: goto label_1ba18c;
        case 0x1ba190u: goto label_1ba190;
        case 0x1ba194u: goto label_1ba194;
        case 0x1ba198u: goto label_1ba198;
        case 0x1ba19cu: goto label_1ba19c;
        case 0x1ba1a0u: goto label_1ba1a0;
        case 0x1ba1a4u: goto label_1ba1a4;
        case 0x1ba1a8u: goto label_1ba1a8;
        case 0x1ba1acu: goto label_1ba1ac;
        case 0x1ba1b0u: goto label_1ba1b0;
        case 0x1ba1b4u: goto label_1ba1b4;
        case 0x1ba1b8u: goto label_1ba1b8;
        case 0x1ba1bcu: goto label_1ba1bc;
        case 0x1ba1c0u: goto label_1ba1c0;
        case 0x1ba1c4u: goto label_1ba1c4;
        case 0x1ba1c8u: goto label_1ba1c8;
        case 0x1ba1ccu: goto label_1ba1cc;
        case 0x1ba1d0u: goto label_1ba1d0;
        case 0x1ba1d4u: goto label_1ba1d4;
        case 0x1ba1d8u: goto label_1ba1d8;
        case 0x1ba1dcu: goto label_1ba1dc;
        case 0x1ba1e0u: goto label_1ba1e0;
        case 0x1ba1e4u: goto label_1ba1e4;
        case 0x1ba1e8u: goto label_1ba1e8;
        case 0x1ba1ecu: goto label_1ba1ec;
        case 0x1ba1f0u: goto label_1ba1f0;
        case 0x1ba1f4u: goto label_1ba1f4;
        case 0x1ba1f8u: goto label_1ba1f8;
        case 0x1ba1fcu: goto label_1ba1fc;
        case 0x1ba200u: goto label_1ba200;
        case 0x1ba204u: goto label_1ba204;
        case 0x1ba208u: goto label_1ba208;
        case 0x1ba20cu: goto label_1ba20c;
        case 0x1ba210u: goto label_1ba210;
        case 0x1ba214u: goto label_1ba214;
        case 0x1ba218u: goto label_1ba218;
        case 0x1ba21cu: goto label_1ba21c;
        case 0x1ba220u: goto label_1ba220;
        case 0x1ba224u: goto label_1ba224;
        case 0x1ba228u: goto label_1ba228;
        case 0x1ba22cu: goto label_1ba22c;
        case 0x1ba230u: goto label_1ba230;
        case 0x1ba234u: goto label_1ba234;
        case 0x1ba238u: goto label_1ba238;
        case 0x1ba23cu: goto label_1ba23c;
        case 0x1ba240u: goto label_1ba240;
        case 0x1ba244u: goto label_1ba244;
        case 0x1ba248u: goto label_1ba248;
        case 0x1ba24cu: goto label_1ba24c;
        case 0x1ba250u: goto label_1ba250;
        case 0x1ba254u: goto label_1ba254;
        case 0x1ba258u: goto label_1ba258;
        case 0x1ba25cu: goto label_1ba25c;
        case 0x1ba260u: goto label_1ba260;
        case 0x1ba264u: goto label_1ba264;
        case 0x1ba268u: goto label_1ba268;
        case 0x1ba26cu: goto label_1ba26c;
        case 0x1ba270u: goto label_1ba270;
        case 0x1ba274u: goto label_1ba274;
        case 0x1ba278u: goto label_1ba278;
        case 0x1ba27cu: goto label_1ba27c;
        case 0x1ba280u: goto label_1ba280;
        case 0x1ba284u: goto label_1ba284;
        case 0x1ba288u: goto label_1ba288;
        case 0x1ba28cu: goto label_1ba28c;
        case 0x1ba290u: goto label_1ba290;
        case 0x1ba294u: goto label_1ba294;
        case 0x1ba298u: goto label_1ba298;
        case 0x1ba29cu: goto label_1ba29c;
        case 0x1ba2a0u: goto label_1ba2a0;
        case 0x1ba2a4u: goto label_1ba2a4;
        case 0x1ba2a8u: goto label_1ba2a8;
        case 0x1ba2acu: goto label_1ba2ac;
        case 0x1ba2b0u: goto label_1ba2b0;
        case 0x1ba2b4u: goto label_1ba2b4;
        case 0x1ba2b8u: goto label_1ba2b8;
        case 0x1ba2bcu: goto label_1ba2bc;
        case 0x1ba2c0u: goto label_1ba2c0;
        case 0x1ba2c4u: goto label_1ba2c4;
        case 0x1ba2c8u: goto label_1ba2c8;
        case 0x1ba2ccu: goto label_1ba2cc;
        case 0x1ba2d0u: goto label_1ba2d0;
        case 0x1ba2d4u: goto label_1ba2d4;
        case 0x1ba2d8u: goto label_1ba2d8;
        case 0x1ba2dcu: goto label_1ba2dc;
        case 0x1ba2e0u: goto label_1ba2e0;
        case 0x1ba2e4u: goto label_1ba2e4;
        case 0x1ba2e8u: goto label_1ba2e8;
        case 0x1ba2ecu: goto label_1ba2ec;
        case 0x1ba2f0u: goto label_1ba2f0;
        case 0x1ba2f4u: goto label_1ba2f4;
        case 0x1ba2f8u: goto label_1ba2f8;
        case 0x1ba2fcu: goto label_1ba2fc;
        case 0x1ba300u: goto label_1ba300;
        case 0x1ba304u: goto label_1ba304;
        case 0x1ba308u: goto label_1ba308;
        case 0x1ba30cu: goto label_1ba30c;
        case 0x1ba310u: goto label_1ba310;
        case 0x1ba314u: goto label_1ba314;
        case 0x1ba318u: goto label_1ba318;
        case 0x1ba31cu: goto label_1ba31c;
        case 0x1ba320u: goto label_1ba320;
        case 0x1ba324u: goto label_1ba324;
        case 0x1ba328u: goto label_1ba328;
        case 0x1ba32cu: goto label_1ba32c;
        case 0x1ba330u: goto label_1ba330;
        case 0x1ba334u: goto label_1ba334;
        case 0x1ba338u: goto label_1ba338;
        case 0x1ba33cu: goto label_1ba33c;
        case 0x1ba340u: goto label_1ba340;
        case 0x1ba344u: goto label_1ba344;
        case 0x1ba348u: goto label_1ba348;
        case 0x1ba34cu: goto label_1ba34c;
        case 0x1ba350u: goto label_1ba350;
        case 0x1ba354u: goto label_1ba354;
        case 0x1ba358u: goto label_1ba358;
        case 0x1ba35cu: goto label_1ba35c;
        case 0x1ba360u: goto label_1ba360;
        case 0x1ba364u: goto label_1ba364;
        case 0x1ba368u: goto label_1ba368;
        case 0x1ba36cu: goto label_1ba36c;
        case 0x1ba370u: goto label_1ba370;
        case 0x1ba374u: goto label_1ba374;
        case 0x1ba378u: goto label_1ba378;
        case 0x1ba37cu: goto label_1ba37c;
        case 0x1ba380u: goto label_1ba380;
        case 0x1ba384u: goto label_1ba384;
        case 0x1ba388u: goto label_1ba388;
        case 0x1ba38cu: goto label_1ba38c;
        case 0x1ba390u: goto label_1ba390;
        case 0x1ba394u: goto label_1ba394;
        case 0x1ba398u: goto label_1ba398;
        case 0x1ba39cu: goto label_1ba39c;
        case 0x1ba3a0u: goto label_1ba3a0;
        case 0x1ba3a4u: goto label_1ba3a4;
        case 0x1ba3a8u: goto label_1ba3a8;
        case 0x1ba3acu: goto label_1ba3ac;
        case 0x1ba3b0u: goto label_1ba3b0;
        case 0x1ba3b4u: goto label_1ba3b4;
        case 0x1ba3b8u: goto label_1ba3b8;
        case 0x1ba3bcu: goto label_1ba3bc;
        case 0x1ba3c0u: goto label_1ba3c0;
        case 0x1ba3c4u: goto label_1ba3c4;
        case 0x1ba3c8u: goto label_1ba3c8;
        case 0x1ba3ccu: goto label_1ba3cc;
        case 0x1ba3d0u: goto label_1ba3d0;
        case 0x1ba3d4u: goto label_1ba3d4;
        case 0x1ba3d8u: goto label_1ba3d8;
        case 0x1ba3dcu: goto label_1ba3dc;
        case 0x1ba3e0u: goto label_1ba3e0;
        case 0x1ba3e4u: goto label_1ba3e4;
        case 0x1ba3e8u: goto label_1ba3e8;
        case 0x1ba3ecu: goto label_1ba3ec;
        case 0x1ba3f0u: goto label_1ba3f0;
        case 0x1ba3f4u: goto label_1ba3f4;
        case 0x1ba3f8u: goto label_1ba3f8;
        case 0x1ba3fcu: goto label_1ba3fc;
        case 0x1ba400u: goto label_1ba400;
        case 0x1ba404u: goto label_1ba404;
        case 0x1ba408u: goto label_1ba408;
        case 0x1ba40cu: goto label_1ba40c;
        case 0x1ba410u: goto label_1ba410;
        case 0x1ba414u: goto label_1ba414;
        case 0x1ba418u: goto label_1ba418;
        case 0x1ba41cu: goto label_1ba41c;
        case 0x1ba420u: goto label_1ba420;
        case 0x1ba424u: goto label_1ba424;
        case 0x1ba428u: goto label_1ba428;
        case 0x1ba42cu: goto label_1ba42c;
        case 0x1ba430u: goto label_1ba430;
        case 0x1ba434u: goto label_1ba434;
        case 0x1ba438u: goto label_1ba438;
        case 0x1ba43cu: goto label_1ba43c;
        case 0x1ba440u: goto label_1ba440;
        case 0x1ba444u: goto label_1ba444;
        case 0x1ba448u: goto label_1ba448;
        case 0x1ba44cu: goto label_1ba44c;
        case 0x1ba450u: goto label_1ba450;
        case 0x1ba454u: goto label_1ba454;
        case 0x1ba458u: goto label_1ba458;
        case 0x1ba45cu: goto label_1ba45c;
        case 0x1ba460u: goto label_1ba460;
        case 0x1ba464u: goto label_1ba464;
        case 0x1ba468u: goto label_1ba468;
        case 0x1ba46cu: goto label_1ba46c;
        case 0x1ba470u: goto label_1ba470;
        case 0x1ba474u: goto label_1ba474;
        case 0x1ba478u: goto label_1ba478;
        case 0x1ba47cu: goto label_1ba47c;
        case 0x1ba480u: goto label_1ba480;
        case 0x1ba484u: goto label_1ba484;
        case 0x1ba488u: goto label_1ba488;
        case 0x1ba48cu: goto label_1ba48c;
        case 0x1ba490u: goto label_1ba490;
        case 0x1ba494u: goto label_1ba494;
        case 0x1ba498u: goto label_1ba498;
        case 0x1ba49cu: goto label_1ba49c;
        case 0x1ba4a0u: goto label_1ba4a0;
        case 0x1ba4a4u: goto label_1ba4a4;
        case 0x1ba4a8u: goto label_1ba4a8;
        case 0x1ba4acu: goto label_1ba4ac;
        case 0x1ba4b0u: goto label_1ba4b0;
        case 0x1ba4b4u: goto label_1ba4b4;
        case 0x1ba4b8u: goto label_1ba4b8;
        case 0x1ba4bcu: goto label_1ba4bc;
        case 0x1ba4c0u: goto label_1ba4c0;
        case 0x1ba4c4u: goto label_1ba4c4;
        case 0x1ba4c8u: goto label_1ba4c8;
        case 0x1ba4ccu: goto label_1ba4cc;
        case 0x1ba4d0u: goto label_1ba4d0;
        case 0x1ba4d4u: goto label_1ba4d4;
        case 0x1ba4d8u: goto label_1ba4d8;
        case 0x1ba4dcu: goto label_1ba4dc;
        case 0x1ba4e0u: goto label_1ba4e0;
        case 0x1ba4e4u: goto label_1ba4e4;
        case 0x1ba4e8u: goto label_1ba4e8;
        case 0x1ba4ecu: goto label_1ba4ec;
        case 0x1ba4f0u: goto label_1ba4f0;
        case 0x1ba4f4u: goto label_1ba4f4;
        case 0x1ba4f8u: goto label_1ba4f8;
        case 0x1ba4fcu: goto label_1ba4fc;
        case 0x1ba500u: goto label_1ba500;
        case 0x1ba504u: goto label_1ba504;
        case 0x1ba508u: goto label_1ba508;
        case 0x1ba50cu: goto label_1ba50c;
        case 0x1ba510u: goto label_1ba510;
        case 0x1ba514u: goto label_1ba514;
        case 0x1ba518u: goto label_1ba518;
        case 0x1ba51cu: goto label_1ba51c;
        case 0x1ba520u: goto label_1ba520;
        case 0x1ba524u: goto label_1ba524;
        case 0x1ba528u: goto label_1ba528;
        case 0x1ba52cu: goto label_1ba52c;
        case 0x1ba530u: goto label_1ba530;
        case 0x1ba534u: goto label_1ba534;
        case 0x1ba538u: goto label_1ba538;
        case 0x1ba53cu: goto label_1ba53c;
        case 0x1ba540u: goto label_1ba540;
        case 0x1ba544u: goto label_1ba544;
        case 0x1ba548u: goto label_1ba548;
        case 0x1ba54cu: goto label_1ba54c;
        case 0x1ba550u: goto label_1ba550;
        case 0x1ba554u: goto label_1ba554;
        case 0x1ba558u: goto label_1ba558;
        case 0x1ba55cu: goto label_1ba55c;
        case 0x1ba560u: goto label_1ba560;
        case 0x1ba564u: goto label_1ba564;
        case 0x1ba568u: goto label_1ba568;
        case 0x1ba56cu: goto label_1ba56c;
        case 0x1ba570u: goto label_1ba570;
        case 0x1ba574u: goto label_1ba574;
        case 0x1ba578u: goto label_1ba578;
        case 0x1ba57cu: goto label_1ba57c;
        case 0x1ba580u: goto label_1ba580;
        case 0x1ba584u: goto label_1ba584;
        case 0x1ba588u: goto label_1ba588;
        case 0x1ba58cu: goto label_1ba58c;
        case 0x1ba590u: goto label_1ba590;
        case 0x1ba594u: goto label_1ba594;
        case 0x1ba598u: goto label_1ba598;
        case 0x1ba59cu: goto label_1ba59c;
        case 0x1ba5a0u: goto label_1ba5a0;
        case 0x1ba5a4u: goto label_1ba5a4;
        case 0x1ba5a8u: goto label_1ba5a8;
        case 0x1ba5acu: goto label_1ba5ac;
        case 0x1ba5b0u: goto label_1ba5b0;
        case 0x1ba5b4u: goto label_1ba5b4;
        case 0x1ba5b8u: goto label_1ba5b8;
        case 0x1ba5bcu: goto label_1ba5bc;
        case 0x1ba5c0u: goto label_1ba5c0;
        case 0x1ba5c4u: goto label_1ba5c4;
        case 0x1ba5c8u: goto label_1ba5c8;
        case 0x1ba5ccu: goto label_1ba5cc;
        case 0x1ba5d0u: goto label_1ba5d0;
        case 0x1ba5d4u: goto label_1ba5d4;
        case 0x1ba5d8u: goto label_1ba5d8;
        case 0x1ba5dcu: goto label_1ba5dc;
        case 0x1ba5e0u: goto label_1ba5e0;
        case 0x1ba5e4u: goto label_1ba5e4;
        case 0x1ba5e8u: goto label_1ba5e8;
        case 0x1ba5ecu: goto label_1ba5ec;
        case 0x1ba5f0u: goto label_1ba5f0;
        case 0x1ba5f4u: goto label_1ba5f4;
        case 0x1ba5f8u: goto label_1ba5f8;
        case 0x1ba5fcu: goto label_1ba5fc;
        case 0x1ba600u: goto label_1ba600;
        case 0x1ba604u: goto label_1ba604;
        case 0x1ba608u: goto label_1ba608;
        case 0x1ba60cu: goto label_1ba60c;
        case 0x1ba610u: goto label_1ba610;
        case 0x1ba614u: goto label_1ba614;
        case 0x1ba618u: goto label_1ba618;
        case 0x1ba61cu: goto label_1ba61c;
        case 0x1ba620u: goto label_1ba620;
        case 0x1ba624u: goto label_1ba624;
        case 0x1ba628u: goto label_1ba628;
        case 0x1ba62cu: goto label_1ba62c;
        case 0x1ba630u: goto label_1ba630;
        case 0x1ba634u: goto label_1ba634;
        case 0x1ba638u: goto label_1ba638;
        case 0x1ba63cu: goto label_1ba63c;
        case 0x1ba640u: goto label_1ba640;
        case 0x1ba644u: goto label_1ba644;
        case 0x1ba648u: goto label_1ba648;
        case 0x1ba64cu: goto label_1ba64c;
        case 0x1ba650u: goto label_1ba650;
        case 0x1ba654u: goto label_1ba654;
        case 0x1ba658u: goto label_1ba658;
        case 0x1ba65cu: goto label_1ba65c;
        case 0x1ba660u: goto label_1ba660;
        case 0x1ba664u: goto label_1ba664;
        case 0x1ba668u: goto label_1ba668;
        case 0x1ba66cu: goto label_1ba66c;
        case 0x1ba670u: goto label_1ba670;
        case 0x1ba674u: goto label_1ba674;
        case 0x1ba678u: goto label_1ba678;
        case 0x1ba67cu: goto label_1ba67c;
        case 0x1ba680u: goto label_1ba680;
        case 0x1ba684u: goto label_1ba684;
        case 0x1ba688u: goto label_1ba688;
        case 0x1ba68cu: goto label_1ba68c;
        case 0x1ba690u: goto label_1ba690;
        case 0x1ba694u: goto label_1ba694;
        case 0x1ba698u: goto label_1ba698;
        case 0x1ba69cu: goto label_1ba69c;
        case 0x1ba6a0u: goto label_1ba6a0;
        case 0x1ba6a4u: goto label_1ba6a4;
        case 0x1ba6a8u: goto label_1ba6a8;
        case 0x1ba6acu: goto label_1ba6ac;
        case 0x1ba6b0u: goto label_1ba6b0;
        case 0x1ba6b4u: goto label_1ba6b4;
        case 0x1ba6b8u: goto label_1ba6b8;
        case 0x1ba6bcu: goto label_1ba6bc;
        case 0x1ba6c0u: goto label_1ba6c0;
        case 0x1ba6c4u: goto label_1ba6c4;
        case 0x1ba6c8u: goto label_1ba6c8;
        case 0x1ba6ccu: goto label_1ba6cc;
        case 0x1ba6d0u: goto label_1ba6d0;
        case 0x1ba6d4u: goto label_1ba6d4;
        case 0x1ba6d8u: goto label_1ba6d8;
        case 0x1ba6dcu: goto label_1ba6dc;
        case 0x1ba6e0u: goto label_1ba6e0;
        case 0x1ba6e4u: goto label_1ba6e4;
        case 0x1ba6e8u: goto label_1ba6e8;
        case 0x1ba6ecu: goto label_1ba6ec;
        case 0x1ba6f0u: goto label_1ba6f0;
        case 0x1ba6f4u: goto label_1ba6f4;
        case 0x1ba6f8u: goto label_1ba6f8;
        case 0x1ba6fcu: goto label_1ba6fc;
        case 0x1ba700u: goto label_1ba700;
        case 0x1ba704u: goto label_1ba704;
        case 0x1ba708u: goto label_1ba708;
        case 0x1ba70cu: goto label_1ba70c;
        case 0x1ba710u: goto label_1ba710;
        case 0x1ba714u: goto label_1ba714;
        default: break;
    }

    ctx->pc = 0x1b9fc0u;

label_1b9fc0:
    // 0x1b9fc0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1b9fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_1b9fc4:
    // 0x1b9fc4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1b9fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_1b9fc8:
    // 0x1b9fc8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1b9fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_1b9fcc:
    // 0x1b9fcc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x1b9fccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_1b9fd0:
    // 0x1b9fd0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1b9fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_1b9fd4:
    // 0x1b9fd4: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1b9fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_1b9fd8:
    // 0x1b9fd8: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x1b9fd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b9fdc:
    // 0x1b9fdc: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1b9fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_1b9fe0:
    // 0x1b9fe0: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x1b9fe0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
label_1b9fe4:
    // 0x1b9fe4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1b9fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_1b9fe8:
    // 0x1b9fe8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1b9fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_1b9fec:
    // 0x1b9fec: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x1b9fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
label_1b9ff0:
    // 0x1b9ff0: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x1b9ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
label_1b9ff4:
    // 0x1b9ff4: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x1b9ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
label_1b9ff8:
    // 0x1b9ff8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b9ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1b9ffc:
    // 0x1b9ffc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1b9ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1ba000:
    // 0x1ba000: 0xc1946fe  jal         func_651BF8
label_1ba004:
    if (ctx->pc == 0x1BA004u) {
        ctx->pc = 0x1BA004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA000u;
        // 0x1ba004: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA008u;
        goto label_1ba008;
    }
    ctx->pc = 0x1BA000u;
    SET_GPR_U32(ctx, 31, 0x1BA008u);
    ctx->pc = 0x1BA004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA000u;
    // 0x1ba004: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1BA000u, 0x1BA008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA008u;
label_1ba008:
    // 0x1ba008: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1ba008u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ba00c:
    // 0x1ba00c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ba00cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ba010:
    // 0x1ba010: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x1ba010u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
label_1ba014:
    // 0x1ba014: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ba014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ba018:
    // 0x1ba018: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x1ba018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_1ba01c:
    // 0x1ba01c: 0xc19b6ee  jal         func_66DBB8
label_1ba020:
    if (ctx->pc == 0x1BA020u) {
        ctx->pc = 0x1BA020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA01Cu;
        // 0x1ba020: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA024u;
        goto label_1ba024;
    }
    ctx->pc = 0x1BA01Cu;
    SET_GPR_U32(ctx, 31, 0x1BA024u);
    ctx->pc = 0x1BA020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA01Cu;
    // 0x1ba020: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1BA01Cu, 0x1BA024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA024u;
label_1ba024:
    // 0x1ba024: 0x138880  sll         $s1, $s3, 2
    ctx->pc = 0x1ba024u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_1ba028:
    // 0x1ba028: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ba028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ba02c:
    // 0x1ba02c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ba02cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ba030:
    // 0x1ba030: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ba030u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ba034:
    // 0x1ba034: 0xc19b6ee  jal         func_66DBB8
label_1ba038:
    if (ctx->pc == 0x1BA038u) {
        ctx->pc = 0x1BA038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA034u;
        // 0x1ba038: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA03Cu;
        goto label_1ba03c;
    }
    ctx->pc = 0x1BA034u;
    SET_GPR_U32(ctx, 31, 0x1BA03Cu);
    ctx->pc = 0x1BA038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA034u;
    // 0x1ba038: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1BA034u, 0x1BA03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA03Cu;
label_1ba03c:
    // 0x1ba03c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ba03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ba040:
    // 0x1ba040: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ba040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ba044:
    // 0x1ba044: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ba044u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ba048:
    // 0x1ba048: 0xc19b6ee  jal         func_66DBB8
label_1ba04c:
    if (ctx->pc == 0x1BA04Cu) {
        ctx->pc = 0x1BA04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA048u;
        // 0x1ba04c: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA050u;
        goto label_1ba050;
    }
    ctx->pc = 0x1BA048u;
    SET_GPR_U32(ctx, 31, 0x1BA050u);
    ctx->pc = 0x1BA04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA048u;
    // 0x1ba04c: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1BA048u, 0x1BA050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA050u;
label_1ba050:
    // 0x1ba050: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1ba050u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ba054:
    // 0x1ba054: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ba054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ba058:
    // 0x1ba058: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ba058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ba05c:
    // 0x1ba05c: 0xc19b6ee  jal         func_66DBB8
label_1ba060:
    if (ctx->pc == 0x1BA060u) {
        ctx->pc = 0x1BA060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA05Cu;
        // 0x1ba060: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA064u;
        goto label_1ba064;
    }
    ctx->pc = 0x1BA05Cu;
    SET_GPR_U32(ctx, 31, 0x1BA064u);
    ctx->pc = 0x1BA060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA05Cu;
    // 0x1ba060: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1BA05Cu, 0x1BA064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA064u;
label_1ba064:
    // 0x1ba064: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1ba064u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ba068:
    // 0x1ba068: 0x1260000e  beqz        $s3, . + 4 + (0xE << 2)
label_1ba06c:
    if (ctx->pc == 0x1BA06Cu) {
        ctx->pc = 0x1BA06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA068u;
        // 0x1ba06c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA070u;
        goto label_1ba070;
    }
    ctx->pc = 0x1BA068u;
    {
        const bool branch_taken_0x1ba068 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA068u;
        // 0x1ba06c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba068) {
            ctx->pc = 0x1BA0A4u;
            goto label_1ba0a4;
        }
    }
    ctx->pc = 0x1BA070u;
label_1ba070:
    // 0x1ba070: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ba070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ba074:
    // 0x1ba074: 0x2645ae90  addiu       $a1, $s2, -0x5170
    ctx->pc = 0x1ba074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294946448));
label_1ba078:
    // 0x1ba078: 0xc19b6ee  jal         func_66DBB8
label_1ba07c:
    if (ctx->pc == 0x1BA07Cu) {
        ctx->pc = 0x1BA07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA078u;
        // 0x1ba07c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA080u;
        goto label_1ba080;
    }
    ctx->pc = 0x1BA078u;
    SET_GPR_U32(ctx, 31, 0x1BA080u);
    ctx->pc = 0x1BA07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA078u;
    // 0x1ba07c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1BA078u, 0x1BA080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA080u;
label_1ba080:
    // 0x1ba080: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1ba080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba084:
    // 0x1ba084: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ba084u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1ba088:
    // 0x1ba088: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1ba088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_1ba08c:
    // 0x1ba08c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1ba08cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1ba090:
    // 0x1ba090: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1ba090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba094:
    // 0x1ba094: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ba094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1ba098:
    // 0x1ba098: 0x53182b  sltu        $v1, $v0, $s3
    ctx->pc = 0x1ba098u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_1ba09c:
    // 0x1ba09c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
label_1ba0a0:
    if (ctx->pc == 0x1BA0A0u) {
        ctx->pc = 0x1BA0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA09Cu;
        // 0x1ba0a0: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA0A4u;
        goto label_1ba0a4;
    }
    ctx->pc = 0x1BA09Cu;
    {
        const bool branch_taken_0x1ba09c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA09Cu;
        // 0x1ba0a0: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba09c) {
            ctx->pc = 0x1BA070u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ba070;
        }
    }
    ctx->pc = 0x1BA0A4u;
label_1ba0a4:
    // 0x1ba0a4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1ba0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1ba0a8:
    // 0x1ba0a8: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
label_1ba0ac:
    if (ctx->pc == 0x1BA0ACu) {
        ctx->pc = 0x1BA0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA0A8u;
        // 0x1ba0ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA0B0u;
        goto label_1ba0b0;
    }
    ctx->pc = 0x1BA0A8u;
    {
        const bool branch_taken_0x1ba0a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA0A8u;
        // 0x1ba0ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba0a8) {
            ctx->pc = 0x1BA0DCu;
            goto label_1ba0dc;
        }
    }
    ctx->pc = 0x1BA0B0u;
label_1ba0b0:
    // 0x1ba0b0: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x1ba0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1ba0b4:
    // 0x1ba0b4: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x1ba0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1ba0b8:
    // 0x1ba0b8: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1ba0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1ba0bc:
    // 0x1ba0bc: 0x0  nop
    ctx->pc = 0x1ba0bcu;
    // NOP
label_1ba0c0:
    // 0x1ba0c0: 0xac65000c  sw          $a1, 0xC($v1)
    ctx->pc = 0x1ba0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 5));
label_1ba0c4:
    // 0x1ba0c4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ba0c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1ba0c8:
    // 0x1ba0c8: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x1ba0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
label_1ba0cc:
    // 0x1ba0cc: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x1ba0ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1ba0d0:
    // 0x1ba0d0: 0x226102b  sltu        $v0, $s1, $a2
    ctx->pc = 0x1ba0d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_1ba0d4:
    // 0x1ba0d4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_1ba0d8:
    if (ctx->pc == 0x1BA0D8u) {
        ctx->pc = 0x1BA0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA0D4u;
        // 0x1ba0d8: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA0DCu;
        goto label_1ba0dc;
    }
    ctx->pc = 0x1BA0D4u;
    {
        const bool branch_taken_0x1ba0d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA0D4u;
        // 0x1ba0d8: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba0d4) {
            ctx->pc = 0x1BA0C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ba0c0;
        }
    }
    ctx->pc = 0x1BA0DCu;
label_1ba0dc:
    // 0x1ba0dc: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1ba0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_1ba0e0:
    // 0x1ba0e0: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1ba0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
label_1ba0e4:
    // 0x1ba0e4: 0x0  nop
    ctx->pc = 0x1ba0e4u;
    // NOP
label_1ba0e8:
    // 0x1ba0e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ba0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1ba0ec:
    // 0x1ba0ec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1ba0ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ba0f0:
    // 0x1ba0f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ba0f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ba0f4:
    // 0x1ba0f4: 0xc1f1f88  jal         func_7C7E20
label_1ba0f8:
    if (ctx->pc == 0x1BA0F8u) {
        ctx->pc = 0x1BA0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA0F4u;
        // 0x1ba0f8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA0FCu;
        goto label_1ba0fc;
    }
    ctx->pc = 0x1BA0F4u;
    SET_GPR_U32(ctx, 31, 0x1BA0FCu);
    ctx->pc = 0x1BA0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA0F4u;
    // 0x1ba0f8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1BA0F4u, 0x1BA0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA0FCu;
label_1ba0fc:
    // 0x1ba0fc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1ba0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1ba100:
    // 0x1ba100: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1ba100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ba104:
    // 0x1ba104: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ba104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ba108:
    // 0x1ba108: 0xc1f1f88  jal         func_7C7E20
label_1ba10c:
    if (ctx->pc == 0x1BA10Cu) {
        ctx->pc = 0x1BA10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA108u;
        // 0x1ba10c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA110u;
        goto label_1ba110;
    }
    ctx->pc = 0x1BA108u;
    SET_GPR_U32(ctx, 31, 0x1BA110u);
    ctx->pc = 0x1BA10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA108u;
    // 0x1ba10c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1BA108u, 0x1BA110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA110u;
label_1ba110:
    // 0x1ba110: 0x12600021  beqz        $s3, . + 4 + (0x21 << 2)
label_1ba114:
    if (ctx->pc == 0x1BA114u) {
        ctx->pc = 0x1BA114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA110u;
        // 0x1ba114: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA118u;
        goto label_1ba118;
    }
    ctx->pc = 0x1BA110u;
    {
        const bool branch_taken_0x1ba110 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA110u;
        // 0x1ba114: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba110) {
            ctx->pc = 0x1BA198u;
            goto label_1ba198;
        }
    }
    ctx->pc = 0x1BA118u;
label_1ba118:
    // 0x1ba118: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ba118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ba11c:
    // 0x1ba11c: 0x0  nop
    ctx->pc = 0x1ba11cu;
    // NOP
label_1ba120:
    // 0x1ba120: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1ba120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ba124:
    // 0x1ba124: 0x93102b  sltu        $v0, $a0, $s3
    ctx->pc = 0x1ba124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_1ba128:
    // 0x1ba128: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_1ba12c:
    if (ctx->pc == 0x1BA12Cu) {
        ctx->pc = 0x1BA12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA128u;
        // 0x1ba12c: 0xafa50014  sw          $a1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA130u;
        goto label_1ba130;
    }
    ctx->pc = 0x1BA128u;
    {
        const bool branch_taken_0x1ba128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA128u;
        // 0x1ba12c: 0xafa50014  sw          $a1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba128) {
            ctx->pc = 0x1BA184u;
            goto label_1ba184;
        }
    }
    ctx->pc = 0x1BA130u;
label_1ba130:
    // 0x1ba130: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ba130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ba134:
    // 0x1ba134: 0x0  nop
    ctx->pc = 0x1ba134u;
    // NOP
label_1ba138:
    // 0x1ba138: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1ba138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba13c:
    // 0x1ba13c: 0x10440006  beq         $v0, $a0, . + 4 + (0x6 << 2)
label_1ba140:
    if (ctx->pc == 0x1BA140u) {
        ctx->pc = 0x1BA140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA13Cu;
        // 0x1ba140: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA144u;
        goto label_1ba144;
    }
    ctx->pc = 0x1BA13Cu;
    {
        const bool branch_taken_0x1ba13c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x1BA140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA13Cu;
        // 0x1ba140: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba13c) {
            ctx->pc = 0x1BA158u;
            goto label_1ba158;
        }
    }
    ctx->pc = 0x1BA144u;
label_1ba144:
    // 0x1ba144: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1ba144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_1ba148:
    // 0x1ba148: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1ba148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1ba14c:
    // 0x1ba14c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ba14cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ba150:
    // 0x1ba150: 0x10000006  b           . + 4 + (0x6 << 2)
label_1ba154:
    if (ctx->pc == 0x1BA154u) {
        ctx->pc = 0x1BA154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA150u;
        // 0x1ba154: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA158u;
        goto label_1ba158;
    }
    ctx->pc = 0x1BA150u;
    {
        const bool branch_taken_0x1ba150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA150u;
        // 0x1ba154: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba150) {
            ctx->pc = 0x1BA16Cu;
            goto label_1ba16c;
        }
    }
    ctx->pc = 0x1BA158u;
label_1ba158:
    // 0x1ba158: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1ba158u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1ba15c:
    // 0x1ba15c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1ba15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_1ba160:
    // 0x1ba160: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1ba160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1ba164:
    // 0x1ba164: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ba164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ba168:
    // 0x1ba168: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x1ba168u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
label_1ba16c:
    // 0x1ba16c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ba16cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1ba170:
    // 0x1ba170: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ba170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1ba174:
    // 0x1ba174: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ba174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ba178:
    // 0x1ba178: 0x93182b  sltu        $v1, $a0, $s3
    ctx->pc = 0x1ba178u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_1ba17c:
    // 0x1ba17c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
label_1ba180:
    if (ctx->pc == 0x1BA180u) {
        ctx->pc = 0x1BA180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA17Cu;
        // 0x1ba180: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA184u;
        goto label_1ba184;
    }
    ctx->pc = 0x1BA17Cu;
    {
        const bool branch_taken_0x1ba17c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA17Cu;
        // 0x1ba180: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba17c) {
            ctx->pc = 0x1BA138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ba138;
        }
    }
    ctx->pc = 0x1BA184u;
label_1ba184:
    // 0x1ba184: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1ba184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba188:
    // 0x1ba188: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ba188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1ba18c:
    // 0x1ba18c: 0x53182b  sltu        $v1, $v0, $s3
    ctx->pc = 0x1ba18cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_1ba190:
    // 0x1ba190: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
label_1ba194:
    if (ctx->pc == 0x1BA194u) {
        ctx->pc = 0x1BA194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA190u;
        // 0x1ba194: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA198u;
        goto label_1ba198;
    }
    ctx->pc = 0x1BA190u;
    {
        const bool branch_taken_0x1ba190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA190u;
        // 0x1ba194: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba190) {
            ctx->pc = 0x1BA120u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ba120;
        }
    }
    ctx->pc = 0x1BA198u;
label_1ba198:
    // 0x1ba198: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ba198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1ba19c:
    // 0x1ba19c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ba19cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1ba1a0:
    // 0x1ba1a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ba1a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1ba1a4:
    // 0x1ba1a4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1ba1a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
label_1ba1a8:
    // 0x1ba1a8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ba1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_1ba1ac:
    // 0x1ba1ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ba1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ba1b0:
    // 0x1ba1b0: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1ba1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
label_1ba1b4:
    // 0x1ba1b4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1ba1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_1ba1b8:
    // 0x1ba1b8: 0x2445e9b8  addiu       $a1, $v0, -0x1648
    ctx->pc = 0x1ba1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961592));
label_1ba1bc:
    // 0x1ba1bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ba1bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1ba1c0:
    // 0x1ba1c0: 0xc1ff91c  jal         func_7FE470
label_1ba1c4:
    if (ctx->pc == 0x1BA1C4u) {
        ctx->pc = 0x1BA1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA1C0u;
        // 0x1ba1c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA1C8u;
        goto label_1ba1c8;
    }
    ctx->pc = 0x1BA1C0u;
    SET_GPR_U32(ctx, 31, 0x1BA1C8u);
    ctx->pc = 0x1BA1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA1C0u;
    // 0x1ba1c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BA1C0u, 0x1BA1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA1C8u;
label_1ba1c8:
    // 0x1ba1c8: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
label_1ba1cc:
    if (ctx->pc == 0x1BA1CCu) {
        ctx->pc = 0x1BA1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA1C8u;
        // 0x1ba1cc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA1D0u;
        goto label_1ba1d0;
    }
    ctx->pc = 0x1BA1C8u;
    {
        const bool branch_taken_0x1ba1c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA1C8u;
        // 0x1ba1cc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba1c8) {
            ctx->pc = 0x1BA2C4u;
            goto label_1ba2c4;
        }
    }
    ctx->pc = 0x1BA1D0u;
label_1ba1d0:
    // 0x1ba1d0: 0x8fb0001c  lw          $s0, 0x1C($sp)
    ctx->pc = 0x1ba1d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1ba1d4:
    // 0x1ba1d4: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1ba1d4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ba1d8:
    // 0x1ba1d8: 0x3c030012  lui         $v1, 0x12
    ctx->pc = 0x1ba1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
label_1ba1dc:
    // 0x1ba1dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ba1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ba1e0:
    // 0x1ba1e0: 0x2465e9e8  addiu       $a1, $v1, -0x1618
    ctx->pc = 0x1ba1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961640));
label_1ba1e4:
    // 0x1ba1e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ba1e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1ba1e8:
    // 0x1ba1e8: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1ba1e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1ba1ec:
    // 0x1ba1ec: 0xc1ff91c  jal         func_7FE470
label_1ba1f0:
    if (ctx->pc == 0x1BA1F0u) {
        ctx->pc = 0x1BA1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA1ECu;
        // 0x1ba1f0: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA1F4u;
        goto label_1ba1f4;
    }
    ctx->pc = 0x1BA1ECu;
    SET_GPR_U32(ctx, 31, 0x1BA1F4u);
    ctx->pc = 0x1BA1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA1ECu;
    // 0x1ba1f0: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BA1ECu, 0x1BA1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA1F4u;
label_1ba1f4:
    // 0x1ba1f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ba1f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ba1f8:
    // 0x1ba1f8: 0x16400032  bnez        $s2, . + 4 + (0x32 << 2)
label_1ba1fc:
    if (ctx->pc == 0x1BA1FCu) {
        ctx->pc = 0x1BA1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA1F8u;
        // 0x1ba1fc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA200u;
        goto label_1ba200;
    }
    ctx->pc = 0x1BA1F8u;
    {
        const bool branch_taken_0x1ba1f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA1F8u;
        // 0x1ba1fc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba1f8) {
            ctx->pc = 0x1BA2C4u;
            goto label_1ba2c4;
        }
    }
    ctx->pc = 0x1BA200u;
label_1ba200:
    // 0x1ba200: 0xc19471a  jal         func_651C68
label_1ba204:
    if (ctx->pc == 0x1BA204u) {
        ctx->pc = 0x1BA204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA200u;
        // 0x1ba204: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA208u;
        goto label_1ba208;
    }
    ctx->pc = 0x1BA200u;
    SET_GPR_U32(ctx, 31, 0x1BA208u);
    ctx->pc = 0x1BA204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA200u;
    // 0x1ba204: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1BA200u, 0x1BA208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA208u;
label_1ba208:
    // 0x1ba208: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1ba208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1ba20c:
    // 0x1ba20c: 0xc19471a  jal         func_651C68
label_1ba210:
    if (ctx->pc == 0x1BA210u) {
        ctx->pc = 0x1BA210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA20Cu;
        // 0x1ba210: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA214u;
        goto label_1ba214;
    }
    ctx->pc = 0x1BA20Cu;
    SET_GPR_U32(ctx, 31, 0x1BA214u);
    ctx->pc = 0x1BA210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA20Cu;
    // 0x1ba210: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1BA20Cu, 0x1BA214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA214u;
label_1ba214:
    // 0x1ba214: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x1ba214u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba218:
    // 0x1ba218: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ba218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ba21c:
    // 0x1ba21c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1ba21cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_1ba220:
    // 0x1ba220: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1ba220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1ba224:
    // 0x1ba224: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1ba224u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1ba228:
    // 0x1ba228: 0xd43021  addu        $a2, $a2, $s4
    ctx->pc = 0x1ba228u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
label_1ba22c:
    // 0x1ba22c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1ba22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_1ba230:
    // 0x1ba230: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ba230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1ba234:
    // 0x1ba234: 0xa0770000  sb          $s7, 0x0($v1)
    ctx->pc = 0x1ba234u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 23));
label_1ba238:
    // 0x1ba238: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ba238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1ba23c:
    // 0x1ba23c: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x1ba23cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba240:
    // 0x1ba240: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ba240u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1ba244:
    // 0x1ba244: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1ba244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_1ba248:
    // 0x1ba248: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1ba248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1ba24c:
    // 0x1ba24c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1ba24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_1ba250:
    // 0x1ba250: 0xc19b6d2  jal         func_66DB48
label_1ba254:
    if (ctx->pc == 0x1BA254u) {
        ctx->pc = 0x1BA254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA250u;
        // 0x1ba254: 0xa0770000  sb          $s7, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA258u;
        goto label_1ba258;
    }
    ctx->pc = 0x1BA250u;
    SET_GPR_U32(ctx, 31, 0x1BA258u);
    ctx->pc = 0x1BA254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA250u;
    // 0x1ba254: 0xa0770000  sb          $s7, 0x0($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1BA250u, 0x1BA258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA258u;
label_1ba258:
    // 0x1ba258: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_1ba25c:
    if (ctx->pc == 0x1BA25Cu) {
        ctx->pc = 0x1BA25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA258u;
        // 0x1ba25c: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA260u;
        goto label_1ba260;
    }
    ctx->pc = 0x1BA258u;
    {
        const bool branch_taken_0x1ba258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA258u;
        // 0x1ba25c: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba258) {
            ctx->pc = 0x1BA274u;
            goto label_1ba274;
        }
    }
    ctx->pc = 0x1BA260u;
label_1ba260:
    // 0x1ba260: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1ba260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba264:
    // 0x1ba264: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1ba264u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1ba268:
    // 0x1ba268: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ba268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1ba26c:
    // 0x1ba26c: 0x10000007  b           . + 4 + (0x7 << 2)
label_1ba270:
    if (ctx->pc == 0x1BA270u) {
        ctx->pc = 0x1BA270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA26Cu;
        // 0x1ba270: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA274u;
        goto label_1ba274;
    }
    ctx->pc = 0x1BA26Cu;
    {
        const bool branch_taken_0x1ba26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA26Cu;
        // 0x1ba270: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba26c) {
            ctx->pc = 0x1BA28Cu;
            goto label_1ba28c;
        }
    }
    ctx->pc = 0x1BA274u;
label_1ba274:
    // 0x1ba274: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1ba274u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1ba278:
    // 0x1ba278: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1ba278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba27c:
    // 0x1ba27c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x1ba27cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_1ba280:
    // 0x1ba280: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1ba280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_1ba284:
    // 0x1ba284: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1ba284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1ba288:
    // 0x1ba288: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x1ba288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
label_1ba28c:
    // 0x1ba28c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1ba28cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba290:
    // 0x1ba290: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x1ba290u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_1ba294:
    // 0x1ba294: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ba294u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1ba298:
    // 0x1ba298: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x1ba298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
label_1ba29c:
    // 0x1ba29c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1ba29cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_1ba2a0:
    // 0x1ba2a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ba2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1ba2a4:
    // 0x1ba2a4: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1ba2a4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_1ba2a8:
    // 0x1ba2a8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ba2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1ba2ac:
    // 0x1ba2ac: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x1ba2acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
label_1ba2b0:
    // 0x1ba2b0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1ba2b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1ba2b4:
    // 0x1ba2b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ba2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1ba2b8:
    // 0x1ba2b8: 0x1240ffc7  beqz        $s2, . + 4 + (-0x39 << 2)
label_1ba2bc:
    if (ctx->pc == 0x1BA2BCu) {
        ctx->pc = 0x1BA2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA2B8u;
        // 0x1ba2bc: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA2C0u;
        goto label_1ba2c0;
    }
    ctx->pc = 0x1BA2B8u;
    {
        const bool branch_taken_0x1ba2b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA2B8u;
        // 0x1ba2bc: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba2b8) {
            ctx->pc = 0x1BA1D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ba1d8;
        }
    }
    ctx->pc = 0x1BA2C0u;
label_1ba2c0:
    // 0x1ba2c0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1ba2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1ba2c4:
    // 0x1ba2c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1ba2c8:
    if (ctx->pc == 0x1BA2C8u) {
        ctx->pc = 0x1BA2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA2C4u;
        // 0x1ba2c8: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA2CCu;
        goto label_1ba2cc;
    }
    ctx->pc = 0x1BA2C4u;
    {
        const bool branch_taken_0x1ba2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA2C4u;
        // 0x1ba2c8: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba2c4) {
            ctx->pc = 0x1BA2D8u;
            goto label_1ba2d8;
        }
    }
    ctx->pc = 0x1BA2CCu;
label_1ba2cc:
    // 0x1ba2cc: 0xc1ff972  jal         func_7FE5C8
label_1ba2d0:
    if (ctx->pc == 0x1BA2D0u) {
        ctx->pc = 0x1BA2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA2CCu;
        // 0x1ba2d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA2D4u;
        goto label_1ba2d4;
    }
    ctx->pc = 0x1BA2CCu;
    SET_GPR_U32(ctx, 31, 0x1BA2D4u);
    ctx->pc = 0x1BA2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA2CCu;
    // 0x1ba2d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BA2CCu, 0x1BA2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA2D4u;
label_1ba2d4:
    // 0x1ba2d4: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1ba2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1ba2d8:
    // 0x1ba2d8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1ba2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1ba2dc:
    // 0x1ba2dc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_1ba2e0:
    if (ctx->pc == 0x1BA2E0u) {
        ctx->pc = 0x1BA2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA2DCu;
        // 0x1ba2e0: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA2E4u;
        goto label_1ba2e4;
    }
    ctx->pc = 0x1BA2DCu;
    {
        const bool branch_taken_0x1ba2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba2dc) {
            ctx->pc = 0x1BA2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA2DCu;
            // 0x1ba2e0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA2E4u;
            goto label_1ba2e4;
        }
    }
    ctx->pc = 0x1BA2E4u;
label_1ba2e4:
    // 0x1ba2e4: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x1ba2e4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
label_1ba2e8:
    // 0x1ba2e8: 0x1812  mflo        $v1
    ctx->pc = 0x1ba2e8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
label_1ba2ec:
    // 0x1ba2ec: 0x38040  sll         $s0, $v1, 1
    ctx->pc = 0x1ba2ecu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_1ba2f0:
    // 0x1ba2f0: 0x230102b  sltu        $v0, $s1, $s0
    ctx->pc = 0x1ba2f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_1ba2f4:
    // 0x1ba2f4: 0x222800b  movn        $s0, $s1, $v0
    ctx->pc = 0x1ba2f4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
label_1ba2f8:
    // 0x1ba2f8: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x1ba2f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ba2fc:
    // 0x1ba2fc: 0x10600031  beqz        $v1, . + 4 + (0x31 << 2)
label_1ba300:
    if (ctx->pc == 0x1BA300u) {
        ctx->pc = 0x1BA300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA2FCu;
        // 0x1ba300: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA304u;
        goto label_1ba304;
    }
    ctx->pc = 0x1BA2FCu;
    {
        const bool branch_taken_0x1ba2fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA2FCu;
        // 0x1ba300: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba2fc) {
            ctx->pc = 0x1BA3C4u;
            goto label_1ba3c4;
        }
    }
    ctx->pc = 0x1BA304u;
label_1ba304:
    // 0x1ba304: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ba304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ba308:
    // 0x1ba308: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x1ba308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1ba30c:
    // 0x1ba30c: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x1ba30cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
label_1ba310:
    // 0x1ba310: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x1ba310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
label_1ba314:
    // 0x1ba314: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x1ba314u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ba318:
    // 0x1ba318: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ba318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ba31c:
    // 0x1ba31c: 0xc19b6d2  jal         func_66DB48
label_1ba320:
    if (ctx->pc == 0x1BA320u) {
        ctx->pc = 0x1BA320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA31Cu;
        // 0x1ba320: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA324u;
        goto label_1ba324;
    }
    ctx->pc = 0x1BA31Cu;
    SET_GPR_U32(ctx, 31, 0x1BA324u);
    ctx->pc = 0x1BA320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA31Cu;
    // 0x1ba320: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1BA31Cu, 0x1BA324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA324u;
label_1ba324:
    // 0x1ba324: 0x2652fff0  addiu       $s2, $s2, -0x10
    ctx->pc = 0x1ba324u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967280));
label_1ba328:
    // 0x1ba328: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x1ba328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1ba32c:
    // 0x1ba32c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1ba32cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_1ba330:
    // 0x1ba330: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ba330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ba334:
    // 0x1ba334: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1ba334u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_1ba338:
    // 0x1ba338: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ba338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1ba33c:
    // 0x1ba33c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1ba33cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1ba340:
    // 0x1ba340: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1ba340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1ba344:
    // 0x1ba344: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1ba344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_1ba348:
    // 0x1ba348: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x1ba348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1ba34c:
    // 0x1ba34c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x1ba34cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
label_1ba350:
    // 0x1ba350: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1ba350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1ba354:
    // 0x1ba354: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1ba354u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_1ba358:
    // 0x1ba358: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x1ba358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1ba35c:
    // 0x1ba35c: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1ba35cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_1ba360:
    // 0x1ba360: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1ba360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba364:
    // 0x1ba364: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x1ba364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
label_1ba368:
    // 0x1ba368: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1ba368u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_1ba36c:
    // 0x1ba36c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ba36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1ba370:
    // 0x1ba370: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1ba370u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_1ba374:
    // 0x1ba374: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x1ba374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1ba378:
    // 0x1ba378: 0x2c52821  addu        $a1, $s6, $a1
    ctx->pc = 0x1ba378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
label_1ba37c:
    // 0x1ba37c: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x1ba37cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_1ba380:
    // 0x1ba380: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ba380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1ba384:
    // 0x1ba384: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x1ba384u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
label_1ba388:
    // 0x1ba388: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1ba388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba38c:
    // 0x1ba38c: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1ba38cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1ba390:
    // 0x1ba390: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ba390u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1ba394:
    // 0x1ba394: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1ba394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_1ba398:
    // 0x1ba398: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1ba398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1ba39c:
    // 0x1ba39c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ba39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1ba3a0:
    // 0x1ba3a0: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1ba3a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_1ba3a4:
    // 0x1ba3a4: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ba3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1ba3a8:
    // 0x1ba3a8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1ba3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba3ac:
    // 0x1ba3ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ba3acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1ba3b0:
    // 0x1ba3b0: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1ba3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_1ba3b4:
    // 0x1ba3b4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1ba3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1ba3b8:
    // 0x1ba3b8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ba3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1ba3bc:
    // 0x1ba3bc: 0x14c0ffd6  bnez        $a2, . + 4 + (-0x2A << 2)
label_1ba3c0:
    if (ctx->pc == 0x1BA3C0u) {
        ctx->pc = 0x1BA3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA3BCu;
        // 0x1ba3c0: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA3C4u;
        goto label_1ba3c4;
    }
    ctx->pc = 0x1BA3BCu;
    {
        const bool branch_taken_0x1ba3bc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA3BCu;
        // 0x1ba3c0: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba3bc) {
            ctx->pc = 0x1BA318u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ba318;
        }
    }
    ctx->pc = 0x1BA3C4u;
label_1ba3c4:
    // 0x1ba3c4: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x1ba3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1ba3c8:
    // 0x1ba3c8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1ba3c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1ba3cc:
    // 0x1ba3cc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1ba3ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1ba3d0:
    // 0x1ba3d0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ba3d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ba3d4:
    // 0x1ba3d4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1ba3d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ba3d8:
    // 0x1ba3d8: 0xc06e718  jal         func_1B9C60
label_1ba3dc:
    if (ctx->pc == 0x1BA3DCu) {
        ctx->pc = 0x1BA3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA3D8u;
        // 0x1ba3dc: 0x3c0482d  daddu       $t1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA3E0u;
        goto label_1ba3e0;
    }
    ctx->pc = 0x1BA3D8u;
    SET_GPR_U32(ctx, 31, 0x1BA3E0u);
    ctx->pc = 0x1BA3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA3D8u;
    // 0x1ba3dc: 0x3c0482d  daddu       $t1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9C60u, 0x1BA3D8u, 0x1BA3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA3E0u;
label_1ba3e0:
    // 0x1ba3e0: 0x1040009b  beqz        $v0, . + 4 + (0x9B << 2)
label_1ba3e4:
    if (ctx->pc == 0x1BA3E4u) {
        ctx->pc = 0x1BA3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA3E0u;
        // 0x1ba3e4: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA3E8u;
        goto label_1ba3e8;
    }
    ctx->pc = 0x1BA3E0u;
    {
        const bool branch_taken_0x1ba3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA3E0u;
        // 0x1ba3e4: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba3e0) {
            ctx->pc = 0x1BA650u;
            goto label_1ba650;
        }
    }
    ctx->pc = 0x1BA3E8u;
label_1ba3e8:
    // 0x1ba3e8: 0x226102b  sltu        $v0, $s1, $a2
    ctx->pc = 0x1ba3e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_1ba3ec:
    // 0x1ba3ec: 0x1040008f  beqz        $v0, . + 4 + (0x8F << 2)
label_1ba3f0:
    if (ctx->pc == 0x1BA3F0u) {
        ctx->pc = 0x1BA3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA3ECu;
        // 0x1ba3f0: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA3F4u;
        goto label_1ba3f4;
    }
    ctx->pc = 0x1BA3ECu;
    {
        const bool branch_taken_0x1ba3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA3ECu;
        // 0x1ba3f0: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba3ec) {
            ctx->pc = 0x1BA62Cu;
            goto label_1ba62c;
        }
    }
    ctx->pc = 0x1BA3F4u;
label_1ba3f4:
    // 0x1ba3f4: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x1ba3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
label_1ba3f8:
    // 0x1ba3f8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1ba3f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ba3fc:
    // 0x1ba3fc: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x1ba3fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ba400:
    // 0x1ba400: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
label_1ba404:
    if (ctx->pc == 0x1BA404u) {
        ctx->pc = 0x1BA404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA400u;
        // 0x1ba404: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA408u;
        goto label_1ba408;
    }
    ctx->pc = 0x1BA400u;
    {
        const bool branch_taken_0x1ba400 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA400u;
        // 0x1ba404: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba400) {
            ctx->pc = 0x1BA444u;
            goto label_1ba444;
        }
    }
    ctx->pc = 0x1BA408u;
label_1ba408:
    // 0x1ba408: 0x92a20000  lbu         $v0, 0x0($s5)
    ctx->pc = 0x1ba408u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
label_1ba40c:
    // 0x1ba40c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1ba40cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_1ba410:
    // 0x1ba410: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_1ba414:
    if (ctx->pc == 0x1BA414u) {
        ctx->pc = 0x1BA414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA410u;
        // 0x1ba414: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA418u;
        goto label_1ba418;
    }
    ctx->pc = 0x1BA410u;
    {
        const bool branch_taken_0x1ba410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba410) {
            ctx->pc = 0x1BA414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA410u;
            // 0x1ba414: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA448u;
            goto label_1ba448;
        }
    }
    ctx->pc = 0x1BA418u;
label_1ba418:
    // 0x1ba418: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1ba418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba41c:
    // 0x1ba41c: 0x0  nop
    ctx->pc = 0x1ba41cu;
    // NOP
label_1ba420:
    // 0x1ba420: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1ba420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1ba424:
    // 0x1ba424: 0x73102b  sltu        $v0, $v1, $s3
    ctx->pc = 0x1ba424u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_1ba428:
    // 0x1ba428: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1ba42c:
    if (ctx->pc == 0x1BA42Cu) {
        ctx->pc = 0x1BA42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA428u;
        // 0x1ba42c: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA430u;
        goto label_1ba430;
    }
    ctx->pc = 0x1BA428u;
    {
        const bool branch_taken_0x1ba428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA428u;
        // 0x1ba42c: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba428) {
            ctx->pc = 0x1BA444u;
            goto label_1ba444;
        }
    }
    ctx->pc = 0x1BA430u;
label_1ba430:
    // 0x1ba430: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1ba430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
label_1ba434:
    // 0x1ba434: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1ba434u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1ba438:
    // 0x1ba438: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1ba438u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_1ba43c:
    // 0x1ba43c: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
label_1ba440:
    if (ctx->pc == 0x1BA440u) {
        ctx->pc = 0x1BA440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA43Cu;
        // 0x1ba440: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA444u;
        goto label_1ba444;
    }
    ctx->pc = 0x1BA43Cu;
    {
        const bool branch_taken_0x1ba43c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA43Cu;
        // 0x1ba440: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba43c) {
            ctx->pc = 0x1BA420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ba420;
        }
    }
    ctx->pc = 0x1BA444u;
label_1ba444:
    // 0x1ba444: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1ba444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_1ba448:
    // 0x1ba448: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ba448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ba44c:
    // 0x1ba44c: 0x12600018  beqz        $s3, . + 4 + (0x18 << 2)
label_1ba450:
    if (ctx->pc == 0x1BA450u) {
        ctx->pc = 0x1BA450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA44Cu;
        // 0x1ba450: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA454u;
        goto label_1ba454;
    }
    ctx->pc = 0x1BA44Cu;
    {
        const bool branch_taken_0x1ba44c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA44Cu;
        // 0x1ba450: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba44c) {
            ctx->pc = 0x1BA4B0u;
            goto label_1ba4b0;
        }
    }
    ctx->pc = 0x1BA454u;
label_1ba454:
    // 0x1ba454: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1ba454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1ba458:
    // 0x1ba458: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1ba458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba45c:
    // 0x1ba45c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ba45cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1ba460:
    // 0x1ba460: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1ba460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_1ba464:
    // 0x1ba464: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1ba464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1ba468:
    // 0x1ba468: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ba468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ba46c:
    // 0x1ba46c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1ba46cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1ba470:
    // 0x1ba470: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_1ba474:
    if (ctx->pc == 0x1BA474u) {
        ctx->pc = 0x1BA474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA470u;
        // 0x1ba474: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA478u;
        goto label_1ba478;
    }
    ctx->pc = 0x1BA470u;
    {
        const bool branch_taken_0x1ba470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA470u;
        // 0x1ba474: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba470) {
            ctx->pc = 0x1BA49Cu;
            goto label_1ba49c;
        }
    }
    ctx->pc = 0x1BA478u;
label_1ba478:
    // 0x1ba478: 0x2c41821  addu        $v1, $s6, $a0
    ctx->pc = 0x1ba478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_1ba47c:
    // 0x1ba47c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1ba47cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1ba480:
    // 0x1ba480: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1ba480u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_1ba484:
    // 0x1ba484: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1ba488:
    if (ctx->pc == 0x1BA488u) {
        ctx->pc = 0x1BA488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA484u;
        // 0x1ba488: 0x97a20014  lhu         $v0, 0x14($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA48Cu;
        goto label_1ba48c;
    }
    ctx->pc = 0x1BA484u;
    {
        const bool branch_taken_0x1ba484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA484u;
        // 0x1ba488: 0x97a20014  lhu         $v0, 0x14($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba484) {
            ctx->pc = 0x1BA498u;
            goto label_1ba498;
        }
    }
    ctx->pc = 0x1BA48Cu;
label_1ba48c:
    // 0x1ba48c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1ba48cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_1ba490:
    // 0x1ba490: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x1ba490u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_1ba494:
    // 0x1ba494: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x1ba494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
label_1ba498:
    // 0x1ba498: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ba498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1ba49c:
    // 0x1ba49c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ba49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1ba4a0:
    // 0x1ba4a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ba4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ba4a4:
    // 0x1ba4a4: 0x93182b  sltu        $v1, $a0, $s3
    ctx->pc = 0x1ba4a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_1ba4a8:
    // 0x1ba4a8: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
label_1ba4ac:
    if (ctx->pc == 0x1BA4ACu) {
        ctx->pc = 0x1BA4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA4A8u;
        // 0x1ba4ac: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA4B0u;
        goto label_1ba4b0;
    }
    ctx->pc = 0x1BA4A8u;
    {
        const bool branch_taken_0x1ba4a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA4A8u;
        // 0x1ba4ac: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba4a8) {
            ctx->pc = 0x1BA458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ba458;
        }
    }
    ctx->pc = 0x1BA4B0u;
label_1ba4b0:
    // 0x1ba4b0: 0x54c00022  bnel        $a2, $zero, . + 4 + (0x22 << 2)
label_1ba4b4:
    if (ctx->pc == 0x1BA4B4u) {
        ctx->pc = 0x1BA4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA4B0u;
        // 0x1ba4b4: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA4B8u;
        goto label_1ba4b8;
    }
    ctx->pc = 0x1BA4B0u;
    {
        const bool branch_taken_0x1ba4b0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba4b0) {
            ctx->pc = 0x1BA4B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA4B0u;
            // 0x1ba4b4: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA53Cu;
            goto label_1ba53c;
        }
    }
    ctx->pc = 0x1BA4B8u;
label_1ba4b8:
    // 0x1ba4b8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1ba4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_1ba4bc:
    // 0x1ba4bc: 0xd3102b  sltu        $v0, $a2, $s3
    ctx->pc = 0x1ba4bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_1ba4c0:
    // 0x1ba4c0: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_1ba4c4:
    if (ctx->pc == 0x1BA4C4u) {
        ctx->pc = 0x1BA4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA4C0u;
        // 0x1ba4c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA4C8u;
        goto label_1ba4c8;
    }
    ctx->pc = 0x1BA4C0u;
    {
        const bool branch_taken_0x1ba4c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA4C0u;
        // 0x1ba4c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba4c0) {
            ctx->pc = 0x1BA534u;
            goto label_1ba534;
        }
    }
    ctx->pc = 0x1BA4C8u;
label_1ba4c8:
    // 0x1ba4c8: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x1ba4c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1ba4cc:
    // 0x1ba4cc: 0x0  nop
    ctx->pc = 0x1ba4ccu;
    // NOP
label_1ba4d0:
    // 0x1ba4d0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1ba4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba4d4:
    // 0x1ba4d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ba4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1ba4d8:
    // 0x1ba4d8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1ba4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_1ba4dc:
    // 0x1ba4dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1ba4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1ba4e0:
    // 0x1ba4e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ba4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ba4e4:
    // 0x1ba4e4: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1ba4e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1ba4e8:
    // 0x1ba4e8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_1ba4ec:
    if (ctx->pc == 0x1BA4ECu) {
        ctx->pc = 0x1BA4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA4E8u;
        // 0x1ba4ec: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA4F0u;
        goto label_1ba4f0;
    }
    ctx->pc = 0x1BA4E8u;
    {
        const bool branch_taken_0x1ba4e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA4E8u;
        // 0x1ba4ec: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba4e8) {
            ctx->pc = 0x1BA520u;
            goto label_1ba520;
        }
    }
    ctx->pc = 0x1BA4F0u;
label_1ba4f0:
    // 0x1ba4f0: 0x2a41021  addu        $v0, $s5, $a0
    ctx->pc = 0x1ba4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
label_1ba4f4:
    // 0x1ba4f4: 0x2c42821  addu        $a1, $s6, $a0
    ctx->pc = 0x1ba4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_1ba4f8:
    // 0x1ba4f8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1ba4f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1ba4fc:
    // 0x1ba4fc: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x1ba4fcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_1ba500:
    // 0x1ba500: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ba500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ba504:
    // 0x1ba504: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x1ba504u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
label_1ba508:
    // 0x1ba508: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1ba50c:
    if (ctx->pc == 0x1BA50Cu) {
        ctx->pc = 0x1BA50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA508u;
        // 0x1ba50c: 0x97a20014  lhu         $v0, 0x14($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA510u;
        goto label_1ba510;
    }
    ctx->pc = 0x1BA508u;
    {
        const bool branch_taken_0x1ba508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA508u;
        // 0x1ba50c: 0x97a20014  lhu         $v0, 0x14($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba508) {
            ctx->pc = 0x1BA51Cu;
            goto label_1ba51c;
        }
    }
    ctx->pc = 0x1BA510u;
label_1ba510:
    // 0x1ba510: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1ba510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_1ba514:
    // 0x1ba514: 0xa4e20000  sh          $v0, 0x0($a3)
    ctx->pc = 0x1ba514u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2));
label_1ba518:
    // 0x1ba518: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x1ba518u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
label_1ba51c:
    // 0x1ba51c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ba51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1ba520:
    // 0x1ba520: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ba520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1ba524:
    // 0x1ba524: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ba524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ba528:
    // 0x1ba528: 0x93182b  sltu        $v1, $a0, $s3
    ctx->pc = 0x1ba528u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_1ba52c:
    // 0x1ba52c: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
label_1ba530:
    if (ctx->pc == 0x1BA530u) {
        ctx->pc = 0x1BA530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA52Cu;
        // 0x1ba530: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA534u;
        goto label_1ba534;
    }
    ctx->pc = 0x1BA52Cu;
    {
        const bool branch_taken_0x1ba52c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA52Cu;
        // 0x1ba530: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba52c) {
            ctx->pc = 0x1BA4D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ba4d0;
        }
    }
    ctx->pc = 0x1BA534u;
label_1ba534:
    // 0x1ba534: 0x10c0003c  beqz        $a2, . + 4 + (0x3C << 2)
label_1ba538:
    if (ctx->pc == 0x1BA538u) {
        ctx->pc = 0x1BA538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA534u;
        // 0x1ba538: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA53Cu;
        goto label_1ba53c;
    }
    ctx->pc = 0x1BA534u;
    {
        const bool branch_taken_0x1ba534 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA534u;
        // 0x1ba538: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba534) {
            ctx->pc = 0x1BA628u;
            goto label_1ba628;
        }
    }
    ctx->pc = 0x1BA53Cu;
label_1ba53c:
    // 0x1ba53c: 0xc19b6d2  jal         func_66DB48
label_1ba540:
    if (ctx->pc == 0x1BA540u) {
        ctx->pc = 0x1BA540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA53Cu;
        // 0x1ba540: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA544u;
        goto label_1ba544;
    }
    ctx->pc = 0x1BA53Cu;
    SET_GPR_U32(ctx, 31, 0x1BA544u);
    ctx->pc = 0x1BA540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA53Cu;
    // 0x1ba540: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1BA53Cu, 0x1BA544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA544u;
label_1ba544:
    // 0x1ba544: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ba544u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1ba548:
    // 0x1ba548: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1ba548u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1ba54c:
    // 0x1ba54c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1ba54cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba550:
    // 0x1ba550: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x1ba550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
label_1ba554:
    // 0x1ba554: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1ba554u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1ba558:
    // 0x1ba558: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x1ba558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
label_1ba55c:
    // 0x1ba55c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x1ba55cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_1ba560:
    // 0x1ba560: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ba560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1ba564:
    // 0x1ba564: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ba564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ba568:
    // 0x1ba568: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1ba568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba56c:
    // 0x1ba56c: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1ba56cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1ba570:
    // 0x1ba570: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ba570u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1ba574:
    // 0x1ba574: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1ba574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_1ba578:
    // 0x1ba578: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1ba578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1ba57c:
    // 0x1ba57c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ba57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ba580:
    // 0x1ba580: 0xa0720000  sb          $s2, 0x0($v1)
    ctx->pc = 0x1ba580u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 18));
label_1ba584:
    // 0x1ba584: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ba584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1ba588:
    // 0x1ba588: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1ba588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba58c:
    // 0x1ba58c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ba58cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1ba590:
    // 0x1ba590: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1ba590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_1ba594:
    // 0x1ba594: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1ba594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1ba598:
    // 0x1ba598: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ba598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ba59c:
    // 0x1ba59c: 0xa0720000  sb          $s2, 0x0($v1)
    ctx->pc = 0x1ba59cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 18));
label_1ba5a0:
    // 0x1ba5a0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1ba5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba5a4:
    // 0x1ba5a4: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x1ba5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
label_1ba5a8:
    // 0x1ba5a8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1ba5a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_1ba5ac:
    // 0x1ba5ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ba5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1ba5b0:
    // 0x1ba5b0: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1ba5b0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_1ba5b4:
    // 0x1ba5b4: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x1ba5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1ba5b8:
    // 0x1ba5b8: 0x2c52821  addu        $a1, $s6, $a1
    ctx->pc = 0x1ba5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
label_1ba5bc:
    // 0x1ba5bc: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x1ba5bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_1ba5c0:
    // 0x1ba5c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ba5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1ba5c4:
    // 0x1ba5c4: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x1ba5c4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
label_1ba5c8:
    // 0x1ba5c8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1ba5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba5cc:
    // 0x1ba5cc: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1ba5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
label_1ba5d0:
    // 0x1ba5d0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1ba5d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1ba5d4:
    // 0x1ba5d4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x1ba5d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_1ba5d8:
    // 0x1ba5d8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_1ba5dc:
    if (ctx->pc == 0x1BA5DCu) {
        ctx->pc = 0x1BA5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA5D8u;
        // 0x1ba5dc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA5E0u;
        goto label_1ba5e0;
    }
    ctx->pc = 0x1BA5D8u;
    {
        const bool branch_taken_0x1ba5d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA5D8u;
        // 0x1ba5dc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba5d8) {
            ctx->pc = 0x1BA5F8u;
            goto label_1ba5f8;
        }
    }
    ctx->pc = 0x1BA5E0u;
label_1ba5e0:
    // 0x1ba5e0: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ba5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1ba5e4:
    // 0x1ba5e4: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x1ba5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_1ba5e8:
    // 0x1ba5e8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1ba5e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1ba5ec:
    // 0x1ba5ec: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x1ba5ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_1ba5f0:
    // 0x1ba5f0: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
label_1ba5f4:
    if (ctx->pc == 0x1BA5F4u) {
        ctx->pc = 0x1BA5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA5F0u;
        // 0x1ba5f4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA5F8u;
        goto label_1ba5f8;
    }
    ctx->pc = 0x1BA5F0u;
    {
        const bool branch_taken_0x1ba5f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA5F0u;
        // 0x1ba5f4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba5f0) {
            ctx->pc = 0x1BA61Cu;
            goto label_1ba61c;
        }
    }
    ctx->pc = 0x1BA5F8u;
label_1ba5f8:
    // 0x1ba5f8: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x1ba5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1ba5fc:
    // 0x1ba5fc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1ba5fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1ba600:
    // 0x1ba600: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1ba600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1ba604:
    // 0x1ba604: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ba604u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ba608:
    // 0x1ba608: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1ba608u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ba60c:
    // 0x1ba60c: 0xc06e718  jal         func_1B9C60
label_1ba610:
    if (ctx->pc == 0x1BA610u) {
        ctx->pc = 0x1BA610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA60Cu;
        // 0x1ba610: 0x3c0482d  daddu       $t1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA614u;
        goto label_1ba614;
    }
    ctx->pc = 0x1BA60Cu;
    SET_GPR_U32(ctx, 31, 0x1BA614u);
    ctx->pc = 0x1BA610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA60Cu;
    // 0x1ba610: 0x3c0482d  daddu       $t1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9C60u, 0x1BA60Cu, 0x1BA614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA614u;
label_1ba614:
    // 0x1ba614: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_1ba618:
    if (ctx->pc == 0x1BA618u) {
        ctx->pc = 0x1BA618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA614u;
        // 0x1ba618: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA61Cu;
        goto label_1ba61c;
    }
    ctx->pc = 0x1BA614u;
    {
        const bool branch_taken_0x1ba614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA614u;
        // 0x1ba618: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba614) {
            ctx->pc = 0x1BA660u;
            goto label_1ba660;
        }
    }
    ctx->pc = 0x1BA61Cu;
label_1ba61c:
    // 0x1ba61c: 0x224102b  sltu        $v0, $s1, $a0
    ctx->pc = 0x1ba61cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_1ba620:
    // 0x1ba620: 0x1440ff77  bnez        $v0, . + 4 + (-0x89 << 2)
label_1ba624:
    if (ctx->pc == 0x1BA624u) {
        ctx->pc = 0x1BA628u;
        goto label_1ba628;
    }
    ctx->pc = 0x1BA620u;
    {
        const bool branch_taken_0x1ba620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba620) {
            ctx->pc = 0x1BA400u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ba400;
        }
    }
    ctx->pc = 0x1BA628u;
label_1ba628:
    // 0x1ba628: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x1ba628u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1ba62c:
    // 0x1ba62c: 0x16260009  bne         $s1, $a2, . + 4 + (0x9 << 2)
label_1ba630:
    if (ctx->pc == 0x1BA630u) {
        ctx->pc = 0x1BA630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA62Cu;
        // 0x1ba630: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA634u;
        goto label_1ba634;
    }
    ctx->pc = 0x1BA62Cu;
    {
        const bool branch_taken_0x1ba62c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 6));
        ctx->pc = 0x1BA630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA62Cu;
        // 0x1ba630: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba62c) {
            ctx->pc = 0x1BA654u;
            goto label_1ba654;
        }
    }
    ctx->pc = 0x1BA634u;
label_1ba634:
    // 0x1ba634: 0x2310018  mult        $zero, $s1, $s1
    ctx->pc = 0x1ba634u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_1ba638:
    // 0x1ba638: 0x2812  mflo        $a1
    ctx->pc = 0x1ba638u;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_1ba63c:
    // 0x1ba63c: 0xc06d8ea  jal         func_1B63A8
label_1ba640:
    if (ctx->pc == 0x1BA640u) {
        ctx->pc = 0x1BA640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA63Cu;
        // 0x1ba640: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA644u;
        goto label_1ba644;
    }
    ctx->pc = 0x1BA63Cu;
    SET_GPR_U32(ctx, 31, 0x1BA644u);
    ctx->pc = 0x1BA640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA63Cu;
    // 0x1ba640: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B63A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B63A8u, 0x1BA63Cu, 0x1BA644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA644u;
label_1ba644:
    // 0x1ba644: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ba644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ba648:
    // 0x1ba648: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
label_1ba64c:
    if (ctx->pc == 0x1BA64Cu) {
        ctx->pc = 0x1BA64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA648u;
        // 0x1ba64c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA650u;
        goto label_1ba650;
    }
    ctx->pc = 0x1BA648u;
    {
        const bool branch_taken_0x1ba648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba648) {
            ctx->pc = 0x1BA64Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA648u;
            // 0x1ba64c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA668u;
            goto label_1ba668;
        }
    }
    ctx->pc = 0x1BA650u;
label_1ba650:
    // 0x1ba650: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1ba650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1ba654:
    // 0x1ba654: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ba654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1ba658:
    // 0x1ba658: 0x1000fea3  b           . + 4 + (-0x15D << 2)
label_1ba65c:
    if (ctx->pc == 0x1BA65Cu) {
        ctx->pc = 0x1BA65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA658u;
        // 0x1ba65c: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA660u;
        goto label_1ba660;
    }
    ctx->pc = 0x1BA658u;
    {
        const bool branch_taken_0x1ba658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA658u;
        // 0x1ba65c: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba658) {
            ctx->pc = 0x1BA0E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ba0e8;
        }
    }
    ctx->pc = 0x1BA660u;
label_1ba660:
    // 0x1ba660: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_1ba664:
    if (ctx->pc == 0x1BA664u) {
        ctx->pc = 0x1BA664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA660u;
        // 0x1ba664: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA668u;
        goto label_1ba668;
    }
    ctx->pc = 0x1BA660u;
    {
        const bool branch_taken_0x1ba660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA660u;
        // 0x1ba664: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba660) {
            ctx->pc = 0x1BA628u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ba628;
        }
    }
    ctx->pc = 0x1BA668u;
label_1ba668:
    // 0x1ba668: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
label_1ba66c:
    if (ctx->pc == 0x1BA66Cu) {
        ctx->pc = 0x1BA66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA668u;
        // 0x1ba66c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA670u;
        goto label_1ba670;
    }
    ctx->pc = 0x1BA668u;
    {
        const bool branch_taken_0x1ba668 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA668u;
        // 0x1ba66c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba668) {
            ctx->pc = 0x1BA698u;
            goto label_1ba698;
        }
    }
    ctx->pc = 0x1BA670u;
label_1ba670:
    // 0x1ba670: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1ba670u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1ba674:
    // 0x1ba674: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1ba674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_1ba678:
    // 0x1ba678: 0xc19b700  jal         func_66DC00
label_1ba67c:
    if (ctx->pc == 0x1BA67Cu) {
        ctx->pc = 0x1BA67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA678u;
        // 0x1ba67c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA680u;
        goto label_1ba680;
    }
    ctx->pc = 0x1BA678u;
    SET_GPR_U32(ctx, 31, 0x1BA680u);
    ctx->pc = 0x1BA67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA678u;
    // 0x1ba67c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1BA678u, 0x1BA680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA680u;
label_1ba680:
    // 0x1ba680: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1ba680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba684:
    // 0x1ba684: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ba684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1ba688:
    // 0x1ba688: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1ba688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1ba68c:
    // 0x1ba68c: 0x93102b  sltu        $v0, $a0, $s3
    ctx->pc = 0x1ba68cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_1ba690:
    // 0x1ba690: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_1ba694:
    if (ctx->pc == 0x1BA694u) {
        ctx->pc = 0x1BA694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA690u;
        // 0x1ba694: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA698u;
        goto label_1ba698;
    }
    ctx->pc = 0x1BA690u;
    {
        const bool branch_taken_0x1ba690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA690u;
        // 0x1ba694: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba690) {
            ctx->pc = 0x1BA670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ba670;
        }
    }
    ctx->pc = 0x1BA698u;
label_1ba698:
    // 0x1ba698: 0xc19b700  jal         func_66DC00
label_1ba69c:
    if (ctx->pc == 0x1BA69Cu) {
        ctx->pc = 0x1BA69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA698u;
        // 0x1ba69c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA6A0u;
        goto label_1ba6a0;
    }
    ctx->pc = 0x1BA698u;
    SET_GPR_U32(ctx, 31, 0x1BA6A0u);
    ctx->pc = 0x1BA69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA698u;
    // 0x1ba69c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1BA698u, 0x1BA6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA6A0u;
label_1ba6a0:
    // 0x1ba6a0: 0xc19b700  jal         func_66DC00
label_1ba6a4:
    if (ctx->pc == 0x1BA6A4u) {
        ctx->pc = 0x1BA6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA6A0u;
        // 0x1ba6a4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA6A8u;
        goto label_1ba6a8;
    }
    ctx->pc = 0x1BA6A0u;
    SET_GPR_U32(ctx, 31, 0x1BA6A8u);
    ctx->pc = 0x1BA6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA6A0u;
    // 0x1ba6a4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1BA6A0u, 0x1BA6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA6A8u;
label_1ba6a8:
    // 0x1ba6a8: 0xc19b700  jal         func_66DC00
label_1ba6ac:
    if (ctx->pc == 0x1BA6ACu) {
        ctx->pc = 0x1BA6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA6A8u;
        // 0x1ba6ac: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA6B0u;
        goto label_1ba6b0;
    }
    ctx->pc = 0x1BA6A8u;
    SET_GPR_U32(ctx, 31, 0x1BA6B0u);
    ctx->pc = 0x1BA6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA6A8u;
    // 0x1ba6ac: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1BA6A8u, 0x1BA6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA6B0u;
label_1ba6b0:
    // 0x1ba6b0: 0xc19b700  jal         func_66DC00
label_1ba6b4:
    if (ctx->pc == 0x1BA6B4u) {
        ctx->pc = 0x1BA6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA6B0u;
        // 0x1ba6b4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA6B8u;
        goto label_1ba6b8;
    }
    ctx->pc = 0x1BA6B0u;
    SET_GPR_U32(ctx, 31, 0x1BA6B8u);
    ctx->pc = 0x1BA6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA6B0u;
    // 0x1ba6b4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1BA6B0u, 0x1BA6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA6B8u;
label_1ba6b8:
    // 0x1ba6b8: 0x8f82d768  lw          $v0, -0x2898($gp)
    ctx->pc = 0x1ba6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956904)));
label_1ba6bc:
    // 0x1ba6bc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1ba6c0:
    if (ctx->pc == 0x1BA6C0u) {
        ctx->pc = 0x1BA6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA6BCu;
        // 0x1ba6c0: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA6C4u;
        goto label_1ba6c4;
    }
    ctx->pc = 0x1BA6BCu;
    {
        const bool branch_taken_0x1ba6bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA6BCu;
        // 0x1ba6c0: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba6bc) {
            ctx->pc = 0x1BA6E4u;
            goto label_1ba6e4;
        }
    }
    ctx->pc = 0x1BA6C4u;
label_1ba6c4:
    // 0x1ba6c4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_1ba6c8:
    if (ctx->pc == 0x1BA6C8u) {
        ctx->pc = 0x1BA6CCu;
        goto label_1ba6cc;
    }
    ctx->pc = 0x1BA6C4u;
    {
        const bool branch_taken_0x1ba6c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba6c4) {
            ctx->pc = 0x1BA6DCu;
            goto label_1ba6dc;
        }
    }
    ctx->pc = 0x1BA6CCu;
label_1ba6cc:
    // 0x1ba6cc: 0x40f809  jalr        $v0
label_1ba6d0:
    if (ctx->pc == 0x1BA6D0u) {
        ctx->pc = 0x1BA6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA6CCu;
        // 0x1ba6d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA6D4u;
        goto label_1ba6d4;
    }
    ctx->pc = 0x1BA6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BA6D4u);
        ctx->pc = 0x1BA6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA6CCu;
        // 0x1ba6d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA6CCu, 0x1BA6D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BA6D4u;
label_1ba6d4:
    // 0x1ba6d4: 0x10000004  b           . + 4 + (0x4 << 2)
label_1ba6d8:
    if (ctx->pc == 0x1BA6D8u) {
        ctx->pc = 0x1BA6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA6D4u;
        // 0x1ba6d8: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA6DCu;
        goto label_1ba6dc;
    }
    ctx->pc = 0x1BA6D4u;
    {
        const bool branch_taken_0x1ba6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA6D4u;
        // 0x1ba6d8: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba6d4) {
            ctx->pc = 0x1BA6E8u;
            goto label_1ba6e8;
        }
    }
    ctx->pc = 0x1BA6DCu;
label_1ba6dc:
    // 0x1ba6dc: 0x40f809  jalr        $v0
label_1ba6e0:
    if (ctx->pc == 0x1BA6E0u) {
        ctx->pc = 0x1BA6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA6DCu;
        // 0x1ba6e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA6E4u;
        goto label_1ba6e4;
    }
    ctx->pc = 0x1BA6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BA6E4u);
        ctx->pc = 0x1BA6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA6DCu;
        // 0x1ba6e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA6DCu, 0x1BA6E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BA6E4u;
label_1ba6e4:
    // 0x1ba6e4: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1ba6e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_1ba6e8:
    // 0x1ba6e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ba6e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ba6ec:
    // 0x1ba6ec: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1ba6ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1ba6f0:
    // 0x1ba6f0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1ba6f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1ba6f4:
    // 0x1ba6f4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1ba6f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1ba6f8:
    // 0x1ba6f8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1ba6f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1ba6fc:
    // 0x1ba6fc: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1ba6fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1ba700:
    // 0x1ba700: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ba700u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1ba704:
    // 0x1ba704: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x1ba704u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1ba708:
    // 0x1ba708: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x1ba708u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1ba70c:
    // 0x1ba70c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ba70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1ba710:
    // 0x1ba710: 0x3e00008  jr          $ra
label_1ba714:
    if (ctx->pc == 0x1BA714u) {
        ctx->pc = 0x1BA714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA710u;
        // 0x1ba714: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA718u;
        goto label_fallthrough_0x1ba710;
    }
    ctx->pc = 0x1BA710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA710u;
        // 0x1ba714: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ba710:
    ctx->pc = 0x1BA718u;
}
