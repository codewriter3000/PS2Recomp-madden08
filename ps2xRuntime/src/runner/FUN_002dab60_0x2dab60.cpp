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

// Function: FUN_002dab60
// Address: 0x2dab60 - 0x2db378
void FUN_002dab60_0x2dab60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002dab60_0x2dab60");
#endif

    switch (ctx->pc) {
        case 0x2dab60u: goto label_2dab60;
        case 0x2dab64u: goto label_2dab64;
        case 0x2dab68u: goto label_2dab68;
        case 0x2dab6cu: goto label_2dab6c;
        case 0x2dab70u: goto label_2dab70;
        case 0x2dab74u: goto label_2dab74;
        case 0x2dab78u: goto label_2dab78;
        case 0x2dab7cu: goto label_2dab7c;
        case 0x2dab80u: goto label_2dab80;
        case 0x2dab84u: goto label_2dab84;
        case 0x2dab88u: goto label_2dab88;
        case 0x2dab8cu: goto label_2dab8c;
        case 0x2dab90u: goto label_2dab90;
        case 0x2dab94u: goto label_2dab94;
        case 0x2dab98u: goto label_2dab98;
        case 0x2dab9cu: goto label_2dab9c;
        case 0x2daba0u: goto label_2daba0;
        case 0x2daba4u: goto label_2daba4;
        case 0x2daba8u: goto label_2daba8;
        case 0x2dabacu: goto label_2dabac;
        case 0x2dabb0u: goto label_2dabb0;
        case 0x2dabb4u: goto label_2dabb4;
        case 0x2dabb8u: goto label_2dabb8;
        case 0x2dabbcu: goto label_2dabbc;
        case 0x2dabc0u: goto label_2dabc0;
        case 0x2dabc4u: goto label_2dabc4;
        case 0x2dabc8u: goto label_2dabc8;
        case 0x2dabccu: goto label_2dabcc;
        case 0x2dabd0u: goto label_2dabd0;
        case 0x2dabd4u: goto label_2dabd4;
        case 0x2dabd8u: goto label_2dabd8;
        case 0x2dabdcu: goto label_2dabdc;
        case 0x2dabe0u: goto label_2dabe0;
        case 0x2dabe4u: goto label_2dabe4;
        case 0x2dabe8u: goto label_2dabe8;
        case 0x2dabecu: goto label_2dabec;
        case 0x2dabf0u: goto label_2dabf0;
        case 0x2dabf4u: goto label_2dabf4;
        case 0x2dabf8u: goto label_2dabf8;
        case 0x2dabfcu: goto label_2dabfc;
        case 0x2dac00u: goto label_2dac00;
        case 0x2dac04u: goto label_2dac04;
        case 0x2dac08u: goto label_2dac08;
        case 0x2dac0cu: goto label_2dac0c;
        case 0x2dac10u: goto label_2dac10;
        case 0x2dac14u: goto label_2dac14;
        case 0x2dac18u: goto label_2dac18;
        case 0x2dac1cu: goto label_2dac1c;
        case 0x2dac20u: goto label_2dac20;
        case 0x2dac24u: goto label_2dac24;
        case 0x2dac28u: goto label_2dac28;
        case 0x2dac2cu: goto label_2dac2c;
        case 0x2dac30u: goto label_2dac30;
        case 0x2dac34u: goto label_2dac34;
        case 0x2dac38u: goto label_2dac38;
        case 0x2dac3cu: goto label_2dac3c;
        case 0x2dac40u: goto label_2dac40;
        case 0x2dac44u: goto label_2dac44;
        case 0x2dac48u: goto label_2dac48;
        case 0x2dac4cu: goto label_2dac4c;
        case 0x2dac50u: goto label_2dac50;
        case 0x2dac54u: goto label_2dac54;
        case 0x2dac58u: goto label_2dac58;
        case 0x2dac5cu: goto label_2dac5c;
        case 0x2dac60u: goto label_2dac60;
        case 0x2dac64u: goto label_2dac64;
        case 0x2dac68u: goto label_2dac68;
        case 0x2dac6cu: goto label_2dac6c;
        case 0x2dac70u: goto label_2dac70;
        case 0x2dac74u: goto label_2dac74;
        case 0x2dac78u: goto label_2dac78;
        case 0x2dac7cu: goto label_2dac7c;
        case 0x2dac80u: goto label_2dac80;
        case 0x2dac84u: goto label_2dac84;
        case 0x2dac88u: goto label_2dac88;
        case 0x2dac8cu: goto label_2dac8c;
        case 0x2dac90u: goto label_2dac90;
        case 0x2dac94u: goto label_2dac94;
        case 0x2dac98u: goto label_2dac98;
        case 0x2dac9cu: goto label_2dac9c;
        case 0x2daca0u: goto label_2daca0;
        case 0x2daca4u: goto label_2daca4;
        case 0x2daca8u: goto label_2daca8;
        case 0x2dacacu: goto label_2dacac;
        case 0x2dacb0u: goto label_2dacb0;
        case 0x2dacb4u: goto label_2dacb4;
        case 0x2dacb8u: goto label_2dacb8;
        case 0x2dacbcu: goto label_2dacbc;
        case 0x2dacc0u: goto label_2dacc0;
        case 0x2dacc4u: goto label_2dacc4;
        case 0x2dacc8u: goto label_2dacc8;
        case 0x2dacccu: goto label_2daccc;
        case 0x2dacd0u: goto label_2dacd0;
        case 0x2dacd4u: goto label_2dacd4;
        case 0x2dacd8u: goto label_2dacd8;
        case 0x2dacdcu: goto label_2dacdc;
        case 0x2dace0u: goto label_2dace0;
        case 0x2dace4u: goto label_2dace4;
        case 0x2dace8u: goto label_2dace8;
        case 0x2dacecu: goto label_2dacec;
        case 0x2dacf0u: goto label_2dacf0;
        case 0x2dacf4u: goto label_2dacf4;
        case 0x2dacf8u: goto label_2dacf8;
        case 0x2dacfcu: goto label_2dacfc;
        case 0x2dad00u: goto label_2dad00;
        case 0x2dad04u: goto label_2dad04;
        case 0x2dad08u: goto label_2dad08;
        case 0x2dad0cu: goto label_2dad0c;
        case 0x2dad10u: goto label_2dad10;
        case 0x2dad14u: goto label_2dad14;
        case 0x2dad18u: goto label_2dad18;
        case 0x2dad1cu: goto label_2dad1c;
        case 0x2dad20u: goto label_2dad20;
        case 0x2dad24u: goto label_2dad24;
        case 0x2dad28u: goto label_2dad28;
        case 0x2dad2cu: goto label_2dad2c;
        case 0x2dad30u: goto label_2dad30;
        case 0x2dad34u: goto label_2dad34;
        case 0x2dad38u: goto label_2dad38;
        case 0x2dad3cu: goto label_2dad3c;
        case 0x2dad40u: goto label_2dad40;
        case 0x2dad44u: goto label_2dad44;
        case 0x2dad48u: goto label_2dad48;
        case 0x2dad4cu: goto label_2dad4c;
        case 0x2dad50u: goto label_2dad50;
        case 0x2dad54u: goto label_2dad54;
        case 0x2dad58u: goto label_2dad58;
        case 0x2dad5cu: goto label_2dad5c;
        case 0x2dad60u: goto label_2dad60;
        case 0x2dad64u: goto label_2dad64;
        case 0x2dad68u: goto label_2dad68;
        case 0x2dad6cu: goto label_2dad6c;
        case 0x2dad70u: goto label_2dad70;
        case 0x2dad74u: goto label_2dad74;
        case 0x2dad78u: goto label_2dad78;
        case 0x2dad7cu: goto label_2dad7c;
        case 0x2dad80u: goto label_2dad80;
        case 0x2dad84u: goto label_2dad84;
        case 0x2dad88u: goto label_2dad88;
        case 0x2dad8cu: goto label_2dad8c;
        case 0x2dad90u: goto label_2dad90;
        case 0x2dad94u: goto label_2dad94;
        case 0x2dad98u: goto label_2dad98;
        case 0x2dad9cu: goto label_2dad9c;
        case 0x2dada0u: goto label_2dada0;
        case 0x2dada4u: goto label_2dada4;
        case 0x2dada8u: goto label_2dada8;
        case 0x2dadacu: goto label_2dadac;
        case 0x2dadb0u: goto label_2dadb0;
        case 0x2dadb4u: goto label_2dadb4;
        case 0x2dadb8u: goto label_2dadb8;
        case 0x2dadbcu: goto label_2dadbc;
        case 0x2dadc0u: goto label_2dadc0;
        case 0x2dadc4u: goto label_2dadc4;
        case 0x2dadc8u: goto label_2dadc8;
        case 0x2dadccu: goto label_2dadcc;
        case 0x2dadd0u: goto label_2dadd0;
        case 0x2dadd4u: goto label_2dadd4;
        case 0x2dadd8u: goto label_2dadd8;
        case 0x2daddcu: goto label_2daddc;
        case 0x2dade0u: goto label_2dade0;
        case 0x2dade4u: goto label_2dade4;
        case 0x2dade8u: goto label_2dade8;
        case 0x2dadecu: goto label_2dadec;
        case 0x2dadf0u: goto label_2dadf0;
        case 0x2dadf4u: goto label_2dadf4;
        case 0x2dadf8u: goto label_2dadf8;
        case 0x2dadfcu: goto label_2dadfc;
        case 0x2dae00u: goto label_2dae00;
        case 0x2dae04u: goto label_2dae04;
        case 0x2dae08u: goto label_2dae08;
        case 0x2dae0cu: goto label_2dae0c;
        case 0x2dae10u: goto label_2dae10;
        case 0x2dae14u: goto label_2dae14;
        case 0x2dae18u: goto label_2dae18;
        case 0x2dae1cu: goto label_2dae1c;
        case 0x2dae20u: goto label_2dae20;
        case 0x2dae24u: goto label_2dae24;
        case 0x2dae28u: goto label_2dae28;
        case 0x2dae2cu: goto label_2dae2c;
        case 0x2dae30u: goto label_2dae30;
        case 0x2dae34u: goto label_2dae34;
        case 0x2dae38u: goto label_2dae38;
        case 0x2dae3cu: goto label_2dae3c;
        case 0x2dae40u: goto label_2dae40;
        case 0x2dae44u: goto label_2dae44;
        case 0x2dae48u: goto label_2dae48;
        case 0x2dae4cu: goto label_2dae4c;
        case 0x2dae50u: goto label_2dae50;
        case 0x2dae54u: goto label_2dae54;
        case 0x2dae58u: goto label_2dae58;
        case 0x2dae5cu: goto label_2dae5c;
        case 0x2dae60u: goto label_2dae60;
        case 0x2dae64u: goto label_2dae64;
        case 0x2dae68u: goto label_2dae68;
        case 0x2dae6cu: goto label_2dae6c;
        case 0x2dae70u: goto label_2dae70;
        case 0x2dae74u: goto label_2dae74;
        case 0x2dae78u: goto label_2dae78;
        case 0x2dae7cu: goto label_2dae7c;
        case 0x2dae80u: goto label_2dae80;
        case 0x2dae84u: goto label_2dae84;
        case 0x2dae88u: goto label_2dae88;
        case 0x2dae8cu: goto label_2dae8c;
        case 0x2dae90u: goto label_2dae90;
        case 0x2dae94u: goto label_2dae94;
        case 0x2dae98u: goto label_2dae98;
        case 0x2dae9cu: goto label_2dae9c;
        case 0x2daea0u: goto label_2daea0;
        case 0x2daea4u: goto label_2daea4;
        case 0x2daea8u: goto label_2daea8;
        case 0x2daeacu: goto label_2daeac;
        case 0x2daeb0u: goto label_2daeb0;
        case 0x2daeb4u: goto label_2daeb4;
        case 0x2daeb8u: goto label_2daeb8;
        case 0x2daebcu: goto label_2daebc;
        case 0x2daec0u: goto label_2daec0;
        case 0x2daec4u: goto label_2daec4;
        case 0x2daec8u: goto label_2daec8;
        case 0x2daeccu: goto label_2daecc;
        case 0x2daed0u: goto label_2daed0;
        case 0x2daed4u: goto label_2daed4;
        case 0x2daed8u: goto label_2daed8;
        case 0x2daedcu: goto label_2daedc;
        case 0x2daee0u: goto label_2daee0;
        case 0x2daee4u: goto label_2daee4;
        case 0x2daee8u: goto label_2daee8;
        case 0x2daeecu: goto label_2daeec;
        case 0x2daef0u: goto label_2daef0;
        case 0x2daef4u: goto label_2daef4;
        case 0x2daef8u: goto label_2daef8;
        case 0x2daefcu: goto label_2daefc;
        case 0x2daf00u: goto label_2daf00;
        case 0x2daf04u: goto label_2daf04;
        case 0x2daf08u: goto label_2daf08;
        case 0x2daf0cu: goto label_2daf0c;
        case 0x2daf10u: goto label_2daf10;
        case 0x2daf14u: goto label_2daf14;
        case 0x2daf18u: goto label_2daf18;
        case 0x2daf1cu: goto label_2daf1c;
        case 0x2daf20u: goto label_2daf20;
        case 0x2daf24u: goto label_2daf24;
        case 0x2daf28u: goto label_2daf28;
        case 0x2daf2cu: goto label_2daf2c;
        case 0x2daf30u: goto label_2daf30;
        case 0x2daf34u: goto label_2daf34;
        case 0x2daf38u: goto label_2daf38;
        case 0x2daf3cu: goto label_2daf3c;
        case 0x2daf40u: goto label_2daf40;
        case 0x2daf44u: goto label_2daf44;
        case 0x2daf48u: goto label_2daf48;
        case 0x2daf4cu: goto label_2daf4c;
        case 0x2daf50u: goto label_2daf50;
        case 0x2daf54u: goto label_2daf54;
        case 0x2daf58u: goto label_2daf58;
        case 0x2daf5cu: goto label_2daf5c;
        case 0x2daf60u: goto label_2daf60;
        case 0x2daf64u: goto label_2daf64;
        case 0x2daf68u: goto label_2daf68;
        case 0x2daf6cu: goto label_2daf6c;
        case 0x2daf70u: goto label_2daf70;
        case 0x2daf74u: goto label_2daf74;
        case 0x2daf78u: goto label_2daf78;
        case 0x2daf7cu: goto label_2daf7c;
        case 0x2daf80u: goto label_2daf80;
        case 0x2daf84u: goto label_2daf84;
        case 0x2daf88u: goto label_2daf88;
        case 0x2daf8cu: goto label_2daf8c;
        case 0x2daf90u: goto label_2daf90;
        case 0x2daf94u: goto label_2daf94;
        case 0x2daf98u: goto label_2daf98;
        case 0x2daf9cu: goto label_2daf9c;
        case 0x2dafa0u: goto label_2dafa0;
        case 0x2dafa4u: goto label_2dafa4;
        case 0x2dafa8u: goto label_2dafa8;
        case 0x2dafacu: goto label_2dafac;
        case 0x2dafb0u: goto label_2dafb0;
        case 0x2dafb4u: goto label_2dafb4;
        case 0x2dafb8u: goto label_2dafb8;
        case 0x2dafbcu: goto label_2dafbc;
        case 0x2dafc0u: goto label_2dafc0;
        case 0x2dafc4u: goto label_2dafc4;
        case 0x2dafc8u: goto label_2dafc8;
        case 0x2dafccu: goto label_2dafcc;
        case 0x2dafd0u: goto label_2dafd0;
        case 0x2dafd4u: goto label_2dafd4;
        case 0x2dafd8u: goto label_2dafd8;
        case 0x2dafdcu: goto label_2dafdc;
        case 0x2dafe0u: goto label_2dafe0;
        case 0x2dafe4u: goto label_2dafe4;
        case 0x2dafe8u: goto label_2dafe8;
        case 0x2dafecu: goto label_2dafec;
        case 0x2daff0u: goto label_2daff0;
        case 0x2daff4u: goto label_2daff4;
        case 0x2daff8u: goto label_2daff8;
        case 0x2daffcu: goto label_2daffc;
        case 0x2db000u: goto label_2db000;
        case 0x2db004u: goto label_2db004;
        case 0x2db008u: goto label_2db008;
        case 0x2db00cu: goto label_2db00c;
        case 0x2db010u: goto label_2db010;
        case 0x2db014u: goto label_2db014;
        case 0x2db018u: goto label_2db018;
        case 0x2db01cu: goto label_2db01c;
        case 0x2db020u: goto label_2db020;
        case 0x2db024u: goto label_2db024;
        case 0x2db028u: goto label_2db028;
        case 0x2db02cu: goto label_2db02c;
        case 0x2db030u: goto label_2db030;
        case 0x2db034u: goto label_2db034;
        case 0x2db038u: goto label_2db038;
        case 0x2db03cu: goto label_2db03c;
        case 0x2db040u: goto label_2db040;
        case 0x2db044u: goto label_2db044;
        case 0x2db048u: goto label_2db048;
        case 0x2db04cu: goto label_2db04c;
        case 0x2db050u: goto label_2db050;
        case 0x2db054u: goto label_2db054;
        case 0x2db058u: goto label_2db058;
        case 0x2db05cu: goto label_2db05c;
        case 0x2db060u: goto label_2db060;
        case 0x2db064u: goto label_2db064;
        case 0x2db068u: goto label_2db068;
        case 0x2db06cu: goto label_2db06c;
        case 0x2db070u: goto label_2db070;
        case 0x2db074u: goto label_2db074;
        case 0x2db078u: goto label_2db078;
        case 0x2db07cu: goto label_2db07c;
        case 0x2db080u: goto label_2db080;
        case 0x2db084u: goto label_2db084;
        case 0x2db088u: goto label_2db088;
        case 0x2db08cu: goto label_2db08c;
        case 0x2db090u: goto label_2db090;
        case 0x2db094u: goto label_2db094;
        case 0x2db098u: goto label_2db098;
        case 0x2db09cu: goto label_2db09c;
        case 0x2db0a0u: goto label_2db0a0;
        case 0x2db0a4u: goto label_2db0a4;
        case 0x2db0a8u: goto label_2db0a8;
        case 0x2db0acu: goto label_2db0ac;
        case 0x2db0b0u: goto label_2db0b0;
        case 0x2db0b4u: goto label_2db0b4;
        case 0x2db0b8u: goto label_2db0b8;
        case 0x2db0bcu: goto label_2db0bc;
        case 0x2db0c0u: goto label_2db0c0;
        case 0x2db0c4u: goto label_2db0c4;
        case 0x2db0c8u: goto label_2db0c8;
        case 0x2db0ccu: goto label_2db0cc;
        case 0x2db0d0u: goto label_2db0d0;
        case 0x2db0d4u: goto label_2db0d4;
        case 0x2db0d8u: goto label_2db0d8;
        case 0x2db0dcu: goto label_2db0dc;
        case 0x2db0e0u: goto label_2db0e0;
        case 0x2db0e4u: goto label_2db0e4;
        case 0x2db0e8u: goto label_2db0e8;
        case 0x2db0ecu: goto label_2db0ec;
        case 0x2db0f0u: goto label_2db0f0;
        case 0x2db0f4u: goto label_2db0f4;
        case 0x2db0f8u: goto label_2db0f8;
        case 0x2db0fcu: goto label_2db0fc;
        case 0x2db100u: goto label_2db100;
        case 0x2db104u: goto label_2db104;
        case 0x2db108u: goto label_2db108;
        case 0x2db10cu: goto label_2db10c;
        case 0x2db110u: goto label_2db110;
        case 0x2db114u: goto label_2db114;
        case 0x2db118u: goto label_2db118;
        case 0x2db11cu: goto label_2db11c;
        case 0x2db120u: goto label_2db120;
        case 0x2db124u: goto label_2db124;
        case 0x2db128u: goto label_2db128;
        case 0x2db12cu: goto label_2db12c;
        case 0x2db130u: goto label_2db130;
        case 0x2db134u: goto label_2db134;
        case 0x2db138u: goto label_2db138;
        case 0x2db13cu: goto label_2db13c;
        case 0x2db140u: goto label_2db140;
        case 0x2db144u: goto label_2db144;
        case 0x2db148u: goto label_2db148;
        case 0x2db14cu: goto label_2db14c;
        case 0x2db150u: goto label_2db150;
        case 0x2db154u: goto label_2db154;
        case 0x2db158u: goto label_2db158;
        case 0x2db15cu: goto label_2db15c;
        case 0x2db160u: goto label_2db160;
        case 0x2db164u: goto label_2db164;
        case 0x2db168u: goto label_2db168;
        case 0x2db16cu: goto label_2db16c;
        case 0x2db170u: goto label_2db170;
        case 0x2db174u: goto label_2db174;
        case 0x2db178u: goto label_2db178;
        case 0x2db17cu: goto label_2db17c;
        case 0x2db180u: goto label_2db180;
        case 0x2db184u: goto label_2db184;
        case 0x2db188u: goto label_2db188;
        case 0x2db18cu: goto label_2db18c;
        case 0x2db190u: goto label_2db190;
        case 0x2db194u: goto label_2db194;
        case 0x2db198u: goto label_2db198;
        case 0x2db19cu: goto label_2db19c;
        case 0x2db1a0u: goto label_2db1a0;
        case 0x2db1a4u: goto label_2db1a4;
        case 0x2db1a8u: goto label_2db1a8;
        case 0x2db1acu: goto label_2db1ac;
        case 0x2db1b0u: goto label_2db1b0;
        case 0x2db1b4u: goto label_2db1b4;
        case 0x2db1b8u: goto label_2db1b8;
        case 0x2db1bcu: goto label_2db1bc;
        case 0x2db1c0u: goto label_2db1c0;
        case 0x2db1c4u: goto label_2db1c4;
        case 0x2db1c8u: goto label_2db1c8;
        case 0x2db1ccu: goto label_2db1cc;
        case 0x2db1d0u: goto label_2db1d0;
        case 0x2db1d4u: goto label_2db1d4;
        case 0x2db1d8u: goto label_2db1d8;
        case 0x2db1dcu: goto label_2db1dc;
        case 0x2db1e0u: goto label_2db1e0;
        case 0x2db1e4u: goto label_2db1e4;
        case 0x2db1e8u: goto label_2db1e8;
        case 0x2db1ecu: goto label_2db1ec;
        case 0x2db1f0u: goto label_2db1f0;
        case 0x2db1f4u: goto label_2db1f4;
        case 0x2db1f8u: goto label_2db1f8;
        case 0x2db1fcu: goto label_2db1fc;
        case 0x2db200u: goto label_2db200;
        case 0x2db204u: goto label_2db204;
        case 0x2db208u: goto label_2db208;
        case 0x2db20cu: goto label_2db20c;
        case 0x2db210u: goto label_2db210;
        case 0x2db214u: goto label_2db214;
        case 0x2db218u: goto label_2db218;
        case 0x2db21cu: goto label_2db21c;
        case 0x2db220u: goto label_2db220;
        case 0x2db224u: goto label_2db224;
        case 0x2db228u: goto label_2db228;
        case 0x2db22cu: goto label_2db22c;
        case 0x2db230u: goto label_2db230;
        case 0x2db234u: goto label_2db234;
        case 0x2db238u: goto label_2db238;
        case 0x2db23cu: goto label_2db23c;
        case 0x2db240u: goto label_2db240;
        case 0x2db244u: goto label_2db244;
        case 0x2db248u: goto label_2db248;
        case 0x2db24cu: goto label_2db24c;
        case 0x2db250u: goto label_2db250;
        case 0x2db254u: goto label_2db254;
        case 0x2db258u: goto label_2db258;
        case 0x2db25cu: goto label_2db25c;
        case 0x2db260u: goto label_2db260;
        case 0x2db264u: goto label_2db264;
        case 0x2db268u: goto label_2db268;
        case 0x2db26cu: goto label_2db26c;
        case 0x2db270u: goto label_2db270;
        case 0x2db274u: goto label_2db274;
        case 0x2db278u: goto label_2db278;
        case 0x2db27cu: goto label_2db27c;
        case 0x2db280u: goto label_2db280;
        case 0x2db284u: goto label_2db284;
        case 0x2db288u: goto label_2db288;
        case 0x2db28cu: goto label_2db28c;
        case 0x2db290u: goto label_2db290;
        case 0x2db294u: goto label_2db294;
        case 0x2db298u: goto label_2db298;
        case 0x2db29cu: goto label_2db29c;
        case 0x2db2a0u: goto label_2db2a0;
        case 0x2db2a4u: goto label_2db2a4;
        case 0x2db2a8u: goto label_2db2a8;
        case 0x2db2acu: goto label_2db2ac;
        case 0x2db2b0u: goto label_2db2b0;
        case 0x2db2b4u: goto label_2db2b4;
        case 0x2db2b8u: goto label_2db2b8;
        case 0x2db2bcu: goto label_2db2bc;
        case 0x2db2c0u: goto label_2db2c0;
        case 0x2db2c4u: goto label_2db2c4;
        case 0x2db2c8u: goto label_2db2c8;
        case 0x2db2ccu: goto label_2db2cc;
        case 0x2db2d0u: goto label_2db2d0;
        case 0x2db2d4u: goto label_2db2d4;
        case 0x2db2d8u: goto label_2db2d8;
        case 0x2db2dcu: goto label_2db2dc;
        case 0x2db2e0u: goto label_2db2e0;
        case 0x2db2e4u: goto label_2db2e4;
        case 0x2db2e8u: goto label_2db2e8;
        case 0x2db2ecu: goto label_2db2ec;
        case 0x2db2f0u: goto label_2db2f0;
        case 0x2db2f4u: goto label_2db2f4;
        case 0x2db2f8u: goto label_2db2f8;
        case 0x2db2fcu: goto label_2db2fc;
        case 0x2db300u: goto label_2db300;
        case 0x2db304u: goto label_2db304;
        case 0x2db308u: goto label_2db308;
        case 0x2db30cu: goto label_2db30c;
        case 0x2db310u: goto label_2db310;
        case 0x2db314u: goto label_2db314;
        case 0x2db318u: goto label_2db318;
        case 0x2db31cu: goto label_2db31c;
        case 0x2db320u: goto label_2db320;
        case 0x2db324u: goto label_2db324;
        case 0x2db328u: goto label_2db328;
        case 0x2db32cu: goto label_2db32c;
        case 0x2db330u: goto label_2db330;
        case 0x2db334u: goto label_2db334;
        case 0x2db338u: goto label_2db338;
        case 0x2db33cu: goto label_2db33c;
        case 0x2db340u: goto label_2db340;
        case 0x2db344u: goto label_2db344;
        case 0x2db348u: goto label_2db348;
        case 0x2db34cu: goto label_2db34c;
        case 0x2db350u: goto label_2db350;
        case 0x2db354u: goto label_2db354;
        case 0x2db358u: goto label_2db358;
        case 0x2db35cu: goto label_2db35c;
        case 0x2db360u: goto label_2db360;
        case 0x2db364u: goto label_2db364;
        case 0x2db368u: goto label_2db368;
        case 0x2db36cu: goto label_2db36c;
        case 0x2db370u: goto label_2db370;
        case 0x2db374u: goto label_2db374;
        default: break;
    }

    ctx->pc = 0x2dab60u;

label_2dab60:
    // 0x2dab60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2dab60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2dab64:
    // 0x2dab64: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2dab64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2dab68:
    // 0x2dab68: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2dab68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2dab6c:
    // 0x2dab6c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2dab6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2dab70:
    // 0x2dab70: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
label_2dab74:
    if (ctx->pc == 0x2DAB74u) {
        ctx->pc = 0x2DAB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB70u;
        // 0x2dab74: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAB78u;
        goto label_2dab78;
    }
    ctx->pc = 0x2DAB70u;
    {
        const bool branch_taken_0x2dab70 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DAB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB70u;
        // 0x2dab74: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dab70) {
            ctx->pc = 0x2DAB84u;
            goto label_2dab84;
        }
    }
    ctx->pc = 0x2DAB78u;
label_2dab78:
    // 0x2dab78: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2dab78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2dab7c:
    // 0x2dab7c: 0x100001f8  b           . + 4 + (0x1F8 << 2)
label_2dab80:
    if (ctx->pc == 0x2DAB80u) {
        ctx->pc = 0x2DAB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB7Cu;
        // 0x2dab80: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAB84u;
        goto label_2dab84;
    }
    ctx->pc = 0x2DAB7Cu;
    {
        const bool branch_taken_0x2dab7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB7Cu;
        // 0x2dab80: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dab7c) {
            ctx->pc = 0x2DB360u;
            goto label_2db360;
        }
    }
    ctx->pc = 0x2DAB84u;
label_2dab84:
    // 0x2dab84: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2dab84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2dab88:
    // 0x2dab88: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2dab88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2dab8c:
    // 0x2dab8c: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2dab8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2dab90:
    // 0x2dab90: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2dab90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2dab94:
    // 0x2dab94: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2dab94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2dab98:
    // 0x2dab98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2dab98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2dab9c:
    // 0x2dab9c: 0x8c70fffc  lw          $s0, -0x4($v1)
    ctx->pc = 0x2dab9cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2daba0:
    // 0x2daba0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2daba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2daba4:
    // 0x2daba4: 0x3085003f  andi        $a1, $a0, 0x3F
    ctx->pc = 0x2daba4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2daba8:
    // 0x2daba8: 0x24a2fff4  addiu       $v0, $a1, -0xC
    ctx->pc = 0x2daba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967284));
label_2dabac:
    // 0x2dabac: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2dabacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2dabb0:
    // 0x2dabb0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2dabb4:
    if (ctx->pc == 0x2DABB4u) {
        ctx->pc = 0x2DABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DABB0u;
        // 0x2dabb4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DABB8u;
        goto label_2dabb8;
    }
    ctx->pc = 0x2DABB0u;
    {
        const bool branch_taken_0x2dabb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DABB0u;
        // 0x2dabb4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dabb0) {
            ctx->pc = 0x2DABC0u;
            goto label_2dabc0;
        }
    }
    ctx->pc = 0x2DABB8u;
label_2dabb8:
    // 0x2dabb8: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2dabb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2dabbc:
    // 0x2dabbc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2dabbcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dabc0:
    // 0x2dabc0: 0x14c00008  bnez        $a2, . + 4 + (0x8 << 2)
label_2dabc4:
    if (ctx->pc == 0x2DABC4u) {
        ctx->pc = 0x2DABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DABC0u;
        // 0x2dabc4: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DABC8u;
        goto label_2dabc8;
    }
    ctx->pc = 0x2DABC0u;
    {
        const bool branch_taken_0x2dabc0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DABC0u;
        // 0x2dabc4: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dabc0) {
            ctx->pc = 0x2DABE4u;
            goto label_2dabe4;
        }
    }
    ctx->pc = 0x2DABC8u;
label_2dabc8:
    // 0x2dabc8: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x2dabc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_2dabcc:
    // 0x2dabcc: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
label_2dabd0:
    if (ctx->pc == 0x2DABD0u) {
        ctx->pc = 0x2DABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DABCCu;
        // 0x2dabd0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DABD4u;
        goto label_2dabd4;
    }
    ctx->pc = 0x2DABCCu;
    {
        const bool branch_taken_0x2dabcc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DABCCu;
        // 0x2dabd0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dabcc) {
            ctx->pc = 0x2DABDCu;
            goto label_2dabdc;
        }
    }
    ctx->pc = 0x2DABD4u;
label_2dabd4:
    // 0x2dabd4: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2dabd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2dabd8:
    // 0x2dabd8: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2dabd8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dabdc:
    // 0x2dabdc: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
label_2dabe0:
    if (ctx->pc == 0x2DABE0u) {
        ctx->pc = 0x2DABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DABDCu;
        // 0x2dabe0: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DABE4u;
        goto label_2dabe4;
    }
    ctx->pc = 0x2DABDCu;
    {
        const bool branch_taken_0x2dabdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DABDCu;
        // 0x2dabe0: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dabdc) {
            ctx->pc = 0x2DAC84u;
            goto label_2dac84;
        }
    }
    ctx->pc = 0x2DABE4u;
label_2dabe4:
    // 0x2dabe4: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2dabe4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2dabe8:
    // 0x2dabe8: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2dabec:
    if (ctx->pc == 0x2DABECu) {
        ctx->pc = 0x2DABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DABE8u;
        // 0x2dabec: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DABF0u;
        goto label_2dabf0;
    }
    ctx->pc = 0x2DABE8u;
    {
        const bool branch_taken_0x2dabe8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DABE8u;
        // 0x2dabec: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dabe8) {
            ctx->pc = 0x2DAC58u;
            goto label_2dac58;
        }
    }
    ctx->pc = 0x2DABF0u;
label_2dabf0:
    // 0x2dabf0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2dabf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dabf4:
    // 0x2dabf4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dabf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dabf8:
    // 0x2dabf8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2dabf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dabfc:
    // 0x2dabfc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2dabfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2dac00:
    // 0x2dac00: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2dac00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2dac04:
    // 0x2dac04: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2dac04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2dac08:
    // 0x2dac08: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2dac08u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2dac0c:
    // 0x2dac0c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2dac0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2dac10:
    // 0x2dac10: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2dac10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dac14:
    // 0x2dac14: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2dac14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2dac18:
    // 0x2dac18: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2dac18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2dac1c:
    // 0x2dac1c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2dac20:
    if (ctx->pc == 0x2DAC20u) {
        ctx->pc = 0x2DAC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC1Cu;
        // 0x2dac20: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAC24u;
        goto label_2dac24;
    }
    ctx->pc = 0x2DAC1Cu;
    {
        const bool branch_taken_0x2dac1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dac1c) {
            ctx->pc = 0x2DAC20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAC1Cu;
            // 0x2dac20: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DAC38u;
            goto label_2dac38;
        }
    }
    ctx->pc = 0x2DAC24u;
label_2dac24:
    // 0x2dac24: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2dac24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2dac28:
    // 0x2dac28: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2dac28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2dac2c:
    // 0x2dac2c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2dac2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2dac30:
    // 0x2dac30: 0x10000006  b           . + 4 + (0x6 << 2)
label_2dac34:
    if (ctx->pc == 0x2DAC34u) {
        ctx->pc = 0x2DAC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC30u;
        // 0x2dac34: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAC38u;
        goto label_2dac38;
    }
    ctx->pc = 0x2DAC30u;
    {
        const bool branch_taken_0x2dac30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC30u;
        // 0x2dac34: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dac30) {
            ctx->pc = 0x2DAC4Cu;
            goto label_2dac4c;
        }
    }
    ctx->pc = 0x2DAC38u;
label_2dac38:
    // 0x2dac38: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2dac38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2dac3c:
    // 0x2dac3c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2dac3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2dac40:
    // 0x2dac40: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2dac40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2dac44:
    // 0x2dac44: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2dac44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2dac48:
    // 0x2dac48: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2dac48u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2dac4c:
    // 0x2dac4c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2dac4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2dac50:
    // 0x2dac50: 0x100001c3  b           . + 4 + (0x1C3 << 2)
label_2dac54:
    if (ctx->pc == 0x2DAC54u) {
        ctx->pc = 0x2DAC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC50u;
        // 0x2dac54: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAC58u;
        goto label_2dac58;
    }
    ctx->pc = 0x2DAC50u;
    {
        const bool branch_taken_0x2dac50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC50u;
        // 0x2dac54: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dac50) {
            ctx->pc = 0x2DB360u;
            goto label_2db360;
        }
    }
    ctx->pc = 0x2DAC58u;
label_2dac58:
    // 0x2dac58: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2dac58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2dac5c:
    // 0x2dac5c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2dac5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2dac60:
    // 0x2dac60: 0x40f809  jalr        $v0
label_2dac64:
    if (ctx->pc == 0x2DAC64u) {
        ctx->pc = 0x2DAC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC60u;
        // 0x2dac64: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAC68u;
        goto label_2dac68;
    }
    ctx->pc = 0x2DAC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DAC68u);
        ctx->pc = 0x2DAC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC60u;
        // 0x2dac64: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DAC60u, 0x2DAC68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DAC68u;
label_2dac68:
    // 0x2dac68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dac68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dac6c:
    // 0x2dac6c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2dac6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2dac70:
    // 0x2dac70: 0xc0ca318  jal         func_328C60
label_2dac74:
    if (ctx->pc == 0x2DAC74u) {
        ctx->pc = 0x2DAC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC70u;
        // 0x2dac74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAC78u;
        goto label_2dac78;
    }
    ctx->pc = 0x2DAC70u;
    SET_GPR_U32(ctx, 31, 0x2DAC78u);
    ctx->pc = 0x2DAC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAC70u;
    // 0x2dac74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DAC70u, 0x2DAC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAC78u;
label_2dac78:
    // 0x2dac78: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2dac78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2dac7c:
    // 0x2dac7c: 0x100001b5  b           . + 4 + (0x1B5 << 2)
label_2dac80:
    if (ctx->pc == 0x2DAC80u) {
        ctx->pc = 0x2DAC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC7Cu;
        // 0x2dac80: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAC84u;
        goto label_2dac84;
    }
    ctx->pc = 0x2DAC7Cu;
    {
        const bool branch_taken_0x2dac7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC7Cu;
        // 0x2dac80: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dac7c) {
            ctx->pc = 0x2DB354u;
            goto label_2db354;
        }
    }
    ctx->pc = 0x2DAC84u;
label_2dac84:
    // 0x2dac84: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2dac84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2dac88:
    // 0x2dac88: 0x8c4343dc  lw          $v1, 0x43DC($v0)
    ctx->pc = 0x2dac88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2dac8c:
    // 0x2dac8c: 0x16030013  bne         $s0, $v1, . + 4 + (0x13 << 2)
label_2dac90:
    if (ctx->pc == 0x2DAC90u) {
        ctx->pc = 0x2DAC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC8Cu;
        // 0x2dac90: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAC94u;
        goto label_2dac94;
    }
    ctx->pc = 0x2DAC8Cu;
    {
        const bool branch_taken_0x2dac8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x2DAC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC8Cu;
        // 0x2dac90: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dac8c) {
            ctx->pc = 0x2DACDCu;
            goto label_2dacdc;
        }
    }
    ctx->pc = 0x2DAC94u;
label_2dac94:
    // 0x2dac94: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2dac94u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2dac98:
    // 0x2dac98: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x2dac98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_2dac9c:
    // 0x2dac9c: 0x10c001a3  beqz        $a2, . + 4 + (0x1A3 << 2)
label_2daca0:
    if (ctx->pc == 0x2DACA0u) {
        ctx->pc = 0x2DACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC9Cu;
        // 0x2daca0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DACA4u;
        goto label_2daca4;
    }
    ctx->pc = 0x2DAC9Cu;
    {
        const bool branch_taken_0x2dac9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAC9Cu;
        // 0x2daca0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dac9c) {
            ctx->pc = 0x2DB32Cu;
            goto label_2db32c;
        }
    }
    ctx->pc = 0x2DACA4u;
label_2daca4:
    // 0x2daca4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2daca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2daca8:
    // 0x2daca8: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2daca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2dacac:
    // 0x2dacac: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2dacacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2dacb0:
    // 0x2dacb0: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2dacb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2dacb4:
    // 0x2dacb4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2dacb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2dacb8:
    // 0x2dacb8: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x2dacb8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_2dacbc:
    // 0x2dacbc: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2dacbcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2dacc0:
    // 0x2dacc0: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2dacc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2dacc4:
    // 0x2dacc4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2dacc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2dacc8:
    // 0x2dacc8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2dacc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2daccc:
    // 0x2daccc: 0x1040018a  beqz        $v0, . + 4 + (0x18A << 2)
label_2dacd0:
    if (ctx->pc == 0x2DACD0u) {
        ctx->pc = 0x2DACD4u;
        goto label_2dacd4;
    }
    ctx->pc = 0x2DACCCu;
    {
        const bool branch_taken_0x2daccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2daccc) {
            ctx->pc = 0x2DB2F8u;
            goto label_2db2f8;
        }
    }
    ctx->pc = 0x2DACD4u;
label_2dacd4:
    // 0x2dacd4: 0x1000018d  b           . + 4 + (0x18D << 2)
label_2dacd8:
    if (ctx->pc == 0x2DACD8u) {
        ctx->pc = 0x2DACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DACD4u;
        // 0x2dacd8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DACDCu;
        goto label_2dacdc;
    }
    ctx->pc = 0x2DACD4u;
    {
        const bool branch_taken_0x2dacd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DACD4u;
        // 0x2dacd8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dacd4) {
            ctx->pc = 0x2DB30Cu;
            goto label_2db30c;
        }
    }
    ctx->pc = 0x2DACDCu;
label_2dacdc:
    // 0x2dacdc: 0x14a60003  bne         $a1, $a2, . + 4 + (0x3 << 2)
label_2dace0:
    if (ctx->pc == 0x2DACE0u) {
        ctx->pc = 0x2DACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DACDCu;
        // 0x2dace0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DACE4u;
        goto label_2dace4;
    }
    ctx->pc = 0x2DACDCu;
    {
        const bool branch_taken_0x2dacdc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x2DACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DACDCu;
        // 0x2dace0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dacdc) {
            ctx->pc = 0x2DACECu;
            goto label_2dacec;
        }
    }
    ctx->pc = 0x2DACE4u;
label_2dace4:
    // 0x2dace4: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2dace4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2dace8:
    // 0x2dace8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2dace8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dacec:
    // 0x2dacec: 0x5440012a  bnel        $v0, $zero, . + 4 + (0x12A << 2)
label_2dacf0:
    if (ctx->pc == 0x2DACF0u) {
        ctx->pc = 0x2DACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DACECu;
        // 0x2dacf0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DACF4u;
        goto label_2dacf4;
    }
    ctx->pc = 0x2DACECu;
    {
        const bool branch_taken_0x2dacec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dacec) {
            ctx->pc = 0x2DACF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DACECu;
            // 0x2dacf0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB198u;
            goto label_2db198;
        }
    }
    ctx->pc = 0x2DACF4u;
label_2dacf4:
    // 0x2dacf4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2dacf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2dacf8:
    // 0x2dacf8: 0x14a30003  bne         $a1, $v1, . + 4 + (0x3 << 2)
label_2dacfc:
    if (ctx->pc == 0x2DACFCu) {
        ctx->pc = 0x2DACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DACF8u;
        // 0x2dacfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAD00u;
        goto label_2dad00;
    }
    ctx->pc = 0x2DACF8u;
    {
        const bool branch_taken_0x2dacf8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x2DACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DACF8u;
        // 0x2dacfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dacf8) {
            ctx->pc = 0x2DAD08u;
            goto label_2dad08;
        }
    }
    ctx->pc = 0x2DAD00u;
label_2dad00:
    // 0x2dad00: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2dad00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2dad04:
    // 0x2dad04: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2dad04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dad08:
    // 0x2dad08: 0x54400123  bnel        $v0, $zero, . + 4 + (0x123 << 2)
label_2dad0c:
    if (ctx->pc == 0x2DAD0Cu) {
        ctx->pc = 0x2DAD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD08u;
        // 0x2dad0c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAD10u;
        goto label_2dad10;
    }
    ctx->pc = 0x2DAD08u;
    {
        const bool branch_taken_0x2dad08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dad08) {
            ctx->pc = 0x2DAD0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAD08u;
            // 0x2dad0c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB198u;
            goto label_2db198;
        }
    }
    ctx->pc = 0x2DAD10u;
label_2dad10:
    // 0x2dad10: 0x14a30003  bne         $a1, $v1, . + 4 + (0x3 << 2)
label_2dad14:
    if (ctx->pc == 0x2DAD14u) {
        ctx->pc = 0x2DAD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD10u;
        // 0x2dad14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAD18u;
        goto label_2dad18;
    }
    ctx->pc = 0x2DAD10u;
    {
        const bool branch_taken_0x2dad10 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x2DAD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD10u;
        // 0x2dad14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dad10) {
            ctx->pc = 0x2DAD20u;
            goto label_2dad20;
        }
    }
    ctx->pc = 0x2DAD18u;
label_2dad18:
    // 0x2dad18: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2dad18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2dad1c:
    // 0x2dad1c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2dad1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dad20:
    // 0x2dad20: 0x144000ed  bnez        $v0, . + 4 + (0xED << 2)
label_2dad24:
    if (ctx->pc == 0x2DAD24u) {
        ctx->pc = 0x2DAD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD20u;
        // 0x2dad24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAD28u;
        goto label_2dad28;
    }
    ctx->pc = 0x2DAD20u;
    {
        const bool branch_taken_0x2dad20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DAD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD20u;
        // 0x2dad24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dad20) {
            ctx->pc = 0x2DB0D8u;
            goto label_2db0d8;
        }
    }
    ctx->pc = 0x2DAD28u;
label_2dad28:
    // 0x2dad28: 0x14a60003  bne         $a1, $a2, . + 4 + (0x3 << 2)
label_2dad2c:
    if (ctx->pc == 0x2DAD2Cu) {
        ctx->pc = 0x2DAD30u;
        goto label_2dad30;
    }
    ctx->pc = 0x2DAD28u;
    {
        const bool branch_taken_0x2dad28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x2dad28) {
            ctx->pc = 0x2DAD38u;
            goto label_2dad38;
        }
    }
    ctx->pc = 0x2DAD30u;
label_2dad30:
    // 0x2dad30: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2dad30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2dad34:
    // 0x2dad34: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2dad34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dad38:
    // 0x2dad38: 0x144000e7  bnez        $v0, . + 4 + (0xE7 << 2)
label_2dad3c:
    if (ctx->pc == 0x2DAD3Cu) {
        ctx->pc = 0x2DAD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD38u;
        // 0x2dad3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAD40u;
        goto label_2dad40;
    }
    ctx->pc = 0x2DAD38u;
    {
        const bool branch_taken_0x2dad38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DAD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD38u;
        // 0x2dad3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dad38) {
            ctx->pc = 0x2DB0D8u;
            goto label_2db0d8;
        }
    }
    ctx->pc = 0x2DAD40u;
label_2dad40:
    // 0x2dad40: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2dad40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dad44:
    // 0x2dad44: 0x10a40004  beq         $a1, $a0, . + 4 + (0x4 << 2)
label_2dad48:
    if (ctx->pc == 0x2DAD48u) {
        ctx->pc = 0x2DAD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD44u;
        // 0x2dad48: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAD4Cu;
        goto label_2dad4c;
    }
    ctx->pc = 0x2DAD44u;
    {
        const bool branch_taken_0x2dad44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x2DAD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD44u;
        // 0x2dad48: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dad44) {
            ctx->pc = 0x2DAD58u;
            goto label_2dad58;
        }
    }
    ctx->pc = 0x2DAD4Cu;
label_2dad4c:
    // 0x2dad4c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2dad4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2dad50:
    // 0x2dad50: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
label_2dad54:
    if (ctx->pc == 0x2DAD54u) {
        ctx->pc = 0x2DAD58u;
        goto label_2dad58;
    }
    ctx->pc = 0x2DAD50u;
    {
        const bool branch_taken_0x2dad50 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2dad50) {
            ctx->pc = 0x2DAD68u;
            goto label_2dad68;
        }
    }
    ctx->pc = 0x2DAD58u;
label_2dad58:
    // 0x2dad58: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2dad58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dad5c:
    // 0x2dad5c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2dad5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dad60:
    // 0x2dad60: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2dad60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2dad64:
    // 0x2dad64: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x2dad64u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
label_2dad68:
    // 0x2dad68: 0x106000cd  beqz        $v1, . + 4 + (0xCD << 2)
label_2dad6c:
    if (ctx->pc == 0x2DAD6Cu) {
        ctx->pc = 0x2DAD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD68u;
        // 0x2dad6c: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAD70u;
        goto label_2dad70;
    }
    ctx->pc = 0x2DAD68u;
    {
        const bool branch_taken_0x2dad68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD68u;
        // 0x2dad6c: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dad68) {
            ctx->pc = 0x2DB0A0u;
            goto label_2db0a0;
        }
    }
    ctx->pc = 0x2DAD70u;
label_2dad70:
    // 0x2dad70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dad70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dad74:
    // 0x2dad74: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2dad74u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2dad78:
    // 0x2dad78: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2dad78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2dad7c:
    // 0x2dad7c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2dad7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2dad80:
    // 0x2dad80: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2dad80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2dad84:
    // 0x2dad84: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2dad84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2dad88:
    // 0x2dad88: 0xc0c5c68  jal         func_3171A0
label_2dad8c:
    if (ctx->pc == 0x2DAD8Cu) {
        ctx->pc = 0x2DAD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD88u;
        // 0x2dad8c: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAD90u;
        goto label_2dad90;
    }
    ctx->pc = 0x2DAD88u;
    SET_GPR_U32(ctx, 31, 0x2DAD90u);
    ctx->pc = 0x2DAD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAD88u;
    // 0x2dad8c: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2DAD88u, 0x2DAD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAD90u;
label_2dad90:
    // 0x2dad90: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2dad90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2dad94:
    // 0x2dad94: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x2dad94u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2dad98:
    // 0x2dad98: 0x54a0000d  bnel        $a1, $zero, . + 4 + (0xD << 2)
label_2dad9c:
    if (ctx->pc == 0x2DAD9Cu) {
        ctx->pc = 0x2DAD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD98u;
        // 0x2dad9c: 0x80830008  lb          $v1, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DADA0u;
        goto label_2dada0;
    }
    ctx->pc = 0x2DAD98u;
    {
        const bool branch_taken_0x2dad98 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dad98) {
            ctx->pc = 0x2DAD9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAD98u;
            // 0x2dad9c: 0x80830008  lb          $v1, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DADD0u;
            goto label_2dadd0;
        }
    }
    ctx->pc = 0x2DADA0u;
label_2dada0:
    // 0x2dada0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2dada0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2dada4:
    // 0x2dada4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dada4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dada8:
    // 0x2dada8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dada8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dadac:
    // 0x2dadac: 0x146000c9  bnez        $v1, . + 4 + (0xC9 << 2)
label_2dadb0:
    if (ctx->pc == 0x2DADB0u) {
        ctx->pc = 0x2DADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DADACu;
        // 0x2dadb0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DADB4u;
        goto label_2dadb4;
    }
    ctx->pc = 0x2DADACu;
    {
        const bool branch_taken_0x2dadac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DADACu;
        // 0x2dadb0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dadac) {
            ctx->pc = 0x2DB0D4u;
            goto label_2db0d4;
        }
    }
    ctx->pc = 0x2DADB4u;
label_2dadb4:
    // 0x2dadb4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dadb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dadb8:
    // 0x2dadb8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2dadb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2dadbc:
    // 0x2dadbc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2dadbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2dadc0:
    // 0x2dadc0: 0xa0f809  jalr        $a1
label_2dadc4:
    if (ctx->pc == 0x2DADC4u) {
        ctx->pc = 0x2DADC8u;
        goto label_2dadc8;
    }
    ctx->pc = 0x2DADC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DADC8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DADC0u, 0x2DADC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DADC8u;
label_2dadc8:
    // 0x2dadc8: 0x100000c3  b           . + 4 + (0xC3 << 2)
label_2dadcc:
    if (ctx->pc == 0x2DADCCu) {
        ctx->pc = 0x2DADCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DADC8u;
        // 0x2dadcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DADD0u;
        goto label_2dadd0;
    }
    ctx->pc = 0x2DADC8u;
    {
        const bool branch_taken_0x2dadc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DADCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DADC8u;
        // 0x2dadcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dadc8) {
            ctx->pc = 0x2DB0D8u;
            goto label_2db0d8;
        }
    }
    ctx->pc = 0x2DADD0u;
label_2dadd0:
    // 0x2dadd0: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x2dadd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_2dadd4:
    // 0x2dadd4: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
label_2dadd8:
    if (ctx->pc == 0x2DADD8u) {
        ctx->pc = 0x2DADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DADD4u;
        // 0x2dadd8: 0x24860008  addiu       $a2, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DADDCu;
        goto label_2daddc;
    }
    ctx->pc = 0x2DADD4u;
    {
        const bool branch_taken_0x2dadd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DADD4u;
        // 0x2dadd8: 0x24860008  addiu       $a2, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dadd4) {
            ctx->pc = 0x2DAE4Cu;
            goto label_2dae4c;
        }
    }
    ctx->pc = 0x2DADDCu;
label_2daddc:
    // 0x2daddc: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x2daddcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
label_2dade0:
    // 0x2dade0: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
label_2dade4:
    if (ctx->pc == 0x2DADE4u) {
        ctx->pc = 0x2DADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DADE0u;
        // 0x2dade4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DADE8u;
        goto label_2dade8;
    }
    ctx->pc = 0x2DADE0u;
    {
        const bool branch_taken_0x2dade0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DADE0u;
        // 0x2dade4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dade0) {
            ctx->pc = 0x2DAE50u;
            goto label_2dae50;
        }
    }
    ctx->pc = 0x2DADE8u;
label_2dade8:
    // 0x2dade8: 0x80830009  lb          $v1, 0x9($a0)
    ctx->pc = 0x2dade8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
label_2dadec:
    // 0x2dadec: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x2dadecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_2dadf0:
    // 0x2dadf0: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
label_2dadf4:
    if (ctx->pc == 0x2DADF4u) {
        ctx->pc = 0x2DADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DADF0u;
        // 0x2dadf4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DADF8u;
        goto label_2dadf8;
    }
    ctx->pc = 0x2DADF0u;
    {
        const bool branch_taken_0x2dadf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DADF0u;
        // 0x2dadf4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dadf0) {
            ctx->pc = 0x2DAE50u;
            goto label_2dae50;
        }
    }
    ctx->pc = 0x2DADF8u;
label_2dadf8:
    // 0x2dadf8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2dadf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2dadfc:
    // 0x2dadfc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2dadfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2dae00:
    // 0x2dae00: 0xc0cae88  jal         func_32BA20
label_2dae04:
    if (ctx->pc == 0x2DAE04u) {
        ctx->pc = 0x2DAE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE00u;
        // 0x2dae04: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAE08u;
        goto label_2dae08;
    }
    ctx->pc = 0x2DAE00u;
    SET_GPR_U32(ctx, 31, 0x2DAE08u);
    ctx->pc = 0x2DAE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAE00u;
    // 0x2dae04: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BA20u, 0x2DAE00u, 0x2DAE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAE08u;
label_2dae08:
    // 0x2dae08: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2dae08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2dae0c:
    // 0x2dae0c: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x2dae0cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2dae10:
    // 0x2dae10: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_2dae14:
    if (ctx->pc == 0x2DAE14u) {
        ctx->pc = 0x2DAE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE10u;
        // 0x2dae14: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAE18u;
        goto label_2dae18;
    }
    ctx->pc = 0x2DAE10u;
    {
        const bool branch_taken_0x2dae10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DAE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE10u;
        // 0x2dae14: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dae10) {
            ctx->pc = 0x2DAE50u;
            goto label_2dae50;
        }
    }
    ctx->pc = 0x2DAE18u;
label_2dae18:
    // 0x2dae18: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2dae18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2dae1c:
    // 0x2dae1c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2dae1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2dae20:
    // 0x2dae20: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dae20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dae24:
    // 0x2dae24: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dae24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dae28:
    // 0x2dae28: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2dae2c:
    if (ctx->pc == 0x2DAE2Cu) {
        ctx->pc = 0x2DAE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE28u;
        // 0x2dae2c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAE30u;
        goto label_2dae30;
    }
    ctx->pc = 0x2DAE28u;
    {
        const bool branch_taken_0x2dae28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DAE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE28u;
        // 0x2dae2c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dae28) {
            ctx->pc = 0x2DAE44u;
            goto label_2dae44;
        }
    }
    ctx->pc = 0x2DAE30u;
label_2dae30:
    // 0x2dae30: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dae30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dae34:
    // 0x2dae34: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2dae34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2dae38:
    // 0x2dae38: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2dae38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2dae3c:
    // 0x2dae3c: 0xa0f809  jalr        $a1
label_2dae40:
    if (ctx->pc == 0x2DAE40u) {
        ctx->pc = 0x2DAE44u;
        goto label_2dae44;
    }
    ctx->pc = 0x2DAE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DAE44u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DAE3Cu, 0x2DAE44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DAE44u;
label_2dae44:
    // 0x2dae44: 0x100000a4  b           . + 4 + (0xA4 << 2)
label_2dae48:
    if (ctx->pc == 0x2DAE48u) {
        ctx->pc = 0x2DAE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE44u;
        // 0x2dae48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAE4Cu;
        goto label_2dae4c;
    }
    ctx->pc = 0x2DAE44u;
    {
        const bool branch_taken_0x2dae44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE44u;
        // 0x2dae48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dae44) {
            ctx->pc = 0x2DB0D8u;
            goto label_2db0d8;
        }
    }
    ctx->pc = 0x2DAE4Cu;
label_2dae4c:
    // 0x2dae4c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2dae4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2dae50:
    // 0x2dae50: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x2dae50u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dae54:
    // 0x2dae54: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x2dae54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_2dae58:
    // 0x2dae58: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x2dae58u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2dae5c:
    // 0x2dae5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2dae5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2dae60:
    // 0x2dae60: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x2dae60u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
label_2dae64:
    // 0x2dae64: 0x1064001b  beq         $v1, $a0, . + 4 + (0x1B << 2)
label_2dae68:
    if (ctx->pc == 0x2DAE68u) {
        ctx->pc = 0x2DAE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE64u;
        // 0x2dae68: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAE6Cu;
        goto label_2dae6c;
    }
    ctx->pc = 0x2DAE64u;
    {
        const bool branch_taken_0x2dae64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2DAE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE64u;
        // 0x2dae68: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dae64) {
            ctx->pc = 0x2DAED4u;
            goto label_2daed4;
        }
    }
    ctx->pc = 0x2DAE6Cu;
label_2dae6c:
    // 0x2dae6c: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x2dae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_2dae70:
    // 0x2dae70: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_2dae74:
    if (ctx->pc == 0x2DAE74u) {
        ctx->pc = 0x2DAE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE70u;
        // 0x2dae74: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAE78u;
        goto label_2dae78;
    }
    ctx->pc = 0x2DAE70u;
    {
        const bool branch_taken_0x2dae70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DAE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE70u;
        // 0x2dae74: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dae70) {
            ctx->pc = 0x2DAED4u;
            goto label_2daed4;
        }
    }
    ctx->pc = 0x2DAE78u;
label_2dae78:
    // 0x2dae78: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
label_2dae7c:
    if (ctx->pc == 0x2DAE7Cu) {
        ctx->pc = 0x2DAE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE78u;
        // 0x2dae7c: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAE80u;
        goto label_2dae80;
    }
    ctx->pc = 0x2DAE78u;
    {
        const bool branch_taken_0x2dae78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DAE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE78u;
        // 0x2dae7c: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dae78) {
            ctx->pc = 0x2DAED4u;
            goto label_2daed4;
        }
    }
    ctx->pc = 0x2DAE80u;
label_2dae80:
    // 0x2dae80: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_2dae84:
    if (ctx->pc == 0x2DAE84u) {
        ctx->pc = 0x2DAE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE80u;
        // 0x2dae84: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAE88u;
        goto label_2dae88;
    }
    ctx->pc = 0x2DAE80u;
    {
        const bool branch_taken_0x2dae80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DAE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE80u;
        // 0x2dae84: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dae80) {
            ctx->pc = 0x2DAED4u;
            goto label_2daed4;
        }
    }
    ctx->pc = 0x2DAE88u;
label_2dae88:
    // 0x2dae88: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x2dae88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2dae8c:
    // 0x2dae8c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2dae8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2dae90:
    // 0x2dae90: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2dae90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2dae94:
    // 0x2dae94: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2dae94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2dae98:
    // 0x2dae98: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
label_2dae9c:
    if (ctx->pc == 0x2DAE9Cu) {
        ctx->pc = 0x2DAE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE98u;
        // 0x2dae9c: 0x80a30008  lb          $v1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAEA0u;
        goto label_2daea0;
    }
    ctx->pc = 0x2DAE98u;
    {
        const bool branch_taken_0x2dae98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dae98) {
            ctx->pc = 0x2DAE9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAE98u;
            // 0x2dae9c: 0x80a30008  lb          $v1, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DAED8u;
            goto label_2daed8;
        }
    }
    ctx->pc = 0x2DAEA0u;
label_2daea0:
    // 0x2daea0: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2daea0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2daea4:
    // 0x2daea4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2daea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2daea8:
    // 0x2daea8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2daea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2daeac:
    // 0x2daeac: 0x14600089  bnez        $v1, . + 4 + (0x89 << 2)
label_2daeb0:
    if (ctx->pc == 0x2DAEB0u) {
        ctx->pc = 0x2DAEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAEACu;
        // 0x2daeb0: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAEB4u;
        goto label_2daeb4;
    }
    ctx->pc = 0x2DAEACu;
    {
        const bool branch_taken_0x2daeac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DAEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAEACu;
        // 0x2daeb0: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daeac) {
            ctx->pc = 0x2DB0D4u;
            goto label_2db0d4;
        }
    }
    ctx->pc = 0x2DAEB4u;
label_2daeb4:
    // 0x2daeb4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2daeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2daeb8:
    // 0x2daeb8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2daeb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2daebc:
    // 0x2daebc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2daebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2daec0:
    // 0x2daec0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2daec0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2daec4:
    // 0x2daec4: 0xa0f809  jalr        $a1
label_2daec8:
    if (ctx->pc == 0x2DAEC8u) {
        ctx->pc = 0x2DAECCu;
        goto label_2daecc;
    }
    ctx->pc = 0x2DAEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DAECCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DAEC4u, 0x2DAECCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DAECCu;
label_2daecc:
    // 0x2daecc: 0x10000082  b           . + 4 + (0x82 << 2)
label_2daed0:
    if (ctx->pc == 0x2DAED0u) {
        ctx->pc = 0x2DAED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAECCu;
        // 0x2daed0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAED4u;
        goto label_2daed4;
    }
    ctx->pc = 0x2DAECCu;
    {
        const bool branch_taken_0x2daecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAECCu;
        // 0x2daed0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daecc) {
            ctx->pc = 0x2DB0D8u;
            goto label_2db0d8;
        }
    }
    ctx->pc = 0x2DAED4u;
label_2daed4:
    // 0x2daed4: 0x80a30008  lb          $v1, 0x8($a1)
    ctx->pc = 0x2daed4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
label_2daed8:
    // 0x2daed8: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2daed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2daedc:
    // 0x2daedc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_2daee0:
    if (ctx->pc == 0x2DAEE0u) {
        ctx->pc = 0x2DAEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAEDCu;
        // 0x2daee0: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAEE4u;
        goto label_2daee4;
    }
    ctx->pc = 0x2DAEDCu;
    {
        const bool branch_taken_0x2daedc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DAEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAEDCu;
        // 0x2daee0: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daedc) {
            ctx->pc = 0x2DAF0Cu;
            goto label_2daf0c;
        }
    }
    ctx->pc = 0x2DAEE4u;
label_2daee4:
    // 0x2daee4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_2daee8:
    if (ctx->pc == 0x2DAEE8u) {
        ctx->pc = 0x2DAEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAEE4u;
        // 0x2daee8: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAEECu;
        goto label_2daeec;
    }
    ctx->pc = 0x2DAEE4u;
    {
        const bool branch_taken_0x2daee4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DAEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAEE4u;
        // 0x2daee8: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daee4) {
            ctx->pc = 0x2DAF0Cu;
            goto label_2daf0c;
        }
    }
    ctx->pc = 0x2DAEECu;
label_2daeec:
    // 0x2daeec: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_2daef0:
    if (ctx->pc == 0x2DAEF0u) {
        ctx->pc = 0x2DAEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAEECu;
        // 0x2daef0: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAEF4u;
        goto label_2daef4;
    }
    ctx->pc = 0x2DAEECu;
    {
        const bool branch_taken_0x2daeec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DAEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAEECu;
        // 0x2daef0: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daeec) {
            ctx->pc = 0x2DAF0Cu;
            goto label_2daf0c;
        }
    }
    ctx->pc = 0x2DAEF4u;
label_2daef4:
    // 0x2daef4: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x2daef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2daef8:
    // 0x2daef8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2daef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2daefc:
    // 0x2daefc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2daefcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2daf00:
    // 0x2daf00: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2daf00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2daf04:
    // 0x2daf04: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
label_2daf08:
    if (ctx->pc == 0x2DAF08u) {
        ctx->pc = 0x2DAF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF04u;
        // 0x2daf08: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAF0Cu;
        goto label_2daf0c;
    }
    ctx->pc = 0x2DAF04u;
    {
        const bool branch_taken_0x2daf04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2daf04) {
            ctx->pc = 0x2DAF08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAF04u;
            // 0x2daf08: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DAF14u;
            goto label_2daf14;
        }
    }
    ctx->pc = 0x2DAF0Cu;
label_2daf0c:
    // 0x2daf0c: 0x1000000d  b           . + 4 + (0xD << 2)
label_2daf10:
    if (ctx->pc == 0x2DAF10u) {
        ctx->pc = 0x2DAF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF0Cu;
        // 0x2daf10: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAF14u;
        goto label_2daf14;
    }
    ctx->pc = 0x2DAF0Cu;
    {
        const bool branch_taken_0x2daf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF0Cu;
        // 0x2daf10: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daf0c) {
            ctx->pc = 0x2DAF44u;
            goto label_2daf44;
        }
    }
    ctx->pc = 0x2DAF14u;
label_2daf14:
    // 0x2daf14: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2daf14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2daf18:
    // 0x2daf18: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2daf18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2daf1c:
    // 0x2daf1c: 0x1460006d  bnez        $v1, . + 4 + (0x6D << 2)
label_2daf20:
    if (ctx->pc == 0x2DAF20u) {
        ctx->pc = 0x2DAF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF1Cu;
        // 0x2daf20: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAF24u;
        goto label_2daf24;
    }
    ctx->pc = 0x2DAF1Cu;
    {
        const bool branch_taken_0x2daf1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DAF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF1Cu;
        // 0x2daf20: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daf1c) {
            ctx->pc = 0x2DB0D4u;
            goto label_2db0d4;
        }
    }
    ctx->pc = 0x2DAF24u;
label_2daf24:
    // 0x2daf24: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2daf24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2daf28:
    // 0x2daf28: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2daf28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2daf2c:
    // 0x2daf2c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2daf2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2daf30:
    // 0x2daf30: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2daf30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2daf34:
    // 0x2daf34: 0xa0f809  jalr        $a1
label_2daf38:
    if (ctx->pc == 0x2DAF38u) {
        ctx->pc = 0x2DAF3Cu;
        goto label_2daf3c;
    }
    ctx->pc = 0x2DAF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DAF3Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DAF34u, 0x2DAF3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DAF3Cu;
label_2daf3c:
    // 0x2daf3c: 0x10000066  b           . + 4 + (0x66 << 2)
label_2daf40:
    if (ctx->pc == 0x2DAF40u) {
        ctx->pc = 0x2DAF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF3Cu;
        // 0x2daf40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAF44u;
        goto label_2daf44;
    }
    ctx->pc = 0x2DAF3Cu;
    {
        const bool branch_taken_0x2daf3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF3Cu;
        // 0x2daf40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daf3c) {
            ctx->pc = 0x2DB0D8u;
            goto label_2db0d8;
        }
    }
    ctx->pc = 0x2DAF44u;
label_2daf44:
    // 0x2daf44: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2daf44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2daf48:
    // 0x2daf48: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x2daf48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2daf4c:
    // 0x2daf4c: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
label_2daf50:
    if (ctx->pc == 0x2DAF50u) {
        ctx->pc = 0x2DAF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF4Cu;
        // 0x2daf50: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAF54u;
        goto label_2daf54;
    }
    ctx->pc = 0x2DAF4Cu;
    {
        const bool branch_taken_0x2daf4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF4Cu;
        // 0x2daf50: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daf4c) {
            ctx->pc = 0x2DB06Cu;
            goto label_2db06c;
        }
    }
    ctx->pc = 0x2DAF54u;
label_2daf54:
    // 0x2daf54: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x2daf54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_2daf58:
    // 0x2daf58: 0x24e30008  addiu       $v1, $a3, 0x8
    ctx->pc = 0x2daf58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_2daf5c:
    // 0x2daf5c: 0x244bfcd9  addiu       $t3, $v0, -0x327
    ctx->pc = 0x2daf5cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2daf60:
    // 0x2daf60: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x2daf60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2daf64:
    // 0x2daf64: 0x24ac0008  addiu       $t4, $a1, 0x8
    ctx->pc = 0x2daf64u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_2daf68:
    // 0x2daf68: 0x240a002b  addiu       $t2, $zero, 0x2B
    ctx->pc = 0x2daf68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_2daf6c:
    // 0x2daf6c: 0x2409002d  addiu       $t1, $zero, 0x2D
    ctx->pc = 0x2daf6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_2daf70:
    // 0x2daf70: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2daf70u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2daf74:
    // 0x2daf74: 0x0  nop
    ctx->pc = 0x2daf74u;
    // NOP
label_2daf78:
    // 0x2daf78: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2daf78u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_2daf7c:
    // 0x2daf7c: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2daf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2daf80:
    // 0x2daf80: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_2daf84:
    if (ctx->pc == 0x2DAF84u) {
        ctx->pc = 0x2DAF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF80u;
        // 0x2daf84: 0x1871021  addu        $v0, $t4, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAF88u;
        goto label_2daf88;
    }
    ctx->pc = 0x2DAF80u;
    {
        const bool branch_taken_0x2daf80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DAF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF80u;
        // 0x2daf84: 0x1871021  addu        $v0, $t4, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daf80) {
            ctx->pc = 0x2DAF98u;
            goto label_2daf98;
        }
    }
    ctx->pc = 0x2DAF88u;
label_2daf88:
    // 0x2daf88: 0x15a00004  bnez        $t5, . + 4 + (0x4 << 2)
label_2daf8c:
    if (ctx->pc == 0x2DAF8Cu) {
        ctx->pc = 0x2DAF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF88u;
        // 0x2daf8c: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAF90u;
        goto label_2daf90;
    }
    ctx->pc = 0x2DAF88u;
    {
        const bool branch_taken_0x2daf88 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DAF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF88u;
        // 0x2daf8c: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daf88) {
            ctx->pc = 0x2DAF9Cu;
            goto label_2daf9c;
        }
    }
    ctx->pc = 0x2DAF90u;
label_2daf90:
    // 0x2daf90: 0x10000031  b           . + 4 + (0x31 << 2)
label_2daf94:
    if (ctx->pc == 0x2DAF94u) {
        ctx->pc = 0x2DAF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF90u;
        // 0x2daf94: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAF98u;
        goto label_2daf98;
    }
    ctx->pc = 0x2DAF90u;
    {
        const bool branch_taken_0x2daf90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF90u;
        // 0x2daf94: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daf90) {
            ctx->pc = 0x2DB058u;
            goto label_2db058;
        }
    }
    ctx->pc = 0x2DAF98u;
label_2daf98:
    // 0x2daf98: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x2daf98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
label_2daf9c:
    // 0x2daf9c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x2daf9cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2dafa0:
    // 0x2dafa0: 0x5464001d  bnel        $v1, $a0, . + 4 + (0x1D << 2)
label_2dafa4:
    if (ctx->pc == 0x2DAFA4u) {
        ctx->pc = 0x2DAFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAFA0u;
        // 0x2dafa4: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAFA8u;
        goto label_2dafa8;
    }
    ctx->pc = 0x2DAFA0u;
    {
        const bool branch_taken_0x2dafa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2dafa0) {
            ctx->pc = 0x2DAFA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAFA0u;
            // 0x2dafa4: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB018u;
            goto label_2db018;
        }
    }
    ctx->pc = 0x2DAFA8u;
label_2dafa8:
    // 0x2dafa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dafa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dafac:
    // 0x2dafac: 0x10e20019  beq         $a3, $v0, . + 4 + (0x19 << 2)
label_2dafb0:
    if (ctx->pc == 0x2DAFB0u) {
        ctx->pc = 0x2DAFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAFACu;
        // 0x2dafb0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAFB4u;
        goto label_2dafb4;
    }
    ctx->pc = 0x2DAFACu;
    {
        const bool branch_taken_0x2dafac = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DAFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAFACu;
        // 0x2dafb0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dafac) {
            ctx->pc = 0x2DB014u;
            goto label_2db014;
        }
    }
    ctx->pc = 0x2DAFB4u;
label_2dafb4:
    // 0x2dafb4: 0x54e20007  bnel        $a3, $v0, . + 4 + (0x7 << 2)
label_2dafb8:
    if (ctx->pc == 0x2DAFB8u) {
        ctx->pc = 0x2DAFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAFB4u;
        // 0x2dafb8: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAFBCu;
        goto label_2dafbc;
    }
    ctx->pc = 0x2DAFB4u;
    {
        const bool branch_taken_0x2dafb4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x2dafb4) {
            ctx->pc = 0x2DAFB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAFB4u;
            // 0x2dafb8: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DAFD4u;
            goto label_2dafd4;
        }
    }
    ctx->pc = 0x2DAFBCu;
label_2dafbc:
    // 0x2dafbc: 0x80a20008  lb          $v0, 0x8($a1)
    ctx->pc = 0x2dafbcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
label_2dafc0:
    // 0x2dafc0: 0x504a001b  beql        $v0, $t2, . + 4 + (0x1B << 2)
label_2dafc4:
    if (ctx->pc == 0x2DAFC4u) {
        ctx->pc = 0x2DAFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAFC0u;
        // 0x2dafc4: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAFC8u;
        goto label_2dafc8;
    }
    ctx->pc = 0x2DAFC0u;
    {
        const bool branch_taken_0x2dafc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        if (branch_taken_0x2dafc0) {
            ctx->pc = 0x2DAFC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAFC0u;
            // 0x2dafc4: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB030u;
            goto label_2db030;
        }
    }
    ctx->pc = 0x2DAFC8u;
label_2dafc8:
    // 0x2dafc8: 0x50490019  beql        $v0, $t1, . + 4 + (0x19 << 2)
label_2dafcc:
    if (ctx->pc == 0x2DAFCCu) {
        ctx->pc = 0x2DAFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAFC8u;
        // 0x2dafcc: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAFD0u;
        goto label_2dafd0;
    }
    ctx->pc = 0x2DAFC8u;
    {
        const bool branch_taken_0x2dafc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
        if (branch_taken_0x2dafc8) {
            ctx->pc = 0x2DAFCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAFC8u;
            // 0x2dafcc: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB030u;
            goto label_2db030;
        }
    }
    ctx->pc = 0x2DAFD0u;
label_2dafd0:
    // 0x2dafd0: 0x94a30002  lhu         $v1, 0x2($a1)
    ctx->pc = 0x2dafd0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2dafd4:
    // 0x2dafd4: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x2dafd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_2dafd8:
    // 0x2dafd8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2dafd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2dafdc:
    // 0x2dafdc: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
label_2dafe0:
    if (ctx->pc == 0x2DAFE0u) {
        ctx->pc = 0x2DAFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAFDCu;
        // 0x2dafe0: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAFE4u;
        goto label_2dafe4;
    }
    ctx->pc = 0x2DAFDCu;
    {
        const bool branch_taken_0x2dafdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dafdc) {
            ctx->pc = 0x2DAFE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAFDCu;
            // 0x2dafe0: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB05Cu;
            goto label_2db05c;
        }
    }
    ctx->pc = 0x2DAFE4u;
label_2dafe4:
    // 0x2dafe4: 0x80c30001  lb          $v1, 0x1($a2)
    ctx->pc = 0x2dafe4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_2dafe8:
    // 0x2dafe8: 0x50690008  beql        $v1, $t1, . + 4 + (0x8 << 2)
label_2dafec:
    if (ctx->pc == 0x2DAFECu) {
        ctx->pc = 0x2DAFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAFE8u;
        // 0x2dafec: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAFF0u;
        goto label_2daff0;
    }
    ctx->pc = 0x2DAFE8u;
    {
        const bool branch_taken_0x2dafe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x2dafe8) {
            ctx->pc = 0x2DAFECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAFE8u;
            // 0x2dafec: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB00Cu;
            goto label_2db00c;
        }
    }
    ctx->pc = 0x2DAFF0u;
label_2daff0:
    // 0x2daff0: 0x106a0005  beq         $v1, $t2, . + 4 + (0x5 << 2)
label_2daff4:
    if (ctx->pc == 0x2DAFF4u) {
        ctx->pc = 0x2DAFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAFF0u;
        // 0x2daff4: 0x6b1821  addu        $v1, $v1, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAFF8u;
        goto label_2daff8;
    }
    ctx->pc = 0x2DAFF0u;
    {
        const bool branch_taken_0x2daff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x2DAFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAFF0u;
        // 0x2daff4: 0x6b1821  addu        $v1, $v1, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daff0) {
            ctx->pc = 0x2DB008u;
            goto label_2db008;
        }
    }
    ctx->pc = 0x2DAFF8u;
label_2daff8:
    // 0x2daff8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2daff8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2daffc:
    // 0x2daffc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2daffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_2db000:
    // 0x2db000: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_2db004:
    if (ctx->pc == 0x2DB004u) {
        ctx->pc = 0x2DB004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB000u;
        // 0x2db004: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB008u;
        goto label_2db008;
    }
    ctx->pc = 0x2DB000u;
    {
        const bool branch_taken_0x2db000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2db000) {
            ctx->pc = 0x2DB004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB000u;
            // 0x2db004: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB030u;
            goto label_2db030;
        }
    }
    ctx->pc = 0x2DB008u;
label_2db008:
    // 0x2db008: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2db008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2db00c:
    // 0x2db00c: 0x10000012  b           . + 4 + (0x12 << 2)
label_2db010:
    if (ctx->pc == 0x2DB010u) {
        ctx->pc = 0x2DB010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB00Cu;
        // 0x2db010: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB014u;
        goto label_2db014;
    }
    ctx->pc = 0x2DB00Cu;
    {
        const bool branch_taken_0x2db00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB00Cu;
        // 0x2db010: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db00c) {
            ctx->pc = 0x2DB058u;
            goto label_2db058;
        }
    }
    ctx->pc = 0x2DB014u;
label_2db014:
    // 0x2db014: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x2db014u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_2db018:
    // 0x2db018: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x2db018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
label_2db01c:
    // 0x2db01c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2db01cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2db020:
    // 0x2db020: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2db020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2db024:
    // 0x2db024: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
label_2db028:
    if (ctx->pc == 0x2DB028u) {
        ctx->pc = 0x2DB028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB024u;
        // 0x2db028: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB02Cu;
        goto label_2db02c;
    }
    ctx->pc = 0x2DB024u;
    {
        const bool branch_taken_0x2db024 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2db024) {
            ctx->pc = 0x2DB028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB024u;
            // 0x2db028: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB05Cu;
            goto label_2db05c;
        }
    }
    ctx->pc = 0x2DB02Cu;
label_2db02c:
    // 0x2db02c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2db02cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2db030:
    // 0x2db030: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2db030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2db034:
    // 0x2db034: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2db034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2db038:
    // 0x2db038: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_2db03c:
    if (ctx->pc == 0x2DB03Cu) {
        ctx->pc = 0x2DB03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB038u;
        // 0x2db03c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB040u;
        goto label_2db040;
    }
    ctx->pc = 0x2DB038u;
    {
        const bool branch_taken_0x2db038 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB038u;
        // 0x2db03c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db038) {
            ctx->pc = 0x2DB050u;
            goto label_2db050;
        }
    }
    ctx->pc = 0x2DB040u;
label_2db040:
    // 0x2db040: 0x8d032cd4  lw          $v1, 0x2CD4($t0)
    ctx->pc = 0x2db040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11476)));
label_2db044:
    // 0x2db044: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2db044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2db048:
    // 0x2db048: 0x40f809  jalr        $v0
label_2db04c:
    if (ctx->pc == 0x2DB04Cu) {
        ctx->pc = 0x2DB04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB048u;
        // 0x2db04c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB050u;
        goto label_2db050;
    }
    ctx->pc = 0x2DB048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DB050u);
        ctx->pc = 0x2DB04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB048u;
        // 0x2db04c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB048u, 0x2DB050u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB050u;
label_2db050:
    // 0x2db050: 0x10000022  b           . + 4 + (0x22 << 2)
label_2db054:
    if (ctx->pc == 0x2DB054u) {
        ctx->pc = 0x2DB054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB050u;
        // 0x2db054: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB058u;
        goto label_2db058;
    }
    ctx->pc = 0x2DB050u;
    {
        const bool branch_taken_0x2db050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB050u;
        // 0x2db054: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db050) {
            ctx->pc = 0x2DB0DCu;
            goto label_2db0dc;
        }
    }
    ctx->pc = 0x2DB058u;
label_2db058:
    // 0x2db058: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2db058u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2db05c:
    // 0x2db05c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2db05cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_2db060:
    // 0x2db060: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x2db060u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2db064:
    // 0x2db064: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
label_2db068:
    if (ctx->pc == 0x2DB068u) {
        ctx->pc = 0x2DB068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB064u;
        // 0x2db068: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB06Cu;
        goto label_2db06c;
    }
    ctx->pc = 0x2DB064u;
    {
        const bool branch_taken_0x2db064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB064u;
        // 0x2db068: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db064) {
            ctx->pc = 0x2DAF78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2daf78;
        }
    }
    ctx->pc = 0x2DB06Cu;
label_2db06c:
    // 0x2db06c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2db06cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2db070:
    // 0x2db070: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2db070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2db074:
    // 0x2db074: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2db074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2db078:
    // 0x2db078: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_2db07c:
    if (ctx->pc == 0x2DB07Cu) {
        ctx->pc = 0x2DB07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB078u;
        // 0x2db07c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB080u;
        goto label_2db080;
    }
    ctx->pc = 0x2DB078u;
    {
        const bool branch_taken_0x2db078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB078u;
        // 0x2db07c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db078) {
            ctx->pc = 0x2DB098u;
            goto label_2db098;
        }
    }
    ctx->pc = 0x2DB080u;
label_2db080:
    // 0x2db080: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2db080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2db084:
    // 0x2db084: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2db084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2db088:
    // 0x2db088: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2db088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2db08c:
    // 0x2db08c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2db08cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2db090:
    // 0x2db090: 0xa0f809  jalr        $a1
label_2db094:
    if (ctx->pc == 0x2DB094u) {
        ctx->pc = 0x2DB098u;
        goto label_2db098;
    }
    ctx->pc = 0x2DB090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DB098u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB090u, 0x2DB098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB098u;
label_2db098:
    // 0x2db098: 0x10000010  b           . + 4 + (0x10 << 2)
label_2db09c:
    if (ctx->pc == 0x2DB09Cu) {
        ctx->pc = 0x2DB09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB098u;
        // 0x2db09c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB0A0u;
        goto label_2db0a0;
    }
    ctx->pc = 0x2DB098u;
    {
        const bool branch_taken_0x2db098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB098u;
        // 0x2db09c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db098) {
            ctx->pc = 0x2DB0DCu;
            goto label_2db0dc;
        }
    }
    ctx->pc = 0x2DB0A0u;
label_2db0a0:
    // 0x2db0a0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2db0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2db0a4:
    // 0x2db0a4: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2db0a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2db0a8:
    // 0x2db0a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2db0ac:
    if (ctx->pc == 0x2DB0ACu) {
        ctx->pc = 0x2DB0B0u;
        goto label_2db0b0;
    }
    ctx->pc = 0x2DB0A8u;
    {
        const bool branch_taken_0x2db0a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2db0a8) {
            ctx->pc = 0x2DB0C0u;
            goto label_2db0c0;
        }
    }
    ctx->pc = 0x2DB0B0u;
label_2db0b0:
    // 0x2db0b0: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2db0b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2db0b4:
    // 0x2db0b4: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2db0b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
label_2db0b8:
    // 0x2db0b8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_2db0bc:
    if (ctx->pc == 0x2DB0BCu) {
        ctx->pc = 0x2DB0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB0B8u;
        // 0x2db0bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB0C0u;
        goto label_2db0c0;
    }
    ctx->pc = 0x2DB0B8u;
    {
        const bool branch_taken_0x2db0b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2db0b8) {
            ctx->pc = 0x2DB0BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB0B8u;
            // 0x2db0bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB0D8u;
            goto label_2db0d8;
        }
    }
    ctx->pc = 0x2DB0C0u;
label_2db0c0:
    // 0x2db0c0: 0xc0b609c  jal         func_2D8270
label_2db0c4:
    if (ctx->pc == 0x2DB0C4u) {
        ctx->pc = 0x2DB0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB0C0u;
        // 0x2db0c4: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB0C8u;
        goto label_2db0c8;
    }
    ctx->pc = 0x2DB0C0u;
    SET_GPR_U32(ctx, 31, 0x2DB0C8u);
    ctx->pc = 0x2DB0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB0C0u;
    // 0x2db0c4: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2DB0C0u, 0x2DB0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB0C8u;
label_2db0c8:
    // 0x2db0c8: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x2db0c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
label_2db0cc:
    // 0x2db0cc: 0x10000003  b           . + 4 + (0x3 << 2)
label_2db0d0:
    if (ctx->pc == 0x2DB0D0u) {
        ctx->pc = 0x2DB0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB0CCu;
        // 0x2db0d0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB0D4u;
        goto label_2db0d4;
    }
    ctx->pc = 0x2DB0CCu;
    {
        const bool branch_taken_0x2db0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB0CCu;
        // 0x2db0d0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db0cc) {
            ctx->pc = 0x2DB0DCu;
            goto label_2db0dc;
        }
    }
    ctx->pc = 0x2DB0D4u;
label_2db0d4:
    // 0x2db0d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2db0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2db0d8:
    // 0x2db0d8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x2db0d8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_2db0dc:
    // 0x2db0dc: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
label_2db0e0:
    if (ctx->pc == 0x2DB0E0u) {
        ctx->pc = 0x2DB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB0DCu;
        // 0x2db0e0: 0x8e462cbc  lw          $a2, 0x2CBC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11452)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB0E4u;
        goto label_2db0e4;
    }
    ctx->pc = 0x2DB0DCu;
    {
        const bool branch_taken_0x2db0dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB0DCu;
        // 0x2db0e0: 0x8e462cbc  lw          $a2, 0x2CBC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db0dc) {
            ctx->pc = 0x2DB174u;
            goto label_2db174;
        }
    }
    ctx->pc = 0x2DB0E4u;
label_2db0e4:
    // 0x2db0e4: 0xc0c5bba  jal         func_316EE8
label_2db0e8:
    if (ctx->pc == 0x2DB0E8u) {
        ctx->pc = 0x2DB0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB0E4u;
        // 0x2db0e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB0ECu;
        goto label_2db0ec;
    }
    ctx->pc = 0x2DB0E4u;
    SET_GPR_U32(ctx, 31, 0x2DB0ECu);
    ctx->pc = 0x2DB0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB0E4u;
    // 0x2db0e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DB0E4u, 0x2DB0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB0ECu;
label_2db0ec:
    // 0x2db0ec: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2db0ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2db0f0:
    // 0x2db0f0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2db0f0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2db0f4:
    // 0x2db0f4: 0x0  nop
    ctx->pc = 0x2db0f4u;
    // NOP
label_2db0f8:
    // 0x2db0f8: 0x4501001e  bc1t        . + 4 + (0x1E << 2)
label_2db0fc:
    if (ctx->pc == 0x2DB0FCu) {
        ctx->pc = 0x2DB0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB0F8u;
        // 0x2db0fc: 0x8e462cbc  lw          $a2, 0x2CBC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11452)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB100u;
        goto label_2db100;
    }
    ctx->pc = 0x2DB0F8u;
    {
        const bool branch_taken_0x2db0f8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DB0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB0F8u;
        // 0x2db0fc: 0x8e462cbc  lw          $a2, 0x2CBC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db0f8) {
            ctx->pc = 0x2DB174u;
            goto label_2db174;
        }
    }
    ctx->pc = 0x2DB100u;
label_2db100:
    // 0x2db100: 0x8e502cbc  lw          $s0, 0x2CBC($s2)
    ctx->pc = 0x2db100u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11452)));
label_2db104:
    // 0x2db104: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
label_2db108:
    if (ctx->pc == 0x2DB108u) {
        ctx->pc = 0x2DB108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB104u;
        // 0x2db108: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB10Cu;
        goto label_2db10c;
    }
    ctx->pc = 0x2DB104u;
    {
        const bool branch_taken_0x2db104 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB104u;
        // 0x2db108: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db104) {
            ctx->pc = 0x2DB148u;
            goto label_2db148;
        }
    }
    ctx->pc = 0x2DB10Cu;
label_2db10c:
    // 0x2db10c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2db10cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2db110:
    // 0x2db110: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2db110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2db114:
    // 0x2db114: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2db114u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2db118:
    // 0x2db118: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2db118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2db11c:
    // 0x2db11c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2db11cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2db120:
    // 0x2db120: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2db120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2db124:
    // 0x2db124: 0xae452cbc  sw          $a1, 0x2CBC($s2)
    ctx->pc = 0x2db124u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11452), GPR_U32(ctx, 5));
label_2db128:
    // 0x2db128: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2db128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2db12c:
    // 0x2db12c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2db12cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2db130:
    // 0x2db130: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2db130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2db134:
    // 0x2db134: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2db134u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2db138:
    // 0x2db138: 0x1040feba  beqz        $v0, . + 4 + (-0x146 << 2)
label_2db13c:
    if (ctx->pc == 0x2DB13Cu) {
        ctx->pc = 0x2DB140u;
        goto label_2db140;
    }
    ctx->pc = 0x2DB138u;
    {
        const bool branch_taken_0x2db138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2db138) {
            ctx->pc = 0x2DAC24u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dac24;
        }
    }
    ctx->pc = 0x2DB140u;
label_2db140:
    // 0x2db140: 0x1000febd  b           . + 4 + (-0x143 << 2)
label_2db144:
    if (ctx->pc == 0x2DB144u) {
        ctx->pc = 0x2DB144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB140u;
        // 0x2db144: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB148u;
        goto label_2db148;
    }
    ctx->pc = 0x2DB140u;
    {
        const bool branch_taken_0x2db140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB140u;
        // 0x2db144: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db140) {
            ctx->pc = 0x2DAC38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dac38;
        }
    }
    ctx->pc = 0x2DB148u;
label_2db148:
    // 0x2db148: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2db148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2db14c:
    // 0x2db14c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2db14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2db150:
    // 0x2db150: 0x40f809  jalr        $v0
label_2db154:
    if (ctx->pc == 0x2DB154u) {
        ctx->pc = 0x2DB154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB150u;
        // 0x2db154: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB158u;
        goto label_2db158;
    }
    ctx->pc = 0x2DB150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DB158u);
        ctx->pc = 0x2DB154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB150u;
        // 0x2db154: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB150u, 0x2DB158u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB158u;
label_2db158:
    // 0x2db158: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2db158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2db15c:
    // 0x2db15c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2db15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2db160:
    // 0x2db160: 0xc0ca318  jal         func_328C60
label_2db164:
    if (ctx->pc == 0x2DB164u) {
        ctx->pc = 0x2DB164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB160u;
        // 0x2db164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB168u;
        goto label_2db168;
    }
    ctx->pc = 0x2DB160u;
    SET_GPR_U32(ctx, 31, 0x2DB168u);
    ctx->pc = 0x2DB164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB160u;
    // 0x2db164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DB160u, 0x2DB168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB168u;
label_2db168:
    // 0x2db168: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2db168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2db16c:
    // 0x2db16c: 0x10000079  b           . + 4 + (0x79 << 2)
label_2db170:
    if (ctx->pc == 0x2DB170u) {
        ctx->pc = 0x2DB170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB16Cu;
        // 0x2db170: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB174u;
        goto label_2db174;
    }
    ctx->pc = 0x2DB16Cu;
    {
        const bool branch_taken_0x2db16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB16Cu;
        // 0x2db170: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db16c) {
            ctx->pc = 0x2DB354u;
            goto label_2db354;
        }
    }
    ctx->pc = 0x2DB174u;
label_2db174:
    // 0x2db174: 0x10c0006d  beqz        $a2, . + 4 + (0x6D << 2)
label_2db178:
    if (ctx->pc == 0x2DB178u) {
        ctx->pc = 0x2DB178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB174u;
        // 0x2db178: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB17Cu;
        goto label_2db17c;
    }
    ctx->pc = 0x2DB174u;
    {
        const bool branch_taken_0x2db174 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB174u;
        // 0x2db178: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db174) {
            ctx->pc = 0x2DB32Cu;
            goto label_2db32c;
        }
    }
    ctx->pc = 0x2DB17Cu;
label_2db17c:
    // 0x2db17c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2db17cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2db180:
    // 0x2db180: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2db180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2db184:
    // 0x2db184: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2db184u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2db188:
    // 0x2db188: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2db188u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2db18c:
    // 0x2db18c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2db18cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2db190:
    // 0x2db190: 0x1000feca  b           . + 4 + (-0x136 << 2)
label_2db194:
    if (ctx->pc == 0x2DB194u) {
        ctx->pc = 0x2DB194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB190u;
        // 0x2db194: 0xae452cbc  sw          $a1, 0x2CBC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 11452), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB198u;
        goto label_2db198;
    }
    ctx->pc = 0x2DB190u;
    {
        const bool branch_taken_0x2db190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB190u;
        // 0x2db194: 0xae452cbc  sw          $a1, 0x2CBC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 11452), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db190) {
            ctx->pc = 0x2DACBCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dacbc;
        }
    }
    ctx->pc = 0x2DB198u;
label_2db198:
    // 0x2db198: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2db198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2db19c:
    // 0x2db19c: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x2db19cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2db1a0:
    // 0x2db1a0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_2db1a4:
    if (ctx->pc == 0x2DB1A4u) {
        ctx->pc = 0x2DB1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1A0u;
        // 0x2db1a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB1A8u;
        goto label_2db1a8;
    }
    ctx->pc = 0x2DB1A0u;
    {
        const bool branch_taken_0x2db1a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DB1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1A0u;
        // 0x2db1a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db1a0) {
            ctx->pc = 0x2DB1B0u;
            goto label_2db1b0;
        }
    }
    ctx->pc = 0x2DB1A8u;
label_2db1a8:
    // 0x2db1a8: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2db1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2db1ac:
    // 0x2db1ac: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2db1acu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2db1b0:
    // 0x2db1b0: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
label_2db1b4:
    if (ctx->pc == 0x2DB1B4u) {
        ctx->pc = 0x2DB1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1B0u;
        // 0x2db1b4: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB1B8u;
        goto label_2db1b8;
    }
    ctx->pc = 0x2DB1B0u;
    {
        const bool branch_taken_0x2db1b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1B0u;
        // 0x2db1b4: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db1b0) {
            ctx->pc = 0x2DB210u;
            goto label_2db210;
        }
    }
    ctx->pc = 0x2DB1B8u;
label_2db1b8:
    // 0x2db1b8: 0x8e110008  lw          $s1, 0x8($s0)
    ctx->pc = 0x2db1b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2db1bc:
    // 0x2db1bc: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2db1bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2db1c0:
    // 0x2db1c0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_2db1c4:
    if (ctx->pc == 0x2DB1C4u) {
        ctx->pc = 0x2DB1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1C0u;
        // 0x2db1c4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB1C8u;
        goto label_2db1c8;
    }
    ctx->pc = 0x2DB1C0u;
    {
        const bool branch_taken_0x2db1c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1C0u;
        // 0x2db1c4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db1c0) {
            ctx->pc = 0x2DB1E4u;
            goto label_2db1e4;
        }
    }
    ctx->pc = 0x2DB1C8u;
label_2db1c8:
    // 0x2db1c8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2db1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2db1cc:
    // 0x2db1cc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2db1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2db1d0:
    // 0x2db1d0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2db1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2db1d4:
    // 0x2db1d4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2db1d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2db1d8:
    // 0x2db1d8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2db1d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2db1dc:
    // 0x2db1dc: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
label_2db1e0:
    if (ctx->pc == 0x2DB1E0u) {
        ctx->pc = 0x2DB1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1DCu;
        // 0x2db1e0: 0xace52cbc  sw          $a1, 0x2CBC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB1E4u;
        goto label_2db1e4;
    }
    ctx->pc = 0x2DB1DCu;
    {
        const bool branch_taken_0x2db1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1DCu;
        // 0x2db1e0: 0xace52cbc  sw          $a1, 0x2CBC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db1dc) {
            ctx->pc = 0x2DB128u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2db128;
        }
    }
    ctx->pc = 0x2DB1E4u;
label_2db1e4:
    // 0x2db1e4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2db1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2db1e8:
    // 0x2db1e8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2db1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2db1ec:
    // 0x2db1ec: 0x40f809  jalr        $v0
label_2db1f0:
    if (ctx->pc == 0x2DB1F0u) {
        ctx->pc = 0x2DB1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1ECu;
        // 0x2db1f0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB1F4u;
        goto label_2db1f4;
    }
    ctx->pc = 0x2DB1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DB1F4u);
        ctx->pc = 0x2DB1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1ECu;
        // 0x2db1f0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB1ECu, 0x2DB1F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB1F4u;
label_2db1f4:
    // 0x2db1f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2db1f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2db1f8:
    // 0x2db1f8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2db1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2db1fc:
    // 0x2db1fc: 0xc0ca318  jal         func_328C60
label_2db200:
    if (ctx->pc == 0x2DB200u) {
        ctx->pc = 0x2DB200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB1FCu;
        // 0x2db200: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB204u;
        goto label_2db204;
    }
    ctx->pc = 0x2DB1FCu;
    SET_GPR_U32(ctx, 31, 0x2DB204u);
    ctx->pc = 0x2DB200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB1FCu;
    // 0x2db200: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DB1FCu, 0x2DB204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB204u;
label_2db204:
    // 0x2db204: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2db204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2db208:
    // 0x2db208: 0x10000052  b           . + 4 + (0x52 << 2)
label_2db20c:
    if (ctx->pc == 0x2DB20Cu) {
        ctx->pc = 0x2DB20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB208u;
        // 0x2db20c: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB210u;
        goto label_2db210;
    }
    ctx->pc = 0x2DB208u;
    {
        const bool branch_taken_0x2db208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB208u;
        // 0x2db20c: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db208) {
            ctx->pc = 0x2DB354u;
            goto label_2db354;
        }
    }
    ctx->pc = 0x2DB210u;
label_2db210:
    // 0x2db210: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2db210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2db214:
    // 0x2db214: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_2db218:
    if (ctx->pc == 0x2DB218u) {
        ctx->pc = 0x2DB218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB214u;
        // 0x2db218: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB21Cu;
        goto label_2db21c;
    }
    ctx->pc = 0x2DB214u;
    {
        const bool branch_taken_0x2db214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DB218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB214u;
        // 0x2db218: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db214) {
            ctx->pc = 0x2DB224u;
            goto label_2db224;
        }
    }
    ctx->pc = 0x2DB21Cu;
label_2db21c:
    // 0x2db21c: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2db21cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2db220:
    // 0x2db220: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2db220u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2db224:
    // 0x2db224: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
label_2db228:
    if (ctx->pc == 0x2DB228u) {
        ctx->pc = 0x2DB228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB224u;
        // 0x2db228: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB22Cu;
        goto label_2db22c;
    }
    ctx->pc = 0x2DB224u;
    {
        const bool branch_taken_0x2db224 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB224u;
        // 0x2db228: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db224) {
            ctx->pc = 0x2DB244u;
            goto label_2db244;
        }
    }
    ctx->pc = 0x2DB22Cu;
label_2db22c:
    // 0x2db22c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_2db230:
    if (ctx->pc == 0x2DB230u) {
        ctx->pc = 0x2DB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB22Cu;
        // 0x2db230: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB234u;
        goto label_2db234;
    }
    ctx->pc = 0x2DB22Cu;
    {
        const bool branch_taken_0x2db22c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB22Cu;
        // 0x2db230: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db22c) {
            ctx->pc = 0x2DB23Cu;
            goto label_2db23c;
        }
    }
    ctx->pc = 0x2DB234u;
label_2db234:
    // 0x2db234: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2db234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2db238:
    // 0x2db238: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2db238u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2db23c:
    // 0x2db23c: 0x10a0001f  beqz        $a1, . + 4 + (0x1F << 2)
label_2db240:
    if (ctx->pc == 0x2DB240u) {
        ctx->pc = 0x2DB240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB23Cu;
        // 0x2db240: 0x3c080089  lui         $t0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB244u;
        goto label_2db244;
    }
    ctx->pc = 0x2DB23Cu;
    {
        const bool branch_taken_0x2db23c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB23Cu;
        // 0x2db240: 0x3c080089  lui         $t0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db23c) {
            ctx->pc = 0x2DB2BCu;
            goto label_2db2bc;
        }
    }
    ctx->pc = 0x2DB244u;
label_2db244:
    // 0x2db244: 0xc0c5bba  jal         func_316EE8
label_2db248:
    if (ctx->pc == 0x2DB248u) {
        ctx->pc = 0x2DB248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB244u;
        // 0x2db248: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB24Cu;
        goto label_2db24c;
    }
    ctx->pc = 0x2DB244u;
    SET_GPR_U32(ctx, 31, 0x2DB24Cu);
    ctx->pc = 0x2DB248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB244u;
    // 0x2db248: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DB244u, 0x2DB24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB24Cu;
label_2db24c:
    // 0x2db24c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2db24cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2db250:
    // 0x2db250: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2db250u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2db254:
    // 0x2db254: 0x0  nop
    ctx->pc = 0x2db254u;
    // NOP
label_2db258:
    // 0x2db258: 0x4501fe8f  bc1t        . + 4 + (-0x171 << 2)
label_2db25c:
    if (ctx->pc == 0x2DB25Cu) {
        ctx->pc = 0x2DB25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB258u;
        // 0x2db25c: 0x3c080089  lui         $t0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB260u;
        goto label_2db260;
    }
    ctx->pc = 0x2DB258u;
    {
        const bool branch_taken_0x2db258 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DB25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB258u;
        // 0x2db25c: 0x3c080089  lui         $t0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db258) {
            ctx->pc = 0x2DAC98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dac98;
        }
    }
    ctx->pc = 0x2DB260u;
label_2db260:
    // 0x2db260: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2db260u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2db264:
    // 0x2db264: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2db264u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2db268:
    // 0x2db268: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
label_2db26c:
    if (ctx->pc == 0x2DB26Cu) {
        ctx->pc = 0x2DB26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB268u;
        // 0x2db26c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB270u;
        goto label_2db270;
    }
    ctx->pc = 0x2DB268u;
    {
        const bool branch_taken_0x2db268 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB268u;
        // 0x2db26c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db268) {
            ctx->pc = 0x2DB290u;
            goto label_2db290;
        }
    }
    ctx->pc = 0x2DB270u;
label_2db270:
    // 0x2db270: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2db270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2db274:
    // 0x2db274: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2db274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2db278:
    // 0x2db278: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2db278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2db27c:
    // 0x2db27c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2db27cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2db280:
    // 0x2db280: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2db280u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2db284:
    // 0x2db284: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2db284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2db288:
    // 0x2db288: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
label_2db28c:
    if (ctx->pc == 0x2DB28Cu) {
        ctx->pc = 0x2DB28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB288u;
        // 0x2db28c: 0xace52cbc  sw          $a1, 0x2CBC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB290u;
        goto label_2db290;
    }
    ctx->pc = 0x2DB288u;
    {
        const bool branch_taken_0x2db288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB288u;
        // 0x2db28c: 0xace52cbc  sw          $a1, 0x2CBC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db288) {
            ctx->pc = 0x2DB128u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2db128;
        }
    }
    ctx->pc = 0x2DB290u;
label_2db290:
    // 0x2db290: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2db290u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2db294:
    // 0x2db294: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2db294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2db298:
    // 0x2db298: 0x40f809  jalr        $v0
label_2db29c:
    if (ctx->pc == 0x2DB29Cu) {
        ctx->pc = 0x2DB29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB298u;
        // 0x2db29c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB2A0u;
        goto label_2db2a0;
    }
    ctx->pc = 0x2DB298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DB2A0u);
        ctx->pc = 0x2DB29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB298u;
        // 0x2db29c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB298u, 0x2DB2A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB2A0u;
label_2db2a0:
    // 0x2db2a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2db2a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2db2a4:
    // 0x2db2a4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2db2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2db2a8:
    // 0x2db2a8: 0xc0ca318  jal         func_328C60
label_2db2ac:
    if (ctx->pc == 0x2DB2ACu) {
        ctx->pc = 0x2DB2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB2A8u;
        // 0x2db2ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB2B0u;
        goto label_2db2b0;
    }
    ctx->pc = 0x2DB2A8u;
    SET_GPR_U32(ctx, 31, 0x2DB2B0u);
    ctx->pc = 0x2DB2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB2A8u;
    // 0x2db2ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DB2A8u, 0x2DB2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB2B0u;
label_2db2b0:
    // 0x2db2b0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2db2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2db2b4:
    // 0x2db2b4: 0x10000027  b           . + 4 + (0x27 << 2)
label_2db2b8:
    if (ctx->pc == 0x2DB2B8u) {
        ctx->pc = 0x2DB2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB2B4u;
        // 0x2db2b8: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB2BCu;
        goto label_2db2bc;
    }
    ctx->pc = 0x2DB2B4u;
    {
        const bool branch_taken_0x2db2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB2B4u;
        // 0x2db2b8: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db2b4) {
            ctx->pc = 0x2DB354u;
            goto label_2db354;
        }
    }
    ctx->pc = 0x2DB2BCu;
label_2db2bc:
    // 0x2db2bc: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x2db2bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_2db2c0:
    // 0x2db2c0: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2db2c4:
    if (ctx->pc == 0x2DB2C4u) {
        ctx->pc = 0x2DB2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB2C0u;
        // 0x2db2c4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB2C8u;
        goto label_2db2c8;
    }
    ctx->pc = 0x2DB2C0u;
    {
        const bool branch_taken_0x2db2c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB2C0u;
        // 0x2db2c4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db2c0) {
            ctx->pc = 0x2DB32Cu;
            goto label_2db32c;
        }
    }
    ctx->pc = 0x2DB2C8u;
label_2db2c8:
    // 0x2db2c8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2db2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2db2cc:
    // 0x2db2cc: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2db2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2db2d0:
    // 0x2db2d0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2db2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2db2d4:
    // 0x2db2d4: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2db2d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2db2d8:
    // 0x2db2d8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2db2d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2db2dc:
    // 0x2db2dc: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x2db2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_2db2e0:
    // 0x2db2e0: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2db2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2db2e4:
    // 0x2db2e4: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2db2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2db2e8:
    // 0x2db2e8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2db2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2db2ec:
    // 0x2db2ec: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2db2ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2db2f0:
    // 0x2db2f0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2db2f4:
    if (ctx->pc == 0x2DB2F4u) {
        ctx->pc = 0x2DB2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB2F0u;
        // 0x2db2f4: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB2F8u;
        goto label_2db2f8;
    }
    ctx->pc = 0x2DB2F0u;
    {
        const bool branch_taken_0x2db2f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2db2f0) {
            ctx->pc = 0x2DB2F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB2F0u;
            // 0x2db2f4: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB30Cu;
            goto label_2db30c;
        }
    }
    ctx->pc = 0x2DB2F8u;
label_2db2f8:
    // 0x2db2f8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2db2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2db2fc:
    // 0x2db2fc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2db2fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2db300:
    // 0x2db300: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2db300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2db304:
    // 0x2db304: 0x10000006  b           . + 4 + (0x6 << 2)
label_2db308:
    if (ctx->pc == 0x2DB308u) {
        ctx->pc = 0x2DB308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB304u;
        // 0x2db308: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB30Cu;
        goto label_2db30c;
    }
    ctx->pc = 0x2DB304u;
    {
        const bool branch_taken_0x2db304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB304u;
        // 0x2db308: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db304) {
            ctx->pc = 0x2DB320u;
            goto label_2db320;
        }
    }
    ctx->pc = 0x2DB30Cu;
label_2db30c:
    // 0x2db30c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2db30cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2db310:
    // 0x2db310: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2db310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2db314:
    // 0x2db314: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2db314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2db318:
    // 0x2db318: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2db318u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2db31c:
    // 0x2db31c: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2db31cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2db320:
    // 0x2db320: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2db320u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2db324:
    // 0x2db324: 0x1000000e  b           . + 4 + (0xE << 2)
label_2db328:
    if (ctx->pc == 0x2DB328u) {
        ctx->pc = 0x2DB328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB324u;
        // 0x2db328: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB32Cu;
        goto label_2db32c;
    }
    ctx->pc = 0x2DB324u;
    {
        const bool branch_taken_0x2db324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB324u;
        // 0x2db328: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db324) {
            ctx->pc = 0x2DB360u;
            goto label_2db360;
        }
    }
    ctx->pc = 0x2DB32Cu;
label_2db32c:
    // 0x2db32c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2db32cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2db330:
    // 0x2db330: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2db330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2db334:
    // 0x2db334: 0x40f809  jalr        $v0
label_2db338:
    if (ctx->pc == 0x2DB338u) {
        ctx->pc = 0x2DB338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB334u;
        // 0x2db338: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB33Cu;
        goto label_2db33c;
    }
    ctx->pc = 0x2DB334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DB33Cu);
        ctx->pc = 0x2DB338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB334u;
        // 0x2db338: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB334u, 0x2DB33Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB33Cu;
label_2db33c:
    // 0x2db33c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2db33cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2db340:
    // 0x2db340: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2db340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2db344:
    // 0x2db344: 0xc0ca318  jal         func_328C60
label_2db348:
    if (ctx->pc == 0x2DB348u) {
        ctx->pc = 0x2DB348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB344u;
        // 0x2db348: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB34Cu;
        goto label_2db34c;
    }
    ctx->pc = 0x2DB344u;
    SET_GPR_U32(ctx, 31, 0x2DB34Cu);
    ctx->pc = 0x2DB348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB344u;
    // 0x2db348: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DB344u, 0x2DB34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB34Cu;
label_2db34c:
    // 0x2db34c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2db34cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2db350:
    // 0x2db350: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2db350u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2db354:
    // 0x2db354: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2db354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2db358:
    // 0x2db358: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2db358u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2db35c:
    // 0x2db35c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2db35cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2db360:
    // 0x2db360: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2db360u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2db364:
    // 0x2db364: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2db364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2db368:
    // 0x2db368: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2db368u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2db36c:
    // 0x2db36c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2db36cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2db370:
    // 0x2db370: 0x3e00008  jr          $ra
label_2db374:
    if (ctx->pc == 0x2DB374u) {
        ctx->pc = 0x2DB374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB370u;
        // 0x2db374: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB378u;
        goto label_fallthrough_0x2db370;
    }
    ctx->pc = 0x2DB370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DB374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB370u;
        // 0x2db374: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2db370:
    ctx->pc = 0x2DB378u;
}
