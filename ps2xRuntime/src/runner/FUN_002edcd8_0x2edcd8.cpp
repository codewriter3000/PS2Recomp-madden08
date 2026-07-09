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

// Function: FUN_002edcd8
// Address: 0x2edcd8 - 0x2ee460
void FUN_002edcd8_0x2edcd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002edcd8_0x2edcd8");
#endif

    switch (ctx->pc) {
        case 0x2edcd8u: goto label_2edcd8;
        case 0x2edcdcu: goto label_2edcdc;
        case 0x2edce0u: goto label_2edce0;
        case 0x2edce4u: goto label_2edce4;
        case 0x2edce8u: goto label_2edce8;
        case 0x2edcecu: goto label_2edcec;
        case 0x2edcf0u: goto label_2edcf0;
        case 0x2edcf4u: goto label_2edcf4;
        case 0x2edcf8u: goto label_2edcf8;
        case 0x2edcfcu: goto label_2edcfc;
        case 0x2edd00u: goto label_2edd00;
        case 0x2edd04u: goto label_2edd04;
        case 0x2edd08u: goto label_2edd08;
        case 0x2edd0cu: goto label_2edd0c;
        case 0x2edd10u: goto label_2edd10;
        case 0x2edd14u: goto label_2edd14;
        case 0x2edd18u: goto label_2edd18;
        case 0x2edd1cu: goto label_2edd1c;
        case 0x2edd20u: goto label_2edd20;
        case 0x2edd24u: goto label_2edd24;
        case 0x2edd28u: goto label_2edd28;
        case 0x2edd2cu: goto label_2edd2c;
        case 0x2edd30u: goto label_2edd30;
        case 0x2edd34u: goto label_2edd34;
        case 0x2edd38u: goto label_2edd38;
        case 0x2edd3cu: goto label_2edd3c;
        case 0x2edd40u: goto label_2edd40;
        case 0x2edd44u: goto label_2edd44;
        case 0x2edd48u: goto label_2edd48;
        case 0x2edd4cu: goto label_2edd4c;
        case 0x2edd50u: goto label_2edd50;
        case 0x2edd54u: goto label_2edd54;
        case 0x2edd58u: goto label_2edd58;
        case 0x2edd5cu: goto label_2edd5c;
        case 0x2edd60u: goto label_2edd60;
        case 0x2edd64u: goto label_2edd64;
        case 0x2edd68u: goto label_2edd68;
        case 0x2edd6cu: goto label_2edd6c;
        case 0x2edd70u: goto label_2edd70;
        case 0x2edd74u: goto label_2edd74;
        case 0x2edd78u: goto label_2edd78;
        case 0x2edd7cu: goto label_2edd7c;
        case 0x2edd80u: goto label_2edd80;
        case 0x2edd84u: goto label_2edd84;
        case 0x2edd88u: goto label_2edd88;
        case 0x2edd8cu: goto label_2edd8c;
        case 0x2edd90u: goto label_2edd90;
        case 0x2edd94u: goto label_2edd94;
        case 0x2edd98u: goto label_2edd98;
        case 0x2edd9cu: goto label_2edd9c;
        case 0x2edda0u: goto label_2edda0;
        case 0x2edda4u: goto label_2edda4;
        case 0x2edda8u: goto label_2edda8;
        case 0x2eddacu: goto label_2eddac;
        case 0x2eddb0u: goto label_2eddb0;
        case 0x2eddb4u: goto label_2eddb4;
        case 0x2eddb8u: goto label_2eddb8;
        case 0x2eddbcu: goto label_2eddbc;
        case 0x2eddc0u: goto label_2eddc0;
        case 0x2eddc4u: goto label_2eddc4;
        case 0x2eddc8u: goto label_2eddc8;
        case 0x2eddccu: goto label_2eddcc;
        case 0x2eddd0u: goto label_2eddd0;
        case 0x2eddd4u: goto label_2eddd4;
        case 0x2eddd8u: goto label_2eddd8;
        case 0x2edddcu: goto label_2edddc;
        case 0x2edde0u: goto label_2edde0;
        case 0x2edde4u: goto label_2edde4;
        case 0x2edde8u: goto label_2edde8;
        case 0x2eddecu: goto label_2eddec;
        case 0x2eddf0u: goto label_2eddf0;
        case 0x2eddf4u: goto label_2eddf4;
        case 0x2eddf8u: goto label_2eddf8;
        case 0x2eddfcu: goto label_2eddfc;
        case 0x2ede00u: goto label_2ede00;
        case 0x2ede04u: goto label_2ede04;
        case 0x2ede08u: goto label_2ede08;
        case 0x2ede0cu: goto label_2ede0c;
        case 0x2ede10u: goto label_2ede10;
        case 0x2ede14u: goto label_2ede14;
        case 0x2ede18u: goto label_2ede18;
        case 0x2ede1cu: goto label_2ede1c;
        case 0x2ede20u: goto label_2ede20;
        case 0x2ede24u: goto label_2ede24;
        case 0x2ede28u: goto label_2ede28;
        case 0x2ede2cu: goto label_2ede2c;
        case 0x2ede30u: goto label_2ede30;
        case 0x2ede34u: goto label_2ede34;
        case 0x2ede38u: goto label_2ede38;
        case 0x2ede3cu: goto label_2ede3c;
        case 0x2ede40u: goto label_2ede40;
        case 0x2ede44u: goto label_2ede44;
        case 0x2ede48u: goto label_2ede48;
        case 0x2ede4cu: goto label_2ede4c;
        case 0x2ede50u: goto label_2ede50;
        case 0x2ede54u: goto label_2ede54;
        case 0x2ede58u: goto label_2ede58;
        case 0x2ede5cu: goto label_2ede5c;
        case 0x2ede60u: goto label_2ede60;
        case 0x2ede64u: goto label_2ede64;
        case 0x2ede68u: goto label_2ede68;
        case 0x2ede6cu: goto label_2ede6c;
        case 0x2ede70u: goto label_2ede70;
        case 0x2ede74u: goto label_2ede74;
        case 0x2ede78u: goto label_2ede78;
        case 0x2ede7cu: goto label_2ede7c;
        case 0x2ede80u: goto label_2ede80;
        case 0x2ede84u: goto label_2ede84;
        case 0x2ede88u: goto label_2ede88;
        case 0x2ede8cu: goto label_2ede8c;
        case 0x2ede90u: goto label_2ede90;
        case 0x2ede94u: goto label_2ede94;
        case 0x2ede98u: goto label_2ede98;
        case 0x2ede9cu: goto label_2ede9c;
        case 0x2edea0u: goto label_2edea0;
        case 0x2edea4u: goto label_2edea4;
        case 0x2edea8u: goto label_2edea8;
        case 0x2edeacu: goto label_2edeac;
        case 0x2edeb0u: goto label_2edeb0;
        case 0x2edeb4u: goto label_2edeb4;
        case 0x2edeb8u: goto label_2edeb8;
        case 0x2edebcu: goto label_2edebc;
        case 0x2edec0u: goto label_2edec0;
        case 0x2edec4u: goto label_2edec4;
        case 0x2edec8u: goto label_2edec8;
        case 0x2edeccu: goto label_2edecc;
        case 0x2eded0u: goto label_2eded0;
        case 0x2eded4u: goto label_2eded4;
        case 0x2eded8u: goto label_2eded8;
        case 0x2ededcu: goto label_2ededc;
        case 0x2edee0u: goto label_2edee0;
        case 0x2edee4u: goto label_2edee4;
        case 0x2edee8u: goto label_2edee8;
        case 0x2edeecu: goto label_2edeec;
        case 0x2edef0u: goto label_2edef0;
        case 0x2edef4u: goto label_2edef4;
        case 0x2edef8u: goto label_2edef8;
        case 0x2edefcu: goto label_2edefc;
        case 0x2edf00u: goto label_2edf00;
        case 0x2edf04u: goto label_2edf04;
        case 0x2edf08u: goto label_2edf08;
        case 0x2edf0cu: goto label_2edf0c;
        case 0x2edf10u: goto label_2edf10;
        case 0x2edf14u: goto label_2edf14;
        case 0x2edf18u: goto label_2edf18;
        case 0x2edf1cu: goto label_2edf1c;
        case 0x2edf20u: goto label_2edf20;
        case 0x2edf24u: goto label_2edf24;
        case 0x2edf28u: goto label_2edf28;
        case 0x2edf2cu: goto label_2edf2c;
        case 0x2edf30u: goto label_2edf30;
        case 0x2edf34u: goto label_2edf34;
        case 0x2edf38u: goto label_2edf38;
        case 0x2edf3cu: goto label_2edf3c;
        case 0x2edf40u: goto label_2edf40;
        case 0x2edf44u: goto label_2edf44;
        case 0x2edf48u: goto label_2edf48;
        case 0x2edf4cu: goto label_2edf4c;
        case 0x2edf50u: goto label_2edf50;
        case 0x2edf54u: goto label_2edf54;
        case 0x2edf58u: goto label_2edf58;
        case 0x2edf5cu: goto label_2edf5c;
        case 0x2edf60u: goto label_2edf60;
        case 0x2edf64u: goto label_2edf64;
        case 0x2edf68u: goto label_2edf68;
        case 0x2edf6cu: goto label_2edf6c;
        case 0x2edf70u: goto label_2edf70;
        case 0x2edf74u: goto label_2edf74;
        case 0x2edf78u: goto label_2edf78;
        case 0x2edf7cu: goto label_2edf7c;
        case 0x2edf80u: goto label_2edf80;
        case 0x2edf84u: goto label_2edf84;
        case 0x2edf88u: goto label_2edf88;
        case 0x2edf8cu: goto label_2edf8c;
        case 0x2edf90u: goto label_2edf90;
        case 0x2edf94u: goto label_2edf94;
        case 0x2edf98u: goto label_2edf98;
        case 0x2edf9cu: goto label_2edf9c;
        case 0x2edfa0u: goto label_2edfa0;
        case 0x2edfa4u: goto label_2edfa4;
        case 0x2edfa8u: goto label_2edfa8;
        case 0x2edfacu: goto label_2edfac;
        case 0x2edfb0u: goto label_2edfb0;
        case 0x2edfb4u: goto label_2edfb4;
        case 0x2edfb8u: goto label_2edfb8;
        case 0x2edfbcu: goto label_2edfbc;
        case 0x2edfc0u: goto label_2edfc0;
        case 0x2edfc4u: goto label_2edfc4;
        case 0x2edfc8u: goto label_2edfc8;
        case 0x2edfccu: goto label_2edfcc;
        case 0x2edfd0u: goto label_2edfd0;
        case 0x2edfd4u: goto label_2edfd4;
        case 0x2edfd8u: goto label_2edfd8;
        case 0x2edfdcu: goto label_2edfdc;
        case 0x2edfe0u: goto label_2edfe0;
        case 0x2edfe4u: goto label_2edfe4;
        case 0x2edfe8u: goto label_2edfe8;
        case 0x2edfecu: goto label_2edfec;
        case 0x2edff0u: goto label_2edff0;
        case 0x2edff4u: goto label_2edff4;
        case 0x2edff8u: goto label_2edff8;
        case 0x2edffcu: goto label_2edffc;
        case 0x2ee000u: goto label_2ee000;
        case 0x2ee004u: goto label_2ee004;
        case 0x2ee008u: goto label_2ee008;
        case 0x2ee00cu: goto label_2ee00c;
        case 0x2ee010u: goto label_2ee010;
        case 0x2ee014u: goto label_2ee014;
        case 0x2ee018u: goto label_2ee018;
        case 0x2ee01cu: goto label_2ee01c;
        case 0x2ee020u: goto label_2ee020;
        case 0x2ee024u: goto label_2ee024;
        case 0x2ee028u: goto label_2ee028;
        case 0x2ee02cu: goto label_2ee02c;
        case 0x2ee030u: goto label_2ee030;
        case 0x2ee034u: goto label_2ee034;
        case 0x2ee038u: goto label_2ee038;
        case 0x2ee03cu: goto label_2ee03c;
        case 0x2ee040u: goto label_2ee040;
        case 0x2ee044u: goto label_2ee044;
        case 0x2ee048u: goto label_2ee048;
        case 0x2ee04cu: goto label_2ee04c;
        case 0x2ee050u: goto label_2ee050;
        case 0x2ee054u: goto label_2ee054;
        case 0x2ee058u: goto label_2ee058;
        case 0x2ee05cu: goto label_2ee05c;
        case 0x2ee060u: goto label_2ee060;
        case 0x2ee064u: goto label_2ee064;
        case 0x2ee068u: goto label_2ee068;
        case 0x2ee06cu: goto label_2ee06c;
        case 0x2ee070u: goto label_2ee070;
        case 0x2ee074u: goto label_2ee074;
        case 0x2ee078u: goto label_2ee078;
        case 0x2ee07cu: goto label_2ee07c;
        case 0x2ee080u: goto label_2ee080;
        case 0x2ee084u: goto label_2ee084;
        case 0x2ee088u: goto label_2ee088;
        case 0x2ee08cu: goto label_2ee08c;
        case 0x2ee090u: goto label_2ee090;
        case 0x2ee094u: goto label_2ee094;
        case 0x2ee098u: goto label_2ee098;
        case 0x2ee09cu: goto label_2ee09c;
        case 0x2ee0a0u: goto label_2ee0a0;
        case 0x2ee0a4u: goto label_2ee0a4;
        case 0x2ee0a8u: goto label_2ee0a8;
        case 0x2ee0acu: goto label_2ee0ac;
        case 0x2ee0b0u: goto label_2ee0b0;
        case 0x2ee0b4u: goto label_2ee0b4;
        case 0x2ee0b8u: goto label_2ee0b8;
        case 0x2ee0bcu: goto label_2ee0bc;
        case 0x2ee0c0u: goto label_2ee0c0;
        case 0x2ee0c4u: goto label_2ee0c4;
        case 0x2ee0c8u: goto label_2ee0c8;
        case 0x2ee0ccu: goto label_2ee0cc;
        case 0x2ee0d0u: goto label_2ee0d0;
        case 0x2ee0d4u: goto label_2ee0d4;
        case 0x2ee0d8u: goto label_2ee0d8;
        case 0x2ee0dcu: goto label_2ee0dc;
        case 0x2ee0e0u: goto label_2ee0e0;
        case 0x2ee0e4u: goto label_2ee0e4;
        case 0x2ee0e8u: goto label_2ee0e8;
        case 0x2ee0ecu: goto label_2ee0ec;
        case 0x2ee0f0u: goto label_2ee0f0;
        case 0x2ee0f4u: goto label_2ee0f4;
        case 0x2ee0f8u: goto label_2ee0f8;
        case 0x2ee0fcu: goto label_2ee0fc;
        case 0x2ee100u: goto label_2ee100;
        case 0x2ee104u: goto label_2ee104;
        case 0x2ee108u: goto label_2ee108;
        case 0x2ee10cu: goto label_2ee10c;
        case 0x2ee110u: goto label_2ee110;
        case 0x2ee114u: goto label_2ee114;
        case 0x2ee118u: goto label_2ee118;
        case 0x2ee11cu: goto label_2ee11c;
        case 0x2ee120u: goto label_2ee120;
        case 0x2ee124u: goto label_2ee124;
        case 0x2ee128u: goto label_2ee128;
        case 0x2ee12cu: goto label_2ee12c;
        case 0x2ee130u: goto label_2ee130;
        case 0x2ee134u: goto label_2ee134;
        case 0x2ee138u: goto label_2ee138;
        case 0x2ee13cu: goto label_2ee13c;
        case 0x2ee140u: goto label_2ee140;
        case 0x2ee144u: goto label_2ee144;
        case 0x2ee148u: goto label_2ee148;
        case 0x2ee14cu: goto label_2ee14c;
        case 0x2ee150u: goto label_2ee150;
        case 0x2ee154u: goto label_2ee154;
        case 0x2ee158u: goto label_2ee158;
        case 0x2ee15cu: goto label_2ee15c;
        case 0x2ee160u: goto label_2ee160;
        case 0x2ee164u: goto label_2ee164;
        case 0x2ee168u: goto label_2ee168;
        case 0x2ee16cu: goto label_2ee16c;
        case 0x2ee170u: goto label_2ee170;
        case 0x2ee174u: goto label_2ee174;
        case 0x2ee178u: goto label_2ee178;
        case 0x2ee17cu: goto label_2ee17c;
        case 0x2ee180u: goto label_2ee180;
        case 0x2ee184u: goto label_2ee184;
        case 0x2ee188u: goto label_2ee188;
        case 0x2ee18cu: goto label_2ee18c;
        case 0x2ee190u: goto label_2ee190;
        case 0x2ee194u: goto label_2ee194;
        case 0x2ee198u: goto label_2ee198;
        case 0x2ee19cu: goto label_2ee19c;
        case 0x2ee1a0u: goto label_2ee1a0;
        case 0x2ee1a4u: goto label_2ee1a4;
        case 0x2ee1a8u: goto label_2ee1a8;
        case 0x2ee1acu: goto label_2ee1ac;
        case 0x2ee1b0u: goto label_2ee1b0;
        case 0x2ee1b4u: goto label_2ee1b4;
        case 0x2ee1b8u: goto label_2ee1b8;
        case 0x2ee1bcu: goto label_2ee1bc;
        case 0x2ee1c0u: goto label_2ee1c0;
        case 0x2ee1c4u: goto label_2ee1c4;
        case 0x2ee1c8u: goto label_2ee1c8;
        case 0x2ee1ccu: goto label_2ee1cc;
        case 0x2ee1d0u: goto label_2ee1d0;
        case 0x2ee1d4u: goto label_2ee1d4;
        case 0x2ee1d8u: goto label_2ee1d8;
        case 0x2ee1dcu: goto label_2ee1dc;
        case 0x2ee1e0u: goto label_2ee1e0;
        case 0x2ee1e4u: goto label_2ee1e4;
        case 0x2ee1e8u: goto label_2ee1e8;
        case 0x2ee1ecu: goto label_2ee1ec;
        case 0x2ee1f0u: goto label_2ee1f0;
        case 0x2ee1f4u: goto label_2ee1f4;
        case 0x2ee1f8u: goto label_2ee1f8;
        case 0x2ee1fcu: goto label_2ee1fc;
        case 0x2ee200u: goto label_2ee200;
        case 0x2ee204u: goto label_2ee204;
        case 0x2ee208u: goto label_2ee208;
        case 0x2ee20cu: goto label_2ee20c;
        case 0x2ee210u: goto label_2ee210;
        case 0x2ee214u: goto label_2ee214;
        case 0x2ee218u: goto label_2ee218;
        case 0x2ee21cu: goto label_2ee21c;
        case 0x2ee220u: goto label_2ee220;
        case 0x2ee224u: goto label_2ee224;
        case 0x2ee228u: goto label_2ee228;
        case 0x2ee22cu: goto label_2ee22c;
        case 0x2ee230u: goto label_2ee230;
        case 0x2ee234u: goto label_2ee234;
        case 0x2ee238u: goto label_2ee238;
        case 0x2ee23cu: goto label_2ee23c;
        case 0x2ee240u: goto label_2ee240;
        case 0x2ee244u: goto label_2ee244;
        case 0x2ee248u: goto label_2ee248;
        case 0x2ee24cu: goto label_2ee24c;
        case 0x2ee250u: goto label_2ee250;
        case 0x2ee254u: goto label_2ee254;
        case 0x2ee258u: goto label_2ee258;
        case 0x2ee25cu: goto label_2ee25c;
        case 0x2ee260u: goto label_2ee260;
        case 0x2ee264u: goto label_2ee264;
        case 0x2ee268u: goto label_2ee268;
        case 0x2ee26cu: goto label_2ee26c;
        case 0x2ee270u: goto label_2ee270;
        case 0x2ee274u: goto label_2ee274;
        case 0x2ee278u: goto label_2ee278;
        case 0x2ee27cu: goto label_2ee27c;
        case 0x2ee280u: goto label_2ee280;
        case 0x2ee284u: goto label_2ee284;
        case 0x2ee288u: goto label_2ee288;
        case 0x2ee28cu: goto label_2ee28c;
        case 0x2ee290u: goto label_2ee290;
        case 0x2ee294u: goto label_2ee294;
        case 0x2ee298u: goto label_2ee298;
        case 0x2ee29cu: goto label_2ee29c;
        case 0x2ee2a0u: goto label_2ee2a0;
        case 0x2ee2a4u: goto label_2ee2a4;
        case 0x2ee2a8u: goto label_2ee2a8;
        case 0x2ee2acu: goto label_2ee2ac;
        case 0x2ee2b0u: goto label_2ee2b0;
        case 0x2ee2b4u: goto label_2ee2b4;
        case 0x2ee2b8u: goto label_2ee2b8;
        case 0x2ee2bcu: goto label_2ee2bc;
        case 0x2ee2c0u: goto label_2ee2c0;
        case 0x2ee2c4u: goto label_2ee2c4;
        case 0x2ee2c8u: goto label_2ee2c8;
        case 0x2ee2ccu: goto label_2ee2cc;
        case 0x2ee2d0u: goto label_2ee2d0;
        case 0x2ee2d4u: goto label_2ee2d4;
        case 0x2ee2d8u: goto label_2ee2d8;
        case 0x2ee2dcu: goto label_2ee2dc;
        case 0x2ee2e0u: goto label_2ee2e0;
        case 0x2ee2e4u: goto label_2ee2e4;
        case 0x2ee2e8u: goto label_2ee2e8;
        case 0x2ee2ecu: goto label_2ee2ec;
        case 0x2ee2f0u: goto label_2ee2f0;
        case 0x2ee2f4u: goto label_2ee2f4;
        case 0x2ee2f8u: goto label_2ee2f8;
        case 0x2ee2fcu: goto label_2ee2fc;
        case 0x2ee300u: goto label_2ee300;
        case 0x2ee304u: goto label_2ee304;
        case 0x2ee308u: goto label_2ee308;
        case 0x2ee30cu: goto label_2ee30c;
        case 0x2ee310u: goto label_2ee310;
        case 0x2ee314u: goto label_2ee314;
        case 0x2ee318u: goto label_2ee318;
        case 0x2ee31cu: goto label_2ee31c;
        case 0x2ee320u: goto label_2ee320;
        case 0x2ee324u: goto label_2ee324;
        case 0x2ee328u: goto label_2ee328;
        case 0x2ee32cu: goto label_2ee32c;
        case 0x2ee330u: goto label_2ee330;
        case 0x2ee334u: goto label_2ee334;
        case 0x2ee338u: goto label_2ee338;
        case 0x2ee33cu: goto label_2ee33c;
        case 0x2ee340u: goto label_2ee340;
        case 0x2ee344u: goto label_2ee344;
        case 0x2ee348u: goto label_2ee348;
        case 0x2ee34cu: goto label_2ee34c;
        case 0x2ee350u: goto label_2ee350;
        case 0x2ee354u: goto label_2ee354;
        case 0x2ee358u: goto label_2ee358;
        case 0x2ee35cu: goto label_2ee35c;
        case 0x2ee360u: goto label_2ee360;
        case 0x2ee364u: goto label_2ee364;
        case 0x2ee368u: goto label_2ee368;
        case 0x2ee36cu: goto label_2ee36c;
        case 0x2ee370u: goto label_2ee370;
        case 0x2ee374u: goto label_2ee374;
        case 0x2ee378u: goto label_2ee378;
        case 0x2ee37cu: goto label_2ee37c;
        case 0x2ee380u: goto label_2ee380;
        case 0x2ee384u: goto label_2ee384;
        case 0x2ee388u: goto label_2ee388;
        case 0x2ee38cu: goto label_2ee38c;
        case 0x2ee390u: goto label_2ee390;
        case 0x2ee394u: goto label_2ee394;
        case 0x2ee398u: goto label_2ee398;
        case 0x2ee39cu: goto label_2ee39c;
        case 0x2ee3a0u: goto label_2ee3a0;
        case 0x2ee3a4u: goto label_2ee3a4;
        case 0x2ee3a8u: goto label_2ee3a8;
        case 0x2ee3acu: goto label_2ee3ac;
        case 0x2ee3b0u: goto label_2ee3b0;
        case 0x2ee3b4u: goto label_2ee3b4;
        case 0x2ee3b8u: goto label_2ee3b8;
        case 0x2ee3bcu: goto label_2ee3bc;
        case 0x2ee3c0u: goto label_2ee3c0;
        case 0x2ee3c4u: goto label_2ee3c4;
        case 0x2ee3c8u: goto label_2ee3c8;
        case 0x2ee3ccu: goto label_2ee3cc;
        case 0x2ee3d0u: goto label_2ee3d0;
        case 0x2ee3d4u: goto label_2ee3d4;
        case 0x2ee3d8u: goto label_2ee3d8;
        case 0x2ee3dcu: goto label_2ee3dc;
        case 0x2ee3e0u: goto label_2ee3e0;
        case 0x2ee3e4u: goto label_2ee3e4;
        case 0x2ee3e8u: goto label_2ee3e8;
        case 0x2ee3ecu: goto label_2ee3ec;
        case 0x2ee3f0u: goto label_2ee3f0;
        case 0x2ee3f4u: goto label_2ee3f4;
        case 0x2ee3f8u: goto label_2ee3f8;
        case 0x2ee3fcu: goto label_2ee3fc;
        case 0x2ee400u: goto label_2ee400;
        case 0x2ee404u: goto label_2ee404;
        case 0x2ee408u: goto label_2ee408;
        case 0x2ee40cu: goto label_2ee40c;
        case 0x2ee410u: goto label_2ee410;
        case 0x2ee414u: goto label_2ee414;
        case 0x2ee418u: goto label_2ee418;
        case 0x2ee41cu: goto label_2ee41c;
        case 0x2ee420u: goto label_2ee420;
        case 0x2ee424u: goto label_2ee424;
        case 0x2ee428u: goto label_2ee428;
        case 0x2ee42cu: goto label_2ee42c;
        case 0x2ee430u: goto label_2ee430;
        case 0x2ee434u: goto label_2ee434;
        case 0x2ee438u: goto label_2ee438;
        case 0x2ee43cu: goto label_2ee43c;
        case 0x2ee440u: goto label_2ee440;
        case 0x2ee444u: goto label_2ee444;
        case 0x2ee448u: goto label_2ee448;
        case 0x2ee44cu: goto label_2ee44c;
        case 0x2ee450u: goto label_2ee450;
        case 0x2ee454u: goto label_2ee454;
        case 0x2ee458u: goto label_2ee458;
        case 0x2ee45cu: goto label_2ee45c;
        default: break;
    }

    ctx->pc = 0x2edcd8u;

label_2edcd8:
    // 0x2edcd8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2edcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2edcdc:
    // 0x2edcdc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2edcdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_2edce0:
    // 0x2edce0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2edce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_2edce4:
    // 0x2edce4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2edce4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2edce8:
    // 0x2edce8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2edce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_2edcec:
    // 0x2edcec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2edcecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2edcf0:
    // 0x2edcf0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2edcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_2edcf4:
    // 0x2edcf4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2edcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_2edcf8:
    // 0x2edcf8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2edcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2edcfc:
    // 0x2edcfc: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x2edcfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_2edd00:
    // 0x2edd00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2edd00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2edd04:
    // 0x2edd04: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x2edd04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
label_2edd08:
    // 0x2edd08: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x2edd08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2edd0c:
    // 0x2edd0c: 0x18400050  blez        $v0, . + 4 + (0x50 << 2)
label_2edd10:
    if (ctx->pc == 0x2EDD10u) {
        ctx->pc = 0x2EDD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDD0Cu;
        // 0x2edd10: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDD14u;
        goto label_2edd14;
    }
    ctx->pc = 0x2EDD0Cu;
    {
        const bool branch_taken_0x2edd0c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EDD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDD0Cu;
        // 0x2edd10: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edd0c) {
            ctx->pc = 0x2EDE50u;
            goto label_2ede50;
        }
    }
    ctx->pc = 0x2EDD14u;
label_2edd14:
    // 0x2edd14: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2edd14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2edd18:
    // 0x2edd18: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2edd18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2edd1c:
    // 0x2edd1c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2edd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_2edd20:
    // 0x2edd20: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2edd20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2edd24:
    // 0x2edd24: 0x10600044  beqz        $v1, . + 4 + (0x44 << 2)
label_2edd28:
    if (ctx->pc == 0x2EDD28u) {
        ctx->pc = 0x2EDD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDD24u;
        // 0x2edd28: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDD2Cu;
        goto label_2edd2c;
    }
    ctx->pc = 0x2EDD24u;
    {
        const bool branch_taken_0x2edd24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDD24u;
        // 0x2edd28: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edd24) {
            ctx->pc = 0x2EDE38u;
            goto label_2ede38;
        }
    }
    ctx->pc = 0x2EDD2Cu;
label_2edd2c:
    // 0x2edd2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2edd2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2edd30:
    // 0x2edd30: 0xc0bb726  jal         func_2EDC98
label_2edd34:
    if (ctx->pc == 0x2EDD34u) {
        ctx->pc = 0x2EDD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDD30u;
        // 0x2edd34: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDD38u;
        goto label_2edd38;
    }
    ctx->pc = 0x2EDD30u;
    SET_GPR_U32(ctx, 31, 0x2EDD38u);
    ctx->pc = 0x2EDD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDD30u;
    // 0x2edd34: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EDC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EDC98u, 0x2EDD30u, 0x2EDD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDD38u;
label_2edd38:
    // 0x2edd38: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2edd38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2edd3c:
    // 0x2edd3c: 0x5443003f  bnel        $v0, $v1, . + 4 + (0x3F << 2)
label_2edd40:
    if (ctx->pc == 0x2EDD40u) {
        ctx->pc = 0x2EDD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDD3Cu;
        // 0x2edd40: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDD44u;
        goto label_2edd44;
    }
    ctx->pc = 0x2EDD3Cu;
    {
        const bool branch_taken_0x2edd3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2edd3c) {
            ctx->pc = 0x2EDD40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDD3Cu;
            // 0x2edd40: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EDE3Cu;
            goto label_2ede3c;
        }
    }
    ctx->pc = 0x2EDD44u;
label_2edd44:
    // 0x2edd44: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2edd44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2edd48:
    // 0x2edd48: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2edd48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2edd4c:
    // 0x2edd4c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2edd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2edd50:
    // 0x2edd50: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2edd50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2edd54:
    // 0x2edd54: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2edd54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2edd58:
    // 0x2edd58: 0x10a30015  beq         $a1, $v1, . + 4 + (0x15 << 2)
label_2edd5c:
    if (ctx->pc == 0x2EDD5Cu) {
        ctx->pc = 0x2EDD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDD58u;
        // 0x2edd5c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDD60u;
        goto label_2edd60;
    }
    ctx->pc = 0x2EDD58u;
    {
        const bool branch_taken_0x2edd58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x2EDD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDD58u;
        // 0x2edd5c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edd58) {
            ctx->pc = 0x2EDDB0u;
            goto label_2eddb0;
        }
    }
    ctx->pc = 0x2EDD60u;
label_2edd60:
    // 0x2edd60: 0x54a20036  bnel        $a1, $v0, . + 4 + (0x36 << 2)
label_2edd64:
    if (ctx->pc == 0x2EDD64u) {
        ctx->pc = 0x2EDD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDD60u;
        // 0x2edd64: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDD68u;
        goto label_2edd68;
    }
    ctx->pc = 0x2EDD60u;
    {
        const bool branch_taken_0x2edd60 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2edd60) {
            ctx->pc = 0x2EDD64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDD60u;
            // 0x2edd64: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EDE3Cu;
            goto label_2ede3c;
        }
    }
    ctx->pc = 0x2EDD68u;
label_2edd68:
    // 0x2edd68: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x2edd68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2edd6c:
    // 0x2edd6c: 0xc0bb718  jal         func_2EDC60
label_2edd70:
    if (ctx->pc == 0x2EDD70u) {
        ctx->pc = 0x2EDD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDD6Cu;
        // 0x2edd70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDD74u;
        goto label_2edd74;
    }
    ctx->pc = 0x2EDD6Cu;
    SET_GPR_U32(ctx, 31, 0x2EDD74u);
    ctx->pc = 0x2EDD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDD6Cu;
    // 0x2edd70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EDC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EDC60u, 0x2EDD6Cu, 0x2EDD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDD74u;
label_2edd74:
    // 0x2edd74: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x2edd74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2edd78:
    // 0x2edd78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2edd78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2edd7c:
    // 0x2edd7c: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x2edd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_2edd80:
    // 0x2edd80: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2edd80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2edd84:
    // 0x2edd84: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x2edd84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
label_2edd88:
    // 0x2edd88: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2edd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2edd8c:
    // 0x2edd8c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2edd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2edd90:
    // 0x2edd90: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2edd90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2edd94:
    // 0x2edd94: 0xc0bb718  jal         func_2EDC60
label_2edd98:
    if (ctx->pc == 0x2EDD98u) {
        ctx->pc = 0x2EDD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDD94u;
        // 0x2edd98: 0x8c65000c  lw          $a1, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDD9Cu;
        goto label_2edd9c;
    }
    ctx->pc = 0x2EDD94u;
    SET_GPR_U32(ctx, 31, 0x2EDD9Cu);
    ctx->pc = 0x2EDD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDD94u;
    // 0x2edd98: 0x8c65000c  lw          $a1, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EDC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EDC60u, 0x2EDD94u, 0x2EDD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDD9Cu;
label_2edd9c:
    // 0x2edd9c: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x2edd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2edda0:
    // 0x2edda0: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x2edda0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_2edda4:
    // 0x2edda4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2edda4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2edda8:
    // 0x2edda8: 0x10000023  b           . + 4 + (0x23 << 2)
label_2eddac:
    if (ctx->pc == 0x2EDDACu) {
        ctx->pc = 0x2EDDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDDA8u;
        // 0x2eddac: 0xac82000c  sw          $v0, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDDB0u;
        goto label_2eddb0;
    }
    ctx->pc = 0x2EDDA8u;
    {
        const bool branch_taken_0x2edda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDDA8u;
        // 0x2eddac: 0xac82000c  sw          $v0, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edda8) {
            ctx->pc = 0x2EDE38u;
            goto label_2ede38;
        }
    }
    ctx->pc = 0x2EDDB0u;
label_2eddb0:
    // 0x2eddb0: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x2eddb0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
label_2eddb4:
    // 0x2eddb4: 0x5200001a  beql        $s0, $zero, . + 4 + (0x1A << 2)
label_2eddb8:
    if (ctx->pc == 0x2EDDB8u) {
        ctx->pc = 0x2EDDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDDB4u;
        // 0x2eddb8: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDDBCu;
        goto label_2eddbc;
    }
    ctx->pc = 0x2EDDB4u;
    {
        const bool branch_taken_0x2eddb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eddb4) {
            ctx->pc = 0x2EDDB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDDB4u;
            // 0x2eddb8: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EDE20u;
            goto label_2ede20;
        }
    }
    ctx->pc = 0x2EDDBCu;
label_2eddbc:
    // 0x2eddbc: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x2eddbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2eddc0:
    // 0x2eddc0: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
label_2eddc4:
    if (ctx->pc == 0x2EDDC4u) {
        ctx->pc = 0x2EDDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDDC0u;
        // 0x2eddc4: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDDC8u;
        goto label_2eddc8;
    }
    ctx->pc = 0x2EDDC0u;
    {
        const bool branch_taken_0x2eddc0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eddc0) {
            ctx->pc = 0x2EDDC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDDC0u;
            // 0x2eddc4: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EDDD8u;
            goto label_2eddd8;
        }
    }
    ctx->pc = 0x2EDDC8u;
label_2eddc8:
    // 0x2eddc8: 0xc0bb718  jal         func_2EDC60
label_2eddcc:
    if (ctx->pc == 0x2EDDCCu) {
        ctx->pc = 0x2EDDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDDC8u;
        // 0x2eddcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDDD0u;
        goto label_2eddd0;
    }
    ctx->pc = 0x2EDDC8u;
    SET_GPR_U32(ctx, 31, 0x2EDDD0u);
    ctx->pc = 0x2EDDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDDC8u;
    // 0x2eddcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EDC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EDC60u, 0x2EDDC8u, 0x2EDDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDDD0u;
label_2eddd0:
    // 0x2eddd0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2eddd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2eddd4:
    // 0x2eddd4: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2eddd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2eddd8:
    // 0x2eddd8: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
label_2edddc:
    if (ctx->pc == 0x2EDDDCu) {
        ctx->pc = 0x2EDDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDDD8u;
        // 0x2edddc: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDDE0u;
        goto label_2edde0;
    }
    ctx->pc = 0x2EDDD8u;
    {
        const bool branch_taken_0x2eddd8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eddd8) {
            ctx->pc = 0x2EDDDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDDD8u;
            // 0x2edddc: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EDDF0u;
            goto label_2eddf0;
        }
    }
    ctx->pc = 0x2EDDE0u;
label_2edde0:
    // 0x2edde0: 0xc0bb718  jal         func_2EDC60
label_2edde4:
    if (ctx->pc == 0x2EDDE4u) {
        ctx->pc = 0x2EDDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDDE0u;
        // 0x2edde4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDDE8u;
        goto label_2edde8;
    }
    ctx->pc = 0x2EDDE0u;
    SET_GPR_U32(ctx, 31, 0x2EDDE8u);
    ctx->pc = 0x2EDDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDDE0u;
    // 0x2edde4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EDC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EDC60u, 0x2EDDE0u, 0x2EDDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDDE8u;
label_2edde8:
    // 0x2edde8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2edde8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_2eddec:
    // 0x2eddec: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2eddecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eddf0:
    // 0x2eddf0: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
label_2eddf4:
    if (ctx->pc == 0x2EDDF4u) {
        ctx->pc = 0x2EDDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDDF0u;
        // 0x2eddf4: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDDF8u;
        goto label_2eddf8;
    }
    ctx->pc = 0x2EDDF0u;
    {
        const bool branch_taken_0x2eddf0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eddf0) {
            ctx->pc = 0x2EDDF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDDF0u;
            // 0x2eddf4: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EDE08u;
            goto label_2ede08;
        }
    }
    ctx->pc = 0x2EDDF8u;
label_2eddf8:
    // 0x2eddf8: 0xc0bb718  jal         func_2EDC60
label_2eddfc:
    if (ctx->pc == 0x2EDDFCu) {
        ctx->pc = 0x2EDDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDDF8u;
        // 0x2eddfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDE00u;
        goto label_2ede00;
    }
    ctx->pc = 0x2EDDF8u;
    SET_GPR_U32(ctx, 31, 0x2EDE00u);
    ctx->pc = 0x2EDDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDDF8u;
    // 0x2eddfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EDC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EDC60u, 0x2EDDF8u, 0x2EDE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDE00u;
label_2ede00:
    // 0x2ede00: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2ede00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2ede04:
    // 0x2ede04: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2ede04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ede08:
    // 0x2ede08: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
label_2ede0c:
    if (ctx->pc == 0x2EDE0Cu) {
        ctx->pc = 0x2EDE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDE08u;
        // 0x2ede0c: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDE10u;
        goto label_2ede10;
    }
    ctx->pc = 0x2EDE08u;
    {
        const bool branch_taken_0x2ede08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ede08) {
            ctx->pc = 0x2EDE0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDE08u;
            // 0x2ede0c: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EDE20u;
            goto label_2ede20;
        }
    }
    ctx->pc = 0x2EDE10u;
label_2ede10:
    // 0x2ede10: 0xc0bb718  jal         func_2EDC60
label_2ede14:
    if (ctx->pc == 0x2EDE14u) {
        ctx->pc = 0x2EDE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDE10u;
        // 0x2ede14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDE18u;
        goto label_2ede18;
    }
    ctx->pc = 0x2EDE10u;
    SET_GPR_U32(ctx, 31, 0x2EDE18u);
    ctx->pc = 0x2EDE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDE10u;
    // 0x2ede14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EDC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EDC60u, 0x2EDE10u, 0x2EDE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDE18u;
label_2ede18:
    // 0x2ede18: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2ede18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2ede1c:
    // 0x2ede1c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ede1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ede20:
    // 0x2ede20: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2ede20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_2ede24:
    // 0x2ede24: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ede24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ede28:
    // 0x2ede28: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x2ede28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_2ede2c:
    // 0x2ede2c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ede30:
    if (ctx->pc == 0x2EDE30u) {
        ctx->pc = 0x2EDE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDE2Cu;
        // 0x2ede30: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDE34u;
        goto label_2ede34;
    }
    ctx->pc = 0x2EDE2Cu;
    {
        const bool branch_taken_0x2ede2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDE2Cu;
        // 0x2ede30: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ede2c) {
            ctx->pc = 0x2EDE38u;
            goto label_2ede38;
        }
    }
    ctx->pc = 0x2EDE34u;
label_2ede34:
    // 0x2ede34: 0xac62003c  sw          $v0, 0x3C($v1)
    ctx->pc = 0x2ede34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 2));
label_2ede38:
    // 0x2ede38: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x2ede38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2ede3c:
    // 0x2ede3c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2ede3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2ede40:
    // 0x2ede40: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x2ede40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ede44:
    // 0x2ede44: 0x1440ffb4  bnez        $v0, . + 4 + (-0x4C << 2)
label_2ede48:
    if (ctx->pc == 0x2EDE48u) {
        ctx->pc = 0x2EDE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDE44u;
        // 0x2ede48: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDE4Cu;
        goto label_2ede4c;
    }
    ctx->pc = 0x2EDE44u;
    {
        const bool branch_taken_0x2ede44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EDE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDE44u;
        // 0x2ede48: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ede44) {
            ctx->pc = 0x2EDD18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2edd18;
        }
    }
    ctx->pc = 0x2EDE4Cu;
label_2ede4c:
    // 0x2ede4c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x2ede4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2ede50:
    // 0x2ede50: 0x18400100  blez        $v0, . + 4 + (0x100 << 2)
label_2ede54:
    if (ctx->pc == 0x2EDE54u) {
        ctx->pc = 0x2EDE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDE50u;
        // 0x2ede54: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDE58u;
        goto label_2ede58;
    }
    ctx->pc = 0x2EDE50u;
    {
        const bool branch_taken_0x2ede50 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EDE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDE50u;
        // 0x2ede54: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ede50) {
            ctx->pc = 0x2EE254u;
            goto label_2ee254;
        }
    }
    ctx->pc = 0x2EDE58u;
label_2ede58:
    // 0x2ede58: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x2ede58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_2ede5c:
    // 0x2ede5c: 0x0  nop
    ctx->pc = 0x2ede5cu;
    // NOP
label_2ede60:
    // 0x2ede60: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x2ede60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ede64:
    // 0x2ede64: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x2ede64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2ede68:
    // 0x2ede68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ede68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2ede6c:
    // 0x2ede6c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2ede6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ede70:
    // 0x2ede70: 0x104000f3  beqz        $v0, . + 4 + (0xF3 << 2)
label_2ede74:
    if (ctx->pc == 0x2EDE74u) {
        ctx->pc = 0x2EDE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDE70u;
        // 0x2ede74: 0x26560001  addiu       $s6, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDE78u;
        goto label_2ede78;
    }
    ctx->pc = 0x2EDE70u;
    {
        const bool branch_taken_0x2ede70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDE70u;
        // 0x2ede74: 0x26560001  addiu       $s6, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ede70) {
            ctx->pc = 0x2EE240u;
            goto label_2ee240;
        }
    }
    ctx->pc = 0x2EDE78u;
label_2ede78:
    // 0x2ede78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ede78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ede7c:
    // 0x2ede7c: 0xc0bb726  jal         func_2EDC98
label_2ede80:
    if (ctx->pc == 0x2EDE80u) {
        ctx->pc = 0x2EDE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDE7Cu;
        // 0x2ede80: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDE84u;
        goto label_2ede84;
    }
    ctx->pc = 0x2EDE7Cu;
    SET_GPR_U32(ctx, 31, 0x2EDE84u);
    ctx->pc = 0x2EDE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDE7Cu;
    // 0x2ede80: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EDC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EDC98u, 0x2EDE7Cu, 0x2EDE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDE84u;
label_2ede84:
    // 0x2ede84: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2ede84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2ede88:
    // 0x2ede88: 0x544300ee  bnel        $v0, $v1, . + 4 + (0xEE << 2)
label_2ede8c:
    if (ctx->pc == 0x2EDE8Cu) {
        ctx->pc = 0x2EDE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDE88u;
        // 0x2ede8c: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDE90u;
        goto label_2ede90;
    }
    ctx->pc = 0x2EDE88u;
    {
        const bool branch_taken_0x2ede88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ede88) {
            ctx->pc = 0x2EDE8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDE88u;
            // 0x2ede8c: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE244u;
            goto label_2ee244;
        }
    }
    ctx->pc = 0x2EDE90u;
label_2ede90:
    // 0x2ede90: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ede90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ede94:
    // 0x2ede94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2ede94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ede98:
    // 0x2ede98: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2ede98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2ede9c:
    // 0x2ede9c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ede9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2edea0:
    // 0x2edea0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2edea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2edea4:
    // 0x2edea4: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x2edea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_2edea8:
    // 0x2edea8: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x2edea8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_2edeac:
    // 0x2edeac: 0x104000e4  beqz        $v0, . + 4 + (0xE4 << 2)
label_2edeb0:
    if (ctx->pc == 0x2EDEB0u) {
        ctx->pc = 0x2EDEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDEACu;
        // 0x2edeb0: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDEB4u;
        goto label_2edeb4;
    }
    ctx->pc = 0x2EDEACu;
    {
        const bool branch_taken_0x2edeac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDEACu;
        // 0x2edeb0: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edeac) {
            ctx->pc = 0x2EE240u;
            goto label_2ee240;
        }
    }
    ctx->pc = 0x2EDEB4u;
label_2edeb4:
    // 0x2edeb4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2edeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2edeb8:
    // 0x2edeb8: 0x244284a0  addiu       $v0, $v0, -0x7B60
    ctx->pc = 0x2edeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935712));
label_2edebc:
    // 0x2edebc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2edebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2edec0:
    // 0x2edec0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2edec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2edec4:
    // 0x2edec4: 0x800008  jr          $a0
label_2edec8:
    if (ctx->pc == 0x2EDEC8u) {
        ctx->pc = 0x2EDECCu;
        goto label_2edecc;
    }
    ctx->pc = 0x2EDEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2EDECCu: goto label_2edecc;
            case 0x2EDF00u: goto label_2edf00;
            case 0x2EE05Cu: goto label_2ee05c;
            case 0x2EE114u: goto label_2ee114;
            case 0x2EE124u: goto label_2ee124;
            case 0x2EE164u: goto label_2ee164;
            case 0x2EE198u: goto label_2ee198;
            case 0x2EE1C0u: goto label_2ee1c0;
            case 0x2EE240u: goto label_2ee240;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EDEC4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2EDECCu;
label_2edecc:
    // 0x2edecc: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x2edeccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2eded0:
    // 0x2eded0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2eded0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2eded4:
    // 0x2eded4: 0x8c4530cc  lw          $a1, 0x30CC($v0)
    ctx->pc = 0x2eded4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12492)));
label_2eded8:
    // 0x2eded8: 0x26560001  addiu       $s6, $s2, 0x1
    ctx->pc = 0x2eded8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2ededc:
    // 0x2ededc: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x2ededcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_2edee0:
    // 0x2edee0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2edee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2edee4:
    // 0x2edee4: 0xa0f809  jalr        $a1
label_2edee8:
    if (ctx->pc == 0x2EDEE8u) {
        ctx->pc = 0x2EDEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDEE4u;
        // 0x2edee8: 0x8c440018  lw          $a0, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDEECu;
        goto label_2edeec;
    }
    ctx->pc = 0x2EDEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EDEECu);
        ctx->pc = 0x2EDEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDEE4u;
        // 0x2edee8: 0x8c440018  lw          $a0, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EDEE4u, 0x2EDEECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EDEECu;
label_2edeec:
    // 0x2edeec: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2edeecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2edef0:
    // 0x2edef0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2edef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2edef4:
    // 0x2edef4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2edef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2edef8:
    // 0x2edef8: 0x100000d1  b           . + 4 + (0xD1 << 2)
label_2edefc:
    if (ctx->pc == 0x2EDEFCu) {
        ctx->pc = 0x2EDEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDEF8u;
        // 0x2edefc: 0xac720018  sw          $s2, 0x18($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDF00u;
        goto label_2edf00;
    }
    ctx->pc = 0x2EDEF8u;
    {
        const bool branch_taken_0x2edef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDEF8u;
        // 0x2edefc: 0xac720018  sw          $s2, 0x18($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edef8) {
            ctx->pc = 0x2EE240u;
            goto label_2ee240;
        }
    }
    ctx->pc = 0x2EDF00u;
label_2edf00:
    // 0x2edf00: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2edf00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2edf04:
    // 0x2edf04: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2edf04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2edf08:
    // 0x2edf08: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2edf08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2edf0c:
    // 0x2edf0c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2edf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2edf10:
    // 0x2edf10: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2edf14:
    if (ctx->pc == 0x2EDF14u) {
        ctx->pc = 0x2EDF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDF10u;
        // 0x2edf14: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDF18u;
        goto label_2edf18;
    }
    ctx->pc = 0x2EDF10u;
    {
        const bool branch_taken_0x2edf10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDF10u;
        // 0x2edf14: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edf10) {
            ctx->pc = 0x2EDF1Cu;
            goto label_2edf1c;
        }
    }
    ctx->pc = 0x2EDF18u;
label_2edf18:
    // 0x2edf18: 0xac620024  sw          $v0, 0x24($v1)
    ctx->pc = 0x2edf18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 2));
label_2edf1c:
    // 0x2edf1c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2edf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2edf20:
    // 0x2edf20: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2edf20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2edf24:
    // 0x2edf24: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2edf24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2edf28:
    // 0x2edf28: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x2edf28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_2edf2c:
    // 0x2edf2c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2edf30:
    if (ctx->pc == 0x2EDF30u) {
        ctx->pc = 0x2EDF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDF2Cu;
        // 0x2edf30: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDF34u;
        goto label_2edf34;
    }
    ctx->pc = 0x2EDF2Cu;
    {
        const bool branch_taken_0x2edf2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDF2Cu;
        // 0x2edf30: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edf2c) {
            ctx->pc = 0x2EDF38u;
            goto label_2edf38;
        }
    }
    ctx->pc = 0x2EDF34u;
label_2edf34:
    // 0x2edf34: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x2edf34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
label_2edf38:
    // 0x2edf38: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x2edf38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2edf3c:
    // 0x2edf3c: 0x26560001  addiu       $s6, $s2, 0x1
    ctx->pc = 0x2edf3cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2edf40:
    // 0x2edf40: 0x2651021  addu        $v0, $s3, $a1
    ctx->pc = 0x2edf40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
label_2edf44:
    // 0x2edf44: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2edf44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2edf48:
    // 0x2edf48: 0x8c64002c  lw          $a0, 0x2C($v1)
    ctx->pc = 0x2edf48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_2edf4c:
    // 0x2edf4c: 0x18800019  blez        $a0, . + 4 + (0x19 << 2)
label_2edf50:
    if (ctx->pc == 0x2EDF50u) {
        ctx->pc = 0x2EDF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDF4Cu;
        // 0x2edf50: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDF54u;
        goto label_2edf54;
    }
    ctx->pc = 0x2EDF4Cu;
    {
        const bool branch_taken_0x2edf4c = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x2EDF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDF4Cu;
        // 0x2edf50: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edf4c) {
            ctx->pc = 0x2EDFB4u;
            goto label_2edfb4;
        }
    }
    ctx->pc = 0x2EDF54u;
label_2edf54:
    // 0x2edf54: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x2edf54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2edf58:
    // 0x2edf58: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2edf58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2edf5c:
    // 0x2edf5c: 0x0  nop
    ctx->pc = 0x2edf5cu;
    // NOP
label_2edf60:
    // 0x2edf60: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x2edf60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_2edf64:
    // 0x2edf64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2edf64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2edf68:
    // 0x2edf68: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2edf68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2edf6c:
    // 0x2edf6c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2edf6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2edf70:
    // 0x2edf70: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x2edf70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_2edf74:
    // 0x2edf74: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2edf74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_2edf78:
    // 0x2edf78: 0xc0bb718  jal         func_2EDC60
label_2edf7c:
    if (ctx->pc == 0x2EDF7Cu) {
        ctx->pc = 0x2EDF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDF78u;
        // 0x2edf7c: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDF80u;
        goto label_2edf80;
    }
    ctx->pc = 0x2EDF78u;
    SET_GPR_U32(ctx, 31, 0x2EDF80u);
    ctx->pc = 0x2EDF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDF78u;
    // 0x2edf7c: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EDC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EDC60u, 0x2EDF78u, 0x2EDF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDF80u;
label_2edf80:
    // 0x2edf80: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x2edf80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2edf84:
    // 0x2edf84: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2edf84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_2edf88:
    // 0x2edf88: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2edf88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2edf8c:
    // 0x2edf8c: 0x8ca40030  lw          $a0, 0x30($a1)
    ctx->pc = 0x2edf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
label_2edf90:
    // 0x2edf90: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x2edf90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
label_2edf94:
    // 0x2edf94: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x2edf94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_2edf98:
    // 0x2edf98: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x2edf98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2edf9c:
    // 0x2edf9c: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x2edf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_2edfa0:
    // 0x2edfa0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2edfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2edfa4:
    // 0x2edfa4: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x2edfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_2edfa8:
    // 0x2edfa8: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x2edfa8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2edfac:
    // 0x2edfac: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_2edfb0:
    if (ctx->pc == 0x2EDFB0u) {
        ctx->pc = 0x2EDFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDFACu;
        // 0x2edfb0: 0x26940044  addiu       $s4, $s4, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 68));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDFB4u;
        goto label_2edfb4;
    }
    ctx->pc = 0x2EDFACu;
    {
        const bool branch_taken_0x2edfac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EDFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDFACu;
        // 0x2edfb0: 0x26940044  addiu       $s4, $s4, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edfac) {
            ctx->pc = 0x2EDF60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2edf60;
        }
    }
    ctx->pc = 0x2EDFB4u;
label_2edfb4:
    // 0x2edfb4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2edfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2edfb8:
    // 0x2edfb8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2edfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2edfbc:
    // 0x2edfbc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2edfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2edfc0:
    // 0x2edfc0: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x2edfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_2edfc4:
    // 0x2edfc4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2edfc8:
    if (ctx->pc == 0x2EDFC8u) {
        ctx->pc = 0x2EDFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDFC4u;
        // 0x2edfc8: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDFCCu;
        goto label_2edfcc;
    }
    ctx->pc = 0x2EDFC4u;
    {
        const bool branch_taken_0x2edfc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDFC4u;
        // 0x2edfc8: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edfc4) {
            ctx->pc = 0x2EDFD0u;
            goto label_2edfd0;
        }
    }
    ctx->pc = 0x2EDFCCu;
label_2edfcc:
    // 0x2edfcc: 0xac620030  sw          $v0, 0x30($v1)
    ctx->pc = 0x2edfccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 2));
label_2edfd0:
    // 0x2edfd0: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x2edfd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2edfd4:
    // 0x2edfd4: 0x2651021  addu        $v0, $s3, $a1
    ctx->pc = 0x2edfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
label_2edfd8:
    // 0x2edfd8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2edfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2edfdc:
    // 0x2edfdc: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x2edfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_2edfe0:
    // 0x2edfe0: 0x1880001c  blez        $a0, . + 4 + (0x1C << 2)
label_2edfe4:
    if (ctx->pc == 0x2EDFE4u) {
        ctx->pc = 0x2EDFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDFE0u;
        // 0x2edfe4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDFE8u;
        goto label_2edfe8;
    }
    ctx->pc = 0x2EDFE0u;
    {
        const bool branch_taken_0x2edfe0 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x2EDFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDFE0u;
        // 0x2edfe4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edfe0) {
            ctx->pc = 0x2EE054u;
            goto label_2ee054;
        }
    }
    ctx->pc = 0x2EDFE8u;
label_2edfe8:
    // 0x2edfe8: 0x260a02d  daddu       $s4, $s3, $zero
    ctx->pc = 0x2edfe8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2edfec:
    // 0x2edfec: 0x2851021  addu        $v0, $s4, $a1
    ctx->pc = 0x2edfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
label_2edff0:
    // 0x2edff0: 0x1280c0  sll         $s0, $s2, 3
    ctx->pc = 0x2edff0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_2edff4:
    // 0x2edff4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2edff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2edff8:
    // 0x2edff8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2edff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2edffc:
    // 0x2edffc: 0x26260030  addiu       $a2, $s1, 0x30
    ctx->pc = 0x2edffcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_2ee000:
    // 0x2ee000: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x2ee000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_2ee004:
    // 0x2ee004: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2ee004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2ee008:
    // 0x2ee008: 0xc0b6440  jal         func_2D9100
label_2ee00c:
    if (ctx->pc == 0x2EE00Cu) {
        ctx->pc = 0x2EE00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE008u;
        // 0x2ee00c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE010u;
        goto label_2ee010;
    }
    ctx->pc = 0x2EE008u;
    SET_GPR_U32(ctx, 31, 0x2EE010u);
    ctx->pc = 0x2EE00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE008u;
    // 0x2ee00c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9100u, 0x2EE008u, 0x2EE010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE010u;
label_2ee010:
    // 0x2ee010: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ee010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ee014:
    // 0x2ee014: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2ee014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_2ee018:
    // 0x2ee018: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ee018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee01c:
    // 0x2ee01c: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x2ee01cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_2ee020:
    // 0x2ee020: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x2ee020u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2ee024:
    // 0x2ee024: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2ee024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2ee028:
    // 0x2ee028: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ee02c:
    if (ctx->pc == 0x2EE02Cu) {
        ctx->pc = 0x2EE02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE028u;
        // 0x2ee02c: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE030u;
        goto label_2ee030;
    }
    ctx->pc = 0x2EE028u;
    {
        const bool branch_taken_0x2ee028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE028u;
        // 0x2ee02c: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee028) {
            ctx->pc = 0x2EE034u;
            goto label_2ee034;
        }
    }
    ctx->pc = 0x2EE030u;
label_2ee030:
    // 0x2ee030: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2ee030u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2ee034:
    // 0x2ee034: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x2ee034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ee038:
    // 0x2ee038: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2ee038u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2ee03c:
    // 0x2ee03c: 0x2651021  addu        $v0, $s3, $a1
    ctx->pc = 0x2ee03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
label_2ee040:
    // 0x2ee040: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2ee040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee044:
    // 0x2ee044: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x2ee044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_2ee048:
    // 0x2ee048: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x2ee048u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2ee04c:
    // 0x2ee04c: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
label_2ee050:
    if (ctx->pc == 0x2EE050u) {
        ctx->pc = 0x2EE050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE04Cu;
        // 0x2ee050: 0x2851021  addu        $v0, $s4, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE054u;
        goto label_2ee054;
    }
    ctx->pc = 0x2EE04Cu;
    {
        const bool branch_taken_0x2ee04c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EE050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE04Cu;
        // 0x2ee050: 0x2851021  addu        $v0, $s4, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee04c) {
            ctx->pc = 0x2EDFF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2edff0;
        }
    }
    ctx->pc = 0x2EE054u;
label_2ee054:
    // 0x2ee054: 0x1000003c  b           . + 4 + (0x3C << 2)
label_2ee058:
    if (ctx->pc == 0x2EE058u) {
        ctx->pc = 0x2EE058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE054u;
        // 0x2ee058: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE05Cu;
        goto label_2ee05c;
    }
    ctx->pc = 0x2EE054u;
    {
        const bool branch_taken_0x2ee054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE054u;
        // 0x2ee058: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee054) {
            ctx->pc = 0x2EE148u;
            goto label_2ee148;
        }
    }
    ctx->pc = 0x2EE05Cu;
label_2ee05c:
    // 0x2ee05c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ee05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ee060:
    // 0x2ee060: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2ee060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2ee064:
    // 0x2ee064: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ee064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee068:
    // 0x2ee068: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2ee068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2ee06c:
    // 0x2ee06c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ee070:
    if (ctx->pc == 0x2EE070u) {
        ctx->pc = 0x2EE070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE06Cu;
        // 0x2ee070: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE074u;
        goto label_2ee074;
    }
    ctx->pc = 0x2EE06Cu;
    {
        const bool branch_taken_0x2ee06c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE06Cu;
        // 0x2ee070: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee06c) {
            ctx->pc = 0x2EE078u;
            goto label_2ee078;
        }
    }
    ctx->pc = 0x2EE074u;
label_2ee074:
    // 0x2ee074: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x2ee074u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_2ee078:
    // 0x2ee078: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x2ee078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ee07c:
    // 0x2ee07c: 0x26560001  addiu       $s6, $s2, 0x1
    ctx->pc = 0x2ee07cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2ee080:
    // 0x2ee080: 0x2651021  addu        $v0, $s3, $a1
    ctx->pc = 0x2ee080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
label_2ee084:
    // 0x2ee084: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ee084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee088:
    // 0x2ee088: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x2ee088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2ee08c:
    // 0x2ee08c: 0x18800019  blez        $a0, . + 4 + (0x19 << 2)
label_2ee090:
    if (ctx->pc == 0x2EE090u) {
        ctx->pc = 0x2EE090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE08Cu;
        // 0x2ee090: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE094u;
        goto label_2ee094;
    }
    ctx->pc = 0x2EE08Cu;
    {
        const bool branch_taken_0x2ee08c = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x2EE090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE08Cu;
        // 0x2ee090: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee08c) {
            ctx->pc = 0x2EE0F4u;
            goto label_2ee0f4;
        }
    }
    ctx->pc = 0x2EE094u;
label_2ee094:
    // 0x2ee094: 0x260a02d  daddu       $s4, $s3, $zero
    ctx->pc = 0x2ee094u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2ee098:
    // 0x2ee098: 0x2851021  addu        $v0, $s4, $a1
    ctx->pc = 0x2ee098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
label_2ee09c:
    // 0x2ee09c: 0x0  nop
    ctx->pc = 0x2ee09cu;
    // NOP
label_2ee0a0:
    // 0x2ee0a0: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x2ee0a0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_2ee0a4:
    // 0x2ee0a4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ee0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee0a8:
    // 0x2ee0a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ee0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ee0ac:
    // 0x2ee0ac: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2ee0acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2ee0b0:
    // 0x2ee0b0: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x2ee0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_2ee0b4:
    // 0x2ee0b4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2ee0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2ee0b8:
    // 0x2ee0b8: 0xc0bb718  jal         func_2EDC60
label_2ee0bc:
    if (ctx->pc == 0x2EE0BCu) {
        ctx->pc = 0x2EE0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE0B8u;
        // 0x2ee0bc: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE0C0u;
        goto label_2ee0c0;
    }
    ctx->pc = 0x2EE0B8u;
    SET_GPR_U32(ctx, 31, 0x2EE0C0u);
    ctx->pc = 0x2EE0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE0B8u;
    // 0x2ee0bc: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EDC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EDC60u, 0x2EE0B8u, 0x2EE0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE0C0u;
label_2ee0c0:
    // 0x2ee0c0: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x2ee0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ee0c4:
    // 0x2ee0c4: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x2ee0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
label_2ee0c8:
    // 0x2ee0c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2ee0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ee0cc:
    // 0x2ee0cc: 0x8c850010  lw          $a1, 0x10($a0)
    ctx->pc = 0x2ee0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_2ee0d0:
    // 0x2ee0d0: 0x2058021  addu        $s0, $s0, $a1
    ctx->pc = 0x2ee0d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_2ee0d4:
    // 0x2ee0d4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2ee0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2ee0d8:
    // 0x2ee0d8: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x2ee0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ee0dc:
    // 0x2ee0dc: 0x2851821  addu        $v1, $s4, $a1
    ctx->pc = 0x2ee0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
label_2ee0e0:
    // 0x2ee0e0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2ee0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ee0e4:
    // 0x2ee0e4: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x2ee0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_2ee0e8:
    // 0x2ee0e8: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x2ee0e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ee0ec:
    // 0x2ee0ec: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_2ee0f0:
    if (ctx->pc == 0x2EE0F0u) {
        ctx->pc = 0x2EE0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE0ECu;
        // 0x2ee0f0: 0x2851021  addu        $v0, $s4, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE0F4u;
        goto label_2ee0f4;
    }
    ctx->pc = 0x2EE0ECu;
    {
        const bool branch_taken_0x2ee0ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EE0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE0ECu;
        // 0x2ee0f0: 0x2851021  addu        $v0, $s4, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee0ec) {
            ctx->pc = 0x2EE0A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ee0a0;
        }
    }
    ctx->pc = 0x2EE0F4u;
label_2ee0f4:
    // 0x2ee0f4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ee0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ee0f8:
    // 0x2ee0f8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2ee0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2ee0fc:
    // 0x2ee0fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ee0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee100:
    // 0x2ee100: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x2ee100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_2ee104:
    // 0x2ee104: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
label_2ee108:
    if (ctx->pc == 0x2EE108u) {
        ctx->pc = 0x2EE108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE104u;
        // 0x2ee108: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE10Cu;
        goto label_2ee10c;
    }
    ctx->pc = 0x2EE104u;
    {
        const bool branch_taken_0x2ee104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE104u;
        // 0x2ee108: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee104) {
            ctx->pc = 0x2EE240u;
            goto label_2ee240;
        }
    }
    ctx->pc = 0x2EE10Cu;
label_2ee10c:
    // 0x2ee10c: 0x1000004c  b           . + 4 + (0x4C << 2)
label_2ee110:
    if (ctx->pc == 0x2EE110u) {
        ctx->pc = 0x2EE110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE10Cu;
        // 0x2ee110: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE114u;
        goto label_2ee114;
    }
    ctx->pc = 0x2EE10Cu;
    {
        const bool branch_taken_0x2ee10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE10Cu;
        // 0x2ee110: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee10c) {
            ctx->pc = 0x2EE240u;
            goto label_2ee240;
        }
    }
    ctx->pc = 0x2EE114u;
label_2ee114:
    // 0x2ee114: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x2ee114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ee118:
    // 0x2ee118: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ee118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ee11c:
    // 0x2ee11c: 0x10000014  b           . + 4 + (0x14 << 2)
label_2ee120:
    if (ctx->pc == 0x2EE120u) {
        ctx->pc = 0x2EE120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE11Cu;
        // 0x2ee120: 0x8c4530b0  lw          $a1, 0x30B0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE124u;
        goto label_2ee124;
    }
    ctx->pc = 0x2EE11Cu;
    {
        const bool branch_taken_0x2ee11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE11Cu;
        // 0x2ee120: 0x8c4530b0  lw          $a1, 0x30B0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee11c) {
            ctx->pc = 0x2EE170u;
            goto label_2ee170;
        }
    }
    ctx->pc = 0x2EE124u;
label_2ee124:
    // 0x2ee124: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ee124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ee128:
    // 0x2ee128: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2ee128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2ee12c:
    // 0x2ee12c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ee12cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee130:
    // 0x2ee130: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x2ee130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_2ee134:
    // 0x2ee134: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ee138:
    if (ctx->pc == 0x2EE138u) {
        ctx->pc = 0x2EE138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE134u;
        // 0x2ee138: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE13Cu;
        goto label_2ee13c;
    }
    ctx->pc = 0x2EE134u;
    {
        const bool branch_taken_0x2ee134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE134u;
        // 0x2ee138: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee134) {
            ctx->pc = 0x2EE140u;
            goto label_2ee140;
        }
    }
    ctx->pc = 0x2EE13Cu;
label_2ee13c:
    // 0x2ee13c: 0xac620034  sw          $v0, 0x34($v1)
    ctx->pc = 0x2ee13cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 2));
label_2ee140:
    // 0x2ee140: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ee140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ee144:
    // 0x2ee144: 0x26560001  addiu       $s6, $s2, 0x1
    ctx->pc = 0x2ee144u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2ee148:
    // 0x2ee148: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2ee148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2ee14c:
    // 0x2ee14c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ee14cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee150:
    // 0x2ee150: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x2ee150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_2ee154:
    // 0x2ee154: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
label_2ee158:
    if (ctx->pc == 0x2EE158u) {
        ctx->pc = 0x2EE158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE154u;
        // 0x2ee158: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE15Cu;
        goto label_2ee15c;
    }
    ctx->pc = 0x2EE154u;
    {
        const bool branch_taken_0x2ee154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE154u;
        // 0x2ee158: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee154) {
            ctx->pc = 0x2EE240u;
            goto label_2ee240;
        }
    }
    ctx->pc = 0x2EE15Cu;
label_2ee15c:
    // 0x2ee15c: 0x10000038  b           . + 4 + (0x38 << 2)
label_2ee160:
    if (ctx->pc == 0x2EE160u) {
        ctx->pc = 0x2EE160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE15Cu;
        // 0x2ee160: 0xac620038  sw          $v0, 0x38($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE164u;
        goto label_2ee164;
    }
    ctx->pc = 0x2EE15Cu;
    {
        const bool branch_taken_0x2ee15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE15Cu;
        // 0x2ee160: 0xac620038  sw          $v0, 0x38($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee15c) {
            ctx->pc = 0x2EE240u;
            goto label_2ee240;
        }
    }
    ctx->pc = 0x2EE164u;
label_2ee164:
    // 0x2ee164: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x2ee164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ee168:
    // 0x2ee168: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ee168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ee16c:
    // 0x2ee16c: 0x8c4530c0  lw          $a1, 0x30C0($v0)
    ctx->pc = 0x2ee16cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12480)));
label_2ee170:
    // 0x2ee170: 0x26560001  addiu       $s6, $s2, 0x1
    ctx->pc = 0x2ee170u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2ee174:
    // 0x2ee174: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x2ee174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_2ee178:
    // 0x2ee178: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2ee178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ee17c:
    // 0x2ee17c: 0xa0f809  jalr        $a1
label_2ee180:
    if (ctx->pc == 0x2EE180u) {
        ctx->pc = 0x2EE180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE17Cu;
        // 0x2ee180: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE184u;
        goto label_2ee184;
    }
    ctx->pc = 0x2EE17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EE184u);
        ctx->pc = 0x2EE180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE17Cu;
        // 0x2ee180: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EE17Cu, 0x2EE184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EE184u;
label_2ee184:
    // 0x2ee184: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ee184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ee188:
    // 0x2ee188: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2ee188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2ee18c:
    // 0x2ee18c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ee18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee190:
    // 0x2ee190: 0x1000002b  b           . + 4 + (0x2B << 2)
label_2ee194:
    if (ctx->pc == 0x2EE194u) {
        ctx->pc = 0x2EE194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE190u;
        // 0x2ee194: 0xac720008  sw          $s2, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE198u;
        goto label_2ee198;
    }
    ctx->pc = 0x2EE190u;
    {
        const bool branch_taken_0x2ee190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE190u;
        // 0x2ee194: 0xac720008  sw          $s2, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee190) {
            ctx->pc = 0x2EE240u;
            goto label_2ee240;
        }
    }
    ctx->pc = 0x2EE198u;
label_2ee198:
    // 0x2ee198: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ee198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ee19c:
    // 0x2ee19c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2ee19cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2ee1a0:
    // 0x2ee1a0: 0x26260030  addiu       $a2, $s1, 0x30
    ctx->pc = 0x2ee1a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_2ee1a4:
    // 0x2ee1a4: 0x26560001  addiu       $s6, $s2, 0x1
    ctx->pc = 0x2ee1a4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2ee1a8:
    // 0x2ee1a8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2ee1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2ee1ac:
    // 0x2ee1ac: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2ee1acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee1b0:
    // 0x2ee1b0: 0xc0c4216  jal         func_310858
label_2ee1b4:
    if (ctx->pc == 0x2EE1B4u) {
        ctx->pc = 0x2EE1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE1B0u;
        // 0x2ee1b4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE1B8u;
        goto label_2ee1b8;
    }
    ctx->pc = 0x2EE1B0u;
    SET_GPR_U32(ctx, 31, 0x2EE1B8u);
    ctx->pc = 0x2EE1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE1B0u;
    // 0x2ee1b4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x310858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x310858u, 0x2EE1B0u, 0x2EE1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE1B8u;
label_2ee1b8:
    // 0x2ee1b8: 0x10000022  b           . + 4 + (0x22 << 2)
label_2ee1bc:
    if (ctx->pc == 0x2EE1BCu) {
        ctx->pc = 0x2EE1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE1B8u;
        // 0x2ee1bc: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE1C0u;
        goto label_2ee1c0;
    }
    ctx->pc = 0x2EE1B8u;
    {
        const bool branch_taken_0x2ee1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE1B8u;
        // 0x2ee1bc: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee1b8) {
            ctx->pc = 0x2EE244u;
            goto label_2ee244;
        }
    }
    ctx->pc = 0x2EE1C0u;
label_2ee1c0:
    // 0x2ee1c0: 0x2651021  addu        $v0, $s3, $a1
    ctx->pc = 0x2ee1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
label_2ee1c4:
    // 0x2ee1c4: 0x26560001  addiu       $s6, $s2, 0x1
    ctx->pc = 0x2ee1c4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2ee1c8:
    // 0x2ee1c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ee1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee1cc:
    // 0x2ee1cc: 0x8c640030  lw          $a0, 0x30($v1)
    ctx->pc = 0x2ee1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_2ee1d0:
    // 0x2ee1d0: 0x18800014  blez        $a0, . + 4 + (0x14 << 2)
label_2ee1d4:
    if (ctx->pc == 0x2EE1D4u) {
        ctx->pc = 0x2EE1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE1D0u;
        // 0x2ee1d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE1D8u;
        goto label_2ee1d8;
    }
    ctx->pc = 0x2EE1D0u;
    {
        const bool branch_taken_0x2ee1d0 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x2EE1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE1D0u;
        // 0x2ee1d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee1d0) {
            ctx->pc = 0x2EE224u;
            goto label_2ee224;
        }
    }
    ctx->pc = 0x2EE1D8u;
label_2ee1d8:
    // 0x2ee1d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2ee1d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ee1dc:
    // 0x2ee1dc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2ee1dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2ee1e0:
    // 0x2ee1e0: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x2ee1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_2ee1e4:
    // 0x2ee1e4: 0x0  nop
    ctx->pc = 0x2ee1e4u;
    // NOP
label_2ee1e8:
    // 0x2ee1e8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ee1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee1ec:
    // 0x2ee1ec: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x2ee1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_2ee1f0:
    // 0x2ee1f0: 0x1041821  addu        $v1, $t0, $a0
    ctx->pc = 0x2ee1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_2ee1f4:
    // 0x2ee1f4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x2ee1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_2ee1f8:
    // 0x2ee1f8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ee1fc:
    if (ctx->pc == 0x2EE1FCu) {
        ctx->pc = 0x2EE1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE1F8u;
        // 0x2ee1fc: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE200u;
        goto label_2ee200;
    }
    ctx->pc = 0x2EE1F8u;
    {
        const bool branch_taken_0x2ee1f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE1F8u;
        // 0x2ee1fc: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee1f8) {
            ctx->pc = 0x2EE204u;
            goto label_2ee204;
        }
    }
    ctx->pc = 0x2EE200u;
label_2ee200:
    // 0x2ee200: 0xac620034  sw          $v0, 0x34($v1)
    ctx->pc = 0x2ee200u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 2));
label_2ee204:
    // 0x2ee204: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x2ee204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ee208:
    // 0x2ee208: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2ee208u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2ee20c:
    // 0x2ee20c: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x2ee20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_2ee210:
    // 0x2ee210: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2ee210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee214:
    // 0x2ee214: 0x8c830030  lw          $v1, 0x30($a0)
    ctx->pc = 0x2ee214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
label_2ee218:
    // 0x2ee218: 0xc3182a  slt         $v1, $a2, $v1
    ctx->pc = 0x2ee218u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2ee21c:
    // 0x2ee21c: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
label_2ee220:
    if (ctx->pc == 0x2EE220u) {
        ctx->pc = 0x2EE220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE21Cu;
        // 0x2ee220: 0x25080038  addiu       $t0, $t0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE224u;
        goto label_2ee224;
    }
    ctx->pc = 0x2EE21Cu;
    {
        const bool branch_taken_0x2ee21c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EE220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE21Cu;
        // 0x2ee220: 0x25080038  addiu       $t0, $t0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee21c) {
            ctx->pc = 0x2EE1E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ee1e8;
        }
    }
    ctx->pc = 0x2EE224u;
label_2ee224:
    // 0x2ee224: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ee224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ee228:
    // 0x2ee228: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2ee228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2ee22c:
    // 0x2ee22c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ee22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee230:
    // 0x2ee230: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x2ee230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_2ee234:
    // 0x2ee234: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ee238:
    if (ctx->pc == 0x2EE238u) {
        ctx->pc = 0x2EE238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE234u;
        // 0x2ee238: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE23Cu;
        goto label_2ee23c;
    }
    ctx->pc = 0x2EE234u;
    {
        const bool branch_taken_0x2ee234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE234u;
        // 0x2ee238: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee234) {
            ctx->pc = 0x2EE240u;
            goto label_2ee240;
        }
    }
    ctx->pc = 0x2EE23Cu;
label_2ee23c:
    // 0x2ee23c: 0xac620034  sw          $v0, 0x34($v1)
    ctx->pc = 0x2ee23cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 2));
label_2ee240:
    // 0x2ee240: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x2ee240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2ee244:
    // 0x2ee244: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x2ee244u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2ee248:
    // 0x2ee248: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x2ee248u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ee24c:
    // 0x2ee24c: 0x1440ff04  bnez        $v0, . + 4 + (-0xFC << 2)
label_2ee250:
    if (ctx->pc == 0x2EE250u) {
        ctx->pc = 0x2EE250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE24Cu;
        // 0x2ee250: 0x121880  sll         $v1, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE254u;
        goto label_2ee254;
    }
    ctx->pc = 0x2EE24Cu;
    {
        const bool branch_taken_0x2ee24c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EE250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE24Cu;
        // 0x2ee250: 0x121880  sll         $v1, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee24c) {
            ctx->pc = 0x2EDE60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ede60;
        }
    }
    ctx->pc = 0x2EE254u;
label_2ee254:
    // 0x2ee254: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2ee254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_2ee258:
    // 0x2ee258: 0x1840002c  blez        $v0, . + 4 + (0x2C << 2)
label_2ee25c:
    if (ctx->pc == 0x2EE25Cu) {
        ctx->pc = 0x2EE25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE258u;
        // 0x2ee25c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE260u;
        goto label_2ee260;
    }
    ctx->pc = 0x2EE258u;
    {
        const bool branch_taken_0x2ee258 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EE25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE258u;
        // 0x2ee25c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee258) {
            ctx->pc = 0x2EE30Cu;
            goto label_2ee30c;
        }
    }
    ctx->pc = 0x2EE260u;
label_2ee260:
    // 0x2ee260: 0x3a0a02d  daddu       $s4, $sp, $zero
    ctx->pc = 0x2ee260u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2ee264:
    // 0x2ee264: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x2ee264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2ee268:
    // 0x2ee268: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x2ee268u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
label_2ee26c:
    // 0x2ee26c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2ee26cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ee270:
    // 0x2ee270: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x2ee270u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ee274:
    // 0x2ee274: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x2ee274u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_2ee278:
    // 0x2ee278: 0x13b0000f  beq         $sp, $s0, . + 4 + (0xF << 2)
label_2ee27c:
    if (ctx->pc == 0x2EE27Cu) {
        ctx->pc = 0x2EE27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE278u;
        // 0x2ee27c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE280u;
        goto label_2ee280;
    }
    ctx->pc = 0x2EE278u;
    {
        const bool branch_taken_0x2ee278 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 16));
        ctx->pc = 0x2EE27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE278u;
        // 0x2ee27c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee278) {
            ctx->pc = 0x2EE2B8u;
            goto label_2ee2b8;
        }
    }
    ctx->pc = 0x2EE280u;
label_2ee280:
    // 0x2ee280: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ee280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ee284:
    // 0x2ee284: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_2ee288:
    if (ctx->pc == 0x2EE288u) {
        ctx->pc = 0x2EE288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE284u;
        // 0x2ee288: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE28Cu;
        goto label_2ee28c;
    }
    ctx->pc = 0x2EE284u;
    {
        const bool branch_taken_0x2ee284 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee284) {
            ctx->pc = 0x2EE288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE284u;
            // 0x2ee288: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE2A8u;
            goto label_2ee2a8;
        }
    }
    ctx->pc = 0x2EE28Cu;
label_2ee28c:
    // 0x2ee28c: 0xc0c26ee  jal         func_309BB8
label_2ee290:
    if (ctx->pc == 0x2EE290u) {
        ctx->pc = 0x2EE294u;
        goto label_2ee294;
    }
    ctx->pc = 0x2EE28Cu;
    SET_GPR_U32(ctx, 31, 0x2EE294u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2EE28Cu, 0x2EE294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE294u;
label_2ee294:
    // 0x2ee294: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_2ee298:
    if (ctx->pc == 0x2EE298u) {
        ctx->pc = 0x2EE298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE294u;
        // 0x2ee298: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE29Cu;
        goto label_2ee29c;
    }
    ctx->pc = 0x2EE294u;
    {
        const bool branch_taken_0x2ee294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ee294) {
            ctx->pc = 0x2EE298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE294u;
            // 0x2ee298: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE2A8u;
            goto label_2ee2a8;
        }
    }
    ctx->pc = 0x2EE29Cu;
label_2ee29c:
    // 0x2ee29c: 0xc0c26f2  jal         func_309BC8
label_2ee2a0:
    if (ctx->pc == 0x2EE2A0u) {
        ctx->pc = 0x2EE2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE29Cu;
        // 0x2ee2a0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE2A4u;
        goto label_2ee2a4;
    }
    ctx->pc = 0x2EE29Cu;
    SET_GPR_U32(ctx, 31, 0x2EE2A4u);
    ctx->pc = 0x2EE2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE29Cu;
    // 0x2ee2a0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2EE29Cu, 0x2EE2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE2A4u;
label_2ee2a4:
    // 0x2ee2a4: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x2ee2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2ee2a8:
    // 0x2ee2a8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2ee2ac:
    if (ctx->pc == 0x2EE2ACu) {
        ctx->pc = 0x2EE2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE2A8u;
        // 0x2ee2ac: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE2B0u;
        goto label_2ee2b0;
    }
    ctx->pc = 0x2EE2A8u;
    {
        const bool branch_taken_0x2ee2a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE2A8u;
        // 0x2ee2ac: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee2a8) {
            ctx->pc = 0x2EE2B8u;
            goto label_2ee2b8;
        }
    }
    ctx->pc = 0x2EE2B0u;
label_2ee2b0:
    // 0x2ee2b0: 0xc0c26ea  jal         func_309BA8
label_2ee2b4:
    if (ctx->pc == 0x2EE2B4u) {
        ctx->pc = 0x2EE2B8u;
        goto label_2ee2b8;
    }
    ctx->pc = 0x2EE2B0u;
    SET_GPR_U32(ctx, 31, 0x2EE2B8u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x2EE2B0u, 0x2EE2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE2B8u;
label_2ee2b8:
    // 0x2ee2b8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2ee2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2ee2bc:
    // 0x2ee2bc: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_2ee2c0:
    if (ctx->pc == 0x2EE2C0u) {
        ctx->pc = 0x2EE2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE2BCu;
        // 0x2ee2c0: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE2C4u;
        goto label_2ee2c4;
    }
    ctx->pc = 0x2EE2BCu;
    {
        const bool branch_taken_0x2ee2bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee2bc) {
            ctx->pc = 0x2EE2C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE2BCu;
            // 0x2ee2c0: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE2E0u;
            goto label_2ee2e0;
        }
    }
    ctx->pc = 0x2EE2C4u;
label_2ee2c4:
    // 0x2ee2c4: 0xc0c26ee  jal         func_309BB8
label_2ee2c8:
    if (ctx->pc == 0x2EE2C8u) {
        ctx->pc = 0x2EE2CCu;
        goto label_2ee2cc;
    }
    ctx->pc = 0x2EE2C4u;
    SET_GPR_U32(ctx, 31, 0x2EE2CCu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2EE2C4u, 0x2EE2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE2CCu;
label_2ee2cc:
    // 0x2ee2cc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_2ee2d0:
    if (ctx->pc == 0x2EE2D0u) {
        ctx->pc = 0x2EE2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE2CCu;
        // 0x2ee2d0: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE2D4u;
        goto label_2ee2d4;
    }
    ctx->pc = 0x2EE2CCu;
    {
        const bool branch_taken_0x2ee2cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ee2cc) {
            ctx->pc = 0x2EE2D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE2CCu;
            // 0x2ee2d0: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE2E0u;
            goto label_2ee2e0;
        }
    }
    ctx->pc = 0x2EE2D4u;
label_2ee2d4:
    // 0x2ee2d4: 0xc0c26f2  jal         func_309BC8
label_2ee2d8:
    if (ctx->pc == 0x2EE2D8u) {
        ctx->pc = 0x2EE2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE2D4u;
        // 0x2ee2d8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE2DCu;
        goto label_2ee2dc;
    }
    ctx->pc = 0x2EE2D4u;
    SET_GPR_U32(ctx, 31, 0x2EE2DCu);
    ctx->pc = 0x2EE2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE2D4u;
    // 0x2ee2d8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2EE2D4u, 0x2EE2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE2DCu;
label_2ee2dc:
    // 0x2ee2dc: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x2ee2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2ee2e0:
    // 0x2ee2e0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2ee2e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2ee2e4:
    // 0x2ee2e4: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x2ee2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ee2e8:
    // 0x2ee2e8: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x2ee2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_2ee2ec:
    // 0x2ee2ec: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2ee2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2ee2f0:
    // 0x2ee2f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ee2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ee2f4:
    // 0x2ee2f4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ee2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ee2f8:
    // 0x2ee2f8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2ee2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2ee2fc:
    // 0x2ee2fc: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x2ee2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_2ee300:
    // 0x2ee300: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x2ee300u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2ee304:
    // 0x2ee304: 0x5460ffd8  bnel        $v1, $zero, . + 4 + (-0x28 << 2)
label_2ee308:
    if (ctx->pc == 0x2EE308u) {
        ctx->pc = 0x2EE308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE304u;
        // 0x2ee308: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE30Cu;
        goto label_2ee30c;
    }
    ctx->pc = 0x2EE304u;
    {
        const bool branch_taken_0x2ee304 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ee304) {
            ctx->pc = 0x2EE308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE304u;
            // 0x2ee308: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ee268;
        }
    }
    ctx->pc = 0x2EE30Cu;
label_2ee30c:
    // 0x2ee30c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x2ee30cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2ee310:
    // 0x2ee310: 0x18400016  blez        $v0, . + 4 + (0x16 << 2)
label_2ee314:
    if (ctx->pc == 0x2EE314u) {
        ctx->pc = 0x2EE314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE310u;
        // 0x2ee314: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE318u;
        goto label_2ee318;
    }
    ctx->pc = 0x2EE310u;
    {
        const bool branch_taken_0x2ee310 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EE314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE310u;
        // 0x2ee314: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee310) {
            ctx->pc = 0x2EE36Cu;
            goto label_2ee36c;
        }
    }
    ctx->pc = 0x2EE318u;
label_2ee318:
    // 0x2ee318: 0x3c040987  lui         $a0, 0x987
    ctx->pc = 0x2ee318u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2439 << 16));
label_2ee31c:
    // 0x2ee31c: 0x34846543  ori         $a0, $a0, 0x6543
    ctx->pc = 0x2ee31cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25923);
label_2ee320:
    // 0x2ee320: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ee320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ee324:
    // 0x2ee324: 0x0  nop
    ctx->pc = 0x2ee324u;
    // NOP
label_2ee328:
    // 0x2ee328: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x2ee328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_2ee32c:
    // 0x2ee32c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2ee32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ee330:
    // 0x2ee330: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2ee330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee334:
    // 0x2ee334: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_2ee338:
    if (ctx->pc == 0x2EE338u) {
        ctx->pc = 0x2EE338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE334u;
        // 0x2ee338: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE33Cu;
        goto label_2ee33c;
    }
    ctx->pc = 0x2EE334u;
    {
        const bool branch_taken_0x2ee334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee334) {
            ctx->pc = 0x2EE338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE334u;
            // 0x2ee338: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE35Cu;
            goto label_2ee35c;
        }
    }
    ctx->pc = 0x2EE33Cu;
label_2ee33c:
    // 0x2ee33c: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x2ee33cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_2ee340:
    // 0x2ee340: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ee340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ee344:
    // 0x2ee344: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ee344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ee348:
    // 0x2ee348: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2ee348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ee34c:
    // 0x2ee34c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ee350:
    if (ctx->pc == 0x2EE350u) {
        ctx->pc = 0x2EE350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE34Cu;
        // 0x2ee350: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE354u;
        goto label_2ee354;
    }
    ctx->pc = 0x2EE34Cu;
    {
        const bool branch_taken_0x2ee34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE34Cu;
        // 0x2ee350: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee34c) {
            ctx->pc = 0x2EE358u;
            goto label_2ee358;
        }
    }
    ctx->pc = 0x2EE354u;
label_2ee354:
    // 0x2ee354: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2ee354u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2ee358:
    // 0x2ee358: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x2ee358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2ee35c:
    // 0x2ee35c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2ee35cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2ee360:
    // 0x2ee360: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x2ee360u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ee364:
    // 0x2ee364: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
label_2ee368:
    if (ctx->pc == 0x2EE368u) {
        ctx->pc = 0x2EE368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE364u;
        // 0x2ee368: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE36Cu;
        goto label_2ee36c;
    }
    ctx->pc = 0x2EE364u;
    {
        const bool branch_taken_0x2ee364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ee364) {
            ctx->pc = 0x2EE368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE364u;
            // 0x2ee368: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ee328;
        }
    }
    ctx->pc = 0x2EE36Cu;
label_2ee36c:
    // 0x2ee36c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ee36cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ee370:
    // 0x2ee370: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ee374:
    if (ctx->pc == 0x2EE374u) {
        ctx->pc = 0x2EE374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE370u;
        // 0x2ee374: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE378u;
        goto label_2ee378;
    }
    ctx->pc = 0x2EE370u;
    {
        const bool branch_taken_0x2ee370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE370u;
        // 0x2ee374: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee370) {
            ctx->pc = 0x2EE37Cu;
            goto label_2ee37c;
        }
    }
    ctx->pc = 0x2EE378u;
label_2ee378:
    // 0x2ee378: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x2ee378u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_2ee37c:
    // 0x2ee37c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2ee37cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_2ee380:
    // 0x2ee380: 0x18400014  blez        $v0, . + 4 + (0x14 << 2)
label_2ee384:
    if (ctx->pc == 0x2EE384u) {
        ctx->pc = 0x2EE384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE380u;
        // 0x2ee384: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE388u;
        goto label_2ee388;
    }
    ctx->pc = 0x2EE380u;
    {
        const bool branch_taken_0x2ee380 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EE384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE380u;
        // 0x2ee384: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee380) {
            ctx->pc = 0x2EE3D4u;
            goto label_2ee3d4;
        }
    }
    ctx->pc = 0x2EE388u;
label_2ee388:
    // 0x2ee388: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2ee388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2ee38c:
    // 0x2ee38c: 0x0  nop
    ctx->pc = 0x2ee38cu;
    // NOP
label_2ee390:
    // 0x2ee390: 0x122100  sll         $a0, $s2, 4
    ctx->pc = 0x2ee390u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
label_2ee394:
    // 0x2ee394: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2ee394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_2ee398:
    // 0x2ee398: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2ee398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ee39c:
    // 0x2ee39c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ee3a0:
    if (ctx->pc == 0x2EE3A0u) {
        ctx->pc = 0x2EE3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE39Cu;
        // 0x2ee3a0: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE3A4u;
        goto label_2ee3a4;
    }
    ctx->pc = 0x2EE39Cu;
    {
        const bool branch_taken_0x2ee39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE39Cu;
        // 0x2ee3a0: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee39c) {
            ctx->pc = 0x2EE3A8u;
            goto label_2ee3a8;
        }
    }
    ctx->pc = 0x2EE3A4u;
label_2ee3a4:
    // 0x2ee3a4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2ee3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2ee3a8:
    // 0x2ee3a8: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2ee3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2ee3ac:
    // 0x2ee3ac: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2ee3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_2ee3b0:
    // 0x2ee3b0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2ee3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2ee3b4:
    // 0x2ee3b4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ee3b8:
    if (ctx->pc == 0x2EE3B8u) {
        ctx->pc = 0x2EE3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE3B4u;
        // 0x2ee3b8: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE3BCu;
        goto label_2ee3bc;
    }
    ctx->pc = 0x2EE3B4u;
    {
        const bool branch_taken_0x2ee3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE3B4u;
        // 0x2ee3b8: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee3b4) {
            ctx->pc = 0x2EE3C0u;
            goto label_2ee3c0;
        }
    }
    ctx->pc = 0x2EE3BCu;
label_2ee3bc:
    // 0x2ee3bc: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x2ee3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_2ee3c0:
    // 0x2ee3c0: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2ee3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_2ee3c4:
    // 0x2ee3c4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2ee3c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2ee3c8:
    // 0x2ee3c8: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x2ee3c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ee3cc:
    // 0x2ee3cc: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
label_2ee3d0:
    if (ctx->pc == 0x2EE3D0u) {
        ctx->pc = 0x2EE3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE3CCu;
        // 0x2ee3d0: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE3D4u;
        goto label_2ee3d4;
    }
    ctx->pc = 0x2EE3CCu;
    {
        const bool branch_taken_0x2ee3cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ee3cc) {
            ctx->pc = 0x2EE3D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE3CCu;
            // 0x2ee3d0: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ee390;
        }
    }
    ctx->pc = 0x2EE3D4u;
label_2ee3d4:
    // 0x2ee3d4: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x2ee3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_2ee3d8:
    // 0x2ee3d8: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
label_2ee3dc:
    if (ctx->pc == 0x2EE3DCu) {
        ctx->pc = 0x2EE3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE3D8u;
        // 0x2ee3dc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE3E0u;
        goto label_2ee3e0;
    }
    ctx->pc = 0x2EE3D8u;
    {
        const bool branch_taken_0x2ee3d8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EE3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE3D8u;
        // 0x2ee3dc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee3d8) {
            ctx->pc = 0x2EE414u;
            goto label_2ee414;
        }
    }
    ctx->pc = 0x2EE3E0u;
label_2ee3e0:
    // 0x2ee3e0: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x2ee3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_2ee3e4:
    // 0x2ee3e4: 0x0  nop
    ctx->pc = 0x2ee3e4u;
    // NOP
label_2ee3e8:
    // 0x2ee3e8: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x2ee3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_2ee3ec:
    // 0x2ee3ec: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2ee3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ee3f0:
    // 0x2ee3f0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2ee3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ee3f4:
    // 0x2ee3f4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ee3f8:
    if (ctx->pc == 0x2EE3F8u) {
        ctx->pc = 0x2EE3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE3F4u;
        // 0x2ee3f8: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE3FCu;
        goto label_2ee3fc;
    }
    ctx->pc = 0x2EE3F4u;
    {
        const bool branch_taken_0x2ee3f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE3F4u;
        // 0x2ee3f8: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee3f4) {
            ctx->pc = 0x2EE400u;
            goto label_2ee400;
        }
    }
    ctx->pc = 0x2EE3FCu;
label_2ee3fc:
    // 0x2ee3fc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2ee3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2ee400:
    // 0x2ee400: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x2ee400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_2ee404:
    // 0x2ee404: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2ee404u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2ee408:
    // 0x2ee408: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x2ee408u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ee40c:
    // 0x2ee40c: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_2ee410:
    if (ctx->pc == 0x2EE410u) {
        ctx->pc = 0x2EE410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE40Cu;
        // 0x2ee410: 0x8e23002c  lw          $v1, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE414u;
        goto label_2ee414;
    }
    ctx->pc = 0x2EE40Cu;
    {
        const bool branch_taken_0x2ee40c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ee40c) {
            ctx->pc = 0x2EE410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE40Cu;
            // 0x2ee410: 0x8e23002c  lw          $v1, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE3E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ee3e8;
        }
    }
    ctx->pc = 0x2EE414u;
label_2ee414:
    // 0x2ee414: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2ee414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2ee418:
    // 0x2ee418: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ee41c:
    if (ctx->pc == 0x2EE41Cu) {
        ctx->pc = 0x2EE41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE418u;
        // 0x2ee41c: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE420u;
        goto label_2ee420;
    }
    ctx->pc = 0x2EE418u;
    {
        const bool branch_taken_0x2ee418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE418u;
        // 0x2ee41c: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee418) {
            ctx->pc = 0x2EE424u;
            goto label_2ee424;
        }
    }
    ctx->pc = 0x2EE420u;
label_2ee420:
    // 0x2ee420: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x2ee420u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
label_2ee424:
    // 0x2ee424: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x2ee424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_2ee428:
    // 0x2ee428: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ee42c:
    if (ctx->pc == 0x2EE42Cu) {
        ctx->pc = 0x2EE42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE428u;
        // 0x2ee42c: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE430u;
        goto label_2ee430;
    }
    ctx->pc = 0x2EE428u;
    {
        const bool branch_taken_0x2ee428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE428u;
        // 0x2ee42c: 0x551023  subu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee428) {
            ctx->pc = 0x2EE434u;
            goto label_2ee434;
        }
    }
    ctx->pc = 0x2EE430u;
label_2ee430:
    // 0x2ee430: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x2ee430u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_2ee434:
    // 0x2ee434: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x2ee434u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
label_2ee438:
    // 0x2ee438: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2ee438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2ee43c:
    // 0x2ee43c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2ee43cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2ee440:
    // 0x2ee440: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2ee440u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2ee444:
    // 0x2ee444: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2ee444u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2ee448:
    // 0x2ee448: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2ee448u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ee44c:
    // 0x2ee44c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2ee44cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ee450:
    // 0x2ee450: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x2ee450u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ee454:
    // 0x2ee454: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ee454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2ee458:
    // 0x2ee458: 0x3e00008  jr          $ra
label_2ee45c:
    if (ctx->pc == 0x2EE45Cu) {
        ctx->pc = 0x2EE45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE458u;
        // 0x2ee45c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE460u;
        goto label_fallthrough_0x2ee458;
    }
    ctx->pc = 0x2EE458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EE45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE458u;
        // 0x2ee45c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EE458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ee458:
    ctx->pc = 0x2EE460u;
}
