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

// Function: FUN_0045f920
// Address: 0x45f920 - 0x460044
void FUN_0045f920_0x45f920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045f920_0x45f920");
#endif

    switch (ctx->pc) {
        case 0x45f920u: goto label_45f920;
        case 0x45f924u: goto label_45f924;
        case 0x45f928u: goto label_45f928;
        case 0x45f92cu: goto label_45f92c;
        case 0x45f930u: goto label_45f930;
        case 0x45f934u: goto label_45f934;
        case 0x45f938u: goto label_45f938;
        case 0x45f93cu: goto label_45f93c;
        case 0x45f940u: goto label_45f940;
        case 0x45f944u: goto label_45f944;
        case 0x45f948u: goto label_45f948;
        case 0x45f94cu: goto label_45f94c;
        case 0x45f950u: goto label_45f950;
        case 0x45f954u: goto label_45f954;
        case 0x45f958u: goto label_45f958;
        case 0x45f95cu: goto label_45f95c;
        case 0x45f960u: goto label_45f960;
        case 0x45f964u: goto label_45f964;
        case 0x45f968u: goto label_45f968;
        case 0x45f96cu: goto label_45f96c;
        case 0x45f970u: goto label_45f970;
        case 0x45f974u: goto label_45f974;
        case 0x45f978u: goto label_45f978;
        case 0x45f97cu: goto label_45f97c;
        case 0x45f980u: goto label_45f980;
        case 0x45f984u: goto label_45f984;
        case 0x45f988u: goto label_45f988;
        case 0x45f98cu: goto label_45f98c;
        case 0x45f990u: goto label_45f990;
        case 0x45f994u: goto label_45f994;
        case 0x45f998u: goto label_45f998;
        case 0x45f99cu: goto label_45f99c;
        case 0x45f9a0u: goto label_45f9a0;
        case 0x45f9a4u: goto label_45f9a4;
        case 0x45f9a8u: goto label_45f9a8;
        case 0x45f9acu: goto label_45f9ac;
        case 0x45f9b0u: goto label_45f9b0;
        case 0x45f9b4u: goto label_45f9b4;
        case 0x45f9b8u: goto label_45f9b8;
        case 0x45f9bcu: goto label_45f9bc;
        case 0x45f9c0u: goto label_45f9c0;
        case 0x45f9c4u: goto label_45f9c4;
        case 0x45f9c8u: goto label_45f9c8;
        case 0x45f9ccu: goto label_45f9cc;
        case 0x45f9d0u: goto label_45f9d0;
        case 0x45f9d4u: goto label_45f9d4;
        case 0x45f9d8u: goto label_45f9d8;
        case 0x45f9dcu: goto label_45f9dc;
        case 0x45f9e0u: goto label_45f9e0;
        case 0x45f9e4u: goto label_45f9e4;
        case 0x45f9e8u: goto label_45f9e8;
        case 0x45f9ecu: goto label_45f9ec;
        case 0x45f9f0u: goto label_45f9f0;
        case 0x45f9f4u: goto label_45f9f4;
        case 0x45f9f8u: goto label_45f9f8;
        case 0x45f9fcu: goto label_45f9fc;
        case 0x45fa00u: goto label_45fa00;
        case 0x45fa04u: goto label_45fa04;
        case 0x45fa08u: goto label_45fa08;
        case 0x45fa0cu: goto label_45fa0c;
        case 0x45fa10u: goto label_45fa10;
        case 0x45fa14u: goto label_45fa14;
        case 0x45fa18u: goto label_45fa18;
        case 0x45fa1cu: goto label_45fa1c;
        case 0x45fa20u: goto label_45fa20;
        case 0x45fa24u: goto label_45fa24;
        case 0x45fa28u: goto label_45fa28;
        case 0x45fa2cu: goto label_45fa2c;
        case 0x45fa30u: goto label_45fa30;
        case 0x45fa34u: goto label_45fa34;
        case 0x45fa38u: goto label_45fa38;
        case 0x45fa3cu: goto label_45fa3c;
        case 0x45fa40u: goto label_45fa40;
        case 0x45fa44u: goto label_45fa44;
        case 0x45fa48u: goto label_45fa48;
        case 0x45fa4cu: goto label_45fa4c;
        case 0x45fa50u: goto label_45fa50;
        case 0x45fa54u: goto label_45fa54;
        case 0x45fa58u: goto label_45fa58;
        case 0x45fa5cu: goto label_45fa5c;
        case 0x45fa60u: goto label_45fa60;
        case 0x45fa64u: goto label_45fa64;
        case 0x45fa68u: goto label_45fa68;
        case 0x45fa6cu: goto label_45fa6c;
        case 0x45fa70u: goto label_45fa70;
        case 0x45fa74u: goto label_45fa74;
        case 0x45fa78u: goto label_45fa78;
        case 0x45fa7cu: goto label_45fa7c;
        case 0x45fa80u: goto label_45fa80;
        case 0x45fa84u: goto label_45fa84;
        case 0x45fa88u: goto label_45fa88;
        case 0x45fa8cu: goto label_45fa8c;
        case 0x45fa90u: goto label_45fa90;
        case 0x45fa94u: goto label_45fa94;
        case 0x45fa98u: goto label_45fa98;
        case 0x45fa9cu: goto label_45fa9c;
        case 0x45faa0u: goto label_45faa0;
        case 0x45faa4u: goto label_45faa4;
        case 0x45faa8u: goto label_45faa8;
        case 0x45faacu: goto label_45faac;
        case 0x45fab0u: goto label_45fab0;
        case 0x45fab4u: goto label_45fab4;
        case 0x45fab8u: goto label_45fab8;
        case 0x45fabcu: goto label_45fabc;
        case 0x45fac0u: goto label_45fac0;
        case 0x45fac4u: goto label_45fac4;
        case 0x45fac8u: goto label_45fac8;
        case 0x45faccu: goto label_45facc;
        case 0x45fad0u: goto label_45fad0;
        case 0x45fad4u: goto label_45fad4;
        case 0x45fad8u: goto label_45fad8;
        case 0x45fadcu: goto label_45fadc;
        case 0x45fae0u: goto label_45fae0;
        case 0x45fae4u: goto label_45fae4;
        case 0x45fae8u: goto label_45fae8;
        case 0x45faecu: goto label_45faec;
        case 0x45faf0u: goto label_45faf0;
        case 0x45faf4u: goto label_45faf4;
        case 0x45faf8u: goto label_45faf8;
        case 0x45fafcu: goto label_45fafc;
        case 0x45fb00u: goto label_45fb00;
        case 0x45fb04u: goto label_45fb04;
        case 0x45fb08u: goto label_45fb08;
        case 0x45fb0cu: goto label_45fb0c;
        case 0x45fb10u: goto label_45fb10;
        case 0x45fb14u: goto label_45fb14;
        case 0x45fb18u: goto label_45fb18;
        case 0x45fb1cu: goto label_45fb1c;
        case 0x45fb20u: goto label_45fb20;
        case 0x45fb24u: goto label_45fb24;
        case 0x45fb28u: goto label_45fb28;
        case 0x45fb2cu: goto label_45fb2c;
        case 0x45fb30u: goto label_45fb30;
        case 0x45fb34u: goto label_45fb34;
        case 0x45fb38u: goto label_45fb38;
        case 0x45fb3cu: goto label_45fb3c;
        case 0x45fb40u: goto label_45fb40;
        case 0x45fb44u: goto label_45fb44;
        case 0x45fb48u: goto label_45fb48;
        case 0x45fb4cu: goto label_45fb4c;
        case 0x45fb50u: goto label_45fb50;
        case 0x45fb54u: goto label_45fb54;
        case 0x45fb58u: goto label_45fb58;
        case 0x45fb5cu: goto label_45fb5c;
        case 0x45fb60u: goto label_45fb60;
        case 0x45fb64u: goto label_45fb64;
        case 0x45fb68u: goto label_45fb68;
        case 0x45fb6cu: goto label_45fb6c;
        case 0x45fb70u: goto label_45fb70;
        case 0x45fb74u: goto label_45fb74;
        case 0x45fb78u: goto label_45fb78;
        case 0x45fb7cu: goto label_45fb7c;
        case 0x45fb80u: goto label_45fb80;
        case 0x45fb84u: goto label_45fb84;
        case 0x45fb88u: goto label_45fb88;
        case 0x45fb8cu: goto label_45fb8c;
        case 0x45fb90u: goto label_45fb90;
        case 0x45fb94u: goto label_45fb94;
        case 0x45fb98u: goto label_45fb98;
        case 0x45fb9cu: goto label_45fb9c;
        case 0x45fba0u: goto label_45fba0;
        case 0x45fba4u: goto label_45fba4;
        case 0x45fba8u: goto label_45fba8;
        case 0x45fbacu: goto label_45fbac;
        case 0x45fbb0u: goto label_45fbb0;
        case 0x45fbb4u: goto label_45fbb4;
        case 0x45fbb8u: goto label_45fbb8;
        case 0x45fbbcu: goto label_45fbbc;
        case 0x45fbc0u: goto label_45fbc0;
        case 0x45fbc4u: goto label_45fbc4;
        case 0x45fbc8u: goto label_45fbc8;
        case 0x45fbccu: goto label_45fbcc;
        case 0x45fbd0u: goto label_45fbd0;
        case 0x45fbd4u: goto label_45fbd4;
        case 0x45fbd8u: goto label_45fbd8;
        case 0x45fbdcu: goto label_45fbdc;
        case 0x45fbe0u: goto label_45fbe0;
        case 0x45fbe4u: goto label_45fbe4;
        case 0x45fbe8u: goto label_45fbe8;
        case 0x45fbecu: goto label_45fbec;
        case 0x45fbf0u: goto label_45fbf0;
        case 0x45fbf4u: goto label_45fbf4;
        case 0x45fbf8u: goto label_45fbf8;
        case 0x45fbfcu: goto label_45fbfc;
        case 0x45fc00u: goto label_45fc00;
        case 0x45fc04u: goto label_45fc04;
        case 0x45fc08u: goto label_45fc08;
        case 0x45fc0cu: goto label_45fc0c;
        case 0x45fc10u: goto label_45fc10;
        case 0x45fc14u: goto label_45fc14;
        case 0x45fc18u: goto label_45fc18;
        case 0x45fc1cu: goto label_45fc1c;
        case 0x45fc20u: goto label_45fc20;
        case 0x45fc24u: goto label_45fc24;
        case 0x45fc28u: goto label_45fc28;
        case 0x45fc2cu: goto label_45fc2c;
        case 0x45fc30u: goto label_45fc30;
        case 0x45fc34u: goto label_45fc34;
        case 0x45fc38u: goto label_45fc38;
        case 0x45fc3cu: goto label_45fc3c;
        case 0x45fc40u: goto label_45fc40;
        case 0x45fc44u: goto label_45fc44;
        case 0x45fc48u: goto label_45fc48;
        case 0x45fc4cu: goto label_45fc4c;
        case 0x45fc50u: goto label_45fc50;
        case 0x45fc54u: goto label_45fc54;
        case 0x45fc58u: goto label_45fc58;
        case 0x45fc5cu: goto label_45fc5c;
        case 0x45fc60u: goto label_45fc60;
        case 0x45fc64u: goto label_45fc64;
        case 0x45fc68u: goto label_45fc68;
        case 0x45fc6cu: goto label_45fc6c;
        case 0x45fc70u: goto label_45fc70;
        case 0x45fc74u: goto label_45fc74;
        case 0x45fc78u: goto label_45fc78;
        case 0x45fc7cu: goto label_45fc7c;
        case 0x45fc80u: goto label_45fc80;
        case 0x45fc84u: goto label_45fc84;
        case 0x45fc88u: goto label_45fc88;
        case 0x45fc8cu: goto label_45fc8c;
        case 0x45fc90u: goto label_45fc90;
        case 0x45fc94u: goto label_45fc94;
        case 0x45fc98u: goto label_45fc98;
        case 0x45fc9cu: goto label_45fc9c;
        case 0x45fca0u: goto label_45fca0;
        case 0x45fca4u: goto label_45fca4;
        case 0x45fca8u: goto label_45fca8;
        case 0x45fcacu: goto label_45fcac;
        case 0x45fcb0u: goto label_45fcb0;
        case 0x45fcb4u: goto label_45fcb4;
        case 0x45fcb8u: goto label_45fcb8;
        case 0x45fcbcu: goto label_45fcbc;
        case 0x45fcc0u: goto label_45fcc0;
        case 0x45fcc4u: goto label_45fcc4;
        case 0x45fcc8u: goto label_45fcc8;
        case 0x45fcccu: goto label_45fccc;
        case 0x45fcd0u: goto label_45fcd0;
        case 0x45fcd4u: goto label_45fcd4;
        case 0x45fcd8u: goto label_45fcd8;
        case 0x45fcdcu: goto label_45fcdc;
        case 0x45fce0u: goto label_45fce0;
        case 0x45fce4u: goto label_45fce4;
        case 0x45fce8u: goto label_45fce8;
        case 0x45fcecu: goto label_45fcec;
        case 0x45fcf0u: goto label_45fcf0;
        case 0x45fcf4u: goto label_45fcf4;
        case 0x45fcf8u: goto label_45fcf8;
        case 0x45fcfcu: goto label_45fcfc;
        case 0x45fd00u: goto label_45fd00;
        case 0x45fd04u: goto label_45fd04;
        case 0x45fd08u: goto label_45fd08;
        case 0x45fd0cu: goto label_45fd0c;
        case 0x45fd10u: goto label_45fd10;
        case 0x45fd14u: goto label_45fd14;
        case 0x45fd18u: goto label_45fd18;
        case 0x45fd1cu: goto label_45fd1c;
        case 0x45fd20u: goto label_45fd20;
        case 0x45fd24u: goto label_45fd24;
        case 0x45fd28u: goto label_45fd28;
        case 0x45fd2cu: goto label_45fd2c;
        case 0x45fd30u: goto label_45fd30;
        case 0x45fd34u: goto label_45fd34;
        case 0x45fd38u: goto label_45fd38;
        case 0x45fd3cu: goto label_45fd3c;
        case 0x45fd40u: goto label_45fd40;
        case 0x45fd44u: goto label_45fd44;
        case 0x45fd48u: goto label_45fd48;
        case 0x45fd4cu: goto label_45fd4c;
        case 0x45fd50u: goto label_45fd50;
        case 0x45fd54u: goto label_45fd54;
        case 0x45fd58u: goto label_45fd58;
        case 0x45fd5cu: goto label_45fd5c;
        case 0x45fd60u: goto label_45fd60;
        case 0x45fd64u: goto label_45fd64;
        case 0x45fd68u: goto label_45fd68;
        case 0x45fd6cu: goto label_45fd6c;
        case 0x45fd70u: goto label_45fd70;
        case 0x45fd74u: goto label_45fd74;
        case 0x45fd78u: goto label_45fd78;
        case 0x45fd7cu: goto label_45fd7c;
        case 0x45fd80u: goto label_45fd80;
        case 0x45fd84u: goto label_45fd84;
        case 0x45fd88u: goto label_45fd88;
        case 0x45fd8cu: goto label_45fd8c;
        case 0x45fd90u: goto label_45fd90;
        case 0x45fd94u: goto label_45fd94;
        case 0x45fd98u: goto label_45fd98;
        case 0x45fd9cu: goto label_45fd9c;
        case 0x45fda0u: goto label_45fda0;
        case 0x45fda4u: goto label_45fda4;
        case 0x45fda8u: goto label_45fda8;
        case 0x45fdacu: goto label_45fdac;
        case 0x45fdb0u: goto label_45fdb0;
        case 0x45fdb4u: goto label_45fdb4;
        case 0x45fdb8u: goto label_45fdb8;
        case 0x45fdbcu: goto label_45fdbc;
        case 0x45fdc0u: goto label_45fdc0;
        case 0x45fdc4u: goto label_45fdc4;
        case 0x45fdc8u: goto label_45fdc8;
        case 0x45fdccu: goto label_45fdcc;
        case 0x45fdd0u: goto label_45fdd0;
        case 0x45fdd4u: goto label_45fdd4;
        case 0x45fdd8u: goto label_45fdd8;
        case 0x45fddcu: goto label_45fddc;
        case 0x45fde0u: goto label_45fde0;
        case 0x45fde4u: goto label_45fde4;
        case 0x45fde8u: goto label_45fde8;
        case 0x45fdecu: goto label_45fdec;
        case 0x45fdf0u: goto label_45fdf0;
        case 0x45fdf4u: goto label_45fdf4;
        case 0x45fdf8u: goto label_45fdf8;
        case 0x45fdfcu: goto label_45fdfc;
        case 0x45fe00u: goto label_45fe00;
        case 0x45fe04u: goto label_45fe04;
        case 0x45fe08u: goto label_45fe08;
        case 0x45fe0cu: goto label_45fe0c;
        case 0x45fe10u: goto label_45fe10;
        case 0x45fe14u: goto label_45fe14;
        case 0x45fe18u: goto label_45fe18;
        case 0x45fe1cu: goto label_45fe1c;
        case 0x45fe20u: goto label_45fe20;
        case 0x45fe24u: goto label_45fe24;
        case 0x45fe28u: goto label_45fe28;
        case 0x45fe2cu: goto label_45fe2c;
        case 0x45fe30u: goto label_45fe30;
        case 0x45fe34u: goto label_45fe34;
        case 0x45fe38u: goto label_45fe38;
        case 0x45fe3cu: goto label_45fe3c;
        case 0x45fe40u: goto label_45fe40;
        case 0x45fe44u: goto label_45fe44;
        case 0x45fe48u: goto label_45fe48;
        case 0x45fe4cu: goto label_45fe4c;
        case 0x45fe50u: goto label_45fe50;
        case 0x45fe54u: goto label_45fe54;
        case 0x45fe58u: goto label_45fe58;
        case 0x45fe5cu: goto label_45fe5c;
        case 0x45fe60u: goto label_45fe60;
        case 0x45fe64u: goto label_45fe64;
        case 0x45fe68u: goto label_45fe68;
        case 0x45fe6cu: goto label_45fe6c;
        case 0x45fe70u: goto label_45fe70;
        case 0x45fe74u: goto label_45fe74;
        case 0x45fe78u: goto label_45fe78;
        case 0x45fe7cu: goto label_45fe7c;
        case 0x45fe80u: goto label_45fe80;
        case 0x45fe84u: goto label_45fe84;
        case 0x45fe88u: goto label_45fe88;
        case 0x45fe8cu: goto label_45fe8c;
        case 0x45fe90u: goto label_45fe90;
        case 0x45fe94u: goto label_45fe94;
        case 0x45fe98u: goto label_45fe98;
        case 0x45fe9cu: goto label_45fe9c;
        case 0x45fea0u: goto label_45fea0;
        case 0x45fea4u: goto label_45fea4;
        case 0x45fea8u: goto label_45fea8;
        case 0x45feacu: goto label_45feac;
        case 0x45feb0u: goto label_45feb0;
        case 0x45feb4u: goto label_45feb4;
        case 0x45feb8u: goto label_45feb8;
        case 0x45febcu: goto label_45febc;
        case 0x45fec0u: goto label_45fec0;
        case 0x45fec4u: goto label_45fec4;
        case 0x45fec8u: goto label_45fec8;
        case 0x45feccu: goto label_45fecc;
        case 0x45fed0u: goto label_45fed0;
        case 0x45fed4u: goto label_45fed4;
        case 0x45fed8u: goto label_45fed8;
        case 0x45fedcu: goto label_45fedc;
        case 0x45fee0u: goto label_45fee0;
        case 0x45fee4u: goto label_45fee4;
        case 0x45fee8u: goto label_45fee8;
        case 0x45feecu: goto label_45feec;
        case 0x45fef0u: goto label_45fef0;
        case 0x45fef4u: goto label_45fef4;
        case 0x45fef8u: goto label_45fef8;
        case 0x45fefcu: goto label_45fefc;
        case 0x45ff00u: goto label_45ff00;
        case 0x45ff04u: goto label_45ff04;
        case 0x45ff08u: goto label_45ff08;
        case 0x45ff0cu: goto label_45ff0c;
        case 0x45ff10u: goto label_45ff10;
        case 0x45ff14u: goto label_45ff14;
        case 0x45ff18u: goto label_45ff18;
        case 0x45ff1cu: goto label_45ff1c;
        case 0x45ff20u: goto label_45ff20;
        case 0x45ff24u: goto label_45ff24;
        case 0x45ff28u: goto label_45ff28;
        case 0x45ff2cu: goto label_45ff2c;
        case 0x45ff30u: goto label_45ff30;
        case 0x45ff34u: goto label_45ff34;
        case 0x45ff38u: goto label_45ff38;
        case 0x45ff3cu: goto label_45ff3c;
        case 0x45ff40u: goto label_45ff40;
        case 0x45ff44u: goto label_45ff44;
        case 0x45ff48u: goto label_45ff48;
        case 0x45ff4cu: goto label_45ff4c;
        case 0x45ff50u: goto label_45ff50;
        case 0x45ff54u: goto label_45ff54;
        case 0x45ff58u: goto label_45ff58;
        case 0x45ff5cu: goto label_45ff5c;
        case 0x45ff60u: goto label_45ff60;
        case 0x45ff64u: goto label_45ff64;
        case 0x45ff68u: goto label_45ff68;
        case 0x45ff6cu: goto label_45ff6c;
        case 0x45ff70u: goto label_45ff70;
        case 0x45ff74u: goto label_45ff74;
        case 0x45ff78u: goto label_45ff78;
        case 0x45ff7cu: goto label_45ff7c;
        case 0x45ff80u: goto label_45ff80;
        case 0x45ff84u: goto label_45ff84;
        case 0x45ff88u: goto label_45ff88;
        case 0x45ff8cu: goto label_45ff8c;
        case 0x45ff90u: goto label_45ff90;
        case 0x45ff94u: goto label_45ff94;
        case 0x45ff98u: goto label_45ff98;
        case 0x45ff9cu: goto label_45ff9c;
        case 0x45ffa0u: goto label_45ffa0;
        case 0x45ffa4u: goto label_45ffa4;
        case 0x45ffa8u: goto label_45ffa8;
        case 0x45ffacu: goto label_45ffac;
        case 0x45ffb0u: goto label_45ffb0;
        case 0x45ffb4u: goto label_45ffb4;
        case 0x45ffb8u: goto label_45ffb8;
        case 0x45ffbcu: goto label_45ffbc;
        case 0x45ffc0u: goto label_45ffc0;
        case 0x45ffc4u: goto label_45ffc4;
        case 0x45ffc8u: goto label_45ffc8;
        case 0x45ffccu: goto label_45ffcc;
        case 0x45ffd0u: goto label_45ffd0;
        case 0x45ffd4u: goto label_45ffd4;
        case 0x45ffd8u: goto label_45ffd8;
        case 0x45ffdcu: goto label_45ffdc;
        case 0x45ffe0u: goto label_45ffe0;
        case 0x45ffe4u: goto label_45ffe4;
        case 0x45ffe8u: goto label_45ffe8;
        case 0x45ffecu: goto label_45ffec;
        case 0x45fff0u: goto label_45fff0;
        case 0x45fff4u: goto label_45fff4;
        case 0x45fff8u: goto label_45fff8;
        case 0x45fffcu: goto label_45fffc;
        case 0x460000u: goto label_460000;
        case 0x460004u: goto label_460004;
        case 0x460008u: goto label_460008;
        case 0x46000cu: goto label_46000c;
        case 0x460010u: goto label_460010;
        case 0x460014u: goto label_460014;
        case 0x460018u: goto label_460018;
        case 0x46001cu: goto label_46001c;
        case 0x460020u: goto label_460020;
        case 0x460024u: goto label_460024;
        case 0x460028u: goto label_460028;
        case 0x46002cu: goto label_46002c;
        case 0x460030u: goto label_460030;
        case 0x460034u: goto label_460034;
        case 0x460038u: goto label_460038;
        case 0x46003cu: goto label_46003c;
        case 0x460040u: goto label_460040;
        default: break;
    }

    ctx->pc = 0x45f920u;

label_45f920:
    // 0x45f920: 0x27bdf2f0  addiu       $sp, $sp, -0xD10
    ctx->pc = 0x45f920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963952));
label_45f924:
    // 0x45f924: 0x7fb60ca0  sq          $s6, 0xCA0($sp)
    ctx->pc = 0x45f924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3232), GPR_VEC(ctx, 22));
label_45f928:
    // 0x45f928: 0x7fb00d00  sq          $s0, 0xD00($sp)
    ctx->pc = 0x45f928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3328), GPR_VEC(ctx, 16));
label_45f92c:
    // 0x45f92c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x45f92cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45f930:
    // 0x45f930: 0x7fb40cc0  sq          $s4, 0xCC0($sp)
    ctx->pc = 0x45f930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3264), GPR_VEC(ctx, 20));
label_45f934:
    // 0x45f934: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x45f934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_45f938:
    // 0x45f938: 0x7fb50cb0  sq          $s5, 0xCB0($sp)
    ctx->pc = 0x45f938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3248), GPR_VEC(ctx, 21));
label_45f93c:
    // 0x45f93c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x45f93cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_45f940:
    // 0x45f940: 0x7fb70c90  sq          $s7, 0xC90($sp)
    ctx->pc = 0x45f940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3216), GPR_VEC(ctx, 23));
label_45f944:
    // 0x45f944: 0x7fb10cf0  sq          $s1, 0xCF0($sp)
    ctx->pc = 0x45f944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3312), GPR_VEC(ctx, 17));
label_45f948:
    // 0x45f948: 0x7fb20ce0  sq          $s2, 0xCE0($sp)
    ctx->pc = 0x45f948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3296), GPR_VEC(ctx, 18));
label_45f94c:
    // 0x45f94c: 0x7fb30cd0  sq          $s3, 0xCD0($sp)
    ctx->pc = 0x45f94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3280), GPR_VEC(ctx, 19));
label_45f950:
    // 0x45f950: 0x7fbe0c80  sq          $fp, 0xC80($sp)
    ctx->pc = 0x45f950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3200), GPR_VEC(ctx, 30));
label_45f954:
    // 0x45f954: 0xffbf0c70  sd          $ra, 0xC70($sp)
    ctx->pc = 0x45f954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 3184), GPR_U64(ctx, 31));
label_45f958:
    // 0x45f958: 0xaec5044c  sw          $a1, 0x44C($s6)
    ctx->pc = 0x45f958u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1100), GPR_U32(ctx, 5));
label_45f95c:
    // 0x45f95c: 0xc117230  jal         func_45C8C0
label_45f960:
    if (ctx->pc == 0x45F960u) {
        ctx->pc = 0x45F960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F95Cu;
        // 0x45f960: 0x8f9520f0  lw          $s5, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F964u;
        goto label_45f964;
    }
    ctx->pc = 0x45F95Cu;
    SET_GPR_U32(ctx, 31, 0x45F964u);
    ctx->pc = 0x45F960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F95Cu;
    // 0x45f960: 0x8f9520f0  lw          $s5, 0x20F0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x45F95Cu, 0x45F964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F964u;
label_45f964:
    // 0x45f964: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x45f964u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f968:
    // 0x45f968: 0x3c05636f  lui         $a1, 0x636F
    ctx->pc = 0x45f968u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25455 << 16));
label_45f96c:
    // 0x45f96c: 0x8ea20018  lw          $v0, 0x18($s5)
    ctx->pc = 0x45f96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_45f970:
    // 0x45f970: 0x34a56e66  ori         $a1, $a1, 0x6E66
    ctx->pc = 0x45f970u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28262);
label_45f974:
    // 0x45f974: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x45f974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_45f978:
    // 0x45f978: 0xc0f5920  jal         func_3D6480
label_45f97c:
    if (ctx->pc == 0x45F97Cu) {
        ctx->pc = 0x45F97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F978u;
        // 0x45f97c: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F980u;
        goto label_45f980;
    }
    ctx->pc = 0x45F978u;
    SET_GPR_U32(ctx, 31, 0x45F980u);
    ctx->pc = 0x45F97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F978u;
    // 0x45f97c: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x45F978u, 0x45F980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F980u;
label_45f980:
    // 0x45f980: 0xafa20c68  sw          $v0, 0xC68($sp)
    ctx->pc = 0x45f980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3176), GPR_U32(ctx, 2));
label_45f984:
    // 0x45f984: 0x2e02000a  sltiu       $v0, $s0, 0xA
    ctx->pc = 0x45f984u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_45f988:
    // 0x45f988: 0x104000e8  beqz        $v0, . + 4 + (0xE8 << 2)
label_45f98c:
    if (ctx->pc == 0x45F98Cu) {
        ctx->pc = 0x45F98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F988u;
        // 0x45f98c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F990u;
        goto label_45f990;
    }
    ctx->pc = 0x45F988u;
    {
        const bool branch_taken_0x45f988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F988u;
        // 0x45f98c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f988) {
            ctx->pc = 0x45FD2Cu;
            goto label_45fd2c;
        }
    }
    ctx->pc = 0x45F990u;
label_45f990:
    // 0x45f990: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x45f990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_45f994:
    // 0x45f994: 0x24422850  addiu       $v0, $v0, 0x2850
    ctx->pc = 0x45f994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10320));
label_45f998:
    // 0x45f998: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x45f998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_45f99c:
    // 0x45f99c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x45f99cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_45f9a0:
    // 0x45f9a0: 0x800008  jr          $a0
label_45f9a4:
    if (ctx->pc == 0x45F9A4u) {
        ctx->pc = 0x45F9A8u;
        goto label_45f9a8;
    }
    ctx->pc = 0x45F9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x45F9A8u: goto label_45f9a8;
            case 0x45F9ECu: goto label_45f9ec;
            case 0x45FA20u: goto label_45fa20;
            case 0x45FA60u: goto label_45fa60;
            case 0x45FA94u: goto label_45fa94;
            case 0x45FAC4u: goto label_45fac4;
            case 0x45FAD8u: goto label_45fad8;
            case 0x45FAECu: goto label_45faec;
            case 0x45FB00u: goto label_45fb00;
            case 0x45FD2Cu: goto label_45fd2c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F9A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x45F9A8u;
label_45f9a8:
    // 0x45f9a8: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
label_45f9ac:
    if (ctx->pc == 0x45F9ACu) {
        ctx->pc = 0x45F9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F9A8u;
        // 0x45f9ac: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F9B0u;
        goto label_45f9b0;
    }
    ctx->pc = 0x45F9A8u;
    {
        const bool branch_taken_0x45f9a8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F9A8u;
        // 0x45f9ac: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f9a8) {
            ctx->pc = 0x45F9B8u;
            goto label_45f9b8;
        }
    }
    ctx->pc = 0x45F9B0u;
label_45f9b0:
    // 0x45f9b0: 0x10000003  b           . + 4 + (0x3 << 2)
label_45f9b4:
    if (ctx->pc == 0x45F9B4u) {
        ctx->pc = 0x45F9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F9B0u;
        // 0x45f9b4: 0x245226f0  addiu       $s2, $v0, 0x26F0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 9968));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F9B8u;
        goto label_45f9b8;
    }
    ctx->pc = 0x45F9B0u;
    {
        const bool branch_taken_0x45f9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F9B0u;
        // 0x45f9b4: 0x245226f0  addiu       $s2, $v0, 0x26F0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 9968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f9b0) {
            ctx->pc = 0x45F9C0u;
            goto label_45f9c0;
        }
    }
    ctx->pc = 0x45F9B8u;
label_45f9b8:
    // 0x45f9b8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x45f9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_45f9bc:
    // 0x45f9bc: 0x24522700  addiu       $s2, $v0, 0x2700
    ctx->pc = 0x45f9bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 9984));
label_45f9c0:
    // 0x45f9c0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x45f9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_45f9c4:
    // 0x45f9c4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x45f9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_45f9c8:
    // 0x45f9c8: 0x24512710  addiu       $s1, $v0, 0x2710
    ctx->pc = 0x45f9c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 10000));
label_45f9cc:
    // 0x45f9cc: 0x24632888  addiu       $v1, $v1, 0x2888
    ctx->pc = 0x45f9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10376));
label_45f9d0:
    // 0x45f9d0: 0x27822208  addiu       $v0, $gp, 0x2208
    ctx->pc = 0x45f9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 8712));
label_45f9d4:
    // 0x45f9d4: 0xafa30c64  sw          $v1, 0xC64($sp)
    ctx->pc = 0x45f9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3172), GPR_U32(ctx, 3));
label_45f9d8:
    // 0x45f9d8: 0x1280001e  beqz        $s4, . + 4 + (0x1E << 2)
label_45f9dc:
    if (ctx->pc == 0x45F9DCu) {
        ctx->pc = 0x45F9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F9D8u;
        // 0x45f9dc: 0xafa20c60  sw          $v0, 0xC60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F9E0u;
        goto label_45f9e0;
    }
    ctx->pc = 0x45F9D8u;
    {
        const bool branch_taken_0x45f9d8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F9D8u;
        // 0x45f9dc: 0xafa20c60  sw          $v0, 0xC60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f9d8) {
            ctx->pc = 0x45FA54u;
            goto label_45fa54;
        }
    }
    ctx->pc = 0x45F9E0u;
label_45f9e0:
    // 0x45f9e0: 0x279e2228  addiu       $fp, $gp, 0x2228
    ctx->pc = 0x45f9e0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 28), 8744));
label_45f9e4:
    // 0x45f9e4: 0x10000050  b           . + 4 + (0x50 << 2)
label_45f9e8:
    if (ctx->pc == 0x45F9E8u) {
        ctx->pc = 0x45F9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F9E4u;
        // 0x45f9e8: 0x8ea30000  lw          $v1, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F9ECu;
        goto label_45f9ec;
    }
    ctx->pc = 0x45F9E4u;
    {
        const bool branch_taken_0x45f9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F9E4u;
        // 0x45f9e8: 0x8ea30000  lw          $v1, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f9e4) {
            ctx->pc = 0x45FB28u;
            goto label_45fb28;
        }
    }
    ctx->pc = 0x45F9ECu;
label_45f9ec:
    // 0x45f9ec: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x45f9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_45f9f0:
    // 0x45f9f0: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x45f9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
label_45f9f4:
    // 0x45f9f4: 0x24522720  addiu       $s2, $v0, 0x2720
    ctx->pc = 0x45f9f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 10016));
label_45f9f8:
    // 0x45f9f8: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x45f9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_45f9fc:
    // 0x45f9fc: 0x24842898  addiu       $a0, $a0, 0x2898
    ctx->pc = 0x45f9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10392));
label_45fa00:
    // 0x45fa00: 0x27822220  addiu       $v0, $gp, 0x2220
    ctx->pc = 0x45fa00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 8736));
label_45fa04:
    // 0x45fa04: 0x24712730  addiu       $s1, $v1, 0x2730
    ctx->pc = 0x45fa04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 10032));
label_45fa08:
    // 0x45fa08: 0xafa40c64  sw          $a0, 0xC64($sp)
    ctx->pc = 0x45fa08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3172), GPR_U32(ctx, 4));
label_45fa0c:
    // 0x45fa0c: 0x12800011  beqz        $s4, . + 4 + (0x11 << 2)
label_45fa10:
    if (ctx->pc == 0x45FA10u) {
        ctx->pc = 0x45FA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FA0Cu;
        // 0x45fa10: 0xafa20c60  sw          $v0, 0xC60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FA14u;
        goto label_45fa14;
    }
    ctx->pc = 0x45FA0Cu;
    {
        const bool branch_taken_0x45fa0c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FA0Cu;
        // 0x45fa10: 0xafa20c60  sw          $v0, 0xC60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45fa0c) {
            ctx->pc = 0x45FA54u;
            goto label_45fa54;
        }
    }
    ctx->pc = 0x45FA14u;
label_45fa14:
    // 0x45fa14: 0x279e2238  addiu       $fp, $gp, 0x2238
    ctx->pc = 0x45fa14u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 28), 8760));
label_45fa18:
    // 0x45fa18: 0x10000043  b           . + 4 + (0x43 << 2)
label_45fa1c:
    if (ctx->pc == 0x45FA1Cu) {
        ctx->pc = 0x45FA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FA18u;
        // 0x45fa1c: 0x8ea30000  lw          $v1, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FA20u;
        goto label_45fa20;
    }
    ctx->pc = 0x45FA18u;
    {
        const bool branch_taken_0x45fa18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FA18u;
        // 0x45fa1c: 0x8ea30000  lw          $v1, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45fa18) {
            ctx->pc = 0x45FB28u;
            goto label_45fb28;
        }
    }
    ctx->pc = 0x45FA20u;
label_45fa20:
    // 0x45fa20: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x45fa20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_45fa24:
    // 0x45fa24: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x45fa24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
label_45fa28:
    // 0x45fa28: 0x2452f948  addiu       $s2, $v0, -0x6B8
    ctx->pc = 0x45fa28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965576));
label_45fa2c:
    // 0x45fa2c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x45fa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_45fa30:
    // 0x45fa30: 0x248428b8  addiu       $a0, $a0, 0x28B8
    ctx->pc = 0x45fa30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10424));
label_45fa34:
    // 0x45fa34: 0x27822218  addiu       $v0, $gp, 0x2218
    ctx->pc = 0x45fa34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 8728));
label_45fa38:
    // 0x45fa38: 0x24712740  addiu       $s1, $v1, 0x2740
    ctx->pc = 0x45fa38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 10048));
label_45fa3c:
    // 0x45fa3c: 0xafa40c64  sw          $a0, 0xC64($sp)
    ctx->pc = 0x45fa3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3172), GPR_U32(ctx, 4));
label_45fa40:
    // 0x45fa40: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
label_45fa44:
    if (ctx->pc == 0x45FA44u) {
        ctx->pc = 0x45FA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FA40u;
        // 0x45fa44: 0xafa20c60  sw          $v0, 0xC60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FA48u;
        goto label_45fa48;
    }
    ctx->pc = 0x45FA40u;
    {
        const bool branch_taken_0x45fa40 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FA40u;
        // 0x45fa44: 0xafa20c60  sw          $v0, 0xC60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45fa40) {
            ctx->pc = 0x45FA54u;
            goto label_45fa54;
        }
    }
    ctx->pc = 0x45FA48u;
label_45fa48:
    // 0x45fa48: 0x279e2230  addiu       $fp, $gp, 0x2230
    ctx->pc = 0x45fa48u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 28), 8752));
label_45fa4c:
    // 0x45fa4c: 0x10000036  b           . + 4 + (0x36 << 2)
label_45fa50:
    if (ctx->pc == 0x45FA50u) {
        ctx->pc = 0x45FA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FA4Cu;
        // 0x45fa50: 0x8ea30000  lw          $v1, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FA54u;
        goto label_45fa54;
    }
    ctx->pc = 0x45FA4Cu;
    {
        const bool branch_taken_0x45fa4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FA4Cu;
        // 0x45fa50: 0x8ea30000  lw          $v1, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45fa4c) {
            ctx->pc = 0x45FB28u;
            goto label_45fb28;
        }
    }
    ctx->pc = 0x45FA54u;
label_45fa54:
    // 0x45fa54: 0x279e21e0  addiu       $fp, $gp, 0x21E0
    ctx->pc = 0x45fa54u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 28), 8672));
label_45fa58:
    // 0x45fa58: 0x10000032  b           . + 4 + (0x32 << 2)
label_45fa5c:
    if (ctx->pc == 0x45FA5Cu) {
        ctx->pc = 0x45FA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FA58u;
        // 0x45fa5c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FA60u;
        goto label_45fa60;
    }
    ctx->pc = 0x45FA58u;
    {
        const bool branch_taken_0x45fa58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FA58u;
        // 0x45fa5c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45fa58) {
            ctx->pc = 0x45FB24u;
            goto label_45fb24;
        }
    }
    ctx->pc = 0x45FA60u;
label_45fa60:
    // 0x45fa60: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x45fa60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
label_45fa64:
    // 0x45fa64: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x45fa64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_45fa68:
    // 0x45fa68: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x45fa68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_45fa6c:
    // 0x45fa6c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x45fa6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_45fa70:
    // 0x45fa70: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x45fa70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_45fa74:
    // 0x45fa74: 0x248428a8  addiu       $a0, $a0, 0x28A8
    ctx->pc = 0x45fa74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10408));
label_45fa78:
    // 0x45fa78: 0x24a52878  addiu       $a1, $a1, 0x2878
    ctx->pc = 0x45fa78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10360));
label_45fa7c:
    // 0x45fa7c: 0x24522750  addiu       $s2, $v0, 0x2750
    ctx->pc = 0x45fa7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 10064));
label_45fa80:
    // 0x45fa80: 0x24712760  addiu       $s1, $v1, 0x2760
    ctx->pc = 0x45fa80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 10080));
label_45fa84:
    // 0x45fa84: 0xafa40c64  sw          $a0, 0xC64($sp)
    ctx->pc = 0x45fa84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3172), GPR_U32(ctx, 4));
label_45fa88:
    // 0x45fa88: 0x279e21e0  addiu       $fp, $gp, 0x21E0
    ctx->pc = 0x45fa88u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 28), 8672));
label_45fa8c:
    // 0x45fa8c: 0x10000025  b           . + 4 + (0x25 << 2)
label_45fa90:
    if (ctx->pc == 0x45FA90u) {
        ctx->pc = 0x45FA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FA8Cu;
        // 0x45fa90: 0xafa50c60  sw          $a1, 0xC60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3168), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FA94u;
        goto label_45fa94;
    }
    ctx->pc = 0x45FA8Cu;
    {
        const bool branch_taken_0x45fa8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FA8Cu;
        // 0x45fa90: 0xafa50c60  sw          $a1, 0xC60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3168), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45fa8c) {
            ctx->pc = 0x45FB24u;
            goto label_45fb24;
        }
    }
    ctx->pc = 0x45FA94u;
label_45fa94:
    // 0x45fa94: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x45fa94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
label_45fa98:
    // 0x45fa98: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x45fa98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_45fa9c:
    // 0x45fa9c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x45fa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_45faa0:
    // 0x45faa0: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x45faa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_45faa4:
    // 0x45faa4: 0x24842878  addiu       $a0, $a0, 0x2878
    ctx->pc = 0x45faa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10360));
label_45faa8:
    // 0x45faa8: 0x24a528a8  addiu       $a1, $a1, 0x28A8
    ctx->pc = 0x45faa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10408));
label_45faac:
    // 0x45faac: 0x24522770  addiu       $s2, $v0, 0x2770
    ctx->pc = 0x45faacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 10096));
label_45fab0:
    // 0x45fab0: 0x24712780  addiu       $s1, $v1, 0x2780
    ctx->pc = 0x45fab0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 10112));
label_45fab4:
    // 0x45fab4: 0xafa40c60  sw          $a0, 0xC60($sp)
    ctx->pc = 0x45fab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3168), GPR_U32(ctx, 4));
label_45fab8:
    // 0x45fab8: 0x279e2240  addiu       $fp, $gp, 0x2240
    ctx->pc = 0x45fab8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 28), 8768));
label_45fabc:
    // 0x45fabc: 0x10000019  b           . + 4 + (0x19 << 2)
label_45fac0:
    if (ctx->pc == 0x45FAC0u) {
        ctx->pc = 0x45FAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FABCu;
        // 0x45fac0: 0xafa50c64  sw          $a1, 0xC64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3172), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FAC4u;
        goto label_45fac4;
    }
    ctx->pc = 0x45FABCu;
    {
        const bool branch_taken_0x45fabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FABCu;
        // 0x45fac0: 0xafa50c64  sw          $a1, 0xC64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3172), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45fabc) {
            ctx->pc = 0x45FB24u;
            goto label_45fb24;
        }
    }
    ctx->pc = 0x45FAC4u;
label_45fac4:
    // 0x45fac4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x45fac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_45fac8:
    // 0x45fac8: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x45fac8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_45facc:
    // 0x45facc: 0x2451f950  addiu       $s1, $v0, -0x6B0
    ctx->pc = 0x45faccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965584));
label_45fad0:
    // 0x45fad0: 0x1000000f  b           . + 4 + (0xF << 2)
label_45fad4:
    if (ctx->pc == 0x45FAD4u) {
        ctx->pc = 0x45FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FAD0u;
        // 0x45fad4: 0x247227a8  addiu       $s2, $v1, 0x27A8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 10152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FAD8u;
        goto label_45fad8;
    }
    ctx->pc = 0x45FAD0u;
    {
        const bool branch_taken_0x45fad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FAD0u;
        // 0x45fad4: 0x247227a8  addiu       $s2, $v1, 0x27A8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 10152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45fad0) {
            ctx->pc = 0x45FB10u;
            goto label_45fb10;
        }
    }
    ctx->pc = 0x45FAD8u;
label_45fad8:
    // 0x45fad8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x45fad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_45fadc:
    // 0x45fadc: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x45fadcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_45fae0:
    // 0x45fae0: 0x2451f950  addiu       $s1, $v0, -0x6B0
    ctx->pc = 0x45fae0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965584));
label_45fae4:
    // 0x45fae4: 0x1000000a  b           . + 4 + (0xA << 2)
label_45fae8:
    if (ctx->pc == 0x45FAE8u) {
        ctx->pc = 0x45FAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FAE4u;
        // 0x45fae8: 0x247227b8  addiu       $s2, $v1, 0x27B8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 10168));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FAECu;
        goto label_45faec;
    }
    ctx->pc = 0x45FAE4u;
    {
        const bool branch_taken_0x45fae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FAE4u;
        // 0x45fae8: 0x247227b8  addiu       $s2, $v1, 0x27B8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 10168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45fae4) {
            ctx->pc = 0x45FB10u;
            goto label_45fb10;
        }
    }
    ctx->pc = 0x45FAECu;
label_45faec:
    // 0x45faec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x45faecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_45faf0:
    // 0x45faf0: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x45faf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_45faf4:
    // 0x45faf4: 0x2451f950  addiu       $s1, $v0, -0x6B0
    ctx->pc = 0x45faf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965584));
label_45faf8:
    // 0x45faf8: 0x10000005  b           . + 4 + (0x5 << 2)
label_45fafc:
    if (ctx->pc == 0x45FAFCu) {
        ctx->pc = 0x45FAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FAF8u;
        // 0x45fafc: 0x247227c8  addiu       $s2, $v1, 0x27C8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 10184));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FB00u;
        goto label_45fb00;
    }
    ctx->pc = 0x45FAF8u;
    {
        const bool branch_taken_0x45faf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FAF8u;
        // 0x45fafc: 0x247227c8  addiu       $s2, $v1, 0x27C8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 10184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45faf8) {
            ctx->pc = 0x45FB10u;
            goto label_45fb10;
        }
    }
    ctx->pc = 0x45FB00u;
label_45fb00:
    // 0x45fb00: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x45fb00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_45fb04:
    // 0x45fb04: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x45fb04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_45fb08:
    // 0x45fb08: 0x2451f950  addiu       $s1, $v0, -0x6B0
    ctx->pc = 0x45fb08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965584));
label_45fb0c:
    // 0x45fb0c: 0x247227d8  addiu       $s2, $v1, 0x27D8
    ctx->pc = 0x45fb0cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 10200));
label_45fb10:
    // 0x45fb10: 0x27822210  addiu       $v0, $gp, 0x2210
    ctx->pc = 0x45fb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 8720));
label_45fb14:
    // 0x45fb14: 0x220f02d  daddu       $fp, $s1, $zero
    ctx->pc = 0x45fb14u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45fb18:
    // 0x45fb18: 0xafa20c60  sw          $v0, 0xC60($sp)
    ctx->pc = 0x45fb18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3168), GPR_U32(ctx, 2));
label_45fb1c:
    // 0x45fb1c: 0x27822248  addiu       $v0, $gp, 0x2248
    ctx->pc = 0x45fb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 8776));
label_45fb20:
    // 0x45fb20: 0xafa20c64  sw          $v0, 0xC64($sp)
    ctx->pc = 0x45fb20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3172), GPR_U32(ctx, 2));
label_45fb24:
    // 0x45fb24: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x45fb24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_45fb28:
    // 0x45fb28: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x45fb28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45fb2c:
    // 0x45fb2c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x45fb2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_45fb30:
    // 0x45fb30: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x45fb30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_45fb34:
    // 0x45fb34: 0x40f809  jalr        $v0
label_45fb38:
    if (ctx->pc == 0x45FB38u) {
        ctx->pc = 0x45FB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FB34u;
        // 0x45fb38: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FB3Cu;
        goto label_45fb3c;
    }
    ctx->pc = 0x45FB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45FB3Cu);
        ctx->pc = 0x45FB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FB34u;
        // 0x45fb38: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45FB34u, 0x45FB3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45FB3Cu;
label_45fb3c:
    // 0x45fb3c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_45fb40:
    if (ctx->pc == 0x45FB40u) {
        ctx->pc = 0x45FB44u;
        goto label_45fb44;
    }
    ctx->pc = 0x45FB3Cu;
    {
        const bool branch_taken_0x45fb3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45fb3c) {
            ctx->pc = 0x45FB50u;
            goto label_45fb50;
        }
    }
    ctx->pc = 0x45FB44u;
label_45fb44:
    // 0x45fb44: 0x8ea20018  lw          $v0, 0x18($s5)
    ctx->pc = 0x45fb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_45fb48:
    // 0x45fb48: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x45fb48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_45fb4c:
    // 0x45fb4c: 0x8c730008  lw          $s3, 0x8($v1)
    ctx->pc = 0x45fb4cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_45fb50:
    // 0x45fb50: 0x52800013  beql        $s4, $zero, . + 4 + (0x13 << 2)
label_45fb54:
    if (ctx->pc == 0x45FB54u) {
        ctx->pc = 0x45FB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FB50u;
        // 0x45fb54: 0x8fa40c68  lw          $a0, 0xC68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FB58u;
        goto label_45fb58;
    }
    ctx->pc = 0x45FB50u;
    {
        const bool branch_taken_0x45fb50 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x45fb50) {
            ctx->pc = 0x45FB54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45FB50u;
            // 0x45fb54: 0x8fa40c68  lw          $a0, 0xC68($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45FBA0u;
            goto label_45fba0;
        }
    }
    ctx->pc = 0x45FB58u;
label_45fb58:
    // 0x45fb58: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x45fb58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_45fb5c:
    // 0x45fb5c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x45fb5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_45fb60:
    // 0x45fb60: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x45fb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_45fb64:
    // 0x45fb64: 0x40f809  jalr        $v0
label_45fb68:
    if (ctx->pc == 0x45FB68u) {
        ctx->pc = 0x45FB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FB64u;
        // 0x45fb68: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FB6Cu;
        goto label_45fb6c;
    }
    ctx->pc = 0x45FB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45FB6Cu);
        ctx->pc = 0x45FB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FB64u;
        // 0x45fb68: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45FB64u, 0x45FB6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45FB6Cu;
label_45fb6c:
    // 0x45fb6c: 0x8fa40c68  lw          $a0, 0xC68($sp)
    ctx->pc = 0x45fb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3176)));
label_45fb70:
    // 0x45fb70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45fb70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45fb74:
    // 0x45fb74: 0xc0f7284  jal         func_3DCA10
label_45fb78:
    if (ctx->pc == 0x45FB78u) {
        ctx->pc = 0x45FB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FB74u;
        // 0x45fb78: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FB7Cu;
        goto label_45fb7c;
    }
    ctx->pc = 0x45FB74u;
    SET_GPR_U32(ctx, 31, 0x45FB7Cu);
    ctx->pc = 0x45FB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FB74u;
    // 0x45fb78: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x45FB74u, 0x45FB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FB7Cu;
label_45fb7c:
    // 0x45fb7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45fb7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45fb80:
    // 0x45fb80: 0xc0f7956  jal         func_3DE558
label_45fb84:
    if (ctx->pc == 0x45FB84u) {
        ctx->pc = 0x45FB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FB80u;
        // 0x45fb84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FB88u;
        goto label_45fb88;
    }
    ctx->pc = 0x45FB80u;
    SET_GPR_U32(ctx, 31, 0x45FB88u);
    ctx->pc = 0x45FB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FB80u;
    // 0x45fb84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE558u, 0x45FB80u, 0x45FB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FB88u;
label_45fb88:
    // 0x45fb88: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x45fb88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_45fb8c:
    // 0x45fb8c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_45fb90:
    if (ctx->pc == 0x45FB90u) {
        ctx->pc = 0x45FB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FB8Cu;
        // 0x45fb90: 0x8f8221d4  lw          $v0, 0x21D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8660)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FB94u;
        goto label_45fb94;
    }
    ctx->pc = 0x45FB8Cu;
    {
        const bool branch_taken_0x45fb8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FB8Cu;
        // 0x45fb90: 0x8f8221d4  lw          $v0, 0x21D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8660)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45fb8c) {
            ctx->pc = 0x45FB9Cu;
            goto label_45fb9c;
        }
    }
    ctx->pc = 0x45FB94u;
label_45fb94:
    // 0x45fb94: 0x1040011f  beqz        $v0, . + 4 + (0x11F << 2)
label_45fb98:
    if (ctx->pc == 0x45FB98u) {
        ctx->pc = 0x45FB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FB94u;
        // 0x45fb98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FB9Cu;
        goto label_45fb9c;
    }
    ctx->pc = 0x45FB94u;
    {
        const bool branch_taken_0x45fb94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FB94u;
        // 0x45fb98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45fb94) {
            ctx->pc = 0x460014u;
            goto label_460014;
        }
    }
    ctx->pc = 0x45FB9Cu;
label_45fb9c:
    // 0x45fb9c: 0x8fa40c68  lw          $a0, 0xC68($sp)
    ctx->pc = 0x45fb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3176)));
label_45fba0:
    // 0x45fba0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x45fba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45fba4:
    // 0x45fba4: 0xc0f7284  jal         func_3DCA10
label_45fba8:
    if (ctx->pc == 0x45FBA8u) {
        ctx->pc = 0x45FBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FBA4u;
        // 0x45fba8: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FBACu;
        goto label_45fbac;
    }
    ctx->pc = 0x45FBA4u;
    SET_GPR_U32(ctx, 31, 0x45FBACu);
    ctx->pc = 0x45FBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FBA4u;
    // 0x45fba8: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x45FBA4u, 0x45FBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FBACu;
label_45fbac:
    // 0x45fbac: 0x2612f950  addiu       $s2, $s0, -0x6B0
    ctx->pc = 0x45fbacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965584));
label_45fbb0:
    // 0x45fbb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45fbb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45fbb4:
    // 0x45fbb4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x45fbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_45fbb8:
    // 0x45fbb8: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x45fbb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_45fbbc:
    // 0x45fbbc: 0xc0f75f4  jal         func_3DD7D0
label_45fbc0:
    if (ctx->pc == 0x45FBC0u) {
        ctx->pc = 0x45FBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FBBCu;
        // 0x45fbc0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FBC4u;
        goto label_45fbc4;
    }
    ctx->pc = 0x45FBBCu;
    SET_GPR_U32(ctx, 31, 0x45FBC4u);
    ctx->pc = 0x45FBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FBBCu;
    // 0x45fbc0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x45FBBCu, 0x45FBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FBC4u;
label_45fbc4:
    // 0x45fbc4: 0x8f8321d0  lw          $v1, 0x21D0($gp)
    ctx->pc = 0x45fbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8656)));
label_45fbc8:
    // 0x45fbc8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_45fbcc:
    if (ctx->pc == 0x45FBCCu) {
        ctx->pc = 0x45FBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FBC8u;
        // 0x45fbcc: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FBD0u;
        goto label_45fbd0;
    }
    ctx->pc = 0x45FBC8u;
    {
        const bool branch_taken_0x45fbc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FBC8u;
        // 0x45fbcc: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45fbc8) {
            ctx->pc = 0x45FBE4u;
            goto label_45fbe4;
        }
    }
    ctx->pc = 0x45FBD0u;
label_45fbd0:
    // 0x45fbd0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x45fbd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_45fbd4:
    // 0x45fbd4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x45fbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_45fbd8:
    // 0x45fbd8: 0x24a527e8  addiu       $a1, $a1, 0x27E8
    ctx->pc = 0x45fbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10216));
label_45fbdc:
    // 0x45fbdc: 0xc117104  jal         func_45C410
label_45fbe0:
    if (ctx->pc == 0x45FBE0u) {
        ctx->pc = 0x45FBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FBDCu;
        // 0x45fbe0: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FBE4u;
        goto label_45fbe4;
    }
    ctx->pc = 0x45FBDCu;
    SET_GPR_U32(ctx, 31, 0x45FBE4u);
    ctx->pc = 0x45FBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FBDCu;
    // 0x45fbe0: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x45FBDCu, 0x45FBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FBE4u;
label_45fbe4:
    // 0x45fbe4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x45fbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45fbe8:
    // 0x45fbe8: 0xc1eb932  jal         func_7AE4C8
label_45fbec:
    if (ctx->pc == 0x45FBECu) {
        ctx->pc = 0x45FBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FBE8u;
        // 0x45fbec: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FBF0u;
        goto label_45fbf0;
    }
    ctx->pc = 0x45FBE8u;
    SET_GPR_U32(ctx, 31, 0x45FBF0u);
    ctx->pc = 0x45FBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FBE8u;
    // 0x45fbec: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x45FBE8u, 0x45FBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FBF0u;
label_45fbf0:
    // 0x45fbf0: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
label_45fbf4:
    if (ctx->pc == 0x45FBF4u) {
        ctx->pc = 0x45FBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FBF0u;
        // 0x45fbf4: 0x27b00c50  addiu       $s0, $sp, 0xC50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 3152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FBF8u;
        goto label_45fbf8;
    }
    ctx->pc = 0x45FBF0u;
    {
        const bool branch_taken_0x45fbf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FBF0u;
        // 0x45fbf4: 0x27b00c50  addiu       $s0, $sp, 0xC50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 3152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45fbf0) {
            ctx->pc = 0x45FD2Cu;
            goto label_45fd2c;
        }
    }
    ctx->pc = 0x45FBF8u;
label_45fbf8:
    // 0x45fbf8: 0x83a70020  lb          $a3, 0x20($sp)
    ctx->pc = 0x45fbf8u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_45fbfc:
    // 0x45fbfc: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x45fbfcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_45fc00:
    // 0x45fc00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45fc00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45fc04:
    // 0x45fc04: 0x24c62828  addiu       $a2, $a2, 0x2828
    ctx->pc = 0x45fc04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10280));
label_45fc08:
    // 0x45fc08: 0xc1170f4  jal         func_45C3D0
label_45fc0c:
    if (ctx->pc == 0x45FC0Cu) {
        ctx->pc = 0x45FC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FC08u;
        // 0x45fc0c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FC10u;
        goto label_45fc10;
    }
    ctx->pc = 0x45FC08u;
    SET_GPR_U32(ctx, 31, 0x45FC10u);
    ctx->pc = 0x45FC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FC08u;
    // 0x45fc0c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x45FC08u, 0x45FC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FC10u;
label_45fc10:
    // 0x45fc10: 0x8fa40c68  lw          $a0, 0xC68($sp)
    ctx->pc = 0x45fc10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3176)));
label_45fc14:
    // 0x45fc14: 0xc0f7284  jal         func_3DCA10
label_45fc18:
    if (ctx->pc == 0x45FC18u) {
        ctx->pc = 0x45FC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FC14u;
        // 0x45fc18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FC1Cu;
        goto label_45fc1c;
    }
    ctx->pc = 0x45FC14u;
    SET_GPR_U32(ctx, 31, 0x45FC1Cu);
    ctx->pc = 0x45FC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FC14u;
    // 0x45fc18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x45FC14u, 0x45FC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FC1Cu;
label_45fc1c:
    // 0x45fc1c: 0x27b10220  addiu       $s1, $sp, 0x220
    ctx->pc = 0x45fc1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
label_45fc20:
    // 0x45fc20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45fc20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45fc24:
    // 0x45fc24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x45fc24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45fc28:
    // 0x45fc28: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x45fc28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_45fc2c:
    // 0x45fc2c: 0xc0f75f4  jal         func_3DD7D0
label_45fc30:
    if (ctx->pc == 0x45FC30u) {
        ctx->pc = 0x45FC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FC2Cu;
        // 0x45fc30: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FC34u;
        goto label_45fc34;
    }
    ctx->pc = 0x45FC2Cu;
    SET_GPR_U32(ctx, 31, 0x45FC34u);
    ctx->pc = 0x45FC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FC2Cu;
    // 0x45fc30: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x45FC2Cu, 0x45FC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FC34u;
label_45fc34:
    // 0x45fc34: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x45fc34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45fc38:
    // 0x45fc38: 0xc1eb932  jal         func_7AE4C8
label_45fc3c:
    if (ctx->pc == 0x45FC3Cu) {
        ctx->pc = 0x45FC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FC38u;
        // 0x45fc3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FC40u;
        goto label_45fc40;
    }
    ctx->pc = 0x45FC38u;
    SET_GPR_U32(ctx, 31, 0x45FC40u);
    ctx->pc = 0x45FC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FC38u;
    // 0x45fc3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x45FC38u, 0x45FC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FC40u;
label_45fc40:
    // 0x45fc40: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_45fc44:
    if (ctx->pc == 0x45FC44u) {
        ctx->pc = 0x45FC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FC40u;
        // 0x45fc44: 0x27a20120  addiu       $v0, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FC48u;
        goto label_45fc48;
    }
    ctx->pc = 0x45FC40u;
    {
        const bool branch_taken_0x45fc40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FC40u;
        // 0x45fc44: 0x27a20120  addiu       $v0, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45fc40) {
            ctx->pc = 0x45FC70u;
            goto label_45fc70;
        }
    }
    ctx->pc = 0x45FC48u;
label_45fc48:
    // 0x45fc48: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x45fc48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_45fc4c:
    // 0x45fc4c: 0x24c6f958  addiu       $a2, $a2, -0x6A8
    ctx->pc = 0x45fc4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965592));
label_45fc50:
    // 0x45fc50: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x45fc50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45fc54:
    // 0x45fc54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45fc54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45fc58:
    // 0x45fc58: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x45fc58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_45fc5c:
    // 0x45fc5c: 0x27a80021  addiu       $t0, $sp, 0x21
    ctx->pc = 0x45fc5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
label_45fc60:
    // 0x45fc60: 0xc1170f4  jal         func_45C3D0
label_45fc64:
    if (ctx->pc == 0x45FC64u) {
        ctx->pc = 0x45FC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FC60u;
        // 0x45fc64: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FC68u;
        goto label_45fc68;
    }
    ctx->pc = 0x45FC60u;
    SET_GPR_U32(ctx, 31, 0x45FC68u);
    ctx->pc = 0x45FC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FC60u;
    // 0x45fc64: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x45FC60u, 0x45FC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FC68u;
label_45fc68:
    // 0x45fc68: 0x10000008  b           . + 4 + (0x8 << 2)
label_45fc6c:
    if (ctx->pc == 0x45FC6Cu) {
        ctx->pc = 0x45FC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FC68u;
        // 0x45fc6c: 0x8ec2000c  lw          $v0, 0xC($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FC70u;
        goto label_45fc70;
    }
    ctx->pc = 0x45FC68u;
    {
        const bool branch_taken_0x45fc68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FC68u;
        // 0x45fc6c: 0x8ec2000c  lw          $v0, 0xC($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45fc68) {
            ctx->pc = 0x45FC8Cu;
            goto label_45fc8c;
        }
    }
    ctx->pc = 0x45FC70u;
label_45fc70:
    // 0x45fc70: 0x27b00120  addiu       $s0, $sp, 0x120
    ctx->pc = 0x45fc70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
label_45fc74:
    // 0x45fc74: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x45fc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_45fc78:
    // 0x45fc78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45fc78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45fc7c:
    // 0x45fc7c: 0xc117104  jal         func_45C410
label_45fc80:
    if (ctx->pc == 0x45FC80u) {
        ctx->pc = 0x45FC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FC7Cu;
        // 0x45fc80: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FC84u;
        goto label_45fc84;
    }
    ctx->pc = 0x45FC7Cu;
    SET_GPR_U32(ctx, 31, 0x45FC84u);
    ctx->pc = 0x45FC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FC7Cu;
    // 0x45fc80: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x45FC7Cu, 0x45FC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FC84u;
label_45fc84:
    // 0x45fc84: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x45fc84u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45fc88:
    // 0x45fc88: 0x8ec2000c  lw          $v0, 0xC($s6)
    ctx->pc = 0x45fc88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_45fc8c:
    // 0x45fc8c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_45fc90:
    if (ctx->pc == 0x45FC90u) {
        ctx->pc = 0x45FC94u;
        goto label_45fc94;
    }
    ctx->pc = 0x45FC8Cu;
    {
        const bool branch_taken_0x45fc8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45fc8c) {
            ctx->pc = 0x45FCA8u;
            goto label_45fca8;
        }
    }
    ctx->pc = 0x45FC94u;
label_45fc94:
    // 0x45fc94: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x45fc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_45fc98:
    // 0x45fc98: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x45fc98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45fc9c:
    // 0x45fc9c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45fc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_45fca0:
    // 0x45fca0: 0x60f809  jalr        $v1
label_45fca4:
    if (ctx->pc == 0x45FCA4u) {
        ctx->pc = 0x45FCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FCA0u;
        // 0x45fca4: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FCA8u;
        goto label_45fca8;
    }
    ctx->pc = 0x45FCA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45FCA8u);
        ctx->pc = 0x45FCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FCA0u;
        // 0x45fca4: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45FCA0u, 0x45FCA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45FCA8u;
label_45fca8:
    // 0x45fca8: 0xc117170  jal         func_45C5C0
label_45fcac:
    if (ctx->pc == 0x45FCACu) {
        ctx->pc = 0x45FCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FCA8u;
        // 0x45fcac: 0x3c120011  lui         $s2, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FCB0u;
        goto label_45fcb0;
    }
    ctx->pc = 0x45FCA8u;
    SET_GPR_U32(ctx, 31, 0x45FCB0u);
    ctx->pc = 0x45FCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FCA8u;
    // 0x45fcac: 0x3c120011  lui         $s2, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45FCA8u, 0x45FCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FCB0u;
label_45fcb0:
    // 0x45fcb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x45fcb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45fcb4:
    // 0x45fcb4: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x45fcb4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_45fcb8:
    // 0x45fcb8: 0x26522838  addiu       $s2, $s2, 0x2838
    ctx->pc = 0x45fcb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 10296));
label_45fcbc:
    // 0x45fcbc: 0x8fa40c68  lw          $a0, 0xC68($sp)
    ctx->pc = 0x45fcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3176)));
label_45fcc0:
    // 0x45fcc0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x45fcc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45fcc4:
    // 0x45fcc4: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x45fcc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_45fcc8:
    // 0x45fcc8: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x45fcc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_45fccc:
    // 0x45fccc: 0xc0f7284  jal         func_3DCA10
label_45fcd0:
    if (ctx->pc == 0x45FCD0u) {
        ctx->pc = 0x45FCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FCCCu;
        // 0x45fcd0: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FCD4u;
        goto label_45fcd4;
    }
    ctx->pc = 0x45FCCCu;
    SET_GPR_U32(ctx, 31, 0x45FCD4u);
    ctx->pc = 0x45FCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FCCCu;
    // 0x45fcd0: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x45FCCCu, 0x45FCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FCD4u;
label_45fcd4:
    // 0x45fcd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45fcd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45fcd8:
    // 0x45fcd8: 0xc0f73f0  jal         func_3DCFC0
label_45fcdc:
    if (ctx->pc == 0x45FCDCu) {
        ctx->pc = 0x45FCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FCD8u;
        // 0x45fcdc: 0x3c050001  lui         $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FCE0u;
        goto label_45fce0;
    }
    ctx->pc = 0x45FCD8u;
    SET_GPR_U32(ctx, 31, 0x45FCE0u);
    ctx->pc = 0x45FCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FCD8u;
    // 0x45fcdc: 0x3c050001  lui         $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x45FCD8u, 0x45FCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FCE0u;
label_45fce0:
    // 0x45fce0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x45fce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45fce4:
    // 0x45fce4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45fce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45fce8:
    // 0x45fce8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45fce8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45fcec:
    // 0x45fcec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x45fcecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45fcf0:
    // 0x45fcf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45fcf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45fcf4:
    // 0x45fcf4: 0x60f809  jalr        $v1
label_45fcf8:
    if (ctx->pc == 0x45FCF8u) {
        ctx->pc = 0x45FCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FCF4u;
        // 0x45fcf8: 0x22840  sll         $a1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FCFCu;
        goto label_45fcfc;
    }
    ctx->pc = 0x45FCF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45FCFCu);
        ctx->pc = 0x45FCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FCF4u;
        // 0x45fcf8: 0x22840  sll         $a1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45FCF4u, 0x45FCFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45FCFCu;
label_45fcfc:
    // 0x45fcfc: 0x8fa40c68  lw          $a0, 0xC68($sp)
    ctx->pc = 0x45fcfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3176)));
label_45fd00:
    // 0x45fd00: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x45fd00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45fd04:
    // 0x45fd04: 0xc0f7284  jal         func_3DCA10
label_45fd08:
    if (ctx->pc == 0x45FD08u) {
        ctx->pc = 0x45FD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FD04u;
        // 0x45fd08: 0xaec20010  sw          $v0, 0x10($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FD0Cu;
        goto label_45fd0c;
    }
    ctx->pc = 0x45FD04u;
    SET_GPR_U32(ctx, 31, 0x45FD0Cu);
    ctx->pc = 0x45FD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FD04u;
    // 0x45fd08: 0xaec20010  sw          $v0, 0x10($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x45FD04u, 0x45FD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FD0Cu;
label_45fd0c:
    // 0x45fd0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45fd0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45fd10:
    // 0x45fd10: 0xc0f73f0  jal         func_3DCFC0
label_45fd14:
    if (ctx->pc == 0x45FD14u) {
        ctx->pc = 0x45FD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FD10u;
        // 0x45fd14: 0x3c050001  lui         $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FD18u;
        goto label_45fd18;
    }
    ctx->pc = 0x45FD10u;
    SET_GPR_U32(ctx, 31, 0x45FD18u);
    ctx->pc = 0x45FD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FD10u;
    // 0x45fd14: 0x3c050001  lui         $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x45FD10u, 0x45FD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FD18u;
label_45fd18:
    // 0x45fd18: 0x8ec40010  lw          $a0, 0x10($s6)
    ctx->pc = 0x45fd18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
label_45fd1c:
    // 0x45fd1c: 0xc1000c6  jal         func_400318
label_45fd20:
    if (ctx->pc == 0x45FD20u) {
        ctx->pc = 0x45FD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FD1Cu;
        // 0x45fd20: 0x22840  sll         $a1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FD24u;
        goto label_45fd24;
    }
    ctx->pc = 0x45FD1Cu;
    SET_GPR_U32(ctx, 31, 0x45FD24u);
    ctx->pc = 0x45FD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FD1Cu;
    // 0x45fd20: 0x22840  sll         $a1, $v0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400318u, 0x45FD1Cu, 0x45FD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FD24u;
label_45fd24:
    // 0x45fd24: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_45fd28:
    if (ctx->pc == 0x45FD28u) {
        ctx->pc = 0x45FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FD24u;
        // 0x45fd28: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FD2Cu;
        goto label_45fd2c;
    }
    ctx->pc = 0x45FD24u;
    {
        const bool branch_taken_0x45fd24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FD24u;
        // 0x45fd28: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45fd24) {
            ctx->pc = 0x45FD34u;
            goto label_45fd34;
        }
    }
    ctx->pc = 0x45FD2Cu;
label_45fd2c:
    // 0x45fd2c: 0x100000b9  b           . + 4 + (0xB9 << 2)
label_45fd30:
    if (ctx->pc == 0x45FD30u) {
        ctx->pc = 0x45FD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FD2Cu;
        // 0x45fd30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FD34u;
        goto label_45fd34;
    }
    ctx->pc = 0x45FD2Cu;
    {
        const bool branch_taken_0x45fd2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FD2Cu;
        // 0x45fd30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45fd2c) {
            ctx->pc = 0x460014u;
            goto label_460014;
        }
    }
    ctx->pc = 0x45FD34u;
label_45fd34:
    // 0x45fd34: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x45fd34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45fd38:
    // 0x45fd38: 0x3c057061  lui         $a1, 0x7061
    ctx->pc = 0x45fd38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28769 << 16));
label_45fd3c:
    // 0x45fd3c: 0x34a57274  ori         $a1, $a1, 0x7274
    ctx->pc = 0x45fd3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29300);
label_45fd40:
    // 0x45fd40: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x45fd40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_45fd44:
    // 0x45fd44: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x45fd44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_45fd48:
    // 0x45fd48: 0xc0f5920  jal         func_3D6480
label_45fd4c:
    if (ctx->pc == 0x45FD4Cu) {
        ctx->pc = 0x45FD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FD48u;
        // 0x45fd4c: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FD50u;
        goto label_45fd50;
    }
    ctx->pc = 0x45FD48u;
    SET_GPR_U32(ctx, 31, 0x45FD50u);
    ctx->pc = 0x45FD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FD48u;
    // 0x45fd4c: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x45FD48u, 0x45FD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FD50u;
label_45fd50:
    // 0x45fd50: 0x27a40b20  addiu       $a0, $sp, 0xB20
    ctx->pc = 0x45fd50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2848));
label_45fd54:
    // 0x45fd54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45fd54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45fd58:
    // 0x45fd58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45fd58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45fd5c:
    // 0x45fd5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45fd5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45fd60:
    // 0x45fd60: 0xc1eb53a  jal         func_7AD4E8
label_45fd64:
    if (ctx->pc == 0x45FD64u) {
        ctx->pc = 0x45FD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FD60u;
        // 0x45fd64: 0x24060124  addiu       $a2, $zero, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FD68u;
        goto label_45fd68;
    }
    ctx->pc = 0x45FD60u;
    SET_GPR_U32(ctx, 31, 0x45FD68u);
    ctx->pc = 0x45FD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FD60u;
    // 0x45fd64: 0x24060124  addiu       $a2, $zero, 0x124 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x45FD60u, 0x45FD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FD68u;
label_45fd68:
    // 0x45fd68: 0x1260000c  beqz        $s3, . + 4 + (0xC << 2)
label_45fd6c:
    if (ctx->pc == 0x45FD6Cu) {
        ctx->pc = 0x45FD70u;
        goto label_45fd70;
    }
    ctx->pc = 0x45FD68u;
    {
        const bool branch_taken_0x45fd68 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x45fd68) {
            ctx->pc = 0x45FD9Cu;
            goto label_45fd9c;
        }
    }
    ctx->pc = 0x45FD70u;
label_45fd70:
    // 0x45fd70: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x45fd70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_45fd74:
    // 0x45fd74: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x45fd74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_45fd78:
    // 0x45fd78: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x45fd78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_45fd7c:
    // 0x45fd7c: 0x40f809  jalr        $v0
label_45fd80:
    if (ctx->pc == 0x45FD80u) {
        ctx->pc = 0x45FD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FD7Cu;
        // 0x45fd80: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FD84u;
        goto label_45fd84;
    }
    ctx->pc = 0x45FD7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45FD84u);
        ctx->pc = 0x45FD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FD7Cu;
        // 0x45fd80: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45FD7Cu, 0x45FD84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45FD84u;
label_45fd84:
    // 0x45fd84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x45fd84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45fd88:
    // 0x45fd88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45fd88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45fd8c:
    // 0x45fd8c: 0xc117104  jal         func_45C410
label_45fd90:
    if (ctx->pc == 0x45FD90u) {
        ctx->pc = 0x45FD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FD8Cu;
        // 0x45fd90: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FD94u;
        goto label_45fd94;
    }
    ctx->pc = 0x45FD8Cu;
    SET_GPR_U32(ctx, 31, 0x45FD94u);
    ctx->pc = 0x45FD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FD8Cu;
    // 0x45fd90: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x45FD8Cu, 0x45FD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FD94u;
label_45fd94:
    // 0x45fd94: 0x10000008  b           . + 4 + (0x8 << 2)
label_45fd98:
    if (ctx->pc == 0x45FD98u) {
        ctx->pc = 0x45FD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FD94u;
        // 0x45fd98: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FD9Cu;
        goto label_45fd9c;
    }
    ctx->pc = 0x45FD94u;
    {
        const bool branch_taken_0x45fd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FD94u;
        // 0x45fd98: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45fd94) {
            ctx->pc = 0x45FDB8u;
            goto label_45fdb8;
        }
    }
    ctx->pc = 0x45FD9Cu;
label_45fd9c:
    // 0x45fd9c: 0xc115c24  jal         func_457090
label_45fda0:
    if (ctx->pc == 0x45FDA0u) {
        ctx->pc = 0x45FDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FD9Cu;
        // 0x45fda0: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FDA4u;
        goto label_45fda4;
    }
    ctx->pc = 0x45FD9Cu;
    SET_GPR_U32(ctx, 31, 0x45FDA4u);
    ctx->pc = 0x45FDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FD9Cu;
    // 0x45fda0: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457090u, 0x45FD9Cu, 0x45FDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FDA4u;
label_45fda4:
    // 0x45fda4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x45fda4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45fda8:
    // 0x45fda8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45fda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45fdac:
    // 0x45fdac: 0xc117104  jal         func_45C410
label_45fdb0:
    if (ctx->pc == 0x45FDB0u) {
        ctx->pc = 0x45FDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FDACu;
        // 0x45fdb0: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FDB4u;
        goto label_45fdb4;
    }
    ctx->pc = 0x45FDACu;
    SET_GPR_U32(ctx, 31, 0x45FDB4u);
    ctx->pc = 0x45FDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FDACu;
    // 0x45fdb0: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x45FDACu, 0x45FDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FDB4u;
label_45fdb4:
    // 0x45fdb4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x45fdb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_45fdb8:
    // 0x45fdb8: 0x27a40b34  addiu       $a0, $sp, 0xB34
    ctx->pc = 0x45fdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2868));
label_45fdbc:
    // 0x45fdbc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45fdbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45fdc0:
    // 0x45fdc0: 0x24c6f960  addiu       $a2, $a2, -0x6A0
    ctx->pc = 0x45fdc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965600));
label_45fdc4:
    // 0x45fdc4: 0xc1170f4  jal         func_45C3D0
label_45fdc8:
    if (ctx->pc == 0x45FDC8u) {
        ctx->pc = 0x45FDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FDC4u;
        // 0x45fdc8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FDCCu;
        goto label_45fdcc;
    }
    ctx->pc = 0x45FDC4u;
    SET_GPR_U32(ctx, 31, 0x45FDCCu);
    ctx->pc = 0x45FDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FDC4u;
    // 0x45fdc8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x45FDC4u, 0x45FDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FDCCu;
label_45fdcc:
    // 0x45fdcc: 0x27a40b74  addiu       $a0, $sp, 0xB74
    ctx->pc = 0x45fdccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2932));
label_45fdd0:
    // 0x45fdd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45fdd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45fdd4:
    // 0x45fdd4: 0xc117104  jal         func_45C410
label_45fdd8:
    if (ctx->pc == 0x45FDD8u) {
        ctx->pc = 0x45FDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FDD4u;
        // 0x45fdd8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FDDCu;
        goto label_45fddc;
    }
    ctx->pc = 0x45FDD4u;
    SET_GPR_U32(ctx, 31, 0x45FDDCu);
    ctx->pc = 0x45FDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FDD4u;
    // 0x45fdd8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x45FDD4u, 0x45FDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FDDCu;
label_45fddc:
    // 0x45fddc: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x45fddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_45fde0:
    // 0x45fde0: 0x27b00b94  addiu       $s0, $sp, 0xB94
    ctx->pc = 0x45fde0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 2964));
label_45fde4:
    // 0x45fde4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x45fde4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_45fde8:
    // 0x45fde8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x45fde8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_45fdec:
    // 0x45fdec: 0x40f809  jalr        $v0
label_45fdf0:
    if (ctx->pc == 0x45FDF0u) {
        ctx->pc = 0x45FDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FDECu;
        // 0x45fdf0: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FDF4u;
        goto label_45fdf4;
    }
    ctx->pc = 0x45FDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45FDF4u);
        ctx->pc = 0x45FDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FDECu;
        // 0x45fdf0: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45FDECu, 0x45FDF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45FDF4u;
label_45fdf4:
    // 0x45fdf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45fdf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45fdf8:
    // 0x45fdf8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x45fdf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45fdfc:
    // 0x45fdfc: 0xc117104  jal         func_45C410
label_45fe00:
    if (ctx->pc == 0x45FE00u) {
        ctx->pc = 0x45FE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FDFCu;
        // 0x45fe00: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FE04u;
        goto label_45fe04;
    }
    ctx->pc = 0x45FDFCu;
    SET_GPR_U32(ctx, 31, 0x45FE04u);
    ctx->pc = 0x45FE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FDFCu;
    // 0x45fe00: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x45FDFCu, 0x45FE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FE04u;
label_45fe04:
    // 0x45fe04: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x45fe04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_45fe08:
    // 0x45fe08: 0x27b00bd4  addiu       $s0, $sp, 0xBD4
    ctx->pc = 0x45fe08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 3028));
label_45fe0c:
    // 0x45fe0c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x45fe0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_45fe10:
    // 0x45fe10: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x45fe10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_45fe14:
    // 0x45fe14: 0x40f809  jalr        $v0
label_45fe18:
    if (ctx->pc == 0x45FE18u) {
        ctx->pc = 0x45FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FE14u;
        // 0x45fe18: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FE1Cu;
        goto label_45fe1c;
    }
    ctx->pc = 0x45FE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45FE1Cu);
        ctx->pc = 0x45FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FE14u;
        // 0x45fe18: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45FE14u, 0x45FE1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45FE1Cu;
label_45fe1c:
    // 0x45fe1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45fe1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45fe20:
    // 0x45fe20: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x45fe20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45fe24:
    // 0x45fe24: 0xc117104  jal         func_45C410
label_45fe28:
    if (ctx->pc == 0x45FE28u) {
        ctx->pc = 0x45FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FE24u;
        // 0x45fe28: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FE2Cu;
        goto label_45fe2c;
    }
    ctx->pc = 0x45FE24u;
    SET_GPR_U32(ctx, 31, 0x45FE2Cu);
    ctx->pc = 0x45FE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FE24u;
    // 0x45fe28: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x45FE24u, 0x45FE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FE2Cu;
label_45fe2c:
    // 0x45fe2c: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
label_45fe30:
    if (ctx->pc == 0x45FE30u) {
        ctx->pc = 0x45FE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FE2Cu;
        // 0x45fe30: 0x27b00bf4  addiu       $s0, $sp, 0xBF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 3060));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FE34u;
        goto label_45fe34;
    }
    ctx->pc = 0x45FE2Cu;
    {
        const bool branch_taken_0x45fe2c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FE2Cu;
        // 0x45fe30: 0x27b00bf4  addiu       $s0, $sp, 0xBF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 3060));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45fe2c) {
            ctx->pc = 0x45FE50u;
            goto label_45fe50;
        }
    }
    ctx->pc = 0x45FE34u;
label_45fe34:
    // 0x45fe34: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x45fe34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_45fe38:
    // 0x45fe38: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x45fe38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_45fe3c:
    // 0x45fe3c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x45fe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_45fe40:
    // 0x45fe40: 0x40f809  jalr        $v0
label_45fe44:
    if (ctx->pc == 0x45FE44u) {
        ctx->pc = 0x45FE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FE40u;
        // 0x45fe44: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FE48u;
        goto label_45fe48;
    }
    ctx->pc = 0x45FE40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45FE48u);
        ctx->pc = 0x45FE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FE40u;
        // 0x45fe44: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45FE40u, 0x45FE48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45FE48u;
label_45fe48:
    // 0x45fe48: 0x10000003  b           . + 4 + (0x3 << 2)
label_45fe4c:
    if (ctx->pc == 0x45FE4Cu) {
        ctx->pc = 0x45FE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FE48u;
        // 0x45fe4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FE50u;
        goto label_45fe50;
    }
    ctx->pc = 0x45FE48u;
    {
        const bool branch_taken_0x45fe48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FE48u;
        // 0x45fe4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45fe48) {
            ctx->pc = 0x45FE58u;
            goto label_45fe58;
        }
    }
    ctx->pc = 0x45FE50u;
label_45fe50:
    // 0x45fe50: 0x2682f950  addiu       $v0, $s4, -0x6B0
    ctx->pc = 0x45fe50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294965584));
label_45fe54:
    // 0x45fe54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45fe54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45fe58:
    // 0x45fe58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x45fe58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45fe5c:
    // 0x45fe5c: 0xc117104  jal         func_45C410
label_45fe60:
    if (ctx->pc == 0x45FE60u) {
        ctx->pc = 0x45FE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FE5Cu;
        // 0x45fe60: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FE64u;
        goto label_45fe64;
    }
    ctx->pc = 0x45FE5Cu;
    SET_GPR_U32(ctx, 31, 0x45FE64u);
    ctx->pc = 0x45FE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FE5Cu;
    // 0x45fe60: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x45FE5Cu, 0x45FE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FE64u;
label_45fe64:
    // 0x45fe64: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x45fe64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_45fe68:
    // 0x45fe68: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x45fe68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_45fe6c:
    // 0x45fe6c: 0x12600033  beqz        $s3, . + 4 + (0x33 << 2)
label_45fe70:
    if (ctx->pc == 0x45FE70u) {
        ctx->pc = 0x45FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FE6Cu;
        // 0x45fe70: 0xafa30c3c  sw          $v1, 0xC3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3132), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FE74u;
        goto label_45fe74;
    }
    ctx->pc = 0x45FE6Cu;
    {
        const bool branch_taken_0x45fe6c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FE6Cu;
        // 0x45fe70: 0xafa30c3c  sw          $v1, 0xC3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3132), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45fe6c) {
            ctx->pc = 0x45FF3Cu;
            goto label_45ff3c;
        }
    }
    ctx->pc = 0x45FE74u;
label_45fe74:
    // 0x45fe74: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x45fe74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_45fe78:
    // 0x45fe78: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x45fe78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_45fe7c:
    // 0x45fe7c: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x45fe7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_45fe80:
    // 0x45fe80: 0x40f809  jalr        $v0
label_45fe84:
    if (ctx->pc == 0x45FE84u) {
        ctx->pc = 0x45FE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FE80u;
        // 0x45fe84: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FE88u;
        goto label_45fe88;
    }
    ctx->pc = 0x45FE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45FE88u);
        ctx->pc = 0x45FE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FE80u;
        // 0x45fe84: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45FE80u, 0x45FE88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45FE88u;
label_45fe88:
    // 0x45fe88: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x45fe88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_45fe8c:
    // 0x45fe8c: 0x84640250  lh          $a0, 0x250($v1)
    ctx->pc = 0x45fe8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 592)));
label_45fe90:
    // 0x45fe90: 0x8c650254  lw          $a1, 0x254($v1)
    ctx->pc = 0x45fe90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 596)));
label_45fe94:
    // 0x45fe94: 0xa0f809  jalr        $a1
label_45fe98:
    if (ctx->pc == 0x45FE98u) {
        ctx->pc = 0x45FE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FE94u;
        // 0x45fe98: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FE9Cu;
        goto label_45fe9c;
    }
    ctx->pc = 0x45FE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45FE9Cu);
        ctx->pc = 0x45FE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FE94u;
        // 0x45fe98: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45FE94u, 0x45FE9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45FE9Cu;
label_45fe9c:
    // 0x45fe9c: 0x21602  srl         $v0, $v0, 24
    ctx->pc = 0x45fe9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 24));
label_45fea0:
    // 0x45fea0: 0xa3a20bc4  sb          $v0, 0xBC4($sp)
    ctx->pc = 0x45fea0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3012), (uint8_t)GPR_U32(ctx, 2));
label_45fea4:
    // 0x45fea4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x45fea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_45fea8:
    // 0x45fea8: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x45fea8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_45feac:
    // 0x45feac: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x45feacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_45feb0:
    // 0x45feb0: 0x40f809  jalr        $v0
label_45feb4:
    if (ctx->pc == 0x45FEB4u) {
        ctx->pc = 0x45FEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FEB0u;
        // 0x45feb4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FEB8u;
        goto label_45feb8;
    }
    ctx->pc = 0x45FEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45FEB8u);
        ctx->pc = 0x45FEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FEB0u;
        // 0x45feb4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45FEB0u, 0x45FEB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45FEB8u;
label_45feb8:
    // 0x45feb8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x45feb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_45febc:
    // 0x45febc: 0x84640250  lh          $a0, 0x250($v1)
    ctx->pc = 0x45febcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 592)));
label_45fec0:
    // 0x45fec0: 0x8c650254  lw          $a1, 0x254($v1)
    ctx->pc = 0x45fec0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 596)));
label_45fec4:
    // 0x45fec4: 0xa0f809  jalr        $a1
label_45fec8:
    if (ctx->pc == 0x45FEC8u) {
        ctx->pc = 0x45FEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FEC4u;
        // 0x45fec8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FECCu;
        goto label_45fecc;
    }
    ctx->pc = 0x45FEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45FECCu);
        ctx->pc = 0x45FEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FEC4u;
        // 0x45fec8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45FEC4u, 0x45FECCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45FECCu;
label_45fecc:
    // 0x45fecc: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x45feccu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
label_45fed0:
    // 0x45fed0: 0xa3a00bc6  sb          $zero, 0xBC6($sp)
    ctx->pc = 0x45fed0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3014), (uint8_t)GPR_U32(ctx, 0));
label_45fed4:
    // 0x45fed4: 0xa3a20bc5  sb          $v0, 0xBC5($sp)
    ctx->pc = 0x45fed4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3013), (uint8_t)GPR_U32(ctx, 2));
label_45fed8:
    // 0x45fed8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x45fed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_45fedc:
    // 0x45fedc: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x45fedcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_45fee0:
    // 0x45fee0: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x45fee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_45fee4:
    // 0x45fee4: 0x40f809  jalr        $v0
label_45fee8:
    if (ctx->pc == 0x45FEE8u) {
        ctx->pc = 0x45FEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FEE4u;
        // 0x45fee8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FEECu;
        goto label_45feec;
    }
    ctx->pc = 0x45FEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45FEECu);
        ctx->pc = 0x45FEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FEE4u;
        // 0x45fee8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45FEE4u, 0x45FEECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45FEECu;
label_45feec:
    // 0x45feec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x45feecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_45fef0:
    // 0x45fef0: 0x84640250  lh          $a0, 0x250($v1)
    ctx->pc = 0x45fef0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 592)));
label_45fef4:
    // 0x45fef4: 0x8c650254  lw          $a1, 0x254($v1)
    ctx->pc = 0x45fef4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 596)));
label_45fef8:
    // 0x45fef8: 0xa0f809  jalr        $a1
label_45fefc:
    if (ctx->pc == 0x45FEFCu) {
        ctx->pc = 0x45FEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FEF8u;
        // 0x45fefc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FF00u;
        goto label_45ff00;
    }
    ctx->pc = 0x45FEF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45FF00u);
        ctx->pc = 0x45FEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FEF8u;
        // 0x45fefc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45FEF8u, 0x45FF00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45FF00u;
label_45ff00:
    // 0x45ff00: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x45ff00u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_45ff04:
    // 0x45ff04: 0xa3a20bc8  sb          $v0, 0xBC8($sp)
    ctx->pc = 0x45ff04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3016), (uint8_t)GPR_U32(ctx, 2));
label_45ff08:
    // 0x45ff08: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x45ff08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_45ff0c:
    // 0x45ff0c: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x45ff0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_45ff10:
    // 0x45ff10: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x45ff10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_45ff14:
    // 0x45ff14: 0x40f809  jalr        $v0
label_45ff18:
    if (ctx->pc == 0x45FF18u) {
        ctx->pc = 0x45FF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FF14u;
        // 0x45ff18: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FF1Cu;
        goto label_45ff1c;
    }
    ctx->pc = 0x45FF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45FF1Cu);
        ctx->pc = 0x45FF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FF14u;
        // 0x45ff18: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45FF14u, 0x45FF1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45FF1Cu;
label_45ff1c:
    // 0x45ff1c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x45ff1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_45ff20:
    // 0x45ff20: 0x84640250  lh          $a0, 0x250($v1)
    ctx->pc = 0x45ff20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 592)));
label_45ff24:
    // 0x45ff24: 0x8c650254  lw          $a1, 0x254($v1)
    ctx->pc = 0x45ff24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 596)));
label_45ff28:
    // 0x45ff28: 0xa0f809  jalr        $a1
label_45ff2c:
    if (ctx->pc == 0x45FF2Cu) {
        ctx->pc = 0x45FF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FF28u;
        // 0x45ff2c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FF30u;
        goto label_45ff30;
    }
    ctx->pc = 0x45FF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45FF30u);
        ctx->pc = 0x45FF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FF28u;
        // 0x45ff2c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45FF28u, 0x45FF30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45FF30u;
label_45ff30:
    // 0x45ff30: 0xa3a20bc9  sb          $v0, 0xBC9($sp)
    ctx->pc = 0x45ff30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3017), (uint8_t)GPR_U32(ctx, 2));
label_45ff34:
    // 0x45ff34: 0x10000011  b           . + 4 + (0x11 << 2)
label_45ff38:
    if (ctx->pc == 0x45FF38u) {
        ctx->pc = 0x45FF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FF34u;
        // 0x45ff38: 0xa3a00bca  sb          $zero, 0xBCA($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 3018), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FF3Cu;
        goto label_45ff3c;
    }
    ctx->pc = 0x45FF34u;
    {
        const bool branch_taken_0x45ff34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45FF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FF34u;
        // 0x45ff38: 0xa3a00bca  sb          $zero, 0xBCA($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 3018), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45ff34) {
            ctx->pc = 0x45FF7Cu;
            goto label_45ff7c;
        }
    }
    ctx->pc = 0x45FF3Cu;
label_45ff3c:
    // 0x45ff3c: 0xc115ca4  jal         func_457290
label_45ff40:
    if (ctx->pc == 0x45FF40u) {
        ctx->pc = 0x45FF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FF3Cu;
        // 0x45ff40: 0x27b00bc4  addiu       $s0, $sp, 0xBC4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 3012));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FF44u;
        goto label_45ff44;
    }
    ctx->pc = 0x45FF3Cu;
    SET_GPR_U32(ctx, 31, 0x45FF44u);
    ctx->pc = 0x45FF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FF3Cu;
    // 0x45ff40: 0x27b00bc4  addiu       $s0, $sp, 0xBC4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 3012));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457290u, 0x45FF3Cu, 0x45FF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FF44u;
label_45ff44:
    // 0x45ff44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45ff44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45ff48:
    // 0x45ff48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x45ff48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45ff4c:
    // 0x45ff4c: 0xc117104  jal         func_45C410
label_45ff50:
    if (ctx->pc == 0x45FF50u) {
        ctx->pc = 0x45FF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FF4Cu;
        // 0x45ff50: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FF54u;
        goto label_45ff54;
    }
    ctx->pc = 0x45FF4Cu;
    SET_GPR_U32(ctx, 31, 0x45FF54u);
    ctx->pc = 0x45FF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FF4Cu;
    // 0x45ff50: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x45FF4Cu, 0x45FF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FF54u;
label_45ff54:
    // 0x45ff54: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x45ff54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_45ff58:
    // 0x45ff58: 0x27b00bc8  addiu       $s0, $sp, 0xBC8
    ctx->pc = 0x45ff58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 3016));
label_45ff5c:
    // 0x45ff5c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x45ff5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_45ff60:
    // 0x45ff60: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x45ff60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_45ff64:
    // 0x45ff64: 0x40f809  jalr        $v0
label_45ff68:
    if (ctx->pc == 0x45FF68u) {
        ctx->pc = 0x45FF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FF64u;
        // 0x45ff68: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FF6Cu;
        goto label_45ff6c;
    }
    ctx->pc = 0x45FF64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45FF6Cu);
        ctx->pc = 0x45FF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FF64u;
        // 0x45ff68: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45FF64u, 0x45FF6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45FF6Cu;
label_45ff6c:
    // 0x45ff6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45ff6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45ff70:
    // 0x45ff70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x45ff70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45ff74:
    // 0x45ff74: 0xc117104  jal         func_45C410
label_45ff78:
    if (ctx->pc == 0x45FF78u) {
        ctx->pc = 0x45FF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FF74u;
        // 0x45ff78: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FF7Cu;
        goto label_45ff7c;
    }
    ctx->pc = 0x45FF74u;
    SET_GPR_U32(ctx, 31, 0x45FF7Cu);
    ctx->pc = 0x45FF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FF74u;
    // 0x45ff78: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x45FF74u, 0x45FF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FF7Cu;
label_45ff7c:
    // 0x45ff7c: 0x8ec4000c  lw          $a0, 0xC($s6)
    ctx->pc = 0x45ff7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_45ff80:
    // 0x45ff80: 0xc100120  jal         func_400480
label_45ff84:
    if (ctx->pc == 0x45FF84u) {
        ctx->pc = 0x45FF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FF80u;
        // 0x45ff84: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FF88u;
        goto label_45ff88;
    }
    ctx->pc = 0x45FF80u;
    SET_GPR_U32(ctx, 31, 0x45FF88u);
    ctx->pc = 0x45FF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FF80u;
    // 0x45ff84: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400480u, 0x45FF80u, 0x45FF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FF88u;
label_45ff88:
    // 0x45ff88: 0x3c047469  lui         $a0, 0x7469
    ctx->pc = 0x45ff88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29801 << 16));
label_45ff8c:
    // 0x45ff8c: 0x3c026162  lui         $v0, 0x6162
    ctx->pc = 0x45ff8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24930 << 16));
label_45ff90:
    // 0x45ff90: 0x34846d65  ori         $a0, $a0, 0x6D65
    ctx->pc = 0x45ff90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28005);
label_45ff94:
    // 0x45ff94: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x45ff94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_45ff98:
    // 0x45ff98: 0x27b10320  addiu       $s1, $sp, 0x320
    ctx->pc = 0x45ff98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 800));
label_45ff9c:
    // 0x45ff9c: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x45ff9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_45ffa0:
    // 0x45ffa0: 0x8fa70c64  lw          $a3, 0xC64($sp)
    ctx->pc = 0x45ffa0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3172)));
label_45ffa4:
    // 0x45ffa4: 0x246328c8  addiu       $v1, $v1, 0x28C8
    ctx->pc = 0x45ffa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10440));
label_45ffa8:
    // 0x45ffa8: 0x8fa90c60  lw          $t1, 0xC60($sp)
    ctx->pc = 0x45ffa8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3168)));
label_45ffac:
    // 0x45ffac: 0x34427274  ori         $v0, $v0, 0x7274
    ctx->pc = 0x45ffacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29300);
label_45ffb0:
    // 0x45ffb0: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x45ffb0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_45ffb4:
    // 0x45ffb4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x45ffb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_45ffb8:
    // 0x45ffb8: 0x2a0582d  daddu       $t3, $s5, $zero
    ctx->pc = 0x45ffb8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_45ffbc:
    // 0x45ffbc: 0x240a001e  addiu       $t2, $zero, 0x1E
    ctx->pc = 0x45ffbcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_45ffc0:
    // 0x45ffc0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x45ffc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_45ffc4:
    // 0x45ffc4: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x45ffc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_45ffc8:
    // 0x45ffc8: 0x24c628d8  addiu       $a2, $a2, 0x28D8
    ctx->pc = 0x45ffc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10456));
label_45ffcc:
    // 0x45ffcc: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x45ffccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_45ffd0:
    // 0x45ffd0: 0xc1170f4  jal         func_45C3D0
label_45ffd4:
    if (ctx->pc == 0x45FFD4u) {
        ctx->pc = 0x45FFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FFD0u;
        // 0x45ffd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FFD8u;
        goto label_45ffd8;
    }
    ctx->pc = 0x45FFD0u;
    SET_GPR_U32(ctx, 31, 0x45FFD8u);
    ctx->pc = 0x45FFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FFD0u;
    // 0x45ffd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x45FFD0u, 0x45FFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45FFD8u;
label_45ffd8:
    // 0x45ffd8: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x45ffd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_45ffdc:
    // 0x45ffdc: 0x27b00720  addiu       $s0, $sp, 0x720
    ctx->pc = 0x45ffdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1824));
label_45ffe0:
    // 0x45ffe0: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x45ffe0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_45ffe4:
    // 0x45ffe4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x45ffe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_45ffe8:
    // 0x45ffe8: 0x40f809  jalr        $v0
label_45ffec:
    if (ctx->pc == 0x45FFECu) {
        ctx->pc = 0x45FFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FFE8u;
        // 0x45ffec: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45FFF0u;
        goto label_45fff0;
    }
    ctx->pc = 0x45FFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45FFF0u);
        ctx->pc = 0x45FFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FFE8u;
        // 0x45ffec: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45FFE8u, 0x45FFF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45FFF0u;
label_45fff0:
    // 0x45fff0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x45fff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45fff4:
    // 0x45fff4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45fff4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45fff8:
    // 0x45fff8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45fff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45fffc:
    // 0x45fffc: 0xc1170f4  jal         func_45C3D0
label_460000:
    if (ctx->pc == 0x460000u) {
        ctx->pc = 0x460000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45FFFCu;
        // 0x460000: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460004u;
        goto label_460004;
    }
    ctx->pc = 0x45FFFCu;
    SET_GPR_U32(ctx, 31, 0x460004u);
    ctx->pc = 0x460000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45FFFCu;
    // 0x460000: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x45FFFCu, 0x460004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460004u;
label_460004:
    // 0x460004: 0x8ec4000c  lw          $a0, 0xC($s6)
    ctx->pc = 0x460004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_460008:
    // 0x460008: 0xc100182  jal         func_400608
label_46000c:
    if (ctx->pc == 0x46000Cu) {
        ctx->pc = 0x46000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460008u;
        // 0x46000c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460010u;
        goto label_460010;
    }
    ctx->pc = 0x460008u;
    SET_GPR_U32(ctx, 31, 0x460010u);
    ctx->pc = 0x46000Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460008u;
    // 0x46000c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400608u, 0x460008u, 0x460010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460010u;
label_460010:
    // 0x460010: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x460010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_460014:
    // 0x460014: 0x7bb00d00  lq          $s0, 0xD00($sp)
    ctx->pc = 0x460014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 3328)));
label_460018:
    // 0x460018: 0x7bb10cf0  lq          $s1, 0xCF0($sp)
    ctx->pc = 0x460018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 3312)));
label_46001c:
    // 0x46001c: 0x7bb20ce0  lq          $s2, 0xCE0($sp)
    ctx->pc = 0x46001cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 3296)));
label_460020:
    // 0x460020: 0x7bb30cd0  lq          $s3, 0xCD0($sp)
    ctx->pc = 0x460020u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 3280)));
label_460024:
    // 0x460024: 0x7bb40cc0  lq          $s4, 0xCC0($sp)
    ctx->pc = 0x460024u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 3264)));
label_460028:
    // 0x460028: 0x7bb50cb0  lq          $s5, 0xCB0($sp)
    ctx->pc = 0x460028u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 3248)));
label_46002c:
    // 0x46002c: 0x7bb60ca0  lq          $s6, 0xCA0($sp)
    ctx->pc = 0x46002cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 3232)));
label_460030:
    // 0x460030: 0x7bb70c90  lq          $s7, 0xC90($sp)
    ctx->pc = 0x460030u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 3216)));
label_460034:
    // 0x460034: 0x7bbe0c80  lq          $fp, 0xC80($sp)
    ctx->pc = 0x460034u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 3200)));
label_460038:
    // 0x460038: 0xdfbf0c70  ld          $ra, 0xC70($sp)
    ctx->pc = 0x460038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 3184)));
label_46003c:
    // 0x46003c: 0x3e00008  jr          $ra
label_460040:
    if (ctx->pc == 0x460040u) {
        ctx->pc = 0x460040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46003Cu;
        // 0x460040: 0x27bd0d10  addiu       $sp, $sp, 0xD10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 3344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460044u;
        goto label_fallthrough_0x46003c;
    }
    ctx->pc = 0x46003Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x460040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46003Cu;
        // 0x460040: 0x27bd0d10  addiu       $sp, $sp, 0xD10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 3344));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46003Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x46003c:
    ctx->pc = 0x460044u;
}
