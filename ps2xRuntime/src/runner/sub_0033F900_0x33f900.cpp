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

// Function: sub_0033F900
// Address: 0x33f900 - 0x340f08
void sub_0033F900_0x33f900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033F900_0x33f900");
#endif

    switch (ctx->pc) {
        case 0x33f900u: goto label_33f900;
        case 0x33f904u: goto label_33f904;
        case 0x33f908u: goto label_33f908;
        case 0x33f90cu: goto label_33f90c;
        case 0x33f910u: goto label_33f910;
        case 0x33f914u: goto label_33f914;
        case 0x33f918u: goto label_33f918;
        case 0x33f91cu: goto label_33f91c;
        case 0x33f920u: goto label_33f920;
        case 0x33f924u: goto label_33f924;
        case 0x33f928u: goto label_33f928;
        case 0x33f92cu: goto label_33f92c;
        case 0x33f930u: goto label_33f930;
        case 0x33f934u: goto label_33f934;
        case 0x33f938u: goto label_33f938;
        case 0x33f93cu: goto label_33f93c;
        case 0x33f940u: goto label_33f940;
        case 0x33f944u: goto label_33f944;
        case 0x33f948u: goto label_33f948;
        case 0x33f94cu: goto label_33f94c;
        case 0x33f950u: goto label_33f950;
        case 0x33f954u: goto label_33f954;
        case 0x33f958u: goto label_33f958;
        case 0x33f95cu: goto label_33f95c;
        case 0x33f960u: goto label_33f960;
        case 0x33f964u: goto label_33f964;
        case 0x33f968u: goto label_33f968;
        case 0x33f96cu: goto label_33f96c;
        case 0x33f970u: goto label_33f970;
        case 0x33f974u: goto label_33f974;
        case 0x33f978u: goto label_33f978;
        case 0x33f97cu: goto label_33f97c;
        case 0x33f980u: goto label_33f980;
        case 0x33f984u: goto label_33f984;
        case 0x33f988u: goto label_33f988;
        case 0x33f98cu: goto label_33f98c;
        case 0x33f990u: goto label_33f990;
        case 0x33f994u: goto label_33f994;
        case 0x33f998u: goto label_33f998;
        case 0x33f99cu: goto label_33f99c;
        case 0x33f9a0u: goto label_33f9a0;
        case 0x33f9a4u: goto label_33f9a4;
        case 0x33f9a8u: goto label_33f9a8;
        case 0x33f9acu: goto label_33f9ac;
        case 0x33f9b0u: goto label_33f9b0;
        case 0x33f9b4u: goto label_33f9b4;
        case 0x33f9b8u: goto label_33f9b8;
        case 0x33f9bcu: goto label_33f9bc;
        case 0x33f9c0u: goto label_33f9c0;
        case 0x33f9c4u: goto label_33f9c4;
        case 0x33f9c8u: goto label_33f9c8;
        case 0x33f9ccu: goto label_33f9cc;
        case 0x33f9d0u: goto label_33f9d0;
        case 0x33f9d4u: goto label_33f9d4;
        case 0x33f9d8u: goto label_33f9d8;
        case 0x33f9dcu: goto label_33f9dc;
        case 0x33f9e0u: goto label_33f9e0;
        case 0x33f9e4u: goto label_33f9e4;
        case 0x33f9e8u: goto label_33f9e8;
        case 0x33f9ecu: goto label_33f9ec;
        case 0x33f9f0u: goto label_33f9f0;
        case 0x33f9f4u: goto label_33f9f4;
        case 0x33f9f8u: goto label_33f9f8;
        case 0x33f9fcu: goto label_33f9fc;
        case 0x33fa00u: goto label_33fa00;
        case 0x33fa04u: goto label_33fa04;
        case 0x33fa08u: goto label_33fa08;
        case 0x33fa0cu: goto label_33fa0c;
        case 0x33fa10u: goto label_33fa10;
        case 0x33fa14u: goto label_33fa14;
        case 0x33fa18u: goto label_33fa18;
        case 0x33fa1cu: goto label_33fa1c;
        case 0x33fa20u: goto label_33fa20;
        case 0x33fa24u: goto label_33fa24;
        case 0x33fa28u: goto label_33fa28;
        case 0x33fa2cu: goto label_33fa2c;
        case 0x33fa30u: goto label_33fa30;
        case 0x33fa34u: goto label_33fa34;
        case 0x33fa38u: goto label_33fa38;
        case 0x33fa3cu: goto label_33fa3c;
        case 0x33fa40u: goto label_33fa40;
        case 0x33fa44u: goto label_33fa44;
        case 0x33fa48u: goto label_33fa48;
        case 0x33fa4cu: goto label_33fa4c;
        case 0x33fa50u: goto label_33fa50;
        case 0x33fa54u: goto label_33fa54;
        case 0x33fa58u: goto label_33fa58;
        case 0x33fa5cu: goto label_33fa5c;
        case 0x33fa60u: goto label_33fa60;
        case 0x33fa64u: goto label_33fa64;
        case 0x33fa68u: goto label_33fa68;
        case 0x33fa6cu: goto label_33fa6c;
        case 0x33fa70u: goto label_33fa70;
        case 0x33fa74u: goto label_33fa74;
        case 0x33fa78u: goto label_33fa78;
        case 0x33fa7cu: goto label_33fa7c;
        case 0x33fa80u: goto label_33fa80;
        case 0x33fa84u: goto label_33fa84;
        case 0x33fa88u: goto label_33fa88;
        case 0x33fa8cu: goto label_33fa8c;
        case 0x33fa90u: goto label_33fa90;
        case 0x33fa94u: goto label_33fa94;
        case 0x33fa98u: goto label_33fa98;
        case 0x33fa9cu: goto label_33fa9c;
        case 0x33faa0u: goto label_33faa0;
        case 0x33faa4u: goto label_33faa4;
        case 0x33faa8u: goto label_33faa8;
        case 0x33faacu: goto label_33faac;
        case 0x33fab0u: goto label_33fab0;
        case 0x33fab4u: goto label_33fab4;
        case 0x33fab8u: goto label_33fab8;
        case 0x33fabcu: goto label_33fabc;
        case 0x33fac0u: goto label_33fac0;
        case 0x33fac4u: goto label_33fac4;
        case 0x33fac8u: goto label_33fac8;
        case 0x33faccu: goto label_33facc;
        case 0x33fad0u: goto label_33fad0;
        case 0x33fad4u: goto label_33fad4;
        case 0x33fad8u: goto label_33fad8;
        case 0x33fadcu: goto label_33fadc;
        case 0x33fae0u: goto label_33fae0;
        case 0x33fae4u: goto label_33fae4;
        case 0x33fae8u: goto label_33fae8;
        case 0x33faecu: goto label_33faec;
        case 0x33faf0u: goto label_33faf0;
        case 0x33faf4u: goto label_33faf4;
        case 0x33faf8u: goto label_33faf8;
        case 0x33fafcu: goto label_33fafc;
        case 0x33fb00u: goto label_33fb00;
        case 0x33fb04u: goto label_33fb04;
        case 0x33fb08u: goto label_33fb08;
        case 0x33fb0cu: goto label_33fb0c;
        case 0x33fb10u: goto label_33fb10;
        case 0x33fb14u: goto label_33fb14;
        case 0x33fb18u: goto label_33fb18;
        case 0x33fb1cu: goto label_33fb1c;
        case 0x33fb20u: goto label_33fb20;
        case 0x33fb24u: goto label_33fb24;
        case 0x33fb28u: goto label_33fb28;
        case 0x33fb2cu: goto label_33fb2c;
        case 0x33fb30u: goto label_33fb30;
        case 0x33fb34u: goto label_33fb34;
        case 0x33fb38u: goto label_33fb38;
        case 0x33fb3cu: goto label_33fb3c;
        case 0x33fb40u: goto label_33fb40;
        case 0x33fb44u: goto label_33fb44;
        case 0x33fb48u: goto label_33fb48;
        case 0x33fb4cu: goto label_33fb4c;
        case 0x33fb50u: goto label_33fb50;
        case 0x33fb54u: goto label_33fb54;
        case 0x33fb58u: goto label_33fb58;
        case 0x33fb5cu: goto label_33fb5c;
        case 0x33fb60u: goto label_33fb60;
        case 0x33fb64u: goto label_33fb64;
        case 0x33fb68u: goto label_33fb68;
        case 0x33fb6cu: goto label_33fb6c;
        case 0x33fb70u: goto label_33fb70;
        case 0x33fb74u: goto label_33fb74;
        case 0x33fb78u: goto label_33fb78;
        case 0x33fb7cu: goto label_33fb7c;
        case 0x33fb80u: goto label_33fb80;
        case 0x33fb84u: goto label_33fb84;
        case 0x33fb88u: goto label_33fb88;
        case 0x33fb8cu: goto label_33fb8c;
        case 0x33fb90u: goto label_33fb90;
        case 0x33fb94u: goto label_33fb94;
        case 0x33fb98u: goto label_33fb98;
        case 0x33fb9cu: goto label_33fb9c;
        case 0x33fba0u: goto label_33fba0;
        case 0x33fba4u: goto label_33fba4;
        case 0x33fba8u: goto label_33fba8;
        case 0x33fbacu: goto label_33fbac;
        case 0x33fbb0u: goto label_33fbb0;
        case 0x33fbb4u: goto label_33fbb4;
        case 0x33fbb8u: goto label_33fbb8;
        case 0x33fbbcu: goto label_33fbbc;
        case 0x33fbc0u: goto label_33fbc0;
        case 0x33fbc4u: goto label_33fbc4;
        case 0x33fbc8u: goto label_33fbc8;
        case 0x33fbccu: goto label_33fbcc;
        case 0x33fbd0u: goto label_33fbd0;
        case 0x33fbd4u: goto label_33fbd4;
        case 0x33fbd8u: goto label_33fbd8;
        case 0x33fbdcu: goto label_33fbdc;
        case 0x33fbe0u: goto label_33fbe0;
        case 0x33fbe4u: goto label_33fbe4;
        case 0x33fbe8u: goto label_33fbe8;
        case 0x33fbecu: goto label_33fbec;
        case 0x33fbf0u: goto label_33fbf0;
        case 0x33fbf4u: goto label_33fbf4;
        case 0x33fbf8u: goto label_33fbf8;
        case 0x33fbfcu: goto label_33fbfc;
        case 0x33fc00u: goto label_33fc00;
        case 0x33fc04u: goto label_33fc04;
        case 0x33fc08u: goto label_33fc08;
        case 0x33fc0cu: goto label_33fc0c;
        case 0x33fc10u: goto label_33fc10;
        case 0x33fc14u: goto label_33fc14;
        case 0x33fc18u: goto label_33fc18;
        case 0x33fc1cu: goto label_33fc1c;
        case 0x33fc20u: goto label_33fc20;
        case 0x33fc24u: goto label_33fc24;
        case 0x33fc28u: goto label_33fc28;
        case 0x33fc2cu: goto label_33fc2c;
        case 0x33fc30u: goto label_33fc30;
        case 0x33fc34u: goto label_33fc34;
        case 0x33fc38u: goto label_33fc38;
        case 0x33fc3cu: goto label_33fc3c;
        case 0x33fc40u: goto label_33fc40;
        case 0x33fc44u: goto label_33fc44;
        case 0x33fc48u: goto label_33fc48;
        case 0x33fc4cu: goto label_33fc4c;
        case 0x33fc50u: goto label_33fc50;
        case 0x33fc54u: goto label_33fc54;
        case 0x33fc58u: goto label_33fc58;
        case 0x33fc5cu: goto label_33fc5c;
        case 0x33fc60u: goto label_33fc60;
        case 0x33fc64u: goto label_33fc64;
        case 0x33fc68u: goto label_33fc68;
        case 0x33fc6cu: goto label_33fc6c;
        case 0x33fc70u: goto label_33fc70;
        case 0x33fc74u: goto label_33fc74;
        case 0x33fc78u: goto label_33fc78;
        case 0x33fc7cu: goto label_33fc7c;
        case 0x33fc80u: goto label_33fc80;
        case 0x33fc84u: goto label_33fc84;
        case 0x33fc88u: goto label_33fc88;
        case 0x33fc8cu: goto label_33fc8c;
        case 0x33fc90u: goto label_33fc90;
        case 0x33fc94u: goto label_33fc94;
        case 0x33fc98u: goto label_33fc98;
        case 0x33fc9cu: goto label_33fc9c;
        case 0x33fca0u: goto label_33fca0;
        case 0x33fca4u: goto label_33fca4;
        case 0x33fca8u: goto label_33fca8;
        case 0x33fcacu: goto label_33fcac;
        case 0x33fcb0u: goto label_33fcb0;
        case 0x33fcb4u: goto label_33fcb4;
        case 0x33fcb8u: goto label_33fcb8;
        case 0x33fcbcu: goto label_33fcbc;
        case 0x33fcc0u: goto label_33fcc0;
        case 0x33fcc4u: goto label_33fcc4;
        case 0x33fcc8u: goto label_33fcc8;
        case 0x33fcccu: goto label_33fccc;
        case 0x33fcd0u: goto label_33fcd0;
        case 0x33fcd4u: goto label_33fcd4;
        case 0x33fcd8u: goto label_33fcd8;
        case 0x33fcdcu: goto label_33fcdc;
        case 0x33fce0u: goto label_33fce0;
        case 0x33fce4u: goto label_33fce4;
        case 0x33fce8u: goto label_33fce8;
        case 0x33fcecu: goto label_33fcec;
        case 0x33fcf0u: goto label_33fcf0;
        case 0x33fcf4u: goto label_33fcf4;
        case 0x33fcf8u: goto label_33fcf8;
        case 0x33fcfcu: goto label_33fcfc;
        case 0x33fd00u: goto label_33fd00;
        case 0x33fd04u: goto label_33fd04;
        case 0x33fd08u: goto label_33fd08;
        case 0x33fd0cu: goto label_33fd0c;
        case 0x33fd10u: goto label_33fd10;
        case 0x33fd14u: goto label_33fd14;
        case 0x33fd18u: goto label_33fd18;
        case 0x33fd1cu: goto label_33fd1c;
        case 0x33fd20u: goto label_33fd20;
        case 0x33fd24u: goto label_33fd24;
        case 0x33fd28u: goto label_33fd28;
        case 0x33fd2cu: goto label_33fd2c;
        case 0x33fd30u: goto label_33fd30;
        case 0x33fd34u: goto label_33fd34;
        case 0x33fd38u: goto label_33fd38;
        case 0x33fd3cu: goto label_33fd3c;
        case 0x33fd40u: goto label_33fd40;
        case 0x33fd44u: goto label_33fd44;
        case 0x33fd48u: goto label_33fd48;
        case 0x33fd4cu: goto label_33fd4c;
        case 0x33fd50u: goto label_33fd50;
        case 0x33fd54u: goto label_33fd54;
        case 0x33fd58u: goto label_33fd58;
        case 0x33fd5cu: goto label_33fd5c;
        case 0x33fd60u: goto label_33fd60;
        case 0x33fd64u: goto label_33fd64;
        case 0x33fd68u: goto label_33fd68;
        case 0x33fd6cu: goto label_33fd6c;
        case 0x33fd70u: goto label_33fd70;
        case 0x33fd74u: goto label_33fd74;
        case 0x33fd78u: goto label_33fd78;
        case 0x33fd7cu: goto label_33fd7c;
        case 0x33fd80u: goto label_33fd80;
        case 0x33fd84u: goto label_33fd84;
        case 0x33fd88u: goto label_33fd88;
        case 0x33fd8cu: goto label_33fd8c;
        case 0x33fd90u: goto label_33fd90;
        case 0x33fd94u: goto label_33fd94;
        case 0x33fd98u: goto label_33fd98;
        case 0x33fd9cu: goto label_33fd9c;
        case 0x33fda0u: goto label_33fda0;
        case 0x33fda4u: goto label_33fda4;
        case 0x33fda8u: goto label_33fda8;
        case 0x33fdacu: goto label_33fdac;
        case 0x33fdb0u: goto label_33fdb0;
        case 0x33fdb4u: goto label_33fdb4;
        case 0x33fdb8u: goto label_33fdb8;
        case 0x33fdbcu: goto label_33fdbc;
        case 0x33fdc0u: goto label_33fdc0;
        case 0x33fdc4u: goto label_33fdc4;
        case 0x33fdc8u: goto label_33fdc8;
        case 0x33fdccu: goto label_33fdcc;
        case 0x33fdd0u: goto label_33fdd0;
        case 0x33fdd4u: goto label_33fdd4;
        case 0x33fdd8u: goto label_33fdd8;
        case 0x33fddcu: goto label_33fddc;
        case 0x33fde0u: goto label_33fde0;
        case 0x33fde4u: goto label_33fde4;
        case 0x33fde8u: goto label_33fde8;
        case 0x33fdecu: goto label_33fdec;
        case 0x33fdf0u: goto label_33fdf0;
        case 0x33fdf4u: goto label_33fdf4;
        case 0x33fdf8u: goto label_33fdf8;
        case 0x33fdfcu: goto label_33fdfc;
        case 0x33fe00u: goto label_33fe00;
        case 0x33fe04u: goto label_33fe04;
        case 0x33fe08u: goto label_33fe08;
        case 0x33fe0cu: goto label_33fe0c;
        case 0x33fe10u: goto label_33fe10;
        case 0x33fe14u: goto label_33fe14;
        case 0x33fe18u: goto label_33fe18;
        case 0x33fe1cu: goto label_33fe1c;
        case 0x33fe20u: goto label_33fe20;
        case 0x33fe24u: goto label_33fe24;
        case 0x33fe28u: goto label_33fe28;
        case 0x33fe2cu: goto label_33fe2c;
        case 0x33fe30u: goto label_33fe30;
        case 0x33fe34u: goto label_33fe34;
        case 0x33fe38u: goto label_33fe38;
        case 0x33fe3cu: goto label_33fe3c;
        case 0x33fe40u: goto label_33fe40;
        case 0x33fe44u: goto label_33fe44;
        case 0x33fe48u: goto label_33fe48;
        case 0x33fe4cu: goto label_33fe4c;
        case 0x33fe50u: goto label_33fe50;
        case 0x33fe54u: goto label_33fe54;
        case 0x33fe58u: goto label_33fe58;
        case 0x33fe5cu: goto label_33fe5c;
        case 0x33fe60u: goto label_33fe60;
        case 0x33fe64u: goto label_33fe64;
        case 0x33fe68u: goto label_33fe68;
        case 0x33fe6cu: goto label_33fe6c;
        case 0x33fe70u: goto label_33fe70;
        case 0x33fe74u: goto label_33fe74;
        case 0x33fe78u: goto label_33fe78;
        case 0x33fe7cu: goto label_33fe7c;
        case 0x33fe80u: goto label_33fe80;
        case 0x33fe84u: goto label_33fe84;
        case 0x33fe88u: goto label_33fe88;
        case 0x33fe8cu: goto label_33fe8c;
        case 0x33fe90u: goto label_33fe90;
        case 0x33fe94u: goto label_33fe94;
        case 0x33fe98u: goto label_33fe98;
        case 0x33fe9cu: goto label_33fe9c;
        case 0x33fea0u: goto label_33fea0;
        case 0x33fea4u: goto label_33fea4;
        case 0x33fea8u: goto label_33fea8;
        case 0x33feacu: goto label_33feac;
        case 0x33feb0u: goto label_33feb0;
        case 0x33feb4u: goto label_33feb4;
        case 0x33feb8u: goto label_33feb8;
        case 0x33febcu: goto label_33febc;
        case 0x33fec0u: goto label_33fec0;
        case 0x33fec4u: goto label_33fec4;
        case 0x33fec8u: goto label_33fec8;
        case 0x33feccu: goto label_33fecc;
        case 0x33fed0u: goto label_33fed0;
        case 0x33fed4u: goto label_33fed4;
        case 0x33fed8u: goto label_33fed8;
        case 0x33fedcu: goto label_33fedc;
        case 0x33fee0u: goto label_33fee0;
        case 0x33fee4u: goto label_33fee4;
        case 0x33fee8u: goto label_33fee8;
        case 0x33feecu: goto label_33feec;
        case 0x33fef0u: goto label_33fef0;
        case 0x33fef4u: goto label_33fef4;
        case 0x33fef8u: goto label_33fef8;
        case 0x33fefcu: goto label_33fefc;
        case 0x33ff00u: goto label_33ff00;
        case 0x33ff04u: goto label_33ff04;
        case 0x33ff08u: goto label_33ff08;
        case 0x33ff0cu: goto label_33ff0c;
        case 0x33ff10u: goto label_33ff10;
        case 0x33ff14u: goto label_33ff14;
        case 0x33ff18u: goto label_33ff18;
        case 0x33ff1cu: goto label_33ff1c;
        case 0x33ff20u: goto label_33ff20;
        case 0x33ff24u: goto label_33ff24;
        case 0x33ff28u: goto label_33ff28;
        case 0x33ff2cu: goto label_33ff2c;
        case 0x33ff30u: goto label_33ff30;
        case 0x33ff34u: goto label_33ff34;
        case 0x33ff38u: goto label_33ff38;
        case 0x33ff3cu: goto label_33ff3c;
        case 0x33ff40u: goto label_33ff40;
        case 0x33ff44u: goto label_33ff44;
        case 0x33ff48u: goto label_33ff48;
        case 0x33ff4cu: goto label_33ff4c;
        case 0x33ff50u: goto label_33ff50;
        case 0x33ff54u: goto label_33ff54;
        case 0x33ff58u: goto label_33ff58;
        case 0x33ff5cu: goto label_33ff5c;
        case 0x33ff60u: goto label_33ff60;
        case 0x33ff64u: goto label_33ff64;
        case 0x33ff68u: goto label_33ff68;
        case 0x33ff6cu: goto label_33ff6c;
        case 0x33ff70u: goto label_33ff70;
        case 0x33ff74u: goto label_33ff74;
        case 0x33ff78u: goto label_33ff78;
        case 0x33ff7cu: goto label_33ff7c;
        case 0x33ff80u: goto label_33ff80;
        case 0x33ff84u: goto label_33ff84;
        case 0x33ff88u: goto label_33ff88;
        case 0x33ff8cu: goto label_33ff8c;
        case 0x33ff90u: goto label_33ff90;
        case 0x33ff94u: goto label_33ff94;
        case 0x33ff98u: goto label_33ff98;
        case 0x33ff9cu: goto label_33ff9c;
        case 0x33ffa0u: goto label_33ffa0;
        case 0x33ffa4u: goto label_33ffa4;
        case 0x33ffa8u: goto label_33ffa8;
        case 0x33ffacu: goto label_33ffac;
        case 0x33ffb0u: goto label_33ffb0;
        case 0x33ffb4u: goto label_33ffb4;
        case 0x33ffb8u: goto label_33ffb8;
        case 0x33ffbcu: goto label_33ffbc;
        case 0x33ffc0u: goto label_33ffc0;
        case 0x33ffc4u: goto label_33ffc4;
        case 0x33ffc8u: goto label_33ffc8;
        case 0x33ffccu: goto label_33ffcc;
        case 0x33ffd0u: goto label_33ffd0;
        case 0x33ffd4u: goto label_33ffd4;
        case 0x33ffd8u: goto label_33ffd8;
        case 0x33ffdcu: goto label_33ffdc;
        case 0x33ffe0u: goto label_33ffe0;
        case 0x33ffe4u: goto label_33ffe4;
        case 0x33ffe8u: goto label_33ffe8;
        case 0x33ffecu: goto label_33ffec;
        case 0x33fff0u: goto label_33fff0;
        case 0x33fff4u: goto label_33fff4;
        case 0x33fff8u: goto label_33fff8;
        case 0x33fffcu: goto label_33fffc;
        case 0x340000u: goto label_340000;
        case 0x340004u: goto label_340004;
        case 0x340008u: goto label_340008;
        case 0x34000cu: goto label_34000c;
        case 0x340010u: goto label_340010;
        case 0x340014u: goto label_340014;
        case 0x340018u: goto label_340018;
        case 0x34001cu: goto label_34001c;
        case 0x340020u: goto label_340020;
        case 0x340024u: goto label_340024;
        case 0x340028u: goto label_340028;
        case 0x34002cu: goto label_34002c;
        case 0x340030u: goto label_340030;
        case 0x340034u: goto label_340034;
        case 0x340038u: goto label_340038;
        case 0x34003cu: goto label_34003c;
        case 0x340040u: goto label_340040;
        case 0x340044u: goto label_340044;
        case 0x340048u: goto label_340048;
        case 0x34004cu: goto label_34004c;
        case 0x340050u: goto label_340050;
        case 0x340054u: goto label_340054;
        case 0x340058u: goto label_340058;
        case 0x34005cu: goto label_34005c;
        case 0x340060u: goto label_340060;
        case 0x340064u: goto label_340064;
        case 0x340068u: goto label_340068;
        case 0x34006cu: goto label_34006c;
        case 0x340070u: goto label_340070;
        case 0x340074u: goto label_340074;
        case 0x340078u: goto label_340078;
        case 0x34007cu: goto label_34007c;
        case 0x340080u: goto label_340080;
        case 0x340084u: goto label_340084;
        case 0x340088u: goto label_340088;
        case 0x34008cu: goto label_34008c;
        case 0x340090u: goto label_340090;
        case 0x340094u: goto label_340094;
        case 0x340098u: goto label_340098;
        case 0x34009cu: goto label_34009c;
        case 0x3400a0u: goto label_3400a0;
        case 0x3400a4u: goto label_3400a4;
        case 0x3400a8u: goto label_3400a8;
        case 0x3400acu: goto label_3400ac;
        case 0x3400b0u: goto label_3400b0;
        case 0x3400b4u: goto label_3400b4;
        case 0x3400b8u: goto label_3400b8;
        case 0x3400bcu: goto label_3400bc;
        case 0x3400c0u: goto label_3400c0;
        case 0x3400c4u: goto label_3400c4;
        case 0x3400c8u: goto label_3400c8;
        case 0x3400ccu: goto label_3400cc;
        case 0x3400d0u: goto label_3400d0;
        case 0x3400d4u: goto label_3400d4;
        case 0x3400d8u: goto label_3400d8;
        case 0x3400dcu: goto label_3400dc;
        case 0x3400e0u: goto label_3400e0;
        case 0x3400e4u: goto label_3400e4;
        case 0x3400e8u: goto label_3400e8;
        case 0x3400ecu: goto label_3400ec;
        case 0x3400f0u: goto label_3400f0;
        case 0x3400f4u: goto label_3400f4;
        case 0x3400f8u: goto label_3400f8;
        case 0x3400fcu: goto label_3400fc;
        case 0x340100u: goto label_340100;
        case 0x340104u: goto label_340104;
        case 0x340108u: goto label_340108;
        case 0x34010cu: goto label_34010c;
        case 0x340110u: goto label_340110;
        case 0x340114u: goto label_340114;
        case 0x340118u: goto label_340118;
        case 0x34011cu: goto label_34011c;
        case 0x340120u: goto label_340120;
        case 0x340124u: goto label_340124;
        case 0x340128u: goto label_340128;
        case 0x34012cu: goto label_34012c;
        case 0x340130u: goto label_340130;
        case 0x340134u: goto label_340134;
        case 0x340138u: goto label_340138;
        case 0x34013cu: goto label_34013c;
        case 0x340140u: goto label_340140;
        case 0x340144u: goto label_340144;
        case 0x340148u: goto label_340148;
        case 0x34014cu: goto label_34014c;
        case 0x340150u: goto label_340150;
        case 0x340154u: goto label_340154;
        case 0x340158u: goto label_340158;
        case 0x34015cu: goto label_34015c;
        case 0x340160u: goto label_340160;
        case 0x340164u: goto label_340164;
        case 0x340168u: goto label_340168;
        case 0x34016cu: goto label_34016c;
        case 0x340170u: goto label_340170;
        case 0x340174u: goto label_340174;
        case 0x340178u: goto label_340178;
        case 0x34017cu: goto label_34017c;
        case 0x340180u: goto label_340180;
        case 0x340184u: goto label_340184;
        case 0x340188u: goto label_340188;
        case 0x34018cu: goto label_34018c;
        case 0x340190u: goto label_340190;
        case 0x340194u: goto label_340194;
        case 0x340198u: goto label_340198;
        case 0x34019cu: goto label_34019c;
        case 0x3401a0u: goto label_3401a0;
        case 0x3401a4u: goto label_3401a4;
        case 0x3401a8u: goto label_3401a8;
        case 0x3401acu: goto label_3401ac;
        case 0x3401b0u: goto label_3401b0;
        case 0x3401b4u: goto label_3401b4;
        case 0x3401b8u: goto label_3401b8;
        case 0x3401bcu: goto label_3401bc;
        case 0x3401c0u: goto label_3401c0;
        case 0x3401c4u: goto label_3401c4;
        case 0x3401c8u: goto label_3401c8;
        case 0x3401ccu: goto label_3401cc;
        case 0x3401d0u: goto label_3401d0;
        case 0x3401d4u: goto label_3401d4;
        case 0x3401d8u: goto label_3401d8;
        case 0x3401dcu: goto label_3401dc;
        case 0x3401e0u: goto label_3401e0;
        case 0x3401e4u: goto label_3401e4;
        case 0x3401e8u: goto label_3401e8;
        case 0x3401ecu: goto label_3401ec;
        case 0x3401f0u: goto label_3401f0;
        case 0x3401f4u: goto label_3401f4;
        case 0x3401f8u: goto label_3401f8;
        case 0x3401fcu: goto label_3401fc;
        case 0x340200u: goto label_340200;
        case 0x340204u: goto label_340204;
        case 0x340208u: goto label_340208;
        case 0x34020cu: goto label_34020c;
        case 0x340210u: goto label_340210;
        case 0x340214u: goto label_340214;
        case 0x340218u: goto label_340218;
        case 0x34021cu: goto label_34021c;
        case 0x340220u: goto label_340220;
        case 0x340224u: goto label_340224;
        case 0x340228u: goto label_340228;
        case 0x34022cu: goto label_34022c;
        case 0x340230u: goto label_340230;
        case 0x340234u: goto label_340234;
        case 0x340238u: goto label_340238;
        case 0x34023cu: goto label_34023c;
        case 0x340240u: goto label_340240;
        case 0x340244u: goto label_340244;
        case 0x340248u: goto label_340248;
        case 0x34024cu: goto label_34024c;
        case 0x340250u: goto label_340250;
        case 0x340254u: goto label_340254;
        case 0x340258u: goto label_340258;
        case 0x34025cu: goto label_34025c;
        case 0x340260u: goto label_340260;
        case 0x340264u: goto label_340264;
        case 0x340268u: goto label_340268;
        case 0x34026cu: goto label_34026c;
        case 0x340270u: goto label_340270;
        case 0x340274u: goto label_340274;
        case 0x340278u: goto label_340278;
        case 0x34027cu: goto label_34027c;
        case 0x340280u: goto label_340280;
        case 0x340284u: goto label_340284;
        case 0x340288u: goto label_340288;
        case 0x34028cu: goto label_34028c;
        case 0x340290u: goto label_340290;
        case 0x340294u: goto label_340294;
        case 0x340298u: goto label_340298;
        case 0x34029cu: goto label_34029c;
        case 0x3402a0u: goto label_3402a0;
        case 0x3402a4u: goto label_3402a4;
        case 0x3402a8u: goto label_3402a8;
        case 0x3402acu: goto label_3402ac;
        case 0x3402b0u: goto label_3402b0;
        case 0x3402b4u: goto label_3402b4;
        case 0x3402b8u: goto label_3402b8;
        case 0x3402bcu: goto label_3402bc;
        case 0x3402c0u: goto label_3402c0;
        case 0x3402c4u: goto label_3402c4;
        case 0x3402c8u: goto label_3402c8;
        case 0x3402ccu: goto label_3402cc;
        case 0x3402d0u: goto label_3402d0;
        case 0x3402d4u: goto label_3402d4;
        case 0x3402d8u: goto label_3402d8;
        case 0x3402dcu: goto label_3402dc;
        case 0x3402e0u: goto label_3402e0;
        case 0x3402e4u: goto label_3402e4;
        case 0x3402e8u: goto label_3402e8;
        case 0x3402ecu: goto label_3402ec;
        case 0x3402f0u: goto label_3402f0;
        case 0x3402f4u: goto label_3402f4;
        case 0x3402f8u: goto label_3402f8;
        case 0x3402fcu: goto label_3402fc;
        case 0x340300u: goto label_340300;
        case 0x340304u: goto label_340304;
        case 0x340308u: goto label_340308;
        case 0x34030cu: goto label_34030c;
        case 0x340310u: goto label_340310;
        case 0x340314u: goto label_340314;
        case 0x340318u: goto label_340318;
        case 0x34031cu: goto label_34031c;
        case 0x340320u: goto label_340320;
        case 0x340324u: goto label_340324;
        case 0x340328u: goto label_340328;
        case 0x34032cu: goto label_34032c;
        case 0x340330u: goto label_340330;
        case 0x340334u: goto label_340334;
        case 0x340338u: goto label_340338;
        case 0x34033cu: goto label_34033c;
        case 0x340340u: goto label_340340;
        case 0x340344u: goto label_340344;
        case 0x340348u: goto label_340348;
        case 0x34034cu: goto label_34034c;
        case 0x340350u: goto label_340350;
        case 0x340354u: goto label_340354;
        case 0x340358u: goto label_340358;
        case 0x34035cu: goto label_34035c;
        case 0x340360u: goto label_340360;
        case 0x340364u: goto label_340364;
        case 0x340368u: goto label_340368;
        case 0x34036cu: goto label_34036c;
        case 0x340370u: goto label_340370;
        case 0x340374u: goto label_340374;
        case 0x340378u: goto label_340378;
        case 0x34037cu: goto label_34037c;
        case 0x340380u: goto label_340380;
        case 0x340384u: goto label_340384;
        case 0x340388u: goto label_340388;
        case 0x34038cu: goto label_34038c;
        case 0x340390u: goto label_340390;
        case 0x340394u: goto label_340394;
        case 0x340398u: goto label_340398;
        case 0x34039cu: goto label_34039c;
        case 0x3403a0u: goto label_3403a0;
        case 0x3403a4u: goto label_3403a4;
        case 0x3403a8u: goto label_3403a8;
        case 0x3403acu: goto label_3403ac;
        case 0x3403b0u: goto label_3403b0;
        case 0x3403b4u: goto label_3403b4;
        case 0x3403b8u: goto label_3403b8;
        case 0x3403bcu: goto label_3403bc;
        case 0x3403c0u: goto label_3403c0;
        case 0x3403c4u: goto label_3403c4;
        case 0x3403c8u: goto label_3403c8;
        case 0x3403ccu: goto label_3403cc;
        case 0x3403d0u: goto label_3403d0;
        case 0x3403d4u: goto label_3403d4;
        case 0x3403d8u: goto label_3403d8;
        case 0x3403dcu: goto label_3403dc;
        case 0x3403e0u: goto label_3403e0;
        case 0x3403e4u: goto label_3403e4;
        case 0x3403e8u: goto label_3403e8;
        case 0x3403ecu: goto label_3403ec;
        case 0x3403f0u: goto label_3403f0;
        case 0x3403f4u: goto label_3403f4;
        case 0x3403f8u: goto label_3403f8;
        case 0x3403fcu: goto label_3403fc;
        case 0x340400u: goto label_340400;
        case 0x340404u: goto label_340404;
        case 0x340408u: goto label_340408;
        case 0x34040cu: goto label_34040c;
        case 0x340410u: goto label_340410;
        case 0x340414u: goto label_340414;
        case 0x340418u: goto label_340418;
        case 0x34041cu: goto label_34041c;
        case 0x340420u: goto label_340420;
        case 0x340424u: goto label_340424;
        case 0x340428u: goto label_340428;
        case 0x34042cu: goto label_34042c;
        case 0x340430u: goto label_340430;
        case 0x340434u: goto label_340434;
        case 0x340438u: goto label_340438;
        case 0x34043cu: goto label_34043c;
        case 0x340440u: goto label_340440;
        case 0x340444u: goto label_340444;
        case 0x340448u: goto label_340448;
        case 0x34044cu: goto label_34044c;
        case 0x340450u: goto label_340450;
        case 0x340454u: goto label_340454;
        case 0x340458u: goto label_340458;
        case 0x34045cu: goto label_34045c;
        case 0x340460u: goto label_340460;
        case 0x340464u: goto label_340464;
        case 0x340468u: goto label_340468;
        case 0x34046cu: goto label_34046c;
        case 0x340470u: goto label_340470;
        case 0x340474u: goto label_340474;
        case 0x340478u: goto label_340478;
        case 0x34047cu: goto label_34047c;
        case 0x340480u: goto label_340480;
        case 0x340484u: goto label_340484;
        case 0x340488u: goto label_340488;
        case 0x34048cu: goto label_34048c;
        case 0x340490u: goto label_340490;
        case 0x340494u: goto label_340494;
        case 0x340498u: goto label_340498;
        case 0x34049cu: goto label_34049c;
        case 0x3404a0u: goto label_3404a0;
        case 0x3404a4u: goto label_3404a4;
        case 0x3404a8u: goto label_3404a8;
        case 0x3404acu: goto label_3404ac;
        case 0x3404b0u: goto label_3404b0;
        case 0x3404b4u: goto label_3404b4;
        case 0x3404b8u: goto label_3404b8;
        case 0x3404bcu: goto label_3404bc;
        case 0x3404c0u: goto label_3404c0;
        case 0x3404c4u: goto label_3404c4;
        case 0x3404c8u: goto label_3404c8;
        case 0x3404ccu: goto label_3404cc;
        case 0x3404d0u: goto label_3404d0;
        case 0x3404d4u: goto label_3404d4;
        case 0x3404d8u: goto label_3404d8;
        case 0x3404dcu: goto label_3404dc;
        case 0x3404e0u: goto label_3404e0;
        case 0x3404e4u: goto label_3404e4;
        case 0x3404e8u: goto label_3404e8;
        case 0x3404ecu: goto label_3404ec;
        case 0x3404f0u: goto label_3404f0;
        case 0x3404f4u: goto label_3404f4;
        case 0x3404f8u: goto label_3404f8;
        case 0x3404fcu: goto label_3404fc;
        case 0x340500u: goto label_340500;
        case 0x340504u: goto label_340504;
        case 0x340508u: goto label_340508;
        case 0x34050cu: goto label_34050c;
        case 0x340510u: goto label_340510;
        case 0x340514u: goto label_340514;
        case 0x340518u: goto label_340518;
        case 0x34051cu: goto label_34051c;
        case 0x340520u: goto label_340520;
        case 0x340524u: goto label_340524;
        case 0x340528u: goto label_340528;
        case 0x34052cu: goto label_34052c;
        case 0x340530u: goto label_340530;
        case 0x340534u: goto label_340534;
        case 0x340538u: goto label_340538;
        case 0x34053cu: goto label_34053c;
        case 0x340540u: goto label_340540;
        case 0x340544u: goto label_340544;
        case 0x340548u: goto label_340548;
        case 0x34054cu: goto label_34054c;
        case 0x340550u: goto label_340550;
        case 0x340554u: goto label_340554;
        case 0x340558u: goto label_340558;
        case 0x34055cu: goto label_34055c;
        case 0x340560u: goto label_340560;
        case 0x340564u: goto label_340564;
        case 0x340568u: goto label_340568;
        case 0x34056cu: goto label_34056c;
        case 0x340570u: goto label_340570;
        case 0x340574u: goto label_340574;
        case 0x340578u: goto label_340578;
        case 0x34057cu: goto label_34057c;
        case 0x340580u: goto label_340580;
        case 0x340584u: goto label_340584;
        case 0x340588u: goto label_340588;
        case 0x34058cu: goto label_34058c;
        case 0x340590u: goto label_340590;
        case 0x340594u: goto label_340594;
        case 0x340598u: goto label_340598;
        case 0x34059cu: goto label_34059c;
        case 0x3405a0u: goto label_3405a0;
        case 0x3405a4u: goto label_3405a4;
        case 0x3405a8u: goto label_3405a8;
        case 0x3405acu: goto label_3405ac;
        case 0x3405b0u: goto label_3405b0;
        case 0x3405b4u: goto label_3405b4;
        case 0x3405b8u: goto label_3405b8;
        case 0x3405bcu: goto label_3405bc;
        case 0x3405c0u: goto label_3405c0;
        case 0x3405c4u: goto label_3405c4;
        case 0x3405c8u: goto label_3405c8;
        case 0x3405ccu: goto label_3405cc;
        case 0x3405d0u: goto label_3405d0;
        case 0x3405d4u: goto label_3405d4;
        case 0x3405d8u: goto label_3405d8;
        case 0x3405dcu: goto label_3405dc;
        case 0x3405e0u: goto label_3405e0;
        case 0x3405e4u: goto label_3405e4;
        case 0x3405e8u: goto label_3405e8;
        case 0x3405ecu: goto label_3405ec;
        case 0x3405f0u: goto label_3405f0;
        case 0x3405f4u: goto label_3405f4;
        case 0x3405f8u: goto label_3405f8;
        case 0x3405fcu: goto label_3405fc;
        case 0x340600u: goto label_340600;
        case 0x340604u: goto label_340604;
        case 0x340608u: goto label_340608;
        case 0x34060cu: goto label_34060c;
        case 0x340610u: goto label_340610;
        case 0x340614u: goto label_340614;
        case 0x340618u: goto label_340618;
        case 0x34061cu: goto label_34061c;
        case 0x340620u: goto label_340620;
        case 0x340624u: goto label_340624;
        case 0x340628u: goto label_340628;
        case 0x34062cu: goto label_34062c;
        case 0x340630u: goto label_340630;
        case 0x340634u: goto label_340634;
        case 0x340638u: goto label_340638;
        case 0x34063cu: goto label_34063c;
        case 0x340640u: goto label_340640;
        case 0x340644u: goto label_340644;
        case 0x340648u: goto label_340648;
        case 0x34064cu: goto label_34064c;
        case 0x340650u: goto label_340650;
        case 0x340654u: goto label_340654;
        case 0x340658u: goto label_340658;
        case 0x34065cu: goto label_34065c;
        case 0x340660u: goto label_340660;
        case 0x340664u: goto label_340664;
        case 0x340668u: goto label_340668;
        case 0x34066cu: goto label_34066c;
        case 0x340670u: goto label_340670;
        case 0x340674u: goto label_340674;
        case 0x340678u: goto label_340678;
        case 0x34067cu: goto label_34067c;
        case 0x340680u: goto label_340680;
        case 0x340684u: goto label_340684;
        case 0x340688u: goto label_340688;
        case 0x34068cu: goto label_34068c;
        case 0x340690u: goto label_340690;
        case 0x340694u: goto label_340694;
        case 0x340698u: goto label_340698;
        case 0x34069cu: goto label_34069c;
        case 0x3406a0u: goto label_3406a0;
        case 0x3406a4u: goto label_3406a4;
        case 0x3406a8u: goto label_3406a8;
        case 0x3406acu: goto label_3406ac;
        case 0x3406b0u: goto label_3406b0;
        case 0x3406b4u: goto label_3406b4;
        case 0x3406b8u: goto label_3406b8;
        case 0x3406bcu: goto label_3406bc;
        case 0x3406c0u: goto label_3406c0;
        case 0x3406c4u: goto label_3406c4;
        case 0x3406c8u: goto label_3406c8;
        case 0x3406ccu: goto label_3406cc;
        case 0x3406d0u: goto label_3406d0;
        case 0x3406d4u: goto label_3406d4;
        case 0x3406d8u: goto label_3406d8;
        case 0x3406dcu: goto label_3406dc;
        case 0x3406e0u: goto label_3406e0;
        case 0x3406e4u: goto label_3406e4;
        case 0x3406e8u: goto label_3406e8;
        case 0x3406ecu: goto label_3406ec;
        case 0x3406f0u: goto label_3406f0;
        case 0x3406f4u: goto label_3406f4;
        case 0x3406f8u: goto label_3406f8;
        case 0x3406fcu: goto label_3406fc;
        case 0x340700u: goto label_340700;
        case 0x340704u: goto label_340704;
        case 0x340708u: goto label_340708;
        case 0x34070cu: goto label_34070c;
        case 0x340710u: goto label_340710;
        case 0x340714u: goto label_340714;
        case 0x340718u: goto label_340718;
        case 0x34071cu: goto label_34071c;
        case 0x340720u: goto label_340720;
        case 0x340724u: goto label_340724;
        case 0x340728u: goto label_340728;
        case 0x34072cu: goto label_34072c;
        case 0x340730u: goto label_340730;
        case 0x340734u: goto label_340734;
        case 0x340738u: goto label_340738;
        case 0x34073cu: goto label_34073c;
        case 0x340740u: goto label_340740;
        case 0x340744u: goto label_340744;
        case 0x340748u: goto label_340748;
        case 0x34074cu: goto label_34074c;
        case 0x340750u: goto label_340750;
        case 0x340754u: goto label_340754;
        case 0x340758u: goto label_340758;
        case 0x34075cu: goto label_34075c;
        case 0x340760u: goto label_340760;
        case 0x340764u: goto label_340764;
        case 0x340768u: goto label_340768;
        case 0x34076cu: goto label_34076c;
        case 0x340770u: goto label_340770;
        case 0x340774u: goto label_340774;
        case 0x340778u: goto label_340778;
        case 0x34077cu: goto label_34077c;
        case 0x340780u: goto label_340780;
        case 0x340784u: goto label_340784;
        case 0x340788u: goto label_340788;
        case 0x34078cu: goto label_34078c;
        case 0x340790u: goto label_340790;
        case 0x340794u: goto label_340794;
        case 0x340798u: goto label_340798;
        case 0x34079cu: goto label_34079c;
        case 0x3407a0u: goto label_3407a0;
        case 0x3407a4u: goto label_3407a4;
        case 0x3407a8u: goto label_3407a8;
        case 0x3407acu: goto label_3407ac;
        case 0x3407b0u: goto label_3407b0;
        case 0x3407b4u: goto label_3407b4;
        case 0x3407b8u: goto label_3407b8;
        case 0x3407bcu: goto label_3407bc;
        case 0x3407c0u: goto label_3407c0;
        case 0x3407c4u: goto label_3407c4;
        case 0x3407c8u: goto label_3407c8;
        case 0x3407ccu: goto label_3407cc;
        case 0x3407d0u: goto label_3407d0;
        case 0x3407d4u: goto label_3407d4;
        case 0x3407d8u: goto label_3407d8;
        case 0x3407dcu: goto label_3407dc;
        case 0x3407e0u: goto label_3407e0;
        case 0x3407e4u: goto label_3407e4;
        case 0x3407e8u: goto label_3407e8;
        case 0x3407ecu: goto label_3407ec;
        case 0x3407f0u: goto label_3407f0;
        case 0x3407f4u: goto label_3407f4;
        case 0x3407f8u: goto label_3407f8;
        case 0x3407fcu: goto label_3407fc;
        case 0x340800u: goto label_340800;
        case 0x340804u: goto label_340804;
        case 0x340808u: goto label_340808;
        case 0x34080cu: goto label_34080c;
        case 0x340810u: goto label_340810;
        case 0x340814u: goto label_340814;
        case 0x340818u: goto label_340818;
        case 0x34081cu: goto label_34081c;
        case 0x340820u: goto label_340820;
        case 0x340824u: goto label_340824;
        case 0x340828u: goto label_340828;
        case 0x34082cu: goto label_34082c;
        case 0x340830u: goto label_340830;
        case 0x340834u: goto label_340834;
        case 0x340838u: goto label_340838;
        case 0x34083cu: goto label_34083c;
        case 0x340840u: goto label_340840;
        case 0x340844u: goto label_340844;
        case 0x340848u: goto label_340848;
        case 0x34084cu: goto label_34084c;
        case 0x340850u: goto label_340850;
        case 0x340854u: goto label_340854;
        case 0x340858u: goto label_340858;
        case 0x34085cu: goto label_34085c;
        case 0x340860u: goto label_340860;
        case 0x340864u: goto label_340864;
        case 0x340868u: goto label_340868;
        case 0x34086cu: goto label_34086c;
        case 0x340870u: goto label_340870;
        case 0x340874u: goto label_340874;
        case 0x340878u: goto label_340878;
        case 0x34087cu: goto label_34087c;
        case 0x340880u: goto label_340880;
        case 0x340884u: goto label_340884;
        case 0x340888u: goto label_340888;
        case 0x34088cu: goto label_34088c;
        case 0x340890u: goto label_340890;
        case 0x340894u: goto label_340894;
        case 0x340898u: goto label_340898;
        case 0x34089cu: goto label_34089c;
        case 0x3408a0u: goto label_3408a0;
        case 0x3408a4u: goto label_3408a4;
        case 0x3408a8u: goto label_3408a8;
        case 0x3408acu: goto label_3408ac;
        case 0x3408b0u: goto label_3408b0;
        case 0x3408b4u: goto label_3408b4;
        case 0x3408b8u: goto label_3408b8;
        case 0x3408bcu: goto label_3408bc;
        case 0x3408c0u: goto label_3408c0;
        case 0x3408c4u: goto label_3408c4;
        case 0x3408c8u: goto label_3408c8;
        case 0x3408ccu: goto label_3408cc;
        case 0x3408d0u: goto label_3408d0;
        case 0x3408d4u: goto label_3408d4;
        case 0x3408d8u: goto label_3408d8;
        case 0x3408dcu: goto label_3408dc;
        case 0x3408e0u: goto label_3408e0;
        case 0x3408e4u: goto label_3408e4;
        case 0x3408e8u: goto label_3408e8;
        case 0x3408ecu: goto label_3408ec;
        case 0x3408f0u: goto label_3408f0;
        case 0x3408f4u: goto label_3408f4;
        case 0x3408f8u: goto label_3408f8;
        case 0x3408fcu: goto label_3408fc;
        case 0x340900u: goto label_340900;
        case 0x340904u: goto label_340904;
        case 0x340908u: goto label_340908;
        case 0x34090cu: goto label_34090c;
        case 0x340910u: goto label_340910;
        case 0x340914u: goto label_340914;
        case 0x340918u: goto label_340918;
        case 0x34091cu: goto label_34091c;
        case 0x340920u: goto label_340920;
        case 0x340924u: goto label_340924;
        case 0x340928u: goto label_340928;
        case 0x34092cu: goto label_34092c;
        case 0x340930u: goto label_340930;
        case 0x340934u: goto label_340934;
        case 0x340938u: goto label_340938;
        case 0x34093cu: goto label_34093c;
        case 0x340940u: goto label_340940;
        case 0x340944u: goto label_340944;
        case 0x340948u: goto label_340948;
        case 0x34094cu: goto label_34094c;
        case 0x340950u: goto label_340950;
        case 0x340954u: goto label_340954;
        case 0x340958u: goto label_340958;
        case 0x34095cu: goto label_34095c;
        case 0x340960u: goto label_340960;
        case 0x340964u: goto label_340964;
        case 0x340968u: goto label_340968;
        case 0x34096cu: goto label_34096c;
        case 0x340970u: goto label_340970;
        case 0x340974u: goto label_340974;
        case 0x340978u: goto label_340978;
        case 0x34097cu: goto label_34097c;
        case 0x340980u: goto label_340980;
        case 0x340984u: goto label_340984;
        case 0x340988u: goto label_340988;
        case 0x34098cu: goto label_34098c;
        case 0x340990u: goto label_340990;
        case 0x340994u: goto label_340994;
        case 0x340998u: goto label_340998;
        case 0x34099cu: goto label_34099c;
        case 0x3409a0u: goto label_3409a0;
        case 0x3409a4u: goto label_3409a4;
        case 0x3409a8u: goto label_3409a8;
        case 0x3409acu: goto label_3409ac;
        case 0x3409b0u: goto label_3409b0;
        case 0x3409b4u: goto label_3409b4;
        case 0x3409b8u: goto label_3409b8;
        case 0x3409bcu: goto label_3409bc;
        case 0x3409c0u: goto label_3409c0;
        case 0x3409c4u: goto label_3409c4;
        case 0x3409c8u: goto label_3409c8;
        case 0x3409ccu: goto label_3409cc;
        case 0x3409d0u: goto label_3409d0;
        case 0x3409d4u: goto label_3409d4;
        case 0x3409d8u: goto label_3409d8;
        case 0x3409dcu: goto label_3409dc;
        case 0x3409e0u: goto label_3409e0;
        case 0x3409e4u: goto label_3409e4;
        case 0x3409e8u: goto label_3409e8;
        case 0x3409ecu: goto label_3409ec;
        case 0x3409f0u: goto label_3409f0;
        case 0x3409f4u: goto label_3409f4;
        case 0x3409f8u: goto label_3409f8;
        case 0x3409fcu: goto label_3409fc;
        case 0x340a00u: goto label_340a00;
        case 0x340a04u: goto label_340a04;
        case 0x340a08u: goto label_340a08;
        case 0x340a0cu: goto label_340a0c;
        case 0x340a10u: goto label_340a10;
        case 0x340a14u: goto label_340a14;
        case 0x340a18u: goto label_340a18;
        case 0x340a1cu: goto label_340a1c;
        case 0x340a20u: goto label_340a20;
        case 0x340a24u: goto label_340a24;
        case 0x340a28u: goto label_340a28;
        case 0x340a2cu: goto label_340a2c;
        case 0x340a30u: goto label_340a30;
        case 0x340a34u: goto label_340a34;
        case 0x340a38u: goto label_340a38;
        case 0x340a3cu: goto label_340a3c;
        case 0x340a40u: goto label_340a40;
        case 0x340a44u: goto label_340a44;
        case 0x340a48u: goto label_340a48;
        case 0x340a4cu: goto label_340a4c;
        case 0x340a50u: goto label_340a50;
        case 0x340a54u: goto label_340a54;
        case 0x340a58u: goto label_340a58;
        case 0x340a5cu: goto label_340a5c;
        case 0x340a60u: goto label_340a60;
        case 0x340a64u: goto label_340a64;
        case 0x340a68u: goto label_340a68;
        case 0x340a6cu: goto label_340a6c;
        case 0x340a70u: goto label_340a70;
        case 0x340a74u: goto label_340a74;
        case 0x340a78u: goto label_340a78;
        case 0x340a7cu: goto label_340a7c;
        case 0x340a80u: goto label_340a80;
        case 0x340a84u: goto label_340a84;
        case 0x340a88u: goto label_340a88;
        case 0x340a8cu: goto label_340a8c;
        case 0x340a90u: goto label_340a90;
        case 0x340a94u: goto label_340a94;
        case 0x340a98u: goto label_340a98;
        case 0x340a9cu: goto label_340a9c;
        case 0x340aa0u: goto label_340aa0;
        case 0x340aa4u: goto label_340aa4;
        case 0x340aa8u: goto label_340aa8;
        case 0x340aacu: goto label_340aac;
        case 0x340ab0u: goto label_340ab0;
        case 0x340ab4u: goto label_340ab4;
        case 0x340ab8u: goto label_340ab8;
        case 0x340abcu: goto label_340abc;
        case 0x340ac0u: goto label_340ac0;
        case 0x340ac4u: goto label_340ac4;
        case 0x340ac8u: goto label_340ac8;
        case 0x340accu: goto label_340acc;
        case 0x340ad0u: goto label_340ad0;
        case 0x340ad4u: goto label_340ad4;
        case 0x340ad8u: goto label_340ad8;
        case 0x340adcu: goto label_340adc;
        case 0x340ae0u: goto label_340ae0;
        case 0x340ae4u: goto label_340ae4;
        case 0x340ae8u: goto label_340ae8;
        case 0x340aecu: goto label_340aec;
        case 0x340af0u: goto label_340af0;
        case 0x340af4u: goto label_340af4;
        case 0x340af8u: goto label_340af8;
        case 0x340afcu: goto label_340afc;
        case 0x340b00u: goto label_340b00;
        case 0x340b04u: goto label_340b04;
        case 0x340b08u: goto label_340b08;
        case 0x340b0cu: goto label_340b0c;
        case 0x340b10u: goto label_340b10;
        case 0x340b14u: goto label_340b14;
        case 0x340b18u: goto label_340b18;
        case 0x340b1cu: goto label_340b1c;
        case 0x340b20u: goto label_340b20;
        case 0x340b24u: goto label_340b24;
        case 0x340b28u: goto label_340b28;
        case 0x340b2cu: goto label_340b2c;
        case 0x340b30u: goto label_340b30;
        case 0x340b34u: goto label_340b34;
        case 0x340b38u: goto label_340b38;
        case 0x340b3cu: goto label_340b3c;
        case 0x340b40u: goto label_340b40;
        case 0x340b44u: goto label_340b44;
        case 0x340b48u: goto label_340b48;
        case 0x340b4cu: goto label_340b4c;
        case 0x340b50u: goto label_340b50;
        case 0x340b54u: goto label_340b54;
        case 0x340b58u: goto label_340b58;
        case 0x340b5cu: goto label_340b5c;
        case 0x340b60u: goto label_340b60;
        case 0x340b64u: goto label_340b64;
        case 0x340b68u: goto label_340b68;
        case 0x340b6cu: goto label_340b6c;
        case 0x340b70u: goto label_340b70;
        case 0x340b74u: goto label_340b74;
        case 0x340b78u: goto label_340b78;
        case 0x340b7cu: goto label_340b7c;
        case 0x340b80u: goto label_340b80;
        case 0x340b84u: goto label_340b84;
        case 0x340b88u: goto label_340b88;
        case 0x340b8cu: goto label_340b8c;
        case 0x340b90u: goto label_340b90;
        case 0x340b94u: goto label_340b94;
        case 0x340b98u: goto label_340b98;
        case 0x340b9cu: goto label_340b9c;
        case 0x340ba0u: goto label_340ba0;
        case 0x340ba4u: goto label_340ba4;
        case 0x340ba8u: goto label_340ba8;
        case 0x340bacu: goto label_340bac;
        case 0x340bb0u: goto label_340bb0;
        case 0x340bb4u: goto label_340bb4;
        case 0x340bb8u: goto label_340bb8;
        case 0x340bbcu: goto label_340bbc;
        case 0x340bc0u: goto label_340bc0;
        case 0x340bc4u: goto label_340bc4;
        case 0x340bc8u: goto label_340bc8;
        case 0x340bccu: goto label_340bcc;
        case 0x340bd0u: goto label_340bd0;
        case 0x340bd4u: goto label_340bd4;
        case 0x340bd8u: goto label_340bd8;
        case 0x340bdcu: goto label_340bdc;
        case 0x340be0u: goto label_340be0;
        case 0x340be4u: goto label_340be4;
        case 0x340be8u: goto label_340be8;
        case 0x340becu: goto label_340bec;
        case 0x340bf0u: goto label_340bf0;
        case 0x340bf4u: goto label_340bf4;
        case 0x340bf8u: goto label_340bf8;
        case 0x340bfcu: goto label_340bfc;
        case 0x340c00u: goto label_340c00;
        case 0x340c04u: goto label_340c04;
        case 0x340c08u: goto label_340c08;
        case 0x340c0cu: goto label_340c0c;
        case 0x340c10u: goto label_340c10;
        case 0x340c14u: goto label_340c14;
        case 0x340c18u: goto label_340c18;
        case 0x340c1cu: goto label_340c1c;
        case 0x340c20u: goto label_340c20;
        case 0x340c24u: goto label_340c24;
        case 0x340c28u: goto label_340c28;
        case 0x340c2cu: goto label_340c2c;
        case 0x340c30u: goto label_340c30;
        case 0x340c34u: goto label_340c34;
        case 0x340c38u: goto label_340c38;
        case 0x340c3cu: goto label_340c3c;
        case 0x340c40u: goto label_340c40;
        case 0x340c44u: goto label_340c44;
        case 0x340c48u: goto label_340c48;
        case 0x340c4cu: goto label_340c4c;
        case 0x340c50u: goto label_340c50;
        case 0x340c54u: goto label_340c54;
        case 0x340c58u: goto label_340c58;
        case 0x340c5cu: goto label_340c5c;
        case 0x340c60u: goto label_340c60;
        case 0x340c64u: goto label_340c64;
        case 0x340c68u: goto label_340c68;
        case 0x340c6cu: goto label_340c6c;
        case 0x340c70u: goto label_340c70;
        case 0x340c74u: goto label_340c74;
        case 0x340c78u: goto label_340c78;
        case 0x340c7cu: goto label_340c7c;
        case 0x340c80u: goto label_340c80;
        case 0x340c84u: goto label_340c84;
        case 0x340c88u: goto label_340c88;
        case 0x340c8cu: goto label_340c8c;
        case 0x340c90u: goto label_340c90;
        case 0x340c94u: goto label_340c94;
        case 0x340c98u: goto label_340c98;
        case 0x340c9cu: goto label_340c9c;
        case 0x340ca0u: goto label_340ca0;
        case 0x340ca4u: goto label_340ca4;
        case 0x340ca8u: goto label_340ca8;
        case 0x340cacu: goto label_340cac;
        case 0x340cb0u: goto label_340cb0;
        case 0x340cb4u: goto label_340cb4;
        case 0x340cb8u: goto label_340cb8;
        case 0x340cbcu: goto label_340cbc;
        case 0x340cc0u: goto label_340cc0;
        case 0x340cc4u: goto label_340cc4;
        case 0x340cc8u: goto label_340cc8;
        case 0x340cccu: goto label_340ccc;
        case 0x340cd0u: goto label_340cd0;
        case 0x340cd4u: goto label_340cd4;
        case 0x340cd8u: goto label_340cd8;
        case 0x340cdcu: goto label_340cdc;
        case 0x340ce0u: goto label_340ce0;
        case 0x340ce4u: goto label_340ce4;
        case 0x340ce8u: goto label_340ce8;
        case 0x340cecu: goto label_340cec;
        case 0x340cf0u: goto label_340cf0;
        case 0x340cf4u: goto label_340cf4;
        case 0x340cf8u: goto label_340cf8;
        case 0x340cfcu: goto label_340cfc;
        case 0x340d00u: goto label_340d00;
        case 0x340d04u: goto label_340d04;
        case 0x340d08u: goto label_340d08;
        case 0x340d0cu: goto label_340d0c;
        case 0x340d10u: goto label_340d10;
        case 0x340d14u: goto label_340d14;
        case 0x340d18u: goto label_340d18;
        case 0x340d1cu: goto label_340d1c;
        case 0x340d20u: goto label_340d20;
        case 0x340d24u: goto label_340d24;
        case 0x340d28u: goto label_340d28;
        case 0x340d2cu: goto label_340d2c;
        case 0x340d30u: goto label_340d30;
        case 0x340d34u: goto label_340d34;
        case 0x340d38u: goto label_340d38;
        case 0x340d3cu: goto label_340d3c;
        case 0x340d40u: goto label_340d40;
        case 0x340d44u: goto label_340d44;
        case 0x340d48u: goto label_340d48;
        case 0x340d4cu: goto label_340d4c;
        case 0x340d50u: goto label_340d50;
        case 0x340d54u: goto label_340d54;
        case 0x340d58u: goto label_340d58;
        case 0x340d5cu: goto label_340d5c;
        case 0x340d60u: goto label_340d60;
        case 0x340d64u: goto label_340d64;
        case 0x340d68u: goto label_340d68;
        case 0x340d6cu: goto label_340d6c;
        case 0x340d70u: goto label_340d70;
        case 0x340d74u: goto label_340d74;
        case 0x340d78u: goto label_340d78;
        case 0x340d7cu: goto label_340d7c;
        case 0x340d80u: goto label_340d80;
        case 0x340d84u: goto label_340d84;
        case 0x340d88u: goto label_340d88;
        case 0x340d8cu: goto label_340d8c;
        case 0x340d90u: goto label_340d90;
        case 0x340d94u: goto label_340d94;
        case 0x340d98u: goto label_340d98;
        case 0x340d9cu: goto label_340d9c;
        case 0x340da0u: goto label_340da0;
        case 0x340da4u: goto label_340da4;
        case 0x340da8u: goto label_340da8;
        case 0x340dacu: goto label_340dac;
        case 0x340db0u: goto label_340db0;
        case 0x340db4u: goto label_340db4;
        case 0x340db8u: goto label_340db8;
        case 0x340dbcu: goto label_340dbc;
        case 0x340dc0u: goto label_340dc0;
        case 0x340dc4u: goto label_340dc4;
        case 0x340dc8u: goto label_340dc8;
        case 0x340dccu: goto label_340dcc;
        case 0x340dd0u: goto label_340dd0;
        case 0x340dd4u: goto label_340dd4;
        case 0x340dd8u: goto label_340dd8;
        case 0x340ddcu: goto label_340ddc;
        case 0x340de0u: goto label_340de0;
        case 0x340de4u: goto label_340de4;
        case 0x340de8u: goto label_340de8;
        case 0x340decu: goto label_340dec;
        case 0x340df0u: goto label_340df0;
        case 0x340df4u: goto label_340df4;
        case 0x340df8u: goto label_340df8;
        case 0x340dfcu: goto label_340dfc;
        case 0x340e00u: goto label_340e00;
        case 0x340e04u: goto label_340e04;
        case 0x340e08u: goto label_340e08;
        case 0x340e0cu: goto label_340e0c;
        case 0x340e10u: goto label_340e10;
        case 0x340e14u: goto label_340e14;
        case 0x340e18u: goto label_340e18;
        case 0x340e1cu: goto label_340e1c;
        case 0x340e20u: goto label_340e20;
        case 0x340e24u: goto label_340e24;
        case 0x340e28u: goto label_340e28;
        case 0x340e2cu: goto label_340e2c;
        case 0x340e30u: goto label_340e30;
        case 0x340e34u: goto label_340e34;
        case 0x340e38u: goto label_340e38;
        case 0x340e3cu: goto label_340e3c;
        case 0x340e40u: goto label_340e40;
        case 0x340e44u: goto label_340e44;
        case 0x340e48u: goto label_340e48;
        case 0x340e4cu: goto label_340e4c;
        case 0x340e50u: goto label_340e50;
        case 0x340e54u: goto label_340e54;
        case 0x340e58u: goto label_340e58;
        case 0x340e5cu: goto label_340e5c;
        case 0x340e60u: goto label_340e60;
        case 0x340e64u: goto label_340e64;
        case 0x340e68u: goto label_340e68;
        case 0x340e6cu: goto label_340e6c;
        case 0x340e70u: goto label_340e70;
        case 0x340e74u: goto label_340e74;
        case 0x340e78u: goto label_340e78;
        case 0x340e7cu: goto label_340e7c;
        case 0x340e80u: goto label_340e80;
        case 0x340e84u: goto label_340e84;
        case 0x340e88u: goto label_340e88;
        case 0x340e8cu: goto label_340e8c;
        case 0x340e90u: goto label_340e90;
        case 0x340e94u: goto label_340e94;
        case 0x340e98u: goto label_340e98;
        case 0x340e9cu: goto label_340e9c;
        case 0x340ea0u: goto label_340ea0;
        case 0x340ea4u: goto label_340ea4;
        case 0x340ea8u: goto label_340ea8;
        case 0x340eacu: goto label_340eac;
        case 0x340eb0u: goto label_340eb0;
        case 0x340eb4u: goto label_340eb4;
        case 0x340eb8u: goto label_340eb8;
        case 0x340ebcu: goto label_340ebc;
        case 0x340ec0u: goto label_340ec0;
        case 0x340ec4u: goto label_340ec4;
        case 0x340ec8u: goto label_340ec8;
        case 0x340eccu: goto label_340ecc;
        case 0x340ed0u: goto label_340ed0;
        case 0x340ed4u: goto label_340ed4;
        case 0x340ed8u: goto label_340ed8;
        case 0x340edcu: goto label_340edc;
        case 0x340ee0u: goto label_340ee0;
        case 0x340ee4u: goto label_340ee4;
        case 0x340ee8u: goto label_340ee8;
        case 0x340eecu: goto label_340eec;
        case 0x340ef0u: goto label_340ef0;
        case 0x340ef4u: goto label_340ef4;
        case 0x340ef8u: goto label_340ef8;
        case 0x340efcu: goto label_340efc;
        case 0x340f00u: goto label_340f00;
        case 0x340f04u: goto label_340f04;
        default: break;
    }

    ctx->pc = 0x33f900u;

label_33f900:
    // 0x33f900: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x33f900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
label_33f904:
    // 0x33f904: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x33f904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
label_33f908:
    // 0x33f908: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x33f908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
label_33f90c:
    // 0x33f90c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x33f90cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33f910:
    // 0x33f910: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x33f910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
label_33f914:
    // 0x33f914: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x33f914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
label_33f918:
    // 0x33f918: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x33f918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
label_33f91c:
    // 0x33f91c: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x33f91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
label_33f920:
    // 0x33f920: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x33f920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
label_33f924:
    // 0x33f924: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x33f924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
label_33f928:
    // 0x33f928: 0x8ea20f28  lw          $v0, 0xF28($s5)
    ctx->pc = 0x33f928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3880)));
label_33f92c:
    // 0x33f92c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_33f930:
    if (ctx->pc == 0x33F930u) {
        ctx->pc = 0x33F930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F92Cu;
        // 0x33f930: 0x26a40f28  addiu       $a0, $s5, 0xF28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 3880));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F934u;
        goto label_33f934;
    }
    ctx->pc = 0x33F92Cu;
    {
        const bool branch_taken_0x33f92c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F92Cu;
        // 0x33f930: 0x26a40f28  addiu       $a0, $s5, 0xF28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 3880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f92c) {
            ctx->pc = 0x33F94Cu;
            goto label_33f94c;
        }
    }
    ctx->pc = 0x33F934u;
label_33f934:
    // 0x33f934: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x33f934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_33f938:
    // 0x33f938: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x33f938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_33f93c:
    // 0x33f93c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x33f93cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_33f940:
    // 0x33f940: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_33f944:
    if (ctx->pc == 0x33F944u) {
        ctx->pc = 0x33F944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F940u;
        // 0x33f944: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F948u;
        goto label_33f948;
    }
    ctx->pc = 0x33F940u;
    {
        const bool branch_taken_0x33f940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F940u;
        // 0x33f944: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f940) {
            ctx->pc = 0x33F950u;
            goto label_33f950;
        }
    }
    ctx->pc = 0x33F948u;
label_33f948:
    // 0x33f948: 0xaea00f28  sw          $zero, 0xF28($s5)
    ctx->pc = 0x33f948u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3880), GPR_U32(ctx, 0));
label_33f94c:
    // 0x33f94c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33f94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33f950:
    // 0x33f950: 0x10400562  beqz        $v0, . + 4 + (0x562 << 2)
label_33f954:
    if (ctx->pc == 0x33F954u) {
        ctx->pc = 0x33F954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F950u;
        // 0x33f954: 0x26a300e0  addiu       $v1, $s5, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F958u;
        goto label_33f958;
    }
    ctx->pc = 0x33F950u;
    {
        const bool branch_taken_0x33f950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F950u;
        // 0x33f954: 0x26a300e0  addiu       $v1, $s5, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f950) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x33F958u;
label_33f958:
    // 0x33f958: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x33f958u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_33f95c:
    // 0x33f95c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x33f95cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_33f960:
    // 0x33f960: 0x2c62007b  sltiu       $v0, $v1, 0x7B
    ctx->pc = 0x33f960u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)123) ? 1 : 0);
label_33f964:
    // 0x33f964: 0x1040055d  beqz        $v0, . + 4 + (0x55D << 2)
label_33f968:
    if (ctx->pc == 0x33F968u) {
        ctx->pc = 0x33F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F964u;
        // 0x33f968: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F96Cu;
        goto label_33f96c;
    }
    ctx->pc = 0x33F964u;
    {
        const bool branch_taken_0x33f964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F964u;
        // 0x33f968: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f964) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x33F96Cu;
label_33f96c:
    // 0x33f96c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33f96cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_33f970:
    // 0x33f970: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x33f970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
label_33f974:
    // 0x33f974: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x33f974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_33f978:
    // 0x33f978: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x33f978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_33f97c:
    // 0x33f97c: 0x800008  jr          $a0
label_33f980:
    if (ctx->pc == 0x33F980u) {
        ctx->pc = 0x33F984u;
        goto label_33f984;
    }
    ctx->pc = 0x33F97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x33F984u: goto label_33f984;
            case 0x33F9A4u: goto label_33f9a4;
            case 0x33FB58u: goto label_33fb58;
            case 0x33FCA0u: goto label_33fca0;
            case 0x3400B0u: goto label_3400b0;
            case 0x340220u: goto label_340220;
            case 0x3402ECu: goto label_3402ec;
            case 0x3403B8u: goto label_3403b8;
            case 0x340458u: goto label_340458;
            case 0x3404D8u: goto label_3404d8;
            case 0x340838u: goto label_340838;
            case 0x340958u: goto label_340958;
            case 0x3409F0u: goto label_3409f0;
            case 0x340AACu: goto label_340aac;
            case 0x340AE0u: goto label_340ae0;
            case 0x340EDCu: goto label_340edc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33F97Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x33F984u;
label_33f984:
    // 0x33f984: 0x26a40ee0  addiu       $a0, $s5, 0xEE0
    ctx->pc = 0x33f984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 3808));
label_33f988:
    // 0x33f988: 0x26a500f4  addiu       $a1, $s5, 0xF4
    ctx->pc = 0x33f988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 244));
label_33f98c:
    // 0x33f98c: 0xc0d1004  jal         func_344010
label_33f990:
    if (ctx->pc == 0x33F990u) {
        ctx->pc = 0x33F990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F98Cu;
        // 0x33f990: 0x26a60104  addiu       $a2, $s5, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 260));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F994u;
        goto label_33f994;
    }
    ctx->pc = 0x33F98Cu;
    SET_GPR_U32(ctx, 31, 0x33F994u);
    ctx->pc = 0x33F990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F98Cu;
    // 0x33f990: 0x26a60104  addiu       $a2, $s5, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344010u, 0x33F98Cu, 0x33F994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F994u;
label_33f994:
    // 0x33f994: 0xaea20110  sw          $v0, 0x110($s5)
    ctx->pc = 0x33f994u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 272), GPR_U32(ctx, 2));
label_33f998:
    // 0x33f998: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x33f998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_33f99c:
    // 0x33f99c: 0xaec0000c  sw          $zero, 0xC($s6)
    ctx->pc = 0x33f99cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
label_33f9a0:
    // 0x33f9a0: 0xaec20008  sw          $v0, 0x8($s6)
    ctx->pc = 0x33f9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
label_33f9a4:
    // 0x33f9a4: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x33f9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_33f9a8:
    // 0x33f9a8: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x33f9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_33f9ac:
    // 0x33f9ac: 0x10640037  beq         $v1, $a0, . + 4 + (0x37 << 2)
label_33f9b0:
    if (ctx->pc == 0x33F9B0u) {
        ctx->pc = 0x33F9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F9ACu;
        // 0x33f9b0: 0x28620013  slti        $v0, $v1, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F9B4u;
        goto label_33f9b4;
    }
    ctx->pc = 0x33F9ACu;
    {
        const bool branch_taken_0x33f9ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x33F9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F9ACu;
        // 0x33f9b0: 0x28620013  slti        $v0, $v1, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f9ac) {
            ctx->pc = 0x33FA8Cu;
            goto label_33fa8c;
        }
    }
    ctx->pc = 0x33F9B4u;
label_33f9b4:
    // 0x33f9b4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_33f9b8:
    if (ctx->pc == 0x33F9B8u) {
        ctx->pc = 0x33F9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F9B4u;
        // 0x33f9b8: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F9BCu;
        goto label_33f9bc;
    }
    ctx->pc = 0x33F9B4u;
    {
        const bool branch_taken_0x33f9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33f9b4) {
            ctx->pc = 0x33F9B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33F9B4u;
            // 0x33f9b8: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33F9CCu;
            goto label_33f9cc;
        }
    }
    ctx->pc = 0x33F9BCu;
label_33f9bc:
    // 0x33f9bc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_33f9c0:
    if (ctx->pc == 0x33F9C0u) {
        ctx->pc = 0x33F9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F9BCu;
        // 0x33f9c0: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F9C4u;
        goto label_33f9c4;
    }
    ctx->pc = 0x33F9BCu;
    {
        const bool branch_taken_0x33f9bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F9BCu;
        // 0x33f9c0: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f9bc) {
            ctx->pc = 0x33F9DCu;
            goto label_33f9dc;
        }
    }
    ctx->pc = 0x33F9C4u;
label_33f9c4:
    // 0x33f9c4: 0x10000547  b           . + 4 + (0x547 << 2)
label_33f9c8:
    if (ctx->pc == 0x33F9C8u) {
        ctx->pc = 0x33F9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F9C4u;
        // 0x33f9c8: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F9CCu;
        goto label_33f9cc;
    }
    ctx->pc = 0x33F9C4u;
    {
        const bool branch_taken_0x33f9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F9C4u;
        // 0x33f9c8: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f9c4) {
            ctx->pc = 0x340EE4u;
            goto label_340ee4;
        }
    }
    ctx->pc = 0x33F9CCu;
label_33f9cc:
    // 0x33f9cc: 0x1062004d  beq         $v1, $v0, . + 4 + (0x4D << 2)
label_33f9d0:
    if (ctx->pc == 0x33F9D0u) {
        ctx->pc = 0x33F9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F9CCu;
        // 0x33f9d0: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F9D4u;
        goto label_33f9d4;
    }
    ctx->pc = 0x33F9CCu;
    {
        const bool branch_taken_0x33f9cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33F9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F9CCu;
        // 0x33f9d0: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f9cc) {
            ctx->pc = 0x33FB04u;
            goto label_33fb04;
        }
    }
    ctx->pc = 0x33F9D4u;
label_33f9d4:
    // 0x33f9d4: 0x10000543  b           . + 4 + (0x543 << 2)
label_33f9d8:
    if (ctx->pc == 0x33F9D8u) {
        ctx->pc = 0x33F9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F9D4u;
        // 0x33f9d8: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F9DCu;
        goto label_33f9dc;
    }
    ctx->pc = 0x33F9D4u;
    {
        const bool branch_taken_0x33f9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F9D4u;
        // 0x33f9d8: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f9d4) {
            ctx->pc = 0x340EE4u;
            goto label_340ee4;
        }
    }
    ctx->pc = 0x33F9DCu;
label_33f9dc:
    // 0x33f9dc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33f9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33f9e0:
    // 0x33f9e0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33f9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33f9e4:
    // 0x33f9e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33f9e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33f9e8:
    // 0x33f9e8: 0xaea300f8  sw          $v1, 0xF8($s5)
    ctx->pc = 0x33f9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 3));
label_33f9ec:
    // 0x33f9ec: 0xaea200fc  sw          $v0, 0xFC($s5)
    ctx->pc = 0x33f9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
label_33f9f0:
    // 0x33f9f0: 0xaea0011c  sw          $zero, 0x11C($s5)
    ctx->pc = 0x33f9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 284), GPR_U32(ctx, 0));
label_33f9f4:
    // 0x33f9f4: 0xaea00114  sw          $zero, 0x114($s5)
    ctx->pc = 0x33f9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 276), GPR_U32(ctx, 0));
label_33f9f8:
    // 0x33f9f8: 0xaec4000c  sw          $a0, 0xC($s6)
    ctx->pc = 0x33f9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 4));
label_33f9fc:
    // 0x33f9fc: 0x8ea20f44  lw          $v0, 0xF44($s5)
    ctx->pc = 0x33f9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3908)));
label_33fa00:
    // 0x33fa00: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
label_33fa04:
    if (ctx->pc == 0x33FA04u) {
        ctx->pc = 0x33FA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FA00u;
        // 0x33fa04: 0x24030013  addiu       $v1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FA08u;
        goto label_33fa08;
    }
    ctx->pc = 0x33FA00u;
    {
        const bool branch_taken_0x33fa00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33FA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FA00u;
        // 0x33fa04: 0x24030013  addiu       $v1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fa00) {
            ctx->pc = 0x33FA90u;
            goto label_33fa90;
        }
    }
    ctx->pc = 0x33FA08u;
label_33fa08:
    // 0x33fa08: 0x8aa200f7  lwl         $v0, 0xF7($s5)
    ctx->pc = 0x33fa08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33fa0c:
    // 0x33fa0c: 0x9aa200f4  lwr         $v0, 0xF4($s5)
    ctx->pc = 0x33fa0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33fa10:
    // 0x33fa10: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x33fa10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33fa14:
    // 0x33fa14: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x33fa14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33fa18:
    // 0x33fa18: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33fa18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33fa1c:
    // 0x33fa1c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33fa1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33fa20:
    // 0x33fa20: 0xc0ce858  jal         func_33A160
label_33fa24:
    if (ctx->pc == 0x33FA24u) {
        ctx->pc = 0x33FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FA20u;
        // 0x33fa24: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FA28u;
        goto label_33fa28;
    }
    ctx->pc = 0x33FA20u;
    SET_GPR_U32(ctx, 31, 0x33FA28u);
    ctx->pc = 0x33FA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FA20u;
    // 0x33fa24: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x33FA20u, 0x33FA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FA28u;
label_33fa28:
    // 0x33fa28: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x33fa28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_33fa2c:
    // 0x33fa2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33fa2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33fa30:
    // 0x33fa30: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x33fa30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33fa34:
    // 0x33fa34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33fa34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33fa38:
    // 0x33fa38: 0xc1eb53a  jal         func_7AD4E8
label_33fa3c:
    if (ctx->pc == 0x33FA3Cu) {
        ctx->pc = 0x33FA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FA38u;
        // 0x33fa3c: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FA40u;
        goto label_33fa40;
    }
    ctx->pc = 0x33FA38u;
    SET_GPR_U32(ctx, 31, 0x33FA40u);
    ctx->pc = 0x33FA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FA38u;
    // 0x33fa3c: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33FA38u, 0x33FA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FA40u;
label_33fa40:
    // 0x33fa40: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x33fa40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_33fa44:
    // 0x33fa44: 0xaeb10df4  sw          $s1, 0xDF4($s5)
    ctx->pc = 0x33fa44u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 17));
label_33fa48:
    // 0x33fa48: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x33fa48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_33fa4c:
    // 0x33fa4c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33fa4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_33fa50:
    // 0x33fa50: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x33fa50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_33fa54:
    // 0x33fa54: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x33fa54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33fa58:
    // 0x33fa58: 0xc0ce344  jal         func_338D10
label_33fa5c:
    if (ctx->pc == 0x33FA5Cu) {
        ctx->pc = 0x33FA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FA58u;
        // 0x33fa5c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FA60u;
        goto label_33fa60;
    }
    ctx->pc = 0x33FA58u;
    SET_GPR_U32(ctx, 31, 0x33FA60u);
    ctx->pc = 0x33FA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FA58u;
    // 0x33fa5c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x33FA58u, 0x33FA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FA60u;
label_33fa60:
    // 0x33fa60: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x33fa60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_33fa64:
    // 0x33fa64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33fa64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33fa68:
    // 0x33fa68: 0xc0ce29c  jal         func_338A70
label_33fa6c:
    if (ctx->pc == 0x33FA6Cu) {
        ctx->pc = 0x33FA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FA68u;
        // 0x33fa6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FA70u;
        goto label_33fa70;
    }
    ctx->pc = 0x33FA68u;
    SET_GPR_U32(ctx, 31, 0x33FA70u);
    ctx->pc = 0x33FA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FA68u;
    // 0x33fa6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x33FA68u, 0x33FA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FA70u;
label_33fa70:
    // 0x33fa70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33fa70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33fa74:
    // 0x33fa74: 0x26a40f28  addiu       $a0, $s5, 0xF28
    ctx->pc = 0x33fa74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 3880));
label_33fa78:
    // 0x33fa78: 0xaea30f28  sw          $v1, 0xF28($s5)
    ctx->pc = 0x33fa78u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3880), GPR_U32(ctx, 3));
label_33fa7c:
    // 0x33fa7c: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x33fa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_33fa80:
    // 0x33fa80: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x33fa80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_33fa84:
    // 0x33fa84: 0x10000515  b           . + 4 + (0x515 << 2)
label_33fa88:
    if (ctx->pc == 0x33FA88u) {
        ctx->pc = 0x33FA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FA84u;
        // 0x33fa88: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FA8Cu;
        goto label_33fa8c;
    }
    ctx->pc = 0x33FA84u;
    {
        const bool branch_taken_0x33fa84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FA84u;
        // 0x33fa88: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fa84) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x33FA8Cu;
label_33fa8c:
    // 0x33fa8c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x33fa8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_33fa90:
    // 0x33fa90: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x33fa90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_33fa94:
    // 0x33fa94: 0xaec3000c  sw          $v1, 0xC($s6)
    ctx->pc = 0x33fa94u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 3));
label_33fa98:
    // 0x33fa98: 0x26a206a8  addiu       $v0, $s5, 0x6A8
    ctx->pc = 0x33fa98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1704));
label_33fa9c:
    // 0x33fa9c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33fa9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33faa0:
    // 0x33faa0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x33faa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_33faa4:
    // 0x33faa4: 0x8aa800f7  lwl         $t0, 0xF7($s5)
    ctx->pc = 0x33faa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_33faa8:
    // 0x33faa8: 0x9aa800f4  lwr         $t0, 0xF4($s5)
    ctx->pc = 0x33faa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_33faac:
    // 0x33faac: 0xaba80003  swl         $t0, 0x3($sp)
    ctx->pc = 0x33faacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33fab0:
    // 0x33fab0: 0xbba80000  swr         $t0, 0x0($sp)
    ctx->pc = 0x33fab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33fab4:
    // 0x33fab4: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x33fab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_33fab8:
    // 0x33fab8: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x33fab8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_33fabc:
    // 0x33fabc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33fabcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33fac0:
    // 0x33fac0: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x33fac0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
label_33fac4:
    // 0x33fac4: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x33fac4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_33fac8:
    // 0x33fac8: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x33fac8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_33facc:
    // 0x33facc: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x33faccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
label_33fad0:
    // 0x33fad0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x33fad0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_33fad4:
    // 0x33fad4: 0x8ba70003  lwl         $a3, 0x3($sp)
    ctx->pc = 0x33fad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_33fad8:
    // 0x33fad8: 0x9ba70000  lwr         $a3, 0x0($sp)
    ctx->pc = 0x33fad8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_33fadc:
    // 0x33fadc: 0xaaa706bf  swl         $a3, 0x6BF($s5)
    ctx->pc = 0x33fadcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1727); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33fae0:
    // 0x33fae0: 0xbaa706bc  swr         $a3, 0x6BC($s5)
    ctx->pc = 0x33fae0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1724); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33fae4:
    // 0x33fae4: 0xac460024  sw          $a2, 0x24($v0)
    ctx->pc = 0x33fae4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 6));
label_33fae8:
    // 0x33fae8: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x33fae8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
label_33faec:
    // 0x33faec: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x33faecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
label_33faf0:
    // 0x33faf0: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x33faf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
label_33faf4:
    // 0x33faf4: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x33faf4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
label_33faf8:
    // 0x33faf8: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x33faf8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
label_33fafc:
    // 0x33fafc: 0x100003e4  b           . + 4 + (0x3E4 << 2)
label_33fb00:
    if (ctx->pc == 0x33FB00u) {
        ctx->pc = 0x33FB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FAFCu;
        // 0x33fb00: 0x8ea606a8  lw          $a2, 0x6A8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FB04u;
        goto label_33fb04;
    }
    ctx->pc = 0x33FAFCu;
    {
        const bool branch_taken_0x33fafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FAFCu;
        // 0x33fb00: 0x8ea606a8  lw          $a2, 0x6A8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fafc) {
            ctx->pc = 0x340A90u;
            goto label_340a90;
        }
    }
    ctx->pc = 0x33FB04u;
label_33fb04:
    // 0x33fb04: 0x8ea306c4  lw          $v1, 0x6C4($s5)
    ctx->pc = 0x33fb04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1732)));
label_33fb08:
    // 0x33fb08: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x33fb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_33fb0c:
    // 0x33fb0c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_33fb10:
    if (ctx->pc == 0x33FB10u) {
        ctx->pc = 0x33FB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB0Cu;
        // 0x33fb10: 0xaea300fc  sw          $v1, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FB14u;
        goto label_33fb14;
    }
    ctx->pc = 0x33FB0Cu;
    {
        const bool branch_taken_0x33fb0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33FB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB0Cu;
        // 0x33fb10: 0xaea300fc  sw          $v1, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fb0c) {
            ctx->pc = 0x33FB40u;
            goto label_33fb40;
        }
    }
    ctx->pc = 0x33FB14u;
label_33fb14:
    // 0x33fb14: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x33fb14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_33fb18:
    // 0x33fb18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_33fb1c:
    if (ctx->pc == 0x33FB1Cu) {
        ctx->pc = 0x33FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB18u;
        // 0x33fb1c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FB20u;
        goto label_33fb20;
    }
    ctx->pc = 0x33FB18u;
    {
        const bool branch_taken_0x33fb18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB18u;
        // 0x33fb1c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fb18) {
            ctx->pc = 0x33FB30u;
            goto label_33fb30;
        }
    }
    ctx->pc = 0x33FB20u;
label_33fb20:
    // 0x33fb20: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_33fb24:
    if (ctx->pc == 0x33FB24u) {
        ctx->pc = 0x33FB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB20u;
        // 0x33fb24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FB28u;
        goto label_33fb28;
    }
    ctx->pc = 0x33FB20u;
    {
        const bool branch_taken_0x33fb20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB20u;
        // 0x33fb24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fb20) {
            ctx->pc = 0x33FB40u;
            goto label_33fb40;
        }
    }
    ctx->pc = 0x33FB28u;
label_33fb28:
    // 0x33fb28: 0x10000009  b           . + 4 + (0x9 << 2)
label_33fb2c:
    if (ctx->pc == 0x33FB2Cu) {
        ctx->pc = 0x33FB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB28u;
        // 0x33fb2c: 0x2403007a  addiu       $v1, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FB30u;
        goto label_33fb30;
    }
    ctx->pc = 0x33FB28u;
    {
        const bool branch_taken_0x33fb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB28u;
        // 0x33fb2c: 0x2403007a  addiu       $v1, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fb28) {
            ctx->pc = 0x33FB50u;
            goto label_33fb50;
        }
    }
    ctx->pc = 0x33FB30u;
label_33fb30:
    // 0x33fb30: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_33fb34:
    if (ctx->pc == 0x33FB34u) {
        ctx->pc = 0x33FB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB30u;
        // 0x33fb34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FB38u;
        goto label_33fb38;
    }
    ctx->pc = 0x33FB30u;
    {
        const bool branch_taken_0x33fb30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33FB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB30u;
        // 0x33fb34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fb30) {
            ctx->pc = 0x33FB48u;
            goto label_33fb48;
        }
    }
    ctx->pc = 0x33FB38u;
label_33fb38:
    // 0x33fb38: 0x10000005  b           . + 4 + (0x5 << 2)
label_33fb3c:
    if (ctx->pc == 0x33FB3Cu) {
        ctx->pc = 0x33FB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB38u;
        // 0x33fb3c: 0x2403007a  addiu       $v1, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FB40u;
        goto label_33fb40;
    }
    ctx->pc = 0x33FB38u;
    {
        const bool branch_taken_0x33fb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB38u;
        // 0x33fb3c: 0x2403007a  addiu       $v1, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fb38) {
            ctx->pc = 0x33FB50u;
            goto label_33fb50;
        }
    }
    ctx->pc = 0x33FB40u;
label_33fb40:
    // 0x33fb40: 0x100003e4  b           . + 4 + (0x3E4 << 2)
label_33fb44:
    if (ctx->pc == 0x33FB44u) {
        ctx->pc = 0x33FB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB40u;
        // 0x33fb44: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FB48u;
        goto label_33fb48;
    }
    ctx->pc = 0x33FB40u;
    {
        const bool branch_taken_0x33fb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB40u;
        // 0x33fb44: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fb40) {
            ctx->pc = 0x340AD4u;
            goto label_340ad4;
        }
    }
    ctx->pc = 0x33FB48u;
label_33fb48:
    // 0x33fb48: 0x100003e2  b           . + 4 + (0x3E2 << 2)
label_33fb4c:
    if (ctx->pc == 0x33FB4Cu) {
        ctx->pc = 0x33FB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB48u;
        // 0x33fb4c: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FB50u;
        goto label_33fb50;
    }
    ctx->pc = 0x33FB48u;
    {
        const bool branch_taken_0x33fb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB48u;
        // 0x33fb4c: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fb48) {
            ctx->pc = 0x340AD4u;
            goto label_340ad4;
        }
    }
    ctx->pc = 0x33FB50u;
label_33fb50:
    // 0x33fb50: 0x1000025b  b           . + 4 + (0x25B << 2)
label_33fb54:
    if (ctx->pc == 0x33FB54u) {
        ctx->pc = 0x33FB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB50u;
        // 0x33fb54: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FB58u;
        goto label_33fb58;
    }
    ctx->pc = 0x33FB50u;
    {
        const bool branch_taken_0x33fb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB50u;
        // 0x33fb54: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fb50) {
            ctx->pc = 0x3404C0u;
            goto label_3404c0;
        }
    }
    ctx->pc = 0x33FB58u;
label_33fb58:
    // 0x33fb58: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x33fb58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_33fb5c:
    // 0x33fb5c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_33fb60:
    if (ctx->pc == 0x33FB60u) {
        ctx->pc = 0x33FB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB5Cu;
        // 0x33fb60: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FB64u;
        goto label_33fb64;
    }
    ctx->pc = 0x33FB5Cu;
    {
        const bool branch_taken_0x33fb5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB5Cu;
        // 0x33fb60: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fb5c) {
            ctx->pc = 0x33FB74u;
            goto label_33fb74;
        }
    }
    ctx->pc = 0x33FB64u;
label_33fb64:
    // 0x33fb64: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
label_33fb68:
    if (ctx->pc == 0x33FB68u) {
        ctx->pc = 0x33FB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB64u;
        // 0x33fb68: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FB6Cu;
        goto label_33fb6c;
    }
    ctx->pc = 0x33FB64u;
    {
        const bool branch_taken_0x33fb64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33FB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB64u;
        // 0x33fb68: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fb64) {
            ctx->pc = 0x33FC2Cu;
            goto label_33fc2c;
        }
    }
    ctx->pc = 0x33FB6Cu;
label_33fb6c:
    // 0x33fb6c: 0x100004dd  b           . + 4 + (0x4DD << 2)
label_33fb70:
    if (ctx->pc == 0x33FB70u) {
        ctx->pc = 0x33FB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB6Cu;
        // 0x33fb70: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FB74u;
        goto label_33fb74;
    }
    ctx->pc = 0x33FB6Cu;
    {
        const bool branch_taken_0x33fb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB6Cu;
        // 0x33fb70: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fb6c) {
            ctx->pc = 0x340EE4u;
            goto label_340ee4;
        }
    }
    ctx->pc = 0x33FB74u;
label_33fb74:
    // 0x33fb74: 0x26b00aa0  addiu       $s0, $s5, 0xAA0
    ctx->pc = 0x33fb74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 2720));
label_33fb78:
    // 0x33fb78: 0xaec2000c  sw          $v0, 0xC($s6)
    ctx->pc = 0x33fb78u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
label_33fb7c:
    // 0x33fb7c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x33fb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_33fb80:
    // 0x33fb80: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x33fb80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_33fb84:
    // 0x33fb84: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x33fb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33fb88:
    // 0x33fb88: 0x8eb106d4  lw          $s1, 0x6D4($s5)
    ctx->pc = 0x33fb88u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1748)));
label_33fb8c:
    // 0x33fb8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33fb8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33fb90:
    // 0x33fb90: 0x8aa500f7  lwl         $a1, 0xF7($s5)
    ctx->pc = 0x33fb90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
label_33fb94:
    // 0x33fb94: 0x9aa500f4  lwr         $a1, 0xF4($s5)
    ctx->pc = 0x33fb94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
label_33fb98:
    // 0x33fb98: 0xaba50003  swl         $a1, 0x3($sp)
    ctx->pc = 0x33fb98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33fb9c:
    // 0x33fb9c: 0xbba50000  swr         $a1, 0x0($sp)
    ctx->pc = 0x33fb9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33fba0:
    // 0x33fba0: 0x26b20104  addiu       $s2, $s5, 0x104
    ctx->pc = 0x33fba0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 260));
label_33fba4:
    // 0x33fba4: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33fba4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33fba8:
    // 0x33fba8: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33fba8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33fbac:
    // 0x33fbac: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x33fbacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_33fbb0:
    // 0x33fbb0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33fbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33fbb4:
    // 0x33fbb4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x33fbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_33fbb8:
    // 0x33fbb8: 0xc0cebe6  jal         func_33AF98
label_33fbbc:
    if (ctx->pc == 0x33FBBCu) {
        ctx->pc = 0x33FBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FBB8u;
        // 0x33fbbc: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FBC0u;
        goto label_33fbc0;
    }
    ctx->pc = 0x33FBB8u;
    SET_GPR_U32(ctx, 31, 0x33FBC0u);
    ctx->pc = 0x33FBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FBB8u;
    // 0x33fbbc: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF98u, 0x33FBB8u, 0x33FBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FBC0u;
label_33fbc0:
    // 0x33fbc0: 0x8ba90003  lwl         $t1, 0x3($sp)
    ctx->pc = 0x33fbc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_33fbc4:
    // 0x33fbc4: 0x9ba90000  lwr         $t1, 0x0($sp)
    ctx->pc = 0x33fbc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_33fbc8:
    // 0x33fbc8: 0xaaa90ab7  swl         $t1, 0xAB7($s5)
    ctx->pc = 0x33fbc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2743); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33fbcc:
    // 0x33fbcc: 0xbaa90ab4  swr         $t1, 0xAB4($s5)
    ctx->pc = 0x33fbccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2740); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33fbd0:
    // 0x33fbd0: 0x6aa4010b  ldl         $a0, 0x10B($s5)
    ctx->pc = 0x33fbd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 267); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_33fbd4:
    // 0x33fbd4: 0x6ea40104  ldr         $a0, 0x104($s5)
    ctx->pc = 0x33fbd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 260); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_33fbd8:
    // 0x33fbd8: 0x8ea5010c  lw          $a1, 0x10C($s5)
    ctx->pc = 0x33fbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
label_33fbdc:
    // 0x33fbdc: 0xb2a40acb  sdl         $a0, 0xACB($s5)
    ctx->pc = 0x33fbdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2763); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33fbe0:
    // 0x33fbe0: 0xb6a40ac4  sdr         $a0, 0xAC4($s5)
    ctx->pc = 0x33fbe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2756); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_33fbe4:
    // 0x33fbe4: 0xaea50acc  sw          $a1, 0xACC($s5)
    ctx->pc = 0x33fbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 2764), GPR_U32(ctx, 5));
label_33fbe8:
    // 0x33fbe8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x33fbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_33fbec:
    // 0x33fbec: 0xae110034  sw          $s1, 0x34($s0)
    ctx->pc = 0x33fbecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 17));
label_33fbf0:
    // 0x33fbf0: 0x8c45350c  lw          $a1, 0x350C($v0)
    ctx->pc = 0x33fbf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13580)));
label_33fbf4:
    // 0x33fbf4: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x33fbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_33fbf8:
    // 0x33fbf8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x33fbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33fbfc:
    // 0x33fbfc: 0x846400d0  lh          $a0, 0xD0($v1)
    ctx->pc = 0x33fbfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 208)));
label_33fc00:
    // 0x33fc00: 0x8c6200d4  lw          $v0, 0xD4($v1)
    ctx->pc = 0x33fc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_33fc04:
    // 0x33fc04: 0x40f809  jalr        $v0
label_33fc08:
    if (ctx->pc == 0x33FC08u) {
        ctx->pc = 0x33FC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC04u;
        // 0x33fc08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FC0Cu;
        goto label_33fc0c;
    }
    ctx->pc = 0x33FC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33FC0Cu);
        ctx->pc = 0x33FC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC04u;
        // 0x33fc08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33FC04u, 0x33FC0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33FC0Cu;
label_33fc0c:
    // 0x33fc0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33fc0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33fc10:
    // 0x33fc10: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x33fc10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33fc14:
    // 0x33fc14: 0xc0d1004  jal         func_344010
label_33fc18:
    if (ctx->pc == 0x33FC18u) {
        ctx->pc = 0x33FC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC14u;
        // 0x33fc18: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FC1Cu;
        goto label_33fc1c;
    }
    ctx->pc = 0x33FC14u;
    SET_GPR_U32(ctx, 31, 0x33FC1Cu);
    ctx->pc = 0x33FC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FC14u;
    // 0x33fc18: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344010u, 0x33FC14u, 0x33FC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FC1Cu;
label_33fc1c:
    // 0x33fc1c: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x33fc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_33fc20:
    // 0x33fc20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33fc20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33fc24:
    // 0x33fc24: 0x1000039a  b           . + 4 + (0x39A << 2)
label_33fc28:
    if (ctx->pc == 0x33FC28u) {
        ctx->pc = 0x33FC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC24u;
        // 0x33fc28: 0x8ea60aa0  lw          $a2, 0xAA0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2720)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FC2Cu;
        goto label_33fc2c;
    }
    ctx->pc = 0x33FC24u;
    {
        const bool branch_taken_0x33fc24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC24u;
        // 0x33fc28: 0x8ea60aa0  lw          $a2, 0xAA0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fc24) {
            ctx->pc = 0x340A90u;
            goto label_340a90;
        }
    }
    ctx->pc = 0x33FC2Cu;
label_33fc2c:
    // 0x33fc2c: 0x8ea20ab8  lw          $v0, 0xAB8($s5)
    ctx->pc = 0x33fc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2744)));
label_33fc30:
    // 0x33fc30: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33fc30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33fc34:
    // 0x33fc34: 0x8ea40abc  lw          $a0, 0xABC($s5)
    ctx->pc = 0x33fc34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2748)));
label_33fc38:
    // 0x33fc38: 0xaea200f8  sw          $v0, 0xF8($s5)
    ctx->pc = 0x33fc38u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 2));
label_33fc3c:
    // 0x33fc3c: 0x10850014  beq         $a0, $a1, . + 4 + (0x14 << 2)
label_33fc40:
    if (ctx->pc == 0x33FC40u) {
        ctx->pc = 0x33FC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC3Cu;
        // 0x33fc40: 0xaea400fc  sw          $a0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FC44u;
        goto label_33fc44;
    }
    ctx->pc = 0x33FC3Cu;
    {
        const bool branch_taken_0x33fc3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x33FC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC3Cu;
        // 0x33fc40: 0xaea400fc  sw          $a0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fc3c) {
            ctx->pc = 0x33FC90u;
            goto label_33fc90;
        }
    }
    ctx->pc = 0x33FC44u;
label_33fc44:
    // 0x33fc44: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_33fc48:
    if (ctx->pc == 0x33FC48u) {
        ctx->pc = 0x33FC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC44u;
        // 0x33fc48: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FC4Cu;
        goto label_33fc4c;
    }
    ctx->pc = 0x33FC44u;
    {
        const bool branch_taken_0x33fc44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC44u;
        // 0x33fc48: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fc44) {
            ctx->pc = 0x33FC5Cu;
            goto label_33fc5c;
        }
    }
    ctx->pc = 0x33FC4Cu;
label_33fc4c:
    // 0x33fc4c: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
label_33fc50:
    if (ctx->pc == 0x33FC50u) {
        ctx->pc = 0x33FC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC4Cu;
        // 0x33fc50: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FC54u;
        goto label_33fc54;
    }
    ctx->pc = 0x33FC4Cu;
    {
        const bool branch_taken_0x33fc4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x33FC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC4Cu;
        // 0x33fc50: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fc4c) {
            ctx->pc = 0x33FC7Cu;
            goto label_33fc7c;
        }
    }
    ctx->pc = 0x33FC54u;
label_33fc54:
    // 0x33fc54: 0x100004a3  b           . + 4 + (0x4A3 << 2)
label_33fc58:
    if (ctx->pc == 0x33FC58u) {
        ctx->pc = 0x33FC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC54u;
        // 0x33fc58: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FC5Cu;
        goto label_33fc5c;
    }
    ctx->pc = 0x33FC54u;
    {
        const bool branch_taken_0x33fc54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC54u;
        // 0x33fc58: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fc54) {
            ctx->pc = 0x340EE4u;
            goto label_340ee4;
        }
    }
    ctx->pc = 0x33FC5Cu;
label_33fc5c:
    // 0x33fc5c: 0x8ea20af4  lw          $v0, 0xAF4($s5)
    ctx->pc = 0x33fc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2804)));
label_33fc60:
    // 0x33fc60: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_33fc64:
    if (ctx->pc == 0x33FC64u) {
        ctx->pc = 0x33FC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC60u;
        // 0x33fc64: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FC68u;
        goto label_33fc68;
    }
    ctx->pc = 0x33FC60u;
    {
        const bool branch_taken_0x33fc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC60u;
        // 0x33fc64: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fc60) {
            ctx->pc = 0x33FC74u;
            goto label_33fc74;
        }
    }
    ctx->pc = 0x33FC68u;
label_33fc68:
    // 0x33fc68: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x33fc68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_33fc6c:
    // 0x33fc6c: 0x10000215  b           . + 4 + (0x215 << 2)
label_33fc70:
    if (ctx->pc == 0x33FC70u) {
        ctx->pc = 0x33FC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC6Cu;
        // 0x33fc70: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FC74u;
        goto label_33fc74;
    }
    ctx->pc = 0x33FC6Cu;
    {
        const bool branch_taken_0x33fc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC6Cu;
        // 0x33fc70: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fc6c) {
            ctx->pc = 0x3404C4u;
            goto label_3404c4;
        }
    }
    ctx->pc = 0x33FC74u;
label_33fc74:
    // 0x33fc74: 0x10000397  b           . + 4 + (0x397 << 2)
label_33fc78:
    if (ctx->pc == 0x33FC78u) {
        ctx->pc = 0x33FC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC74u;
        // 0x33fc78: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FC7Cu;
        goto label_33fc7c;
    }
    ctx->pc = 0x33FC74u;
    {
        const bool branch_taken_0x33fc74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC74u;
        // 0x33fc78: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fc74) {
            ctx->pc = 0x340AD4u;
            goto label_340ad4;
        }
    }
    ctx->pc = 0x33FC7Cu;
label_33fc7c:
    // 0x33fc7c: 0x8ea20ae4  lw          $v0, 0xAE4($s5)
    ctx->pc = 0x33fc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2788)));
label_33fc80:
    // 0x33fc80: 0x2403007a  addiu       $v1, $zero, 0x7A
    ctx->pc = 0x33fc80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33fc84:
    // 0x33fc84: 0xaea500f8  sw          $a1, 0xF8($s5)
    ctx->pc = 0x33fc84u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 5));
label_33fc88:
    // 0x33fc88: 0x1000020e  b           . + 4 + (0x20E << 2)
label_33fc8c:
    if (ctx->pc == 0x33FC8Cu) {
        ctx->pc = 0x33FC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC88u;
        // 0x33fc8c: 0xaea20110  sw          $v0, 0x110($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 272), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FC90u;
        goto label_33fc90;
    }
    ctx->pc = 0x33FC88u;
    {
        const bool branch_taken_0x33fc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC88u;
        // 0x33fc8c: 0xaea20110  sw          $v0, 0x110($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 272), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fc88) {
            ctx->pc = 0x3404C4u;
            goto label_3404c4;
        }
    }
    ctx->pc = 0x33FC90u;
label_33fc90:
    // 0x33fc90: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x33fc90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_33fc94:
    // 0x33fc94: 0xaea400f8  sw          $a0, 0xF8($s5)
    ctx->pc = 0x33fc94u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 4));
label_33fc98:
    // 0x33fc98: 0x1000032b  b           . + 4 + (0x32B << 2)
label_33fc9c:
    if (ctx->pc == 0x33FC9Cu) {
        ctx->pc = 0x33FC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC98u;
        // 0x33fc9c: 0xaea300fc  sw          $v1, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FCA0u;
        goto label_33fca0;
    }
    ctx->pc = 0x33FC98u;
    {
        const bool branch_taken_0x33fc98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC98u;
        // 0x33fc9c: 0xaea300fc  sw          $v1, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fc98) {
            ctx->pc = 0x340948u;
            goto label_340948;
        }
    }
    ctx->pc = 0x33FCA0u;
label_33fca0:
    // 0x33fca0: 0x8ed0000c  lw          $s0, 0xC($s6)
    ctx->pc = 0x33fca0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_33fca4:
    // 0x33fca4: 0x24110012  addiu       $s1, $zero, 0x12
    ctx->pc = 0x33fca4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_33fca8:
    // 0x33fca8: 0x121100ed  beq         $s0, $s1, . + 4 + (0xED << 2)
label_33fcac:
    if (ctx->pc == 0x33FCACu) {
        ctx->pc = 0x33FCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCA8u;
        // 0x33fcac: 0x2a020013  slti        $v0, $s0, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FCB0u;
        goto label_33fcb0;
    }
    ctx->pc = 0x33FCA8u;
    {
        const bool branch_taken_0x33fca8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x33FCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCA8u;
        // 0x33fcac: 0x2a020013  slti        $v0, $s0, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fca8) {
            ctx->pc = 0x340060u;
            goto label_340060;
        }
    }
    ctx->pc = 0x33FCB0u;
label_33fcb0:
    // 0x33fcb0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_33fcb4:
    if (ctx->pc == 0x33FCB4u) {
        ctx->pc = 0x33FCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCB0u;
        // 0x33fcb4: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FCB8u;
        goto label_33fcb8;
    }
    ctx->pc = 0x33FCB0u;
    {
        const bool branch_taken_0x33fcb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCB0u;
        // 0x33fcb4: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fcb0) {
            ctx->pc = 0x33FCD0u;
            goto label_33fcd0;
        }
    }
    ctx->pc = 0x33FCB8u;
label_33fcb8:
    // 0x33fcb8: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
label_33fcbc:
    if (ctx->pc == 0x33FCBCu) {
        ctx->pc = 0x33FCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCB8u;
        // 0x33fcbc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FCC0u;
        goto label_33fcc0;
    }
    ctx->pc = 0x33FCB8u;
    {
        const bool branch_taken_0x33fcb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCB8u;
        // 0x33fcbc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fcb8) {
            ctx->pc = 0x33FD04u;
            goto label_33fd04;
        }
    }
    ctx->pc = 0x33FCC0u;
label_33fcc0:
    // 0x33fcc0: 0x120200d3  beq         $s0, $v0, . + 4 + (0xD3 << 2)
label_33fcc4:
    if (ctx->pc == 0x33FCC4u) {
        ctx->pc = 0x33FCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCC0u;
        // 0x33fcc4: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FCC8u;
        goto label_33fcc8;
    }
    ctx->pc = 0x33FCC0u;
    {
        const bool branch_taken_0x33fcc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x33FCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCC0u;
        // 0x33fcc4: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fcc0) {
            ctx->pc = 0x340010u;
            goto label_340010;
        }
    }
    ctx->pc = 0x33FCC8u;
label_33fcc8:
    // 0x33fcc8: 0x10000486  b           . + 4 + (0x486 << 2)
label_33fccc:
    if (ctx->pc == 0x33FCCCu) {
        ctx->pc = 0x33FCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCC8u;
        // 0x33fccc: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FCD0u;
        goto label_33fcd0;
    }
    ctx->pc = 0x33FCC8u;
    {
        const bool branch_taken_0x33fcc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCC8u;
        // 0x33fccc: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fcc8) {
            ctx->pc = 0x340EE4u;
            goto label_340ee4;
        }
    }
    ctx->pc = 0x33FCD0u;
label_33fcd0:
    // 0x33fcd0: 0x1202002b  beq         $s0, $v0, . + 4 + (0x2B << 2)
label_33fcd4:
    if (ctx->pc == 0x33FCD4u) {
        ctx->pc = 0x33FCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCD0u;
        // 0x33fcd4: 0x2a020040  slti        $v0, $s0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FCD8u;
        goto label_33fcd8;
    }
    ctx->pc = 0x33FCD0u;
    {
        const bool branch_taken_0x33fcd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x33FCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCD0u;
        // 0x33fcd4: 0x2a020040  slti        $v0, $s0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fcd0) {
            ctx->pc = 0x33FD80u;
            goto label_33fd80;
        }
    }
    ctx->pc = 0x33FCD8u;
label_33fcd8:
    // 0x33fcd8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_33fcdc:
    if (ctx->pc == 0x33FCDCu) {
        ctx->pc = 0x33FCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCD8u;
        // 0x33fcdc: 0x2402003b  addiu       $v0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FCE0u;
        goto label_33fce0;
    }
    ctx->pc = 0x33FCD8u;
    {
        const bool branch_taken_0x33fcd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCD8u;
        // 0x33fcdc: 0x2402003b  addiu       $v0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fcd8) {
            ctx->pc = 0x33FCF0u;
            goto label_33fcf0;
        }
    }
    ctx->pc = 0x33FCE0u;
label_33fce0:
    // 0x33fce0: 0x120200a2  beq         $s0, $v0, . + 4 + (0xA2 << 2)
label_33fce4:
    if (ctx->pc == 0x33FCE4u) {
        ctx->pc = 0x33FCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCE0u;
        // 0x33fce4: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FCE8u;
        goto label_33fce8;
    }
    ctx->pc = 0x33FCE0u;
    {
        const bool branch_taken_0x33fce0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x33FCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCE0u;
        // 0x33fce4: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fce0) {
            ctx->pc = 0x33FF6Cu;
            goto label_33ff6c;
        }
    }
    ctx->pc = 0x33FCE8u;
label_33fce8:
    // 0x33fce8: 0x1000047e  b           . + 4 + (0x47E << 2)
label_33fcec:
    if (ctx->pc == 0x33FCECu) {
        ctx->pc = 0x33FCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCE8u;
        // 0x33fcec: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FCF0u;
        goto label_33fcf0;
    }
    ctx->pc = 0x33FCE8u;
    {
        const bool branch_taken_0x33fce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCE8u;
        // 0x33fcec: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fce8) {
            ctx->pc = 0x340EE4u;
            goto label_340ee4;
        }
    }
    ctx->pc = 0x33FCF0u;
label_33fcf0:
    // 0x33fcf0: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x33fcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_33fcf4:
    // 0x33fcf4: 0x12020086  beq         $s0, $v0, . + 4 + (0x86 << 2)
label_33fcf8:
    if (ctx->pc == 0x33FCF8u) {
        ctx->pc = 0x33FCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCF4u;
        // 0x33fcf8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FCFCu;
        goto label_33fcfc;
    }
    ctx->pc = 0x33FCF4u;
    {
        const bool branch_taken_0x33fcf4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x33FCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCF4u;
        // 0x33fcf8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fcf4) {
            ctx->pc = 0x33FF10u;
            goto label_33ff10;
        }
    }
    ctx->pc = 0x33FCFCu;
label_33fcfc:
    // 0x33fcfc: 0x10000479  b           . + 4 + (0x479 << 2)
label_33fd00:
    if (ctx->pc == 0x33FD00u) {
        ctx->pc = 0x33FD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCFCu;
        // 0x33fd00: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FD04u;
        goto label_33fd04;
    }
    ctx->pc = 0x33FCFCu;
    {
        const bool branch_taken_0x33fcfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCFCu;
        // 0x33fd00: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fcfc) {
            ctx->pc = 0x340EE4u;
            goto label_340ee4;
        }
    }
    ctx->pc = 0x33FD04u;
label_33fd04:
    // 0x33fd04: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33fd04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33fd08:
    // 0x33fd08: 0x8aa800f7  lwl         $t0, 0xF7($s5)
    ctx->pc = 0x33fd08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_33fd0c:
    // 0x33fd0c: 0x9aa800f4  lwr         $t0, 0xF4($s5)
    ctx->pc = 0x33fd0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_33fd10:
    // 0x33fd10: 0xaba80003  swl         $t0, 0x3($sp)
    ctx->pc = 0x33fd10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33fd14:
    // 0x33fd14: 0xbba80000  swr         $t0, 0x0($sp)
    ctx->pc = 0x33fd14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33fd18:
    // 0x33fd18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33fd18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33fd1c:
    // 0x33fd1c: 0xc0ce858  jal         func_33A160
label_33fd20:
    if (ctx->pc == 0x33FD20u) {
        ctx->pc = 0x33FD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FD1Cu;
        // 0x33fd20: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FD24u;
        goto label_33fd24;
    }
    ctx->pc = 0x33FD1Cu;
    SET_GPR_U32(ctx, 31, 0x33FD24u);
    ctx->pc = 0x33FD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FD1Cu;
    // 0x33fd20: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x33FD1Cu, 0x33FD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FD24u;
label_33fd24:
    // 0x33fd24: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x33fd24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_33fd28:
    // 0x33fd28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33fd28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33fd2c:
    // 0x33fd2c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x33fd2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33fd30:
    // 0x33fd30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33fd30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33fd34:
    // 0x33fd34: 0xc1eb53a  jal         func_7AD4E8
label_33fd38:
    if (ctx->pc == 0x33FD38u) {
        ctx->pc = 0x33FD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FD34u;
        // 0x33fd38: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FD3Cu;
        goto label_33fd3c;
    }
    ctx->pc = 0x33FD34u;
    SET_GPR_U32(ctx, 31, 0x33FD3Cu);
    ctx->pc = 0x33FD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FD34u;
    // 0x33fd38: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33FD34u, 0x33FD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FD3Cu;
label_33fd3c:
    // 0x33fd3c: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x33fd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_33fd40:
    // 0x33fd40: 0xaeb10df4  sw          $s1, 0xDF4($s5)
    ctx->pc = 0x33fd40u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 17));
label_33fd44:
    // 0x33fd44: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x33fd44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_33fd48:
    // 0x33fd48: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33fd48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_33fd4c:
    // 0x33fd4c: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x33fd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_33fd50:
    // 0x33fd50: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x33fd50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33fd54:
    // 0x33fd54: 0xc0ce344  jal         func_338D10
label_33fd58:
    if (ctx->pc == 0x33FD58u) {
        ctx->pc = 0x33FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FD54u;
        // 0x33fd58: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FD5Cu;
        goto label_33fd5c;
    }
    ctx->pc = 0x33FD54u;
    SET_GPR_U32(ctx, 31, 0x33FD5Cu);
    ctx->pc = 0x33FD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FD54u;
    // 0x33fd58: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x33FD54u, 0x33FD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FD5Cu;
label_33fd5c:
    // 0x33fd5c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x33fd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_33fd60:
    // 0x33fd60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33fd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33fd64:
    // 0x33fd64: 0xc0ce29c  jal         func_338A70
label_33fd68:
    if (ctx->pc == 0x33FD68u) {
        ctx->pc = 0x33FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FD64u;
        // 0x33fd68: 0x24050304  addiu       $a1, $zero, 0x304 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 772));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FD6Cu;
        goto label_33fd6c;
    }
    ctx->pc = 0x33FD64u;
    SET_GPR_U32(ctx, 31, 0x33FD6Cu);
    ctx->pc = 0x33FD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FD64u;
    // 0x33fd68: 0x24050304  addiu       $a1, $zero, 0x304 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 772));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x33FD64u, 0x33FD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FD6Cu;
label_33fd6c:
    // 0x33fd6c: 0xaea00118  sw          $zero, 0x118($s5)
    ctx->pc = 0x33fd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 280), GPR_U32(ctx, 0));
label_33fd70:
    // 0x33fd70: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x33fd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_33fd74:
    // 0x33fd74: 0xaea00df0  sw          $zero, 0xDF0($s5)
    ctx->pc = 0x33fd74u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3568), GPR_U32(ctx, 0));
label_33fd78:
    // 0x33fd78: 0x10000458  b           . + 4 + (0x458 << 2)
label_33fd7c:
    if (ctx->pc == 0x33FD7Cu) {
        ctx->pc = 0x33FD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FD78u;
        // 0x33fd7c: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FD80u;
        goto label_33fd80;
    }
    ctx->pc = 0x33FD78u;
    {
        const bool branch_taken_0x33fd78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FD78u;
        // 0x33fd7c: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fd78) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x33FD80u;
label_33fd80:
    // 0x33fd80: 0x8aa300f7  lwl         $v1, 0xF7($s5)
    ctx->pc = 0x33fd80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_33fd84:
    // 0x33fd84: 0x9aa300f4  lwr         $v1, 0xF4($s5)
    ctx->pc = 0x33fd84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_33fd88:
    // 0x33fd88: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x33fd88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33fd8c:
    // 0x33fd8c: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x33fd8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33fd90:
    // 0x33fd90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33fd90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33fd94:
    // 0x33fd94: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33fd94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33fd98:
    // 0x33fd98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x33fd98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33fd9c:
    // 0x33fd9c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x33fd9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33fda0:
    // 0x33fda0: 0xc0ce996  jal         func_33A658
label_33fda4:
    if (ctx->pc == 0x33FDA4u) {
        ctx->pc = 0x33FDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FDA0u;
        // 0x33fda4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FDA8u;
        goto label_33fda8;
    }
    ctx->pc = 0x33FDA0u;
    SET_GPR_U32(ctx, 31, 0x33FDA8u);
    ctx->pc = 0x33FDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FDA0u;
    // 0x33fda4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A658u, 0x33FDA0u, 0x33FDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FDA8u;
label_33fda8:
    // 0x33fda8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x33fda8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33fdac:
    // 0x33fdac: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x33fdacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_33fdb0:
    // 0x33fdb0: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_33fdb4:
    if (ctx->pc == 0x33FDB4u) {
        ctx->pc = 0x33FDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FDB0u;
        // 0x33fdb4: 0x8ea30df0  lw          $v1, 0xDF0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3568)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FDB8u;
        goto label_33fdb8;
    }
    ctx->pc = 0x33FDB0u;
    {
        const bool branch_taken_0x33fdb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33fdb0) {
            ctx->pc = 0x33FDB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33FDB0u;
            // 0x33fdb4: 0x8ea30df0  lw          $v1, 0xDF0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33FDD0u;
            goto label_33fdd0;
        }
    }
    ctx->pc = 0x33FDB8u;
label_33fdb8:
    // 0x33fdb8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_33fdbc:
    if (ctx->pc == 0x33FDBCu) {
        ctx->pc = 0x33FDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FDB8u;
        // 0x33fdbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FDC0u;
        goto label_33fdc0;
    }
    ctx->pc = 0x33FDB8u;
    {
        const bool branch_taken_0x33fdb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FDB8u;
        // 0x33fdbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fdb8) {
            ctx->pc = 0x33FDCCu;
            goto label_33fdcc;
        }
    }
    ctx->pc = 0x33FDC0u;
label_33fdc0:
    // 0x33fdc0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x33fdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_33fdc4:
    // 0x33fdc4: 0xaea200f8  sw          $v0, 0xF8($s5)
    ctx->pc = 0x33fdc4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 2));
label_33fdc8:
    // 0x33fdc8: 0xaea300fc  sw          $v1, 0xFC($s5)
    ctx->pc = 0x33fdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 3));
label_33fdcc:
    // 0x33fdcc: 0x8ea30df0  lw          $v1, 0xDF0($s5)
    ctx->pc = 0x33fdccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3568)));
label_33fdd0:
    // 0x33fdd0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x33fdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_33fdd4:
    // 0x33fdd4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_33fdd8:
    if (ctx->pc == 0x33FDD8u) {
        ctx->pc = 0x33FDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FDD4u;
        // 0x33fdd8: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FDDCu;
        goto label_33fddc;
    }
    ctx->pc = 0x33FDD4u;
    {
        const bool branch_taken_0x33fdd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33FDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FDD4u;
        // 0x33fdd8: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fdd4) {
            ctx->pc = 0x33FDECu;
            goto label_33fdec;
        }
    }
    ctx->pc = 0x33FDDCu;
label_33fddc:
    // 0x33fddc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_33fde0:
    if (ctx->pc == 0x33FDE0u) {
        ctx->pc = 0x33FDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FDDCu;
        // 0x33fde0: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FDE4u;
        goto label_33fde4;
    }
    ctx->pc = 0x33FDDCu;
    {
        const bool branch_taken_0x33fddc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33FDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FDDCu;
        // 0x33fde0: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fddc) {
            ctx->pc = 0x33FDF4u;
            goto label_33fdf4;
        }
    }
    ctx->pc = 0x33FDE4u;
label_33fde4:
    // 0x33fde4: 0x1000043f  b           . + 4 + (0x43F << 2)
label_33fde8:
    if (ctx->pc == 0x33FDE8u) {
        ctx->pc = 0x33FDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FDE4u;
        // 0x33fde8: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FDECu;
        goto label_33fdec;
    }
    ctx->pc = 0x33FDE4u;
    {
        const bool branch_taken_0x33fde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FDE4u;
        // 0x33fde8: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fde4) {
            ctx->pc = 0x340EE4u;
            goto label_340ee4;
        }
    }
    ctx->pc = 0x33FDECu;
label_33fdec:
    // 0x33fdec: 0x100001b3  b           . + 4 + (0x1B3 << 2)
label_33fdf0:
    if (ctx->pc == 0x33FDF0u) {
        ctx->pc = 0x33FDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FDECu;
        // 0x33fdf0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FDF4u;
        goto label_33fdf4;
    }
    ctx->pc = 0x33FDECu;
    {
        const bool branch_taken_0x33fdec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FDECu;
        // 0x33fdf0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fdec) {
            ctx->pc = 0x3404BCu;
            goto label_3404bc;
        }
    }
    ctx->pc = 0x33FDF4u;
label_33fdf4:
    // 0x33fdf4: 0x8ea300fc  lw          $v1, 0xFC($s5)
    ctx->pc = 0x33fdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 252)));
label_33fdf8:
    // 0x33fdf8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x33fdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_33fdfc:
    // 0x33fdfc: 0x10620335  beq         $v1, $v0, . + 4 + (0x335 << 2)
label_33fe00:
    if (ctx->pc == 0x33FE00u) {
        ctx->pc = 0x33FE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FDFCu;
        // 0x33fe00: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FE04u;
        goto label_33fe04;
    }
    ctx->pc = 0x33FDFCu;
    {
        const bool branch_taken_0x33fdfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33FE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FDFCu;
        // 0x33fe00: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fdfc) {
            ctx->pc = 0x340AD4u;
            goto label_340ad4;
        }
    }
    ctx->pc = 0x33FE04u;
label_33fe04:
    // 0x33fe04: 0x8ea20118  lw          $v0, 0x118($s5)
    ctx->pc = 0x33fe04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 280)));
label_33fe08:
    // 0x33fe08: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
label_33fe0c:
    if (ctx->pc == 0x33FE0Cu) {
        ctx->pc = 0x33FE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FE08u;
        // 0x33fe0c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FE10u;
        goto label_33fe10;
    }
    ctx->pc = 0x33FE08u;
    {
        const bool branch_taken_0x33fe08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33FE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FE08u;
        // 0x33fe0c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fe08) {
            ctx->pc = 0x33FE80u;
            goto label_33fe80;
        }
    }
    ctx->pc = 0x33FE10u;
label_33fe10:
    // 0x33fe10: 0x8aa300f7  lwl         $v1, 0xF7($s5)
    ctx->pc = 0x33fe10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_33fe14:
    // 0x33fe14: 0x9aa300f4  lwr         $v1, 0xF4($s5)
    ctx->pc = 0x33fe14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_33fe18:
    // 0x33fe18: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x33fe18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33fe1c:
    // 0x33fe1c: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x33fe1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33fe20:
    // 0x33fe20: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33fe20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33fe24:
    // 0x33fe24: 0xc0ce858  jal         func_33A160
label_33fe28:
    if (ctx->pc == 0x33FE28u) {
        ctx->pc = 0x33FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FE24u;
        // 0x33fe28: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FE2Cu;
        goto label_33fe2c;
    }
    ctx->pc = 0x33FE24u;
    SET_GPR_U32(ctx, 31, 0x33FE2Cu);
    ctx->pc = 0x33FE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FE24u;
    // 0x33fe28: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x33FE24u, 0x33FE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FE2Cu;
label_33fe2c:
    // 0x33fe2c: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x33fe2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_33fe30:
    // 0x33fe30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33fe30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33fe34:
    // 0x33fe34: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x33fe34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33fe38:
    // 0x33fe38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33fe38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33fe3c:
    // 0x33fe3c: 0xc1eb53a  jal         func_7AD4E8
label_33fe40:
    if (ctx->pc == 0x33FE40u) {
        ctx->pc = 0x33FE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FE3Cu;
        // 0x33fe40: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FE44u;
        goto label_33fe44;
    }
    ctx->pc = 0x33FE3Cu;
    SET_GPR_U32(ctx, 31, 0x33FE44u);
    ctx->pc = 0x33FE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FE3Cu;
    // 0x33fe40: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33FE3Cu, 0x33FE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FE44u;
label_33fe44:
    // 0x33fe44: 0xaeb10df4  sw          $s1, 0xDF4($s5)
    ctx->pc = 0x33fe44u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 17));
label_33fe48:
    // 0x33fe48: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33fe48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_33fe4c:
    // 0x33fe4c: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x33fe4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_33fe50:
    // 0x33fe50: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x33fe50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_33fe54:
    // 0x33fe54: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x33fe54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33fe58:
    // 0x33fe58: 0xc0ce344  jal         func_338D10
label_33fe5c:
    if (ctx->pc == 0x33FE5Cu) {
        ctx->pc = 0x33FE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FE58u;
        // 0x33fe5c: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FE60u;
        goto label_33fe60;
    }
    ctx->pc = 0x33FE58u;
    SET_GPR_U32(ctx, 31, 0x33FE60u);
    ctx->pc = 0x33FE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FE58u;
    // 0x33fe5c: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x33FE58u, 0x33FE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FE60u;
label_33fe60:
    // 0x33fe60: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x33fe60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_33fe64:
    // 0x33fe64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33fe64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33fe68:
    // 0x33fe68: 0xc0ce29c  jal         func_338A70
label_33fe6c:
    if (ctx->pc == 0x33FE6Cu) {
        ctx->pc = 0x33FE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FE68u;
        // 0x33fe6c: 0x24050304  addiu       $a1, $zero, 0x304 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 772));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FE70u;
        goto label_33fe70;
    }
    ctx->pc = 0x33FE68u;
    SET_GPR_U32(ctx, 31, 0x33FE70u);
    ctx->pc = 0x33FE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FE68u;
    // 0x33fe6c: 0x24050304  addiu       $a1, $zero, 0x304 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 772));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x33FE68u, 0x33FE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FE70u;
label_33fe70:
    // 0x33fe70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33fe70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33fe74:
    // 0x33fe74: 0xaea00df0  sw          $zero, 0xDF0($s5)
    ctx->pc = 0x33fe74u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3568), GPR_U32(ctx, 0));
label_33fe78:
    // 0x33fe78: 0x10000418  b           . + 4 + (0x418 << 2)
label_33fe7c:
    if (ctx->pc == 0x33FE7Cu) {
        ctx->pc = 0x33FE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FE78u;
        // 0x33fe7c: 0xaea20118  sw          $v0, 0x118($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FE80u;
        goto label_33fe80;
    }
    ctx->pc = 0x33FE78u;
    {
        const bool branch_taken_0x33fe78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FE78u;
        // 0x33fe7c: 0xaea20118  sw          $v0, 0x118($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fe78) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x33FE80u;
label_33fe80:
    // 0x33fe80: 0x8aa900f7  lwl         $t1, 0xF7($s5)
    ctx->pc = 0x33fe80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_33fe84:
    // 0x33fe84: 0x9aa900f4  lwr         $t1, 0xF4($s5)
    ctx->pc = 0x33fe84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_33fe88:
    // 0x33fe88: 0xaba90003  swl         $t1, 0x3($sp)
    ctx->pc = 0x33fe88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33fe8c:
    // 0x33fe8c: 0xbba90000  swr         $t1, 0x0($sp)
    ctx->pc = 0x33fe8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33fe90:
    // 0x33fe90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33fe90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33fe94:
    // 0x33fe94: 0xc0ce858  jal         func_33A160
label_33fe98:
    if (ctx->pc == 0x33FE98u) {
        ctx->pc = 0x33FE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FE94u;
        // 0x33fe98: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FE9Cu;
        goto label_33fe9c;
    }
    ctx->pc = 0x33FE94u;
    SET_GPR_U32(ctx, 31, 0x33FE9Cu);
    ctx->pc = 0x33FE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FE94u;
    // 0x33fe98: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x33FE94u, 0x33FE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FE9Cu;
label_33fe9c:
    // 0x33fe9c: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x33fe9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_33fea0:
    // 0x33fea0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33fea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33fea4:
    // 0x33fea4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x33fea4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33fea8:
    // 0x33fea8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33fea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33feac:
    // 0x33feac: 0xc1eb53a  jal         func_7AD4E8
label_33feb0:
    if (ctx->pc == 0x33FEB0u) {
        ctx->pc = 0x33FEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FEACu;
        // 0x33feb0: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FEB4u;
        goto label_33feb4;
    }
    ctx->pc = 0x33FEACu;
    SET_GPR_U32(ctx, 31, 0x33FEB4u);
    ctx->pc = 0x33FEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FEACu;
    // 0x33feb0: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33FEACu, 0x33FEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FEB4u;
label_33feb4:
    // 0x33feb4: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x33feb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_33feb8:
    // 0x33feb8: 0xaeb10df4  sw          $s1, 0xDF4($s5)
    ctx->pc = 0x33feb8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 17));
label_33febc:
    // 0x33febc: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x33febcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_33fec0:
    // 0x33fec0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33fec0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_33fec4:
    // 0x33fec4: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x33fec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_33fec8:
    // 0x33fec8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x33fec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33fecc:
    // 0x33fecc: 0xc0ce344  jal         func_338D10
label_33fed0:
    if (ctx->pc == 0x33FED0u) {
        ctx->pc = 0x33FED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FECCu;
        // 0x33fed0: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FED4u;
        goto label_33fed4;
    }
    ctx->pc = 0x33FECCu;
    SET_GPR_U32(ctx, 31, 0x33FED4u);
    ctx->pc = 0x33FED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FECCu;
    // 0x33fed0: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x33FECCu, 0x33FED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FED4u;
label_33fed4:
    // 0x33fed4: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x33fed4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_33fed8:
    // 0x33fed8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33fed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33fedc:
    // 0x33fedc: 0xc0ce29c  jal         func_338A70
label_33fee0:
    if (ctx->pc == 0x33FEE0u) {
        ctx->pc = 0x33FEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FEDCu;
        // 0x33fee0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FEE4u;
        goto label_33fee4;
    }
    ctx->pc = 0x33FEDCu;
    SET_GPR_U32(ctx, 31, 0x33FEE4u);
    ctx->pc = 0x33FEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FEDCu;
    // 0x33fee0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x33FEDCu, 0x33FEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FEE4u;
label_33fee4:
    // 0x33fee4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33fee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33fee8:
    // 0x33fee8: 0x26a30f28  addiu       $v1, $s5, 0xF28
    ctx->pc = 0x33fee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 3880));
label_33feec:
    // 0x33feec: 0xaea20f28  sw          $v0, 0xF28($s5)
    ctx->pc = 0x33feecu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3880), GPR_U32(ctx, 2));
label_33fef0:
    // 0x33fef0: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x33fef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_33fef4:
    // 0x33fef4: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x33fef4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_33fef8:
    // 0x33fef8: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x33fef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_33fefc:
    // 0x33fefc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x33fefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_33ff00:
    // 0x33ff00: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x33ff00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_33ff04:
    // 0x33ff04: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x33ff04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_33ff08:
    // 0x33ff08: 0x100003f4  b           . + 4 + (0x3F4 << 2)
label_33ff0c:
    if (ctx->pc == 0x33FF0Cu) {
        ctx->pc = 0x33FF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FF08u;
        // 0x33ff0c: 0xaec5000c  sw          $a1, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FF10u;
        goto label_33ff10;
    }
    ctx->pc = 0x33FF08u;
    {
        const bool branch_taken_0x33ff08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FF08u;
        // 0x33ff0c: 0xaec5000c  sw          $a1, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ff08) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x33FF10u;
label_33ff10:
    // 0x33ff10: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x33ff10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
label_33ff14:
    // 0x33ff14: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x33ff14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_33ff18:
    // 0x33ff18: 0xaec3000c  sw          $v1, 0xC($s6)
    ctx->pc = 0x33ff18u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 3));
label_33ff1c:
    // 0x33ff1c: 0x26a20a7c  addiu       $v0, $s5, 0xA7C
    ctx->pc = 0x33ff1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 2684));
label_33ff20:
    // 0x33ff20: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33ff20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33ff24:
    // 0x33ff24: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x33ff24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_33ff28:
    // 0x33ff28: 0x8aa500f7  lwl         $a1, 0xF7($s5)
    ctx->pc = 0x33ff28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
label_33ff2c:
    // 0x33ff2c: 0x9aa500f4  lwr         $a1, 0xF4($s5)
    ctx->pc = 0x33ff2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
label_33ff30:
    // 0x33ff30: 0xaba50003  swl         $a1, 0x3($sp)
    ctx->pc = 0x33ff30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ff34:
    // 0x33ff34: 0xbba50000  swr         $a1, 0x0($sp)
    ctx->pc = 0x33ff34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ff38:
    // 0x33ff38: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x33ff38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_33ff3c:
    // 0x33ff3c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33ff3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33ff40:
    // 0x33ff40: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x33ff40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
label_33ff44:
    // 0x33ff44: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x33ff44u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_33ff48:
    // 0x33ff48: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x33ff48u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_33ff4c:
    // 0x33ff4c: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x33ff4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
label_33ff50:
    // 0x33ff50: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x33ff50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_33ff54:
    // 0x33ff54: 0x8ba90003  lwl         $t1, 0x3($sp)
    ctx->pc = 0x33ff54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_33ff58:
    // 0x33ff58: 0x9ba90000  lwr         $t1, 0x0($sp)
    ctx->pc = 0x33ff58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_33ff5c:
    // 0x33ff5c: 0xaaa90a93  swl         $t1, 0xA93($s5)
    ctx->pc = 0x33ff5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2707); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ff60:
    // 0x33ff60: 0xbaa90a90  swr         $t1, 0xA90($s5)
    ctx->pc = 0x33ff60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2704); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ff64:
    // 0x33ff64: 0x100002ca  b           . + 4 + (0x2CA << 2)
label_33ff68:
    if (ctx->pc == 0x33FF68u) {
        ctx->pc = 0x33FF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FF64u;
        // 0x33ff68: 0x8ea60a7c  lw          $a2, 0xA7C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FF6Cu;
        goto label_33ff6c;
    }
    ctx->pc = 0x33FF64u;
    {
        const bool branch_taken_0x33ff64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FF64u;
        // 0x33ff68: 0x8ea60a7c  lw          $a2, 0xA7C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ff64) {
            ctx->pc = 0x340A90u;
            goto label_340a90;
        }
    }
    ctx->pc = 0x33FF6Cu;
label_33ff6c:
    // 0x33ff6c: 0x8ea20a98  lw          $v0, 0xA98($s5)
    ctx->pc = 0x33ff6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2712)));
label_33ff70:
    // 0x33ff70: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_33ff74:
    if (ctx->pc == 0x33FF74u) {
        ctx->pc = 0x33FF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FF70u;
        // 0x33ff74: 0xaea00df0  sw          $zero, 0xDF0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 3568), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FF78u;
        goto label_33ff78;
    }
    ctx->pc = 0x33FF70u;
    {
        const bool branch_taken_0x33ff70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33ff70) {
            ctx->pc = 0x33FF74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33FF70u;
            // 0x33ff74: 0xaea00df0  sw          $zero, 0xDF0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 3568), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33FFA0u;
            goto label_33ffa0;
        }
    }
    ctx->pc = 0x33FF78u;
label_33ff78:
    // 0x33ff78: 0x26b00df4  addiu       $s0, $s5, 0xDF4
    ctx->pc = 0x33ff78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
label_33ff7c:
    // 0x33ff7c: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x33ff7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_33ff80:
    // 0x33ff80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33ff80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33ff84:
    // 0x33ff84: 0xc1eb53a  jal         func_7AD4E8
label_33ff88:
    if (ctx->pc == 0x33FF88u) {
        ctx->pc = 0x33FF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FF84u;
        // 0x33ff88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FF8Cu;
        goto label_33ff8c;
    }
    ctx->pc = 0x33FF84u;
    SET_GPR_U32(ctx, 31, 0x33FF8Cu);
    ctx->pc = 0x33FF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FF84u;
    // 0x33ff88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33FF84u, 0x33FF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FF8Cu;
label_33ff8c:
    // 0x33ff8c: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x33ff8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_33ff90:
    // 0x33ff90: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x33ff90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_33ff94:
    // 0x33ff94: 0xaea30df4  sw          $v1, 0xDF4($s5)
    ctx->pc = 0x33ff94u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 3));
label_33ff98:
    // 0x33ff98: 0x100002ef  b           . + 4 + (0x2EF << 2)
label_33ff9c:
    if (ctx->pc == 0x33FF9Cu) {
        ctx->pc = 0x33FF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FF98u;
        // 0x33ff9c: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FFA0u;
        goto label_33ffa0;
    }
    ctx->pc = 0x33FF98u;
    {
        const bool branch_taken_0x33ff98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FF98u;
        // 0x33ff9c: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ff98) {
            ctx->pc = 0x340B58u;
            goto label_340b58;
        }
    }
    ctx->pc = 0x33FFA0u;
label_33ffa0:
    // 0x33ffa0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33ffa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33ffa4:
    // 0x33ffa4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33ffa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33ffa8:
    // 0x33ffa8: 0x26b00df4  addiu       $s0, $s5, 0xDF4
    ctx->pc = 0x33ffa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
label_33ffac:
    // 0x33ffac: 0x8aa60a93  lwl         $a2, 0xA93($s5)
    ctx->pc = 0x33ffacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2707); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
label_33ffb0:
    // 0x33ffb0: 0x9aa60a90  lwr         $a2, 0xA90($s5)
    ctx->pc = 0x33ffb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2704); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
label_33ffb4:
    // 0x33ffb4: 0xaba60003  swl         $a2, 0x3($sp)
    ctx->pc = 0x33ffb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ffb8:
    // 0x33ffb8: 0xbba60000  swr         $a2, 0x0($sp)
    ctx->pc = 0x33ffb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ffbc:
    // 0x33ffbc: 0xc0ce858  jal         func_33A160
label_33ffc0:
    if (ctx->pc == 0x33FFC0u) {
        ctx->pc = 0x33FFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FFBCu;
        // 0x33ffc0: 0x2411001b  addiu       $s1, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FFC4u;
        goto label_33ffc4;
    }
    ctx->pc = 0x33FFBCu;
    SET_GPR_U32(ctx, 31, 0x33FFC4u);
    ctx->pc = 0x33FFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FFBCu;
    // 0x33ffc0: 0x2411001b  addiu       $s1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x33FFBCu, 0x33FFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FFC4u;
label_33ffc4:
    // 0x33ffc4: 0x2412001d  addiu       $s2, $zero, 0x1D
    ctx->pc = 0x33ffc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_33ffc8:
    // 0x33ffc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33ffc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33ffcc:
    // 0x33ffcc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x33ffccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33ffd0:
    // 0x33ffd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33ffd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33ffd4:
    // 0x33ffd4: 0xc1eb53a  jal         func_7AD4E8
label_33ffd8:
    if (ctx->pc == 0x33FFD8u) {
        ctx->pc = 0x33FFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FFD4u;
        // 0x33ffd8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FFDCu;
        goto label_33ffdc;
    }
    ctx->pc = 0x33FFD4u;
    SET_GPR_U32(ctx, 31, 0x33FFDCu);
    ctx->pc = 0x33FFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FFD4u;
    // 0x33ffd8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33FFD4u, 0x33FFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FFDCu;
label_33ffdc:
    // 0x33ffdc: 0xaeb10df4  sw          $s1, 0xDF4($s5)
    ctx->pc = 0x33ffdcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 17));
label_33ffe0:
    // 0x33ffe0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33ffe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_33ffe4:
    // 0x33ffe4: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x33ffe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
label_33ffe8:
    // 0x33ffe8: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x33ffe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_33ffec:
    // 0x33ffec: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x33ffecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33fff0:
    // 0x33fff0: 0xc0ce344  jal         func_338D10
label_33fff4:
    if (ctx->pc == 0x33FFF4u) {
        ctx->pc = 0x33FFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FFF0u;
        // 0x33fff4: 0x2404001d  addiu       $a0, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FFF8u;
        goto label_33fff8;
    }
    ctx->pc = 0x33FFF0u;
    SET_GPR_U32(ctx, 31, 0x33FFF8u);
    ctx->pc = 0x33FFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FFF0u;
    // 0x33fff4: 0x2404001d  addiu       $a0, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x33FFF0u, 0x33FFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FFF8u;
label_33fff8:
    // 0x33fff8: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x33fff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_33fffc:
    // 0x33fffc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33fffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340000:
    // 0x340000: 0xc0ce29c  jal         func_338A70
label_340004:
    if (ctx->pc == 0x340004u) {
        ctx->pc = 0x340004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340000u;
        // 0x340004: 0x24050304  addiu       $a1, $zero, 0x304 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 772));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340008u;
        goto label_340008;
    }
    ctx->pc = 0x340000u;
    SET_GPR_U32(ctx, 31, 0x340008u);
    ctx->pc = 0x340004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340000u;
    // 0x340004: 0x24050304  addiu       $a1, $zero, 0x304 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 772));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x340000u, 0x340008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340008u;
label_340008:
    // 0x340008: 0x10000370  b           . + 4 + (0x370 << 2)
label_34000c:
    if (ctx->pc == 0x34000Cu) {
        ctx->pc = 0x34000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340008u;
        // 0x34000c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340010u;
        goto label_340010;
    }
    ctx->pc = 0x340008u;
    {
        const bool branch_taken_0x340008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340008u;
        // 0x34000c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340008) {
            ctx->pc = 0x340DCCu;
            goto label_340dcc;
        }
    }
    ctx->pc = 0x340010u;
label_340010:
    // 0x340010: 0x8ea20df0  lw          $v0, 0xDF0($s5)
    ctx->pc = 0x340010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3568)));
label_340014:
    // 0x340014: 0x504003b3  beql        $v0, $zero, . + 4 + (0x3B3 << 2)
label_340018:
    if (ctx->pc == 0x340018u) {
        ctx->pc = 0x340018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340014u;
        // 0x340018: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34001Cu;
        goto label_34001c;
    }
    ctx->pc = 0x340014u;
    {
        const bool branch_taken_0x340014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x340014) {
            ctx->pc = 0x340018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x340014u;
            // 0x340018: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x340EE4u;
            goto label_340ee4;
        }
    }
    ctx->pc = 0x34001Cu;
label_34001c:
    // 0x34001c: 0x8ea20a98  lw          $v0, 0xA98($s5)
    ctx->pc = 0x34001cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2712)));
label_340020:
    // 0x340020: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_340024:
    if (ctx->pc == 0x340024u) {
        ctx->pc = 0x340024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340020u;
        // 0x340024: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340028u;
        goto label_340028;
    }
    ctx->pc = 0x340020u;
    {
        const bool branch_taken_0x340020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x340024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340020u;
        // 0x340024: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340020) {
            ctx->pc = 0x340034u;
            goto label_340034;
        }
    }
    ctx->pc = 0x340028u;
label_340028:
    // 0x340028: 0xaed10008  sw          $s1, 0x8($s6)
    ctx->pc = 0x340028u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 17));
label_34002c:
    // 0x34002c: 0x100003ab  b           . + 4 + (0x3AB << 2)
label_340030:
    if (ctx->pc == 0x340030u) {
        ctx->pc = 0x340030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34002Cu;
        // 0x340030: 0xaec0000c  sw          $zero, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340034u;
        goto label_340034;
    }
    ctx->pc = 0x34002Cu;
    {
        const bool branch_taken_0x34002c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34002Cu;
        // 0x340030: 0xaec0000c  sw          $zero, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34002c) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x340034u;
label_340034:
    // 0x340034: 0xaec0000c  sw          $zero, 0xC($s6)
    ctx->pc = 0x340034u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
label_340038:
    // 0x340038: 0xaec20008  sw          $v0, 0x8($s6)
    ctx->pc = 0x340038u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
label_34003c:
    // 0x34003c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x34003cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_340040:
    // 0x340040: 0x8ea20df0  lw          $v0, 0xDF0($s5)
    ctx->pc = 0x340040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3568)));
label_340044:
    // 0x340044: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_340048:
    if (ctx->pc == 0x340048u) {
        ctx->pc = 0x340048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340044u;
        // 0x340048: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34004Cu;
        goto label_34004c;
    }
    ctx->pc = 0x340044u;
    {
        const bool branch_taken_0x340044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x340048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340044u;
        // 0x340048: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340044) {
            ctx->pc = 0x340058u;
            goto label_340058;
        }
    }
    ctx->pc = 0x34004Cu;
label_34004c:
    // 0x34004c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x34004cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_340050:
    // 0x340050: 0x100003a2  b           . + 4 + (0x3A2 << 2)
label_340054:
    if (ctx->pc == 0x340054u) {
        ctx->pc = 0x340054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340050u;
        // 0x340054: 0xaea200f8  sw          $v0, 0xF8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340058u;
        goto label_340058;
    }
    ctx->pc = 0x340050u;
    {
        const bool branch_taken_0x340050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340050u;
        // 0x340054: 0xaea200f8  sw          $v0, 0xF8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340050) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x340058u;
label_340058:
    // 0x340058: 0x100003a0  b           . + 4 + (0x3A0 << 2)
label_34005c:
    if (ctx->pc == 0x34005Cu) {
        ctx->pc = 0x34005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340058u;
        // 0x34005c: 0xaea200f8  sw          $v0, 0xF8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340060u;
        goto label_340060;
    }
    ctx->pc = 0x340058u;
    {
        const bool branch_taken_0x340058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340058u;
        // 0x34005c: 0xaea200f8  sw          $v0, 0xF8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340058) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x340060u;
label_340060:
    // 0x340060: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x340060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_340064:
    // 0x340064: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x340064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_340068:
    // 0x340068: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x340068u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34006c:
    // 0x34006c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34006cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_340070:
    // 0x340070: 0x8aaa00f7  lwl         $t2, 0xF7($s5)
    ctx->pc = 0x340070u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
label_340074:
    // 0x340074: 0x9aaa00f4  lwr         $t2, 0xF4($s5)
    ctx->pc = 0x340074u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
label_340078:
    // 0x340078: 0xabaa0003  swl         $t2, 0x3($sp)
    ctx->pc = 0x340078u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_34007c:
    // 0x34007c: 0xbbaa0000  swr         $t2, 0x0($sp)
    ctx->pc = 0x34007cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_340080:
    // 0x340080: 0xc0ce996  jal         func_33A658
label_340084:
    if (ctx->pc == 0x340084u) {
        ctx->pc = 0x340084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340080u;
        // 0x340084: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340088u;
        goto label_340088;
    }
    ctx->pc = 0x340080u;
    SET_GPR_U32(ctx, 31, 0x340088u);
    ctx->pc = 0x340084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340080u;
    // 0x340084: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A658u, 0x340080u, 0x340088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340088u;
label_340088:
    // 0x340088: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_34008c:
    if (ctx->pc == 0x34008Cu) {
        ctx->pc = 0x34008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340088u;
        // 0x34008c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340090u;
        goto label_340090;
    }
    ctx->pc = 0x340088u;
    {
        const bool branch_taken_0x340088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340088u;
        // 0x34008c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340088) {
            ctx->pc = 0x34009Cu;
            goto label_34009c;
        }
    }
    ctx->pc = 0x340090u;
label_340090:
    // 0x340090: 0xaed00008  sw          $s0, 0x8($s6)
    ctx->pc = 0x340090u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 16));
label_340094:
    // 0x340094: 0x10000391  b           . + 4 + (0x391 << 2)
label_340098:
    if (ctx->pc == 0x340098u) {
        ctx->pc = 0x340098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340094u;
        // 0x340098: 0xaec0000c  sw          $zero, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34009Cu;
        goto label_34009c;
    }
    ctx->pc = 0x340094u;
    {
        const bool branch_taken_0x340094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340094u;
        // 0x340098: 0xaec0000c  sw          $zero, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340094) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x34009Cu;
label_34009c:
    // 0x34009c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x34009cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3400a0:
    // 0x3400a0: 0xaea300fc  sw          $v1, 0xFC($s5)
    ctx->pc = 0x3400a0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 3));
label_3400a4:
    // 0x3400a4: 0x2404007a  addiu       $a0, $zero, 0x7A
    ctx->pc = 0x3400a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_3400a8:
    // 0x3400a8: 0x10000222  b           . + 4 + (0x222 << 2)
label_3400ac:
    if (ctx->pc == 0x3400ACu) {
        ctx->pc = 0x3400ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3400A8u;
        // 0x3400ac: 0xaea200f8  sw          $v0, 0xF8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3400B0u;
        goto label_3400b0;
    }
    ctx->pc = 0x3400A8u;
    {
        const bool branch_taken_0x3400a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3400ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3400A8u;
        // 0x3400ac: 0xaea200f8  sw          $v0, 0xF8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3400a8) {
            ctx->pc = 0x340934u;
            goto label_340934;
        }
    }
    ctx->pc = 0x3400B0u;
label_3400b0:
    // 0x3400b0: 0x8ed3000c  lw          $s3, 0xC($s6)
    ctx->pc = 0x3400b0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_3400b4:
    // 0x3400b4: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x3400b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_3400b8:
    // 0x3400b8: 0x12710022  beq         $s3, $s1, . + 4 + (0x22 << 2)
label_3400bc:
    if (ctx->pc == 0x3400BCu) {
        ctx->pc = 0x3400BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3400B8u;
        // 0x3400bc: 0x2a62001c  slti        $v0, $s3, 0x1C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)28) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3400C0u;
        goto label_3400c0;
    }
    ctx->pc = 0x3400B8u;
    {
        const bool branch_taken_0x3400b8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 17));
        ctx->pc = 0x3400BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3400B8u;
        // 0x3400bc: 0x2a62001c  slti        $v0, $s3, 0x1C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)28) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3400b8) {
            ctx->pc = 0x340144u;
            goto label_340144;
        }
    }
    ctx->pc = 0x3400C0u;
label_3400c0:
    // 0x3400c0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_3400c4:
    if (ctx->pc == 0x3400C4u) {
        ctx->pc = 0x3400C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3400C0u;
        // 0x3400c4: 0x2402006e  addiu       $v0, $zero, 0x6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3400C8u;
        goto label_3400c8;
    }
    ctx->pc = 0x3400C0u;
    {
        const bool branch_taken_0x3400c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3400c0) {
            ctx->pc = 0x3400C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3400C0u;
            // 0x3400c4: 0x2402006e  addiu       $v0, $zero, 0x6E (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3400D8u;
            goto label_3400d8;
        }
    }
    ctx->pc = 0x3400C8u;
label_3400c8:
    // 0x3400c8: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
label_3400cc:
    if (ctx->pc == 0x3400CCu) {
        ctx->pc = 0x3400CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3400C8u;
        // 0x3400cc: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3400D0u;
        goto label_3400d0;
    }
    ctx->pc = 0x3400C8u;
    {
        const bool branch_taken_0x3400c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3400CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3400C8u;
        // 0x3400cc: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3400c8) {
            ctx->pc = 0x3400E8u;
            goto label_3400e8;
        }
    }
    ctx->pc = 0x3400D0u;
label_3400d0:
    // 0x3400d0: 0x10000384  b           . + 4 + (0x384 << 2)
label_3400d4:
    if (ctx->pc == 0x3400D4u) {
        ctx->pc = 0x3400D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3400D0u;
        // 0x3400d4: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3400D8u;
        goto label_3400d8;
    }
    ctx->pc = 0x3400D0u;
    {
        const bool branch_taken_0x3400d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3400D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3400D0u;
        // 0x3400d4: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3400d0) {
            ctx->pc = 0x340EE4u;
            goto label_340ee4;
        }
    }
    ctx->pc = 0x3400D8u;
label_3400d8:
    // 0x3400d8: 0x12620039  beq         $s3, $v0, . + 4 + (0x39 << 2)
label_3400dc:
    if (ctx->pc == 0x3400DCu) {
        ctx->pc = 0x3400DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3400D8u;
        // 0x3400dc: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3400E0u;
        goto label_3400e0;
    }
    ctx->pc = 0x3400D8u;
    {
        const bool branch_taken_0x3400d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x3400DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3400D8u;
        // 0x3400dc: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3400d8) {
            ctx->pc = 0x3401C0u;
            goto label_3401c0;
        }
    }
    ctx->pc = 0x3400E0u;
label_3400e0:
    // 0x3400e0: 0x10000380  b           . + 4 + (0x380 << 2)
label_3400e4:
    if (ctx->pc == 0x3400E4u) {
        ctx->pc = 0x3400E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3400E0u;
        // 0x3400e4: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3400E8u;
        goto label_3400e8;
    }
    ctx->pc = 0x3400E0u;
    {
        const bool branch_taken_0x3400e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3400E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3400E0u;
        // 0x3400e4: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3400e0) {
            ctx->pc = 0x340EE4u;
            goto label_340ee4;
        }
    }
    ctx->pc = 0x3400E8u;
label_3400e8:
    // 0x3400e8: 0x8ea2010c  lw          $v0, 0x10C($s5)
    ctx->pc = 0x3400e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
label_3400ec:
    // 0x3400ec: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x3400ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3400f0:
    // 0x3400f0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3400f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3400f4:
    // 0x3400f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3400f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3400f8:
    // 0x3400f8: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x3400f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3400fc:
    // 0x3400fc: 0xc1eb8be  jal         func_7AE2F8
label_340100:
    if (ctx->pc == 0x340100u) {
        ctx->pc = 0x340100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3400FCu;
        // 0x340100: 0x24a5dca8  addiu       $a1, $a1, -0x2358 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958248));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340104u;
        goto label_340104;
    }
    ctx->pc = 0x3400FCu;
    SET_GPR_U32(ctx, 31, 0x340104u);
    ctx->pc = 0x340100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3400FCu;
    // 0x340100: 0x24a5dca8  addiu       $a1, $a1, -0x2358 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x3400FCu, 0x340104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340104u;
label_340104:
    // 0x340104: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x340104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_340108:
    // 0x340108: 0x96a400f4  lhu         $a0, 0xF4($s5)
    ctx->pc = 0x340108u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 244)));
label_34010c:
    // 0x34010c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x34010cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_340110:
    // 0x340110: 0x96a500f6  lhu         $a1, 0xF6($s5)
    ctx->pc = 0x340110u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 246)));
label_340114:
    // 0x340114: 0xaea00f40  sw          $zero, 0xF40($s5)
    ctx->pc = 0x340114u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3904), GPR_U32(ctx, 0));
label_340118:
    // 0x340118: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x340118u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34011c:
    // 0x34011c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x34011cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340120:
    // 0x340120: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x340120u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_340124:
    // 0x340124: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x340124u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_340128:
    // 0x340128: 0xc209d98  jal         func_827660
label_34012c:
    if (ctx->pc == 0x34012Cu) {
        ctx->pc = 0x34012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340128u;
        // 0x34012c: 0xaea20f3c  sw          $v0, 0xF3C($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 3900), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340130u;
        goto label_340130;
    }
    ctx->pc = 0x340128u;
    SET_GPR_U32(ctx, 31, 0x340130u);
    ctx->pc = 0x34012Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340128u;
    // 0x34012c: 0xaea20f3c  sw          $v0, 0xF3C($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 3900), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827660u, 0x340128u, 0x340130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340130u;
label_340130:
    // 0x340130: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x340130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_340134:
    // 0x340134: 0xc0ce8fc  jal         func_33A3F0
label_340138:
    if (ctx->pc == 0x340138u) {
        ctx->pc = 0x340138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340134u;
        // 0x340138: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34013Cu;
        goto label_34013c;
    }
    ctx->pc = 0x340134u;
    SET_GPR_U32(ctx, 31, 0x34013Cu);
    ctx->pc = 0x340138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340134u;
    // 0x340138: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x340134u, 0x34013Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34013Cu;
label_34013c:
    // 0x34013c: 0x10000367  b           . + 4 + (0x367 << 2)
label_340140:
    if (ctx->pc == 0x340140u) {
        ctx->pc = 0x340140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34013Cu;
        // 0x340140: 0xaed1000c  sw          $s1, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340144u;
        goto label_340144;
    }
    ctx->pc = 0x34013Cu;
    {
        const bool branch_taken_0x34013c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34013Cu;
        // 0x340140: 0xaed1000c  sw          $s1, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34013c) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x340144u;
label_340144:
    // 0x340144: 0x8ea20f40  lw          $v0, 0xF40($s5)
    ctx->pc = 0x340144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3904)));
label_340148:
    // 0x340148: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x340148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_34014c:
    // 0x34014c: 0x8c64d744  lw          $a0, -0x28BC($v1)
    ctx->pc = 0x34014cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294956868)));
label_340150:
    // 0x340150: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x340150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_340154:
    // 0x340154: 0x44202a  slt         $a0, $v0, $a0
    ctx->pc = 0x340154u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_340158:
    // 0x340158: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_34015c:
    if (ctx->pc == 0x34015Cu) {
        ctx->pc = 0x34015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340158u;
        // 0x34015c: 0xaea20f40  sw          $v0, 0xF40($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 3904), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340160u;
        goto label_340160;
    }
    ctx->pc = 0x340158u;
    {
        const bool branch_taken_0x340158 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x34015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340158u;
        // 0x34015c: 0xaea20f40  sw          $v0, 0xF40($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 3904), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340158) {
            ctx->pc = 0x340168u;
            goto label_340168;
        }
    }
    ctx->pc = 0x340160u;
label_340160:
    // 0x340160: 0x1000025c  b           . + 4 + (0x25C << 2)
label_340164:
    if (ctx->pc == 0x340164u) {
        ctx->pc = 0x340164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340160u;
        // 0x340164: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340168u;
        goto label_340168;
    }
    ctx->pc = 0x340160u;
    {
        const bool branch_taken_0x340160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340160u;
        // 0x340164: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340160) {
            ctx->pc = 0x340AD4u;
            goto label_340ad4;
        }
    }
    ctx->pc = 0x340168u;
label_340168:
    // 0x340168: 0x26b00df4  addiu       $s0, $s5, 0xDF4
    ctx->pc = 0x340168u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
label_34016c:
    // 0x34016c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34016cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_340170:
    // 0x340170: 0x8eb20f48  lw          $s2, 0xF48($s5)
    ctx->pc = 0x340170u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3912)));
label_340174:
    // 0x340174: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x340174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340178:
    // 0x340178: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x340178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_34017c:
    // 0x34017c: 0xc1eb53a  jal         func_7AD4E8
label_340180:
    if (ctx->pc == 0x340180u) {
        ctx->pc = 0x340180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34017Cu;
        // 0x340180: 0x24110026  addiu       $s1, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340184u;
        goto label_340184;
    }
    ctx->pc = 0x34017Cu;
    SET_GPR_U32(ctx, 31, 0x340184u);
    ctx->pc = 0x340180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34017Cu;
    // 0x340180: 0x24110026  addiu       $s1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x34017Cu, 0x340184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340184u;
label_340184:
    // 0x340184: 0xaeb30df4  sw          $s3, 0xDF4($s5)
    ctx->pc = 0x340184u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 19));
label_340188:
    // 0x340188: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x340188u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_34018c:
    // 0x34018c: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x34018cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_340190:
    // 0x340190: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x340190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_340194:
    // 0x340194: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x340194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_340198:
    // 0x340198: 0xc0ce344  jal         func_338D10
label_34019c:
    if (ctx->pc == 0x34019Cu) {
        ctx->pc = 0x34019Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340198u;
        // 0x34019c: 0x24040026  addiu       $a0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3401A0u;
        goto label_3401a0;
    }
    ctx->pc = 0x340198u;
    SET_GPR_U32(ctx, 31, 0x3401A0u);
    ctx->pc = 0x34019Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340198u;
    // 0x34019c: 0x24040026  addiu       $a0, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x340198u, 0x3401A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3401A0u;
label_3401a0:
    // 0x3401a0: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x3401a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_3401a4:
    // 0x3401a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3401a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3401a8:
    // 0x3401a8: 0xc0ce29c  jal         func_338A70
label_3401ac:
    if (ctx->pc == 0x3401ACu) {
        ctx->pc = 0x3401ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3401A8u;
        // 0x3401ac: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3401B0u;
        goto label_3401b0;
    }
    ctx->pc = 0x3401A8u;
    SET_GPR_U32(ctx, 31, 0x3401B0u);
    ctx->pc = 0x3401ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3401A8u;
    // 0x3401ac: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x3401A8u, 0x3401B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3401B0u;
label_3401b0:
    // 0x3401b0: 0x2402006e  addiu       $v0, $zero, 0x6E
    ctx->pc = 0x3401b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
label_3401b4:
    // 0x3401b4: 0xaec2000c  sw          $v0, 0xC($s6)
    ctx->pc = 0x3401b4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
label_3401b8:
    // 0x3401b8: 0x10000348  b           . + 4 + (0x348 << 2)
label_3401bc:
    if (ctx->pc == 0x3401BCu) {
        ctx->pc = 0x3401BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3401B8u;
        // 0x3401bc: 0xaea00df0  sw          $zero, 0xDF0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 3568), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3401C0u;
        goto label_3401c0;
    }
    ctx->pc = 0x3401B8u;
    {
        const bool branch_taken_0x3401b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3401BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3401B8u;
        // 0x3401bc: 0xaea00df0  sw          $zero, 0xDF0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 3568), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3401b8) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x3401C0u;
label_3401c0:
    // 0x3401c0: 0x8ea30df0  lw          $v1, 0xDF0($s5)
    ctx->pc = 0x3401c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3568)));
label_3401c4:
    // 0x3401c4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x3401c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3401c8:
    // 0x3401c8: 0x14620346  bne         $v1, $v0, . + 4 + (0x346 << 2)
label_3401cc:
    if (ctx->pc == 0x3401CCu) {
        ctx->pc = 0x3401CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3401C8u;
        // 0x3401cc: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3401D0u;
        goto label_3401d0;
    }
    ctx->pc = 0x3401C8u;
    {
        const bool branch_taken_0x3401c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3401CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3401C8u;
        // 0x3401cc: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3401c8) {
            ctx->pc = 0x340EE4u;
            goto label_340ee4;
        }
    }
    ctx->pc = 0x3401D0u;
label_3401d0:
    // 0x3401d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3401d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3401d4:
    // 0x3401d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3401d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3401d8:
    // 0x3401d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3401d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3401dc:
    // 0x3401dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3401dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3401e0:
    // 0x3401e0: 0x8aaa00f7  lwl         $t2, 0xF7($s5)
    ctx->pc = 0x3401e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
label_3401e4:
    // 0x3401e4: 0x9aaa00f4  lwr         $t2, 0xF4($s5)
    ctx->pc = 0x3401e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
label_3401e8:
    // 0x3401e8: 0xabaa0003  swl         $t2, 0x3($sp)
    ctx->pc = 0x3401e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_3401ec:
    // 0x3401ec: 0xbbaa0000  swr         $t2, 0x0($sp)
    ctx->pc = 0x3401ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3401f0:
    // 0x3401f0: 0xc0ce996  jal         func_33A658
label_3401f4:
    if (ctx->pc == 0x3401F4u) {
        ctx->pc = 0x3401F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3401F0u;
        // 0x3401f4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3401F8u;
        goto label_3401f8;
    }
    ctx->pc = 0x3401F0u;
    SET_GPR_U32(ctx, 31, 0x3401F8u);
    ctx->pc = 0x3401F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3401F0u;
    // 0x3401f4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A658u, 0x3401F0u, 0x3401F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3401F8u;
label_3401f8:
    // 0x3401f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3401fc:
    if (ctx->pc == 0x3401FCu) {
        ctx->pc = 0x3401FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3401F8u;
        // 0x3401fc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340200u;
        goto label_340200;
    }
    ctx->pc = 0x3401F8u;
    {
        const bool branch_taken_0x3401f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3401FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3401F8u;
        // 0x3401fc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3401f8) {
            ctx->pc = 0x340210u;
            goto label_340210;
        }
    }
    ctx->pc = 0x340200u;
label_340200:
    // 0x340200: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x340200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_340204:
    // 0x340204: 0xaea000fc  sw          $zero, 0xFC($s5)
    ctx->pc = 0x340204u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 0));
label_340208:
    // 0x340208: 0x10000231  b           . + 4 + (0x231 << 2)
label_34020c:
    if (ctx->pc == 0x34020Cu) {
        ctx->pc = 0x34020Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340208u;
        // 0x34020c: 0xaea200f8  sw          $v0, 0xF8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340210u;
        goto label_340210;
    }
    ctx->pc = 0x340208u;
    {
        const bool branch_taken_0x340208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34020Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340208u;
        // 0x34020c: 0xaea200f8  sw          $v0, 0xF8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340208) {
            ctx->pc = 0x340AD0u;
            goto label_340ad0;
        }
    }
    ctx->pc = 0x340210u;
label_340210:
    // 0x340210: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x340210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_340214:
    // 0x340214: 0xaea200fc  sw          $v0, 0xFC($s5)
    ctx->pc = 0x340214u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
label_340218:
    // 0x340218: 0x1000022d  b           . + 4 + (0x22D << 2)
label_34021c:
    if (ctx->pc == 0x34021Cu) {
        ctx->pc = 0x34021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340218u;
        // 0x34021c: 0xaea300f8  sw          $v1, 0xF8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340220u;
        goto label_340220;
    }
    ctx->pc = 0x340218u;
    {
        const bool branch_taken_0x340218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340218u;
        // 0x34021c: 0xaea300f8  sw          $v1, 0xF8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340218) {
            ctx->pc = 0x340AD0u;
            goto label_340ad0;
        }
    }
    ctx->pc = 0x340220u;
label_340220:
    // 0x340220: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x340220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_340224:
    // 0x340224: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_340228:
    if (ctx->pc == 0x340228u) {
        ctx->pc = 0x340228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340224u;
        // 0x340228: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34022Cu;
        goto label_34022c;
    }
    ctx->pc = 0x340224u;
    {
        const bool branch_taken_0x340224 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x340228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340224u;
        // 0x340228: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340224) {
            ctx->pc = 0x34023Cu;
            goto label_34023c;
        }
    }
    ctx->pc = 0x34022Cu;
label_34022c:
    // 0x34022c: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
label_340230:
    if (ctx->pc == 0x340230u) {
        ctx->pc = 0x340230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34022Cu;
        // 0x340230: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340234u;
        goto label_340234;
    }
    ctx->pc = 0x34022Cu;
    {
        const bool branch_taken_0x34022c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x340230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34022Cu;
        // 0x340230: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34022c) {
            ctx->pc = 0x3402A8u;
            goto label_3402a8;
        }
    }
    ctx->pc = 0x340234u;
label_340234:
    // 0x340234: 0x1000032b  b           . + 4 + (0x32B << 2)
label_340238:
    if (ctx->pc == 0x340238u) {
        ctx->pc = 0x340238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340234u;
        // 0x340238: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34023Cu;
        goto label_34023c;
    }
    ctx->pc = 0x340234u;
    {
        const bool branch_taken_0x340234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340234u;
        // 0x340238: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340234) {
            ctx->pc = 0x340EE4u;
            goto label_340ee4;
        }
    }
    ctx->pc = 0x34023Cu;
label_34023c:
    // 0x34023c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x34023cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_340240:
    // 0x340240: 0xaec2000c  sw          $v0, 0xC($s6)
    ctx->pc = 0x340240u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
label_340244:
    // 0x340244: 0x26b00b78  addiu       $s0, $s5, 0xB78
    ctx->pc = 0x340244u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 2936));
label_340248:
    // 0x340248: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x340248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_34024c:
    // 0x34024c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x34024cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_340250:
    // 0x340250: 0x8ea2010c  lw          $v0, 0x10C($s5)
    ctx->pc = 0x340250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
label_340254:
    // 0x340254: 0x26a40b9c  addiu       $a0, $s5, 0xB9C
    ctx->pc = 0x340254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2972));
label_340258:
    // 0x340258: 0x8aaa00f7  lwl         $t2, 0xF7($s5)
    ctx->pc = 0x340258u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
label_34025c:
    // 0x34025c: 0x9aaa00f4  lwr         $t2, 0xF4($s5)
    ctx->pc = 0x34025cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
label_340260:
    // 0x340260: 0xabaa0003  swl         $t2, 0x3($sp)
    ctx->pc = 0x340260u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_340264:
    // 0x340264: 0xbbaa0000  swr         $t2, 0x0($sp)
    ctx->pc = 0x340264u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_340268:
    // 0x340268: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x340268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34026c:
    // 0x34026c: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x34026cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_340270:
    // 0x340270: 0xae070018  sw          $a3, 0x18($s0)
    ctx->pc = 0x340270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 7));
label_340274:
    // 0x340274: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x340274u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_340278:
    // 0x340278: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x340278u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_34027c:
    // 0x34027c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x34027cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_340280:
    // 0x340280: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x340280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_340284:
    // 0x340284: 0x8ba90003  lwl         $t1, 0x3($sp)
    ctx->pc = 0x340284u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_340288:
    // 0x340288: 0x9ba90000  lwr         $t1, 0x0($sp)
    ctx->pc = 0x340288u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_34028c:
    // 0x34028c: 0xaaa90b8f  swl         $t1, 0xB8F($s5)
    ctx->pc = 0x34028cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2959); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_340290:
    // 0x340290: 0xbaa90b8c  swr         $t1, 0xB8C($s5)
    ctx->pc = 0x340290u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2956); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_340294:
    // 0x340294: 0xc1eb8e2  jal         func_7AE388
label_340298:
    if (ctx->pc == 0x340298u) {
        ctx->pc = 0x340298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340294u;
        // 0x340298: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34029Cu;
        goto label_34029c;
    }
    ctx->pc = 0x340294u;
    SET_GPR_U32(ctx, 31, 0x34029Cu);
    ctx->pc = 0x340298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340294u;
    // 0x340298: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x340294u, 0x34029Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34029Cu;
label_34029c:
    // 0x34029c: 0x8ea60b78  lw          $a2, 0xB78($s5)
    ctx->pc = 0x34029cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2936)));
label_3402a0:
    // 0x3402a0: 0x100001fb  b           . + 4 + (0x1FB << 2)
label_3402a4:
    if (ctx->pc == 0x3402A4u) {
        ctx->pc = 0x3402A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402A0u;
        // 0x3402a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3402A8u;
        goto label_3402a8;
    }
    ctx->pc = 0x3402A0u;
    {
        const bool branch_taken_0x3402a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3402A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402A0u;
        // 0x3402a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3402a0) {
            ctx->pc = 0x340A90u;
            goto label_340a90;
        }
    }
    ctx->pc = 0x3402A8u;
label_3402a8:
    // 0x3402a8: 0x8ea30b94  lw          $v1, 0xB94($s5)
    ctx->pc = 0x3402a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2964)));
label_3402ac:
    // 0x3402ac: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x3402acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3402b0:
    // 0x3402b0: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_3402b4:
    if (ctx->pc == 0x3402B4u) {
        ctx->pc = 0x3402B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402B0u;
        // 0x3402b4: 0xaea300fc  sw          $v1, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3402B8u;
        goto label_3402b8;
    }
    ctx->pc = 0x3402B0u;
    {
        const bool branch_taken_0x3402b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3402B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402B0u;
        // 0x3402b4: 0xaea300fc  sw          $v1, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3402b0) {
            ctx->pc = 0x3402E4u;
            goto label_3402e4;
        }
    }
    ctx->pc = 0x3402B8u;
label_3402b8:
    // 0x3402b8: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x3402b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_3402bc:
    // 0x3402bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3402c0:
    if (ctx->pc == 0x3402C0u) {
        ctx->pc = 0x3402C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402BCu;
        // 0x3402c0: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3402C4u;
        goto label_3402c4;
    }
    ctx->pc = 0x3402BCu;
    {
        const bool branch_taken_0x3402bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3402C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402BCu;
        // 0x3402c0: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3402bc) {
            ctx->pc = 0x3402D4u;
            goto label_3402d4;
        }
    }
    ctx->pc = 0x3402C4u;
label_3402c4:
    // 0x3402c4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_3402c8:
    if (ctx->pc == 0x3402C8u) {
        ctx->pc = 0x3402C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402C4u;
        // 0x3402c8: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3402CCu;
        goto label_3402cc;
    }
    ctx->pc = 0x3402C4u;
    {
        const bool branch_taken_0x3402c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3402C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402C4u;
        // 0x3402c8: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3402c4) {
            ctx->pc = 0x3402DCu;
            goto label_3402dc;
        }
    }
    ctx->pc = 0x3402CCu;
label_3402cc:
    // 0x3402cc: 0x10000202  b           . + 4 + (0x202 << 2)
label_3402d0:
    if (ctx->pc == 0x3402D0u) {
        ctx->pc = 0x3402D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402CCu;
        // 0x3402d0: 0xaec0000c  sw          $zero, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3402D4u;
        goto label_3402d4;
    }
    ctx->pc = 0x3402CCu;
    {
        const bool branch_taken_0x3402cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3402D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402CCu;
        // 0x3402d0: 0xaec0000c  sw          $zero, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3402cc) {
            ctx->pc = 0x340AD8u;
            goto label_340ad8;
        }
    }
    ctx->pc = 0x3402D4u;
label_3402d4:
    // 0x3402d4: 0x146201ff  bne         $v1, $v0, . + 4 + (0x1FF << 2)
label_3402d8:
    if (ctx->pc == 0x3402D8u) {
        ctx->pc = 0x3402D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402D4u;
        // 0x3402d8: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3402DCu;
        goto label_3402dc;
    }
    ctx->pc = 0x3402D4u;
    {
        const bool branch_taken_0x3402d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3402D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402D4u;
        // 0x3402d8: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3402d4) {
            ctx->pc = 0x340AD4u;
            goto label_340ad4;
        }
    }
    ctx->pc = 0x3402DCu;
label_3402dc:
    // 0x3402dc: 0x100001fd  b           . + 4 + (0x1FD << 2)
label_3402e0:
    if (ctx->pc == 0x3402E0u) {
        ctx->pc = 0x3402E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402DCu;
        // 0x3402e0: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3402E4u;
        goto label_3402e4;
    }
    ctx->pc = 0x3402DCu;
    {
        const bool branch_taken_0x3402dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3402E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402DCu;
        // 0x3402e0: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3402dc) {
            ctx->pc = 0x340AD4u;
            goto label_340ad4;
        }
    }
    ctx->pc = 0x3402E4u;
label_3402e4:
    // 0x3402e4: 0x100001fb  b           . + 4 + (0x1FB << 2)
label_3402e8:
    if (ctx->pc == 0x3402E8u) {
        ctx->pc = 0x3402E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402E4u;
        // 0x3402e8: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3402ECu;
        goto label_3402ec;
    }
    ctx->pc = 0x3402E4u;
    {
        const bool branch_taken_0x3402e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3402E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402E4u;
        // 0x3402e8: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3402e4) {
            ctx->pc = 0x340AD4u;
            goto label_340ad4;
        }
    }
    ctx->pc = 0x3402ECu;
label_3402ec:
    // 0x3402ec: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x3402ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_3402f0:
    // 0x3402f0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_3402f4:
    if (ctx->pc == 0x3402F4u) {
        ctx->pc = 0x3402F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402F0u;
        // 0x3402f4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3402F8u;
        goto label_3402f8;
    }
    ctx->pc = 0x3402F0u;
    {
        const bool branch_taken_0x3402f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3402F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402F0u;
        // 0x3402f4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3402f0) {
            ctx->pc = 0x340308u;
            goto label_340308;
        }
    }
    ctx->pc = 0x3402F8u;
label_3402f8:
    // 0x3402f8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_3402fc:
    if (ctx->pc == 0x3402FCu) {
        ctx->pc = 0x3402FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402F8u;
        // 0x3402fc: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340300u;
        goto label_340300;
    }
    ctx->pc = 0x3402F8u;
    {
        const bool branch_taken_0x3402f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3402FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402F8u;
        // 0x3402fc: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3402f8) {
            ctx->pc = 0x340340u;
            goto label_340340;
        }
    }
    ctx->pc = 0x340300u;
label_340300:
    // 0x340300: 0x100002f8  b           . + 4 + (0x2F8 << 2)
label_340304:
    if (ctx->pc == 0x340304u) {
        ctx->pc = 0x340304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340300u;
        // 0x340304: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340308u;
        goto label_340308;
    }
    ctx->pc = 0x340300u;
    {
        const bool branch_taken_0x340300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340300u;
        // 0x340304: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340300) {
            ctx->pc = 0x340EE4u;
            goto label_340ee4;
        }
    }
    ctx->pc = 0x340308u;
label_340308:
    // 0x340308: 0x26b00df4  addiu       $s0, $s5, 0xDF4
    ctx->pc = 0x340308u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
label_34030c:
    // 0x34030c: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x34030cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_340310:
    // 0x340310: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x340310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340314:
    // 0x340314: 0xc1eb53a  jal         func_7AD4E8
label_340318:
    if (ctx->pc == 0x340318u) {
        ctx->pc = 0x340318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340314u;
        // 0x340318: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34031Cu;
        goto label_34031c;
    }
    ctx->pc = 0x340314u;
    SET_GPR_U32(ctx, 31, 0x34031Cu);
    ctx->pc = 0x340318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340314u;
    // 0x340318: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x340314u, 0x34031Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34031Cu;
label_34031c:
    // 0x34031c: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x34031cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_340320:
    // 0x340320: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x340320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_340324:
    // 0x340324: 0xaea30df4  sw          $v1, 0xDF4($s5)
    ctx->pc = 0x340324u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 3));
label_340328:
    // 0x340328: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x340328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_34032c:
    // 0x34032c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x34032cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_340330:
    // 0x340330: 0xc0ce344  jal         func_338D10
label_340334:
    if (ctx->pc == 0x340334u) {
        ctx->pc = 0x340334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340330u;
        // 0x340334: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340338u;
        goto label_340338;
    }
    ctx->pc = 0x340330u;
    SET_GPR_U32(ctx, 31, 0x340338u);
    ctx->pc = 0x340334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340330u;
    // 0x340334: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x340330u, 0x340338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340338u;
label_340338:
    // 0x340338: 0x1000029e  b           . + 4 + (0x29E << 2)
label_34033c:
    if (ctx->pc == 0x34033Cu) {
        ctx->pc = 0x34033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340338u;
        // 0x34033c: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340340u;
        goto label_340340;
    }
    ctx->pc = 0x340338u;
    {
        const bool branch_taken_0x340338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340338u;
        // 0x34033c: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340338) {
            ctx->pc = 0x340DB4u;
            goto label_340db4;
        }
    }
    ctx->pc = 0x340340u;
label_340340:
    // 0x340340: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x340340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_340344:
    // 0x340344: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x340344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_340348:
    // 0x340348: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x340348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34034c:
    // 0x34034c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34034cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_340350:
    // 0x340350: 0x8aa900f7  lwl         $t1, 0xF7($s5)
    ctx->pc = 0x340350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_340354:
    // 0x340354: 0x9aa900f4  lwr         $t1, 0xF4($s5)
    ctx->pc = 0x340354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_340358:
    // 0x340358: 0xaba90003  swl         $t1, 0x3($sp)
    ctx->pc = 0x340358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_34035c:
    // 0x34035c: 0xbba90000  swr         $t1, 0x0($sp)
    ctx->pc = 0x34035cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_340360:
    // 0x340360: 0xc0ce996  jal         func_33A658
label_340364:
    if (ctx->pc == 0x340364u) {
        ctx->pc = 0x340364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340360u;
        // 0x340364: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340368u;
        goto label_340368;
    }
    ctx->pc = 0x340360u;
    SET_GPR_U32(ctx, 31, 0x340368u);
    ctx->pc = 0x340364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340360u;
    // 0x340364: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A658u, 0x340360u, 0x340368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340368u;
label_340368:
    // 0x340368: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_34036c:
    if (ctx->pc == 0x34036Cu) {
        ctx->pc = 0x34036Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340368u;
        // 0x34036c: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340370u;
        goto label_340370;
    }
    ctx->pc = 0x340368u;
    {
        const bool branch_taken_0x340368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34036Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340368u;
        // 0x34036c: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340368) {
            ctx->pc = 0x3403A0u;
            goto label_3403a0;
        }
    }
    ctx->pc = 0x340370u;
label_340370:
    // 0x340370: 0x8ea30df0  lw          $v1, 0xDF0($s5)
    ctx->pc = 0x340370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3568)));
label_340374:
    // 0x340374: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x340374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_340378:
    // 0x340378: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_34037c:
    if (ctx->pc == 0x34037Cu) {
        ctx->pc = 0x34037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340378u;
        // 0x34037c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340380u;
        goto label_340380;
    }
    ctx->pc = 0x340378u;
    {
        const bool branch_taken_0x340378 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340378u;
        // 0x34037c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340378) {
            ctx->pc = 0x340390u;
            goto label_340390;
        }
    }
    ctx->pc = 0x340380u;
label_340380:
    // 0x340380: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_340384:
    if (ctx->pc == 0x340384u) {
        ctx->pc = 0x340384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340380u;
        // 0x340384: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340388u;
        goto label_340388;
    }
    ctx->pc = 0x340380u;
    {
        const bool branch_taken_0x340380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x340384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340380u;
        // 0x340384: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340380) {
            ctx->pc = 0x340398u;
            goto label_340398;
        }
    }
    ctx->pc = 0x340388u;
label_340388:
    // 0x340388: 0x100002d6  b           . + 4 + (0x2D6 << 2)
label_34038c:
    if (ctx->pc == 0x34038Cu) {
        ctx->pc = 0x34038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340388u;
        // 0x34038c: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340390u;
        goto label_340390;
    }
    ctx->pc = 0x340388u;
    {
        const bool branch_taken_0x340388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340388u;
        // 0x34038c: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340388) {
            ctx->pc = 0x340EE4u;
            goto label_340ee4;
        }
    }
    ctx->pc = 0x340390u;
label_340390:
    // 0x340390: 0x1000004a  b           . + 4 + (0x4A << 2)
label_340394:
    if (ctx->pc == 0x340394u) {
        ctx->pc = 0x340394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340390u;
        // 0x340394: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340398u;
        goto label_340398;
    }
    ctx->pc = 0x340390u;
    {
        const bool branch_taken_0x340390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340390u;
        // 0x340394: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340390) {
            ctx->pc = 0x3404BCu;
            goto label_3404bc;
        }
    }
    ctx->pc = 0x340398u;
label_340398:
    // 0x340398: 0x100001ce  b           . + 4 + (0x1CE << 2)
label_34039c:
    if (ctx->pc == 0x34039Cu) {
        ctx->pc = 0x34039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340398u;
        // 0x34039c: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3403A0u;
        goto label_3403a0;
    }
    ctx->pc = 0x340398u;
    {
        const bool branch_taken_0x340398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340398u;
        // 0x34039c: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340398) {
            ctx->pc = 0x340AD4u;
            goto label_340ad4;
        }
    }
    ctx->pc = 0x3403A0u;
label_3403a0:
    // 0x3403a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3403a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3403a4:
    // 0x3403a4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x3403a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3403a8:
    // 0x3403a8: 0xaea300fc  sw          $v1, 0xFC($s5)
    ctx->pc = 0x3403a8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 3));
label_3403ac:
    // 0x3403ac: 0x2404007a  addiu       $a0, $zero, 0x7A
    ctx->pc = 0x3403acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_3403b0:
    // 0x3403b0: 0x10000160  b           . + 4 + (0x160 << 2)
label_3403b4:
    if (ctx->pc == 0x3403B4u) {
        ctx->pc = 0x3403B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3403B0u;
        // 0x3403b4: 0xaea200f8  sw          $v0, 0xF8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3403B8u;
        goto label_3403b8;
    }
    ctx->pc = 0x3403B0u;
    {
        const bool branch_taken_0x3403b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3403B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3403B0u;
        // 0x3403b4: 0xaea200f8  sw          $v0, 0xF8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3403b0) {
            ctx->pc = 0x340934u;
            goto label_340934;
        }
    }
    ctx->pc = 0x3403B8u;
label_3403b8:
    // 0x3403b8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x3403b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3403bc:
    // 0x3403bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3403bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3403c0:
    // 0x3403c0: 0xaeb4011c  sw          $s4, 0x11C($s5)
    ctx->pc = 0x3403c0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 284), GPR_U32(ctx, 20));
label_3403c4:
    // 0x3403c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3403c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3403c8:
    // 0x3403c8: 0x26b00df4  addiu       $s0, $s5, 0xDF4
    ctx->pc = 0x3403c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
label_3403cc:
    // 0x3403cc: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x3403ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_3403d0:
    // 0x3403d0: 0x8aa600f7  lwl         $a2, 0xF7($s5)
    ctx->pc = 0x3403d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
label_3403d4:
    // 0x3403d4: 0x9aa600f4  lwr         $a2, 0xF4($s5)
    ctx->pc = 0x3403d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
label_3403d8:
    // 0x3403d8: 0xaba60003  swl         $a2, 0x3($sp)
    ctx->pc = 0x3403d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_3403dc:
    // 0x3403dc: 0xbba60000  swr         $a2, 0x0($sp)
    ctx->pc = 0x3403dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3403e0:
    // 0x3403e0: 0xc0ce858  jal         func_33A160
label_3403e4:
    if (ctx->pc == 0x3403E4u) {
        ctx->pc = 0x3403E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3403E0u;
        // 0x3403e4: 0x24120018  addiu       $s2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3403E8u;
        goto label_3403e8;
    }
    ctx->pc = 0x3403E0u;
    SET_GPR_U32(ctx, 31, 0x3403E8u);
    ctx->pc = 0x3403E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3403E0u;
    // 0x3403e4: 0x24120018  addiu       $s2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x3403E0u, 0x3403E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3403E8u;
label_3403e8:
    // 0x3403e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3403e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3403ec:
    // 0x3403ec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3403ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3403f0:
    // 0x3403f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3403f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3403f4:
    // 0x3403f4: 0xc1eb53a  jal         func_7AD4E8
label_3403f8:
    if (ctx->pc == 0x3403F8u) {
        ctx->pc = 0x3403F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3403F4u;
        // 0x3403f8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3403FCu;
        goto label_3403fc;
    }
    ctx->pc = 0x3403F4u;
    SET_GPR_U32(ctx, 31, 0x3403FCu);
    ctx->pc = 0x3403F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3403F4u;
    // 0x3403f8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3403F4u, 0x3403FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3403FCu;
label_3403fc:
    // 0x3403fc: 0xaeb10df4  sw          $s1, 0xDF4($s5)
    ctx->pc = 0x3403fcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 17));
label_340400:
    // 0x340400: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x340400u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_340404:
    // 0x340404: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x340404u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
label_340408:
    // 0x340408: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x340408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_34040c:
    // 0x34040c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x34040cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_340410:
    // 0x340410: 0xc0ce344  jal         func_338D10
label_340414:
    if (ctx->pc == 0x340414u) {
        ctx->pc = 0x340414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340410u;
        // 0x340414: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340418u;
        goto label_340418;
    }
    ctx->pc = 0x340410u;
    SET_GPR_U32(ctx, 31, 0x340418u);
    ctx->pc = 0x340414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340410u;
    // 0x340414: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x340410u, 0x340418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340418u;
label_340418:
    // 0x340418: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x340418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_34041c:
    // 0x34041c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34041cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340420:
    // 0x340420: 0xc0ce29c  jal         func_338A70
label_340424:
    if (ctx->pc == 0x340424u) {
        ctx->pc = 0x340424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340420u;
        // 0x340424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340428u;
        goto label_340428;
    }
    ctx->pc = 0x340420u;
    SET_GPR_U32(ctx, 31, 0x340428u);
    ctx->pc = 0x340424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340420u;
    // 0x340424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x340420u, 0x340428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340428u;
label_340428:
    // 0x340428: 0xaeb40f28  sw          $s4, 0xF28($s5)
    ctx->pc = 0x340428u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3880), GPR_U32(ctx, 20));
label_34042c:
    // 0x34042c: 0x26a40f28  addiu       $a0, $s5, 0xF28
    ctx->pc = 0x34042cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 3880));
label_340430:
    // 0x340430: 0x240303e8  addiu       $v1, $zero, 0x3E8
    ctx->pc = 0x340430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_340434:
    // 0x340434: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x340434u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_340438:
    // 0x340438: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x340438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_34043c:
    // 0x34043c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x34043cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_340440:
    // 0x340440: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x340440u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_340444:
    // 0x340444: 0x8ea30af4  lw          $v1, 0xAF4($s5)
    ctx->pc = 0x340444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2804)));
label_340448:
    // 0x340448: 0x146001a2  bnez        $v1, . + 4 + (0x1A2 << 2)
label_34044c:
    if (ctx->pc == 0x34044Cu) {
        ctx->pc = 0x34044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340448u;
        // 0x34044c: 0x24020075  addiu       $v0, $zero, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340450u;
        goto label_340450;
    }
    ctx->pc = 0x340448u;
    {
        const bool branch_taken_0x340448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x34044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340448u;
        // 0x34044c: 0x24020075  addiu       $v0, $zero, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340448) {
            ctx->pc = 0x340AD4u;
            goto label_340ad4;
        }
    }
    ctx->pc = 0x340450u;
label_340450:
    // 0x340450: 0x100001a0  b           . + 4 + (0x1A0 << 2)
label_340454:
    if (ctx->pc == 0x340454u) {
        ctx->pc = 0x340454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340450u;
        // 0x340454: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340458u;
        goto label_340458;
    }
    ctx->pc = 0x340450u;
    {
        const bool branch_taken_0x340450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340450u;
        // 0x340454: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340450) {
            ctx->pc = 0x340AD4u;
            goto label_340ad4;
        }
    }
    ctx->pc = 0x340458u;
label_340458:
    // 0x340458: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x340458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_34045c:
    // 0x34045c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_340460:
    if (ctx->pc == 0x340460u) {
        ctx->pc = 0x340460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34045Cu;
        // 0x340460: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340464u;
        goto label_340464;
    }
    ctx->pc = 0x34045Cu;
    {
        const bool branch_taken_0x34045c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x340460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34045Cu;
        // 0x340460: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34045c) {
            ctx->pc = 0x340474u;
            goto label_340474;
        }
    }
    ctx->pc = 0x340464u;
label_340464:
    // 0x340464: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_340468:
    if (ctx->pc == 0x340468u) {
        ctx->pc = 0x340468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340464u;
        // 0x340468: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34046Cu;
        goto label_34046c;
    }
    ctx->pc = 0x340464u;
    {
        const bool branch_taken_0x340464 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x340468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340464u;
        // 0x340468: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340464) {
            ctx->pc = 0x3404ACu;
            goto label_3404ac;
        }
    }
    ctx->pc = 0x34046Cu;
label_34046c:
    // 0x34046c: 0x1000029d  b           . + 4 + (0x29D << 2)
label_340470:
    if (ctx->pc == 0x340470u) {
        ctx->pc = 0x340470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34046Cu;
        // 0x340470: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340474u;
        goto label_340474;
    }
    ctx->pc = 0x34046Cu;
    {
        const bool branch_taken_0x34046c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34046Cu;
        // 0x340470: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34046c) {
            ctx->pc = 0x340EE4u;
            goto label_340ee4;
        }
    }
    ctx->pc = 0x340474u;
label_340474:
    // 0x340474: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x340474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_340478:
    // 0x340478: 0x8ea3010c  lw          $v1, 0x10C($s5)
    ctx->pc = 0x340478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
label_34047c:
    // 0x34047c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x34047cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_340480:
    // 0x340480: 0x96a400f4  lhu         $a0, 0xF4($s5)
    ctx->pc = 0x340480u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 244)));
label_340484:
    // 0x340484: 0xaea20f3c  sw          $v0, 0xF3C($s5)
    ctx->pc = 0x340484u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3900), GPR_U32(ctx, 2));
label_340488:
    // 0x340488: 0x96a500f6  lhu         $a1, 0xF6($s5)
    ctx->pc = 0x340488u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 246)));
label_34048c:
    // 0x34048c: 0xc209baa  jal         func_826EA8
label_340490:
    if (ctx->pc == 0x340490u) {
        ctx->pc = 0x340490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34048Cu;
        // 0x340490: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340494u;
        goto label_340494;
    }
    ctx->pc = 0x34048Cu;
    SET_GPR_U32(ctx, 31, 0x340494u);
    ctx->pc = 0x340490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34048Cu;
    // 0x340490: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826EA8u, 0x34048Cu, 0x340494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340494u;
label_340494:
    // 0x340494: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x340494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_340498:
    // 0x340498: 0xc0ce8fc  jal         func_33A3F0
label_34049c:
    if (ctx->pc == 0x34049Cu) {
        ctx->pc = 0x34049Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340498u;
        // 0x34049c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3404A0u;
        goto label_3404a0;
    }
    ctx->pc = 0x340498u;
    SET_GPR_U32(ctx, 31, 0x3404A0u);
    ctx->pc = 0x34049Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340498u;
    // 0x34049c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x340498u, 0x3404A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3404A0u;
label_3404a0:
    // 0x3404a0: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x3404a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_3404a4:
    // 0x3404a4: 0x1000028d  b           . + 4 + (0x28D << 2)
label_3404a8:
    if (ctx->pc == 0x3404A8u) {
        ctx->pc = 0x3404A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3404A4u;
        // 0x3404a8: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3404ACu;
        goto label_3404ac;
    }
    ctx->pc = 0x3404A4u;
    {
        const bool branch_taken_0x3404a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3404A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3404A4u;
        // 0x3404a8: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3404a4) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x3404ACu;
label_3404ac:
    // 0x3404ac: 0x8ea20f3c  lw          $v0, 0xF3C($s5)
    ctx->pc = 0x3404acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3900)));
label_3404b0:
    // 0x3404b0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3404b4:
    if (ctx->pc == 0x3404B4u) {
        ctx->pc = 0x3404B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3404B0u;
        // 0x3404b4: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3404B8u;
        goto label_3404b8;
    }
    ctx->pc = 0x3404B0u;
    {
        const bool branch_taken_0x3404b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3404B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3404B0u;
        // 0x3404b4: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3404b0) {
            ctx->pc = 0x3404D0u;
            goto label_3404d0;
        }
    }
    ctx->pc = 0x3404B8u;
label_3404b8:
    // 0x3404b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3404b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3404bc:
    // 0x3404bc: 0x2403007a  addiu       $v1, $zero, 0x7A
    ctx->pc = 0x3404bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_3404c0:
    // 0x3404c0: 0xaea200f8  sw          $v0, 0xF8($s5)
    ctx->pc = 0x3404c0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 2));
label_3404c4:
    // 0x3404c4: 0xaec30008  sw          $v1, 0x8($s6)
    ctx->pc = 0x3404c4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 3));
label_3404c8:
    // 0x3404c8: 0x10000284  b           . + 4 + (0x284 << 2)
label_3404cc:
    if (ctx->pc == 0x3404CCu) {
        ctx->pc = 0x3404CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3404C8u;
        // 0x3404cc: 0xaec0000c  sw          $zero, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3404D0u;
        goto label_3404d0;
    }
    ctx->pc = 0x3404C8u;
    {
        const bool branch_taken_0x3404c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3404CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3404C8u;
        // 0x3404cc: 0xaec0000c  sw          $zero, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3404c8) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x3404D0u;
label_3404d0:
    // 0x3404d0: 0x10000180  b           . + 4 + (0x180 << 2)
label_3404d4:
    if (ctx->pc == 0x3404D4u) {
        ctx->pc = 0x3404D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3404D0u;
        // 0x3404d4: 0x24020075  addiu       $v0, $zero, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3404D8u;
        goto label_3404d8;
    }
    ctx->pc = 0x3404D0u;
    {
        const bool branch_taken_0x3404d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3404D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3404D0u;
        // 0x3404d4: 0x24020075  addiu       $v0, $zero, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3404d0) {
            ctx->pc = 0x340AD4u;
            goto label_340ad4;
        }
    }
    ctx->pc = 0x3404D8u;
label_3404d8:
    // 0x3404d8: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x3404d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_3404dc:
    // 0x3404dc: 0x2c62003a  sltiu       $v0, $v1, 0x3A
    ctx->pc = 0x3404dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)58) ? 1 : 0);
label_3404e0:
    // 0x3404e0: 0x1040027e  beqz        $v0, . + 4 + (0x27E << 2)
label_3404e4:
    if (ctx->pc == 0x3404E4u) {
        ctx->pc = 0x3404E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3404E0u;
        // 0x3404e4: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3404E8u;
        goto label_3404e8;
    }
    ctx->pc = 0x3404E0u;
    {
        const bool branch_taken_0x3404e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3404E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3404E0u;
        // 0x3404e4: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3404e0) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x3404E8u;
label_3404e8:
    // 0x3404e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3404e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3404ec:
    // 0x3404ec: 0x2442deb0  addiu       $v0, $v0, -0x2150
    ctx->pc = 0x3404ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958768));
label_3404f0:
    // 0x3404f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3404f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3404f4:
    // 0x3404f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3404f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3404f8:
    // 0x3404f8: 0x800008  jr          $a0
label_3404fc:
    if (ctx->pc == 0x3404FCu) {
        ctx->pc = 0x340500u;
        goto label_340500;
    }
    ctx->pc = 0x3404F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x340500u: goto label_340500;
            case 0x340508u: goto label_340508;
            case 0x340598u: goto label_340598;
            case 0x3405C0u: goto label_3405c0;
            case 0x340668u: goto label_340668;
            case 0x340690u: goto label_340690;
            case 0x340738u: goto label_340738;
            case 0x340760u: goto label_340760;
            case 0x340810u: goto label_340810;
            case 0x340EDCu: goto label_340edc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3404F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x340500u;
label_340500:
    // 0x340500: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x340500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_340504:
    // 0x340504: 0xaec2000c  sw          $v0, 0xC($s6)
    ctx->pc = 0x340504u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
label_340508:
    // 0x340508: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x340508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
label_34050c:
    // 0x34050c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x34050cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_340510:
    // 0x340510: 0xaec2000c  sw          $v0, 0xC($s6)
    ctx->pc = 0x340510u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
label_340514:
    // 0x340514: 0x26b00afc  addiu       $s0, $s5, 0xAFC
    ctx->pc = 0x340514u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 2812));
label_340518:
    // 0x340518: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x340518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_34051c:
    // 0x34051c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x34051cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_340520:
    // 0x340520: 0x8ea2010c  lw          $v0, 0x10C($s5)
    ctx->pc = 0x340520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
label_340524:
    // 0x340524: 0x26a40b20  addiu       $a0, $s5, 0xB20
    ctx->pc = 0x340524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2848));
label_340528:
    // 0x340528: 0x8aaa00f7  lwl         $t2, 0xF7($s5)
    ctx->pc = 0x340528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
label_34052c:
    // 0x34052c: 0x9aaa00f4  lwr         $t2, 0xF4($s5)
    ctx->pc = 0x34052cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
label_340530:
    // 0x340530: 0xabaa0003  swl         $t2, 0x3($sp)
    ctx->pc = 0x340530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_340534:
    // 0x340534: 0xbbaa0000  swr         $t2, 0x0($sp)
    ctx->pc = 0x340534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_340538:
    // 0x340538: 0x8c530010  lw          $s3, 0x10($v0)
    ctx->pc = 0x340538u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_34053c:
    // 0x34053c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x34053cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_340540:
    // 0x340540: 0x8c510014  lw          $s1, 0x14($v0)
    ctx->pc = 0x340540u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_340544:
    // 0x340544: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x340544u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_340548:
    // 0x340548: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x340548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_34054c:
    // 0x34054c: 0xae070018  sw          $a3, 0x18($s0)
    ctx->pc = 0x34054cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 7));
label_340550:
    // 0x340550: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x340550u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_340554:
    // 0x340554: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x340554u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_340558:
    // 0x340558: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x340558u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_34055c:
    // 0x34055c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x34055cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_340560:
    // 0x340560: 0x8ba90003  lwl         $t1, 0x3($sp)
    ctx->pc = 0x340560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_340564:
    // 0x340564: 0x9ba90000  lwr         $t1, 0x0($sp)
    ctx->pc = 0x340564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_340568:
    // 0x340568: 0xaaa90b13  swl         $t1, 0xB13($s5)
    ctx->pc = 0x340568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2835); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_34056c:
    // 0x34056c: 0xbaa90b10  swr         $t1, 0xB10($s5)
    ctx->pc = 0x34056cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2832); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_340570:
    // 0x340570: 0xc1eb8e2  jal         func_7AE388
label_340574:
    if (ctx->pc == 0x340574u) {
        ctx->pc = 0x340574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340570u;
        // 0x340574: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340578u;
        goto label_340578;
    }
    ctx->pc = 0x340570u;
    SET_GPR_U32(ctx, 31, 0x340578u);
    ctx->pc = 0x340574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340570u;
    // 0x340574: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x340570u, 0x340578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340578u;
label_340578:
    // 0x340578: 0x26a40b44  addiu       $a0, $s5, 0xB44
    ctx->pc = 0x340578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2884));
label_34057c:
    // 0x34057c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34057cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_340580:
    // 0x340580: 0xc1eb8e2  jal         func_7AE388
label_340584:
    if (ctx->pc == 0x340584u) {
        ctx->pc = 0x340584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340580u;
        // 0x340584: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340588u;
        goto label_340588;
    }
    ctx->pc = 0x340580u;
    SET_GPR_U32(ctx, 31, 0x340588u);
    ctx->pc = 0x340584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340580u;
    // 0x340584: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x340580u, 0x340588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340588u;
label_340588:
    // 0x340588: 0xae12006c  sw          $s2, 0x6C($s0)
    ctx->pc = 0x340588u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 18));
label_34058c:
    // 0x34058c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34058cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340590:
    // 0x340590: 0x1000013c  b           . + 4 + (0x13C << 2)
label_340594:
    if (ctx->pc == 0x340594u) {
        ctx->pc = 0x340594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340590u;
        // 0x340594: 0xae130070  sw          $s3, 0x70($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340598u;
        goto label_340598;
    }
    ctx->pc = 0x340590u;
    {
        const bool branch_taken_0x340590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340590u;
        // 0x340594: 0xae130070  sw          $s3, 0x70($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340590) {
            ctx->pc = 0x340A84u;
            goto label_340a84;
        }
    }
    ctx->pc = 0x340598u;
label_340598:
    // 0x340598: 0x8ea20b14  lw          $v0, 0xB14($s5)
    ctx->pc = 0x340598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2836)));
label_34059c:
    // 0x34059c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3405a0:
    if (ctx->pc == 0x3405A0u) {
        ctx->pc = 0x3405A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34059Cu;
        // 0x3405a0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3405A4u;
        goto label_3405a4;
    }
    ctx->pc = 0x34059Cu;
    {
        const bool branch_taken_0x34059c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3405A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34059Cu;
        // 0x3405a0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34059c) {
            ctx->pc = 0x3405B8u;
            goto label_3405b8;
        }
    }
    ctx->pc = 0x3405A4u;
label_3405a4:
    // 0x3405a4: 0x8ea20b18  lw          $v0, 0xB18($s5)
    ctx->pc = 0x3405a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2840)));
label_3405a8:
    // 0x3405a8: 0xaea300f8  sw          $v1, 0xF8($s5)
    ctx->pc = 0x3405a8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 3));
label_3405ac:
    // 0x3405ac: 0x2404007a  addiu       $a0, $zero, 0x7A
    ctx->pc = 0x3405acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_3405b0:
    // 0x3405b0: 0x100000e0  b           . + 4 + (0xE0 << 2)
label_3405b4:
    if (ctx->pc == 0x3405B4u) {
        ctx->pc = 0x3405B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3405B0u;
        // 0x3405b4: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3405B8u;
        goto label_3405b8;
    }
    ctx->pc = 0x3405B0u;
    {
        const bool branch_taken_0x3405b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3405B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3405B0u;
        // 0x3405b4: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3405b0) {
            ctx->pc = 0x340934u;
            goto label_340934;
        }
    }
    ctx->pc = 0x3405B8u;
label_3405b8:
    // 0x3405b8: 0x24020036  addiu       $v0, $zero, 0x36
    ctx->pc = 0x3405b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
label_3405bc:
    // 0x3405bc: 0xaec2000c  sw          $v0, 0xC($s6)
    ctx->pc = 0x3405bcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
label_3405c0:
    // 0x3405c0: 0x8ea2010c  lw          $v0, 0x10C($s5)
    ctx->pc = 0x3405c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
label_3405c4:
    // 0x3405c4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3405c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3405c8:
    // 0x3405c8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_3405cc:
    if (ctx->pc == 0x3405CCu) {
        ctx->pc = 0x3405CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3405C8u;
        // 0x3405cc: 0x24020037  addiu       $v0, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3405D0u;
        goto label_3405d0;
    }
    ctx->pc = 0x3405C8u;
    {
        const bool branch_taken_0x3405c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3405CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3405C8u;
        // 0x3405cc: 0x24020037  addiu       $v0, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3405c8) {
            ctx->pc = 0x3405DCu;
            goto label_3405dc;
        }
    }
    ctx->pc = 0x3405D0u;
label_3405d0:
    // 0x3405d0: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x3405d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_3405d4:
    // 0x3405d4: 0x10000241  b           . + 4 + (0x241 << 2)
label_3405d8:
    if (ctx->pc == 0x3405D8u) {
        ctx->pc = 0x3405D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3405D4u;
        // 0x3405d8: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3405DCu;
        goto label_3405dc;
    }
    ctx->pc = 0x3405D4u;
    {
        const bool branch_taken_0x3405d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3405D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3405D4u;
        // 0x3405d8: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3405d4) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x3405DCu;
label_3405dc:
    // 0x3405dc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x3405dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_3405e0:
    // 0x3405e0: 0xaec2000c  sw          $v0, 0xC($s6)
    ctx->pc = 0x3405e0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
label_3405e4:
    // 0x3405e4: 0x26b00afc  addiu       $s0, $s5, 0xAFC
    ctx->pc = 0x3405e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 2812));
label_3405e8:
    // 0x3405e8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x3405e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_3405ec:
    // 0x3405ec: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x3405ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3405f0:
    // 0x3405f0: 0x8ea2010c  lw          $v0, 0x10C($s5)
    ctx->pc = 0x3405f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
label_3405f4:
    // 0x3405f4: 0x26a40b20  addiu       $a0, $s5, 0xB20
    ctx->pc = 0x3405f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2848));
label_3405f8:
    // 0x3405f8: 0x8aa500f7  lwl         $a1, 0xF7($s5)
    ctx->pc = 0x3405f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
label_3405fc:
    // 0x3405fc: 0x9aa500f4  lwr         $a1, 0xF4($s5)
    ctx->pc = 0x3405fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
label_340600:
    // 0x340600: 0xaba50003  swl         $a1, 0x3($sp)
    ctx->pc = 0x340600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_340604:
    // 0x340604: 0xbba50000  swr         $a1, 0x0($sp)
    ctx->pc = 0x340604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_340608:
    // 0x340608: 0x8c53001c  lw          $s3, 0x1C($v0)
    ctx->pc = 0x340608u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_34060c:
    // 0x34060c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x34060cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_340610:
    // 0x340610: 0x8c510020  lw          $s1, 0x20($v0)
    ctx->pc = 0x340610u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_340614:
    // 0x340614: 0x8c520018  lw          $s2, 0x18($v0)
    ctx->pc = 0x340614u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_340618:
    // 0x340618: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x340618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_34061c:
    // 0x34061c: 0xae070018  sw          $a3, 0x18($s0)
    ctx->pc = 0x34061cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 7));
label_340620:
    // 0x340620: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x340620u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_340624:
    // 0x340624: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x340624u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_340628:
    // 0x340628: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x340628u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_34062c:
    // 0x34062c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x34062cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_340630:
    // 0x340630: 0x8baa0003  lwl         $t2, 0x3($sp)
    ctx->pc = 0x340630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
label_340634:
    // 0x340634: 0x9baa0000  lwr         $t2, 0x0($sp)
    ctx->pc = 0x340634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
label_340638:
    // 0x340638: 0xaaaa0b13  swl         $t2, 0xB13($s5)
    ctx->pc = 0x340638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2835); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_34063c:
    // 0x34063c: 0xbaaa0b10  swr         $t2, 0xB10($s5)
    ctx->pc = 0x34063cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2832); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_340640:
    // 0x340640: 0xc1eb8e2  jal         func_7AE388
label_340644:
    if (ctx->pc == 0x340644u) {
        ctx->pc = 0x340644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340640u;
        // 0x340644: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340648u;
        goto label_340648;
    }
    ctx->pc = 0x340640u;
    SET_GPR_U32(ctx, 31, 0x340648u);
    ctx->pc = 0x340644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340640u;
    // 0x340644: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x340640u, 0x340648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340648u;
label_340648:
    // 0x340648: 0x26a40b44  addiu       $a0, $s5, 0xB44
    ctx->pc = 0x340648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2884));
label_34064c:
    // 0x34064c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34064cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_340650:
    // 0x340650: 0xc1eb8e2  jal         func_7AE388
label_340654:
    if (ctx->pc == 0x340654u) {
        ctx->pc = 0x340654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340650u;
        // 0x340654: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340658u;
        goto label_340658;
    }
    ctx->pc = 0x340650u;
    SET_GPR_U32(ctx, 31, 0x340658u);
    ctx->pc = 0x340654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340650u;
    // 0x340654: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x340650u, 0x340658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340658u;
label_340658:
    // 0x340658: 0xae12006c  sw          $s2, 0x6C($s0)
    ctx->pc = 0x340658u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 18));
label_34065c:
    // 0x34065c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34065cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340660:
    // 0x340660: 0x10000108  b           . + 4 + (0x108 << 2)
label_340664:
    if (ctx->pc == 0x340664u) {
        ctx->pc = 0x340664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340660u;
        // 0x340664: 0xae130070  sw          $s3, 0x70($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340668u;
        goto label_340668;
    }
    ctx->pc = 0x340660u;
    {
        const bool branch_taken_0x340660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340660u;
        // 0x340664: 0xae130070  sw          $s3, 0x70($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340660) {
            ctx->pc = 0x340A84u;
            goto label_340a84;
        }
    }
    ctx->pc = 0x340668u;
label_340668:
    // 0x340668: 0x8ea20b14  lw          $v0, 0xB14($s5)
    ctx->pc = 0x340668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2836)));
label_34066c:
    // 0x34066c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_340670:
    if (ctx->pc == 0x340670u) {
        ctx->pc = 0x340670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34066Cu;
        // 0x340670: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340674u;
        goto label_340674;
    }
    ctx->pc = 0x34066Cu;
    {
        const bool branch_taken_0x34066c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x340670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34066Cu;
        // 0x340670: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34066c) {
            ctx->pc = 0x340688u;
            goto label_340688;
        }
    }
    ctx->pc = 0x340674u;
label_340674:
    // 0x340674: 0x8ea20b18  lw          $v0, 0xB18($s5)
    ctx->pc = 0x340674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2840)));
label_340678:
    // 0x340678: 0xaea300f8  sw          $v1, 0xF8($s5)
    ctx->pc = 0x340678u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 3));
label_34067c:
    // 0x34067c: 0x2404007a  addiu       $a0, $zero, 0x7A
    ctx->pc = 0x34067cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_340680:
    // 0x340680: 0x100000ac  b           . + 4 + (0xAC << 2)
label_340684:
    if (ctx->pc == 0x340684u) {
        ctx->pc = 0x340684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340680u;
        // 0x340684: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340688u;
        goto label_340688;
    }
    ctx->pc = 0x340680u;
    {
        const bool branch_taken_0x340680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340680u;
        // 0x340684: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340680) {
            ctx->pc = 0x340934u;
            goto label_340934;
        }
    }
    ctx->pc = 0x340688u;
label_340688:
    // 0x340688: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x340688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_34068c:
    // 0x34068c: 0xaec2000c  sw          $v0, 0xC($s6)
    ctx->pc = 0x34068cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
label_340690:
    // 0x340690: 0x8ea2010c  lw          $v0, 0x10C($s5)
    ctx->pc = 0x340690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
label_340694:
    // 0x340694: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x340694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_340698:
    // 0x340698: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_34069c:
    if (ctx->pc == 0x34069Cu) {
        ctx->pc = 0x34069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340698u;
        // 0x34069c: 0x24020039  addiu       $v0, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3406A0u;
        goto label_3406a0;
    }
    ctx->pc = 0x340698u;
    {
        const bool branch_taken_0x340698 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x34069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340698u;
        // 0x34069c: 0x24020039  addiu       $v0, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340698) {
            ctx->pc = 0x3406ACu;
            goto label_3406ac;
        }
    }
    ctx->pc = 0x3406A0u;
label_3406a0:
    // 0x3406a0: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x3406a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_3406a4:
    // 0x3406a4: 0x1000020d  b           . + 4 + (0x20D << 2)
label_3406a8:
    if (ctx->pc == 0x3406A8u) {
        ctx->pc = 0x3406A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3406A4u;
        // 0x3406a8: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3406ACu;
        goto label_3406ac;
    }
    ctx->pc = 0x3406A4u;
    {
        const bool branch_taken_0x3406a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3406A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3406A4u;
        // 0x3406a8: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3406a4) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x3406ACu;
label_3406ac:
    // 0x3406ac: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x3406acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_3406b0:
    // 0x3406b0: 0xaec2000c  sw          $v0, 0xC($s6)
    ctx->pc = 0x3406b0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
label_3406b4:
    // 0x3406b4: 0x26b00afc  addiu       $s0, $s5, 0xAFC
    ctx->pc = 0x3406b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 2812));
label_3406b8:
    // 0x3406b8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x3406b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_3406bc:
    // 0x3406bc: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x3406bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3406c0:
    // 0x3406c0: 0x8ea2010c  lw          $v0, 0x10C($s5)
    ctx->pc = 0x3406c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
label_3406c4:
    // 0x3406c4: 0x26a40b20  addiu       $a0, $s5, 0xB20
    ctx->pc = 0x3406c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2848));
label_3406c8:
    // 0x3406c8: 0x8aa800f7  lwl         $t0, 0xF7($s5)
    ctx->pc = 0x3406c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_3406cc:
    // 0x3406cc: 0x9aa800f4  lwr         $t0, 0xF4($s5)
    ctx->pc = 0x3406ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_3406d0:
    // 0x3406d0: 0xaba80003  swl         $t0, 0x3($sp)
    ctx->pc = 0x3406d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_3406d4:
    // 0x3406d4: 0xbba80000  swr         $t0, 0x0($sp)
    ctx->pc = 0x3406d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3406d8:
    // 0x3406d8: 0x8c530028  lw          $s3, 0x28($v0)
    ctx->pc = 0x3406d8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_3406dc:
    // 0x3406dc: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x3406dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3406e0:
    // 0x3406e0: 0x8c51002c  lw          $s1, 0x2C($v0)
    ctx->pc = 0x3406e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_3406e4:
    // 0x3406e4: 0x8c520024  lw          $s2, 0x24($v0)
    ctx->pc = 0x3406e4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3406e8:
    // 0x3406e8: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3406e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_3406ec:
    // 0x3406ec: 0xae070018  sw          $a3, 0x18($s0)
    ctx->pc = 0x3406ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 7));
label_3406f0:
    // 0x3406f0: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x3406f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_3406f4:
    // 0x3406f4: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x3406f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_3406f8:
    // 0x3406f8: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3406f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3406fc:
    // 0x3406fc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x3406fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_340700:
    // 0x340700: 0x8ba70003  lwl         $a3, 0x3($sp)
    ctx->pc = 0x340700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_340704:
    // 0x340704: 0x9ba70000  lwr         $a3, 0x0($sp)
    ctx->pc = 0x340704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_340708:
    // 0x340708: 0xaaa70b13  swl         $a3, 0xB13($s5)
    ctx->pc = 0x340708u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2835); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_34070c:
    // 0x34070c: 0xbaa70b10  swr         $a3, 0xB10($s5)
    ctx->pc = 0x34070cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2832); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_340710:
    // 0x340710: 0xc1eb8e2  jal         func_7AE388
label_340714:
    if (ctx->pc == 0x340714u) {
        ctx->pc = 0x340714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340710u;
        // 0x340714: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340718u;
        goto label_340718;
    }
    ctx->pc = 0x340710u;
    SET_GPR_U32(ctx, 31, 0x340718u);
    ctx->pc = 0x340714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340710u;
    // 0x340714: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x340710u, 0x340718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340718u;
label_340718:
    // 0x340718: 0x26a40b44  addiu       $a0, $s5, 0xB44
    ctx->pc = 0x340718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2884));
label_34071c:
    // 0x34071c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34071cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_340720:
    // 0x340720: 0xc1eb8e2  jal         func_7AE388
label_340724:
    if (ctx->pc == 0x340724u) {
        ctx->pc = 0x340724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340720u;
        // 0x340724: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340728u;
        goto label_340728;
    }
    ctx->pc = 0x340720u;
    SET_GPR_U32(ctx, 31, 0x340728u);
    ctx->pc = 0x340724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340720u;
    // 0x340724: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x340720u, 0x340728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340728u;
label_340728:
    // 0x340728: 0xae12006c  sw          $s2, 0x6C($s0)
    ctx->pc = 0x340728u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 18));
label_34072c:
    // 0x34072c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34072cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340730:
    // 0x340730: 0x100000d4  b           . + 4 + (0xD4 << 2)
label_340734:
    if (ctx->pc == 0x340734u) {
        ctx->pc = 0x340734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340730u;
        // 0x340734: 0xae130070  sw          $s3, 0x70($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340738u;
        goto label_340738;
    }
    ctx->pc = 0x340730u;
    {
        const bool branch_taken_0x340730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340730u;
        // 0x340734: 0xae130070  sw          $s3, 0x70($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340730) {
            ctx->pc = 0x340A84u;
            goto label_340a84;
        }
    }
    ctx->pc = 0x340738u;
label_340738:
    // 0x340738: 0x8ea20b14  lw          $v0, 0xB14($s5)
    ctx->pc = 0x340738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2836)));
label_34073c:
    // 0x34073c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_340740:
    if (ctx->pc == 0x340740u) {
        ctx->pc = 0x340740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34073Cu;
        // 0x340740: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340744u;
        goto label_340744;
    }
    ctx->pc = 0x34073Cu;
    {
        const bool branch_taken_0x34073c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x340740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34073Cu;
        // 0x340740: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34073c) {
            ctx->pc = 0x340758u;
            goto label_340758;
        }
    }
    ctx->pc = 0x340744u;
label_340744:
    // 0x340744: 0x8ea20b18  lw          $v0, 0xB18($s5)
    ctx->pc = 0x340744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2840)));
label_340748:
    // 0x340748: 0xaea300f8  sw          $v1, 0xF8($s5)
    ctx->pc = 0x340748u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 3));
label_34074c:
    // 0x34074c: 0x2404007a  addiu       $a0, $zero, 0x7A
    ctx->pc = 0x34074cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_340750:
    // 0x340750: 0x10000078  b           . + 4 + (0x78 << 2)
label_340754:
    if (ctx->pc == 0x340754u) {
        ctx->pc = 0x340754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340750u;
        // 0x340754: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340758u;
        goto label_340758;
    }
    ctx->pc = 0x340750u;
    {
        const bool branch_taken_0x340750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340750u;
        // 0x340754: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340750) {
            ctx->pc = 0x340934u;
            goto label_340934;
        }
    }
    ctx->pc = 0x340758u;
label_340758:
    // 0x340758: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x340758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_34075c:
    // 0x34075c: 0xaec2000c  sw          $v0, 0xC($s6)
    ctx->pc = 0x34075cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
label_340760:
    // 0x340760: 0x8ea2010c  lw          $v0, 0x10C($s5)
    ctx->pc = 0x340760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
label_340764:
    // 0x340764: 0x8ea40104  lw          $a0, 0x104($s5)
    ctx->pc = 0x340764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 260)));
label_340768:
    // 0x340768: 0xc1eb932  jal         func_7AE4C8
label_34076c:
    if (ctx->pc == 0x34076Cu) {
        ctx->pc = 0x34076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340768u;
        // 0x34076c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340770u;
        goto label_340770;
    }
    ctx->pc = 0x340768u;
    SET_GPR_U32(ctx, 31, 0x340770u);
    ctx->pc = 0x34076Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340768u;
    // 0x34076c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x340768u, 0x340770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340770u;
label_340770:
    // 0x340770: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
label_340774:
    if (ctx->pc == 0x340774u) {
        ctx->pc = 0x340774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340770u;
        // 0x340774: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340778u;
        goto label_340778;
    }
    ctx->pc = 0x340770u;
    {
        const bool branch_taken_0x340770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x340774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340770u;
        // 0x340774: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340770) {
            ctx->pc = 0x340808u;
            goto label_340808;
        }
    }
    ctx->pc = 0x340778u;
label_340778:
    // 0x340778: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x340778u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_34077c:
    // 0x34077c: 0xaec2000c  sw          $v0, 0xC($s6)
    ctx->pc = 0x34077cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
label_340780:
    // 0x340780: 0x26b00afc  addiu       $s0, $s5, 0xAFC
    ctx->pc = 0x340780u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 2812));
label_340784:
    // 0x340784: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x340784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_340788:
    // 0x340788: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x340788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_34078c:
    // 0x34078c: 0x8ea2010c  lw          $v0, 0x10C($s5)
    ctx->pc = 0x34078cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
label_340790:
    // 0x340790: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x340790u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
label_340794:
    // 0x340794: 0x8aa400f7  lwl         $a0, 0xF7($s5)
    ctx->pc = 0x340794u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
label_340798:
    // 0x340798: 0x9aa400f4  lwr         $a0, 0xF4($s5)
    ctx->pc = 0x340798u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
label_34079c:
    // 0x34079c: 0xaba40003  swl         $a0, 0x3($sp)
    ctx->pc = 0x34079cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_3407a0:
    // 0x3407a0: 0xbba40000  swr         $a0, 0x0($sp)
    ctx->pc = 0x3407a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3407a4:
    // 0x3407a4: 0x26313500  addiu       $s1, $s1, 0x3500
    ctx->pc = 0x3407a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 13568));
label_3407a8:
    // 0x3407a8: 0x26a40b20  addiu       $a0, $s5, 0xB20
    ctx->pc = 0x3407a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2848));
label_3407ac:
    // 0x3407ac: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x3407acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_3407b0:
    // 0x3407b0: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x3407b0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3407b4:
    // 0x3407b4: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x3407b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3407b8:
    // 0x3407b8: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3407b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_3407bc:
    // 0x3407bc: 0xae050018  sw          $a1, 0x18($s0)
    ctx->pc = 0x3407bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
label_3407c0:
    // 0x3407c0: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x3407c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_3407c4:
    // 0x3407c4: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x3407c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_3407c8:
    // 0x3407c8: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3407c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3407cc:
    // 0x3407cc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x3407ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_3407d0:
    // 0x3407d0: 0x8ba90003  lwl         $t1, 0x3($sp)
    ctx->pc = 0x3407d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_3407d4:
    // 0x3407d4: 0x9ba90000  lwr         $t1, 0x0($sp)
    ctx->pc = 0x3407d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_3407d8:
    // 0x3407d8: 0xaaa90b13  swl         $t1, 0xB13($s5)
    ctx->pc = 0x3407d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2835); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_3407dc:
    // 0x3407dc: 0xbaa90b10  swr         $t1, 0xB10($s5)
    ctx->pc = 0x3407dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2832); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3407e0:
    // 0x3407e0: 0xc1eb8e2  jal         func_7AE388
label_3407e4:
    if (ctx->pc == 0x3407E4u) {
        ctx->pc = 0x3407E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3407E0u;
        // 0x3407e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3407E8u;
        goto label_3407e8;
    }
    ctx->pc = 0x3407E0u;
    SET_GPR_U32(ctx, 31, 0x3407E8u);
    ctx->pc = 0x3407E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3407E0u;
    // 0x3407e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x3407E0u, 0x3407E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3407E8u;
label_3407e8:
    // 0x3407e8: 0x26a40b44  addiu       $a0, $s5, 0xB44
    ctx->pc = 0x3407e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2884));
label_3407ec:
    // 0x3407ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3407ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3407f0:
    // 0x3407f0: 0xc1eb8e2  jal         func_7AE388
label_3407f4:
    if (ctx->pc == 0x3407F4u) {
        ctx->pc = 0x3407F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3407F0u;
        // 0x3407f4: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3407F8u;
        goto label_3407f8;
    }
    ctx->pc = 0x3407F0u;
    SET_GPR_U32(ctx, 31, 0x3407F8u);
    ctx->pc = 0x3407F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3407F0u;
    // 0x3407f4: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x3407F0u, 0x3407F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3407F8u;
label_3407f8:
    // 0x3407f8: 0xae11006c  sw          $s1, 0x6C($s0)
    ctx->pc = 0x3407f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 17));
label_3407fc:
    // 0x3407fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3407fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340800:
    // 0x340800: 0x100000a0  b           . + 4 + (0xA0 << 2)
label_340804:
    if (ctx->pc == 0x340804u) {
        ctx->pc = 0x340804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340800u;
        // 0x340804: 0xae130070  sw          $s3, 0x70($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340808u;
        goto label_340808;
    }
    ctx->pc = 0x340800u;
    {
        const bool branch_taken_0x340800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340800u;
        // 0x340804: 0xae130070  sw          $s3, 0x70($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340800) {
            ctx->pc = 0x340A84u;
            goto label_340a84;
        }
    }
    ctx->pc = 0x340808u;
label_340808:
    // 0x340808: 0x100000b2  b           . + 4 + (0xB2 << 2)
label_34080c:
    if (ctx->pc == 0x34080Cu) {
        ctx->pc = 0x34080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340808u;
        // 0x34080c: 0x2402004f  addiu       $v0, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340810u;
        goto label_340810;
    }
    ctx->pc = 0x340808u;
    {
        const bool branch_taken_0x340808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340808u;
        // 0x34080c: 0x2402004f  addiu       $v0, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340808) {
            ctx->pc = 0x340AD4u;
            goto label_340ad4;
        }
    }
    ctx->pc = 0x340810u;
label_340810:
    // 0x340810: 0x8ea20b14  lw          $v0, 0xB14($s5)
    ctx->pc = 0x340810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2836)));
label_340814:
    // 0x340814: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_340818:
    if (ctx->pc == 0x340818u) {
        ctx->pc = 0x340818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340814u;
        // 0x340818: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34081Cu;
        goto label_34081c;
    }
    ctx->pc = 0x340814u;
    {
        const bool branch_taken_0x340814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x340818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340814u;
        // 0x340818: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340814) {
            ctx->pc = 0x340830u;
            goto label_340830;
        }
    }
    ctx->pc = 0x34081Cu;
label_34081c:
    // 0x34081c: 0x8ea20b18  lw          $v0, 0xB18($s5)
    ctx->pc = 0x34081cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2840)));
label_340820:
    // 0x340820: 0xaea300f8  sw          $v1, 0xF8($s5)
    ctx->pc = 0x340820u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 3));
label_340824:
    // 0x340824: 0x2404007a  addiu       $a0, $zero, 0x7A
    ctx->pc = 0x340824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_340828:
    // 0x340828: 0x10000042  b           . + 4 + (0x42 << 2)
label_34082c:
    if (ctx->pc == 0x34082Cu) {
        ctx->pc = 0x34082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340828u;
        // 0x34082c: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340830u;
        goto label_340830;
    }
    ctx->pc = 0x340828u;
    {
        const bool branch_taken_0x340828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340828u;
        // 0x34082c: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340828) {
            ctx->pc = 0x340934u;
            goto label_340934;
        }
    }
    ctx->pc = 0x340830u;
label_340830:
    // 0x340830: 0x100000a8  b           . + 4 + (0xA8 << 2)
label_340834:
    if (ctx->pc == 0x340834u) {
        ctx->pc = 0x340834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340830u;
        // 0x340834: 0x2402004f  addiu       $v0, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340838u;
        goto label_340838;
    }
    ctx->pc = 0x340830u;
    {
        const bool branch_taken_0x340830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340830u;
        // 0x340834: 0x2402004f  addiu       $v0, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340830) {
            ctx->pc = 0x340AD4u;
            goto label_340ad4;
        }
    }
    ctx->pc = 0x340838u;
label_340838:
    // 0x340838: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x340838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_34083c:
    // 0x34083c: 0x2411004f  addiu       $s1, $zero, 0x4F
    ctx->pc = 0x34083cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_340840:
    // 0x340840: 0x1071001e  beq         $v1, $s1, . + 4 + (0x1E << 2)
label_340844:
    if (ctx->pc == 0x340844u) {
        ctx->pc = 0x340844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340840u;
        // 0x340844: 0x28620050  slti        $v0, $v1, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x340848u;
        goto label_340848;
    }
    ctx->pc = 0x340840u;
    {
        const bool branch_taken_0x340840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x340844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340840u;
        // 0x340844: 0x28620050  slti        $v0, $v1, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x340840) {
            ctx->pc = 0x3408BCu;
            goto label_3408bc;
        }
    }
    ctx->pc = 0x340848u;
label_340848:
    // 0x340848: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_34084c:
    if (ctx->pc == 0x34084Cu) {
        ctx->pc = 0x34084Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340848u;
        // 0x34084c: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340850u;
        goto label_340850;
    }
    ctx->pc = 0x340848u;
    {
        const bool branch_taken_0x340848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x340848) {
            ctx->pc = 0x34084Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x340848u;
            // 0x34084c: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
            ctx->in_delay_slot = false;
            ctx->pc = 0x340860u;
            goto label_340860;
        }
    }
    ctx->pc = 0x340850u;
label_340850:
    // 0x340850: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_340854:
    if (ctx->pc == 0x340854u) {
        ctx->pc = 0x340854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340850u;
        // 0x340854: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340858u;
        goto label_340858;
    }
    ctx->pc = 0x340850u;
    {
        const bool branch_taken_0x340850 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x340854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340850u;
        // 0x340854: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340850) {
            ctx->pc = 0x340870u;
            goto label_340870;
        }
    }
    ctx->pc = 0x340858u;
label_340858:
    // 0x340858: 0x100001a2  b           . + 4 + (0x1A2 << 2)
label_34085c:
    if (ctx->pc == 0x34085Cu) {
        ctx->pc = 0x34085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340858u;
        // 0x34085c: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340860u;
        goto label_340860;
    }
    ctx->pc = 0x340858u;
    {
        const bool branch_taken_0x340858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340858u;
        // 0x34085c: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340858) {
            ctx->pc = 0x340EE4u;
            goto label_340ee4;
        }
    }
    ctx->pc = 0x340860u;
label_340860:
    // 0x340860: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
label_340864:
    if (ctx->pc == 0x340864u) {
        ctx->pc = 0x340864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340860u;
        // 0x340864: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340868u;
        goto label_340868;
    }
    ctx->pc = 0x340860u;
    {
        const bool branch_taken_0x340860 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x340864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340860u;
        // 0x340864: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340860) {
            ctx->pc = 0x3408ECu;
            goto label_3408ec;
        }
    }
    ctx->pc = 0x340868u;
label_340868:
    // 0x340868: 0x1000019e  b           . + 4 + (0x19E << 2)
label_34086c:
    if (ctx->pc == 0x34086Cu) {
        ctx->pc = 0x34086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340868u;
        // 0x34086c: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340870u;
        goto label_340870;
    }
    ctx->pc = 0x340868u;
    {
        const bool branch_taken_0x340868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340868u;
        // 0x34086c: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340868) {
            ctx->pc = 0x340EE4u;
            goto label_340ee4;
        }
    }
    ctx->pc = 0x340870u;
label_340870:
    // 0x340870: 0x8ea20af8  lw          $v0, 0xAF8($s5)
    ctx->pc = 0x340870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2808)));
label_340874:
    // 0x340874: 0x1040fe31  beqz        $v0, . + 4 + (-0x1CF << 2)
label_340878:
    if (ctx->pc == 0x340878u) {
        ctx->pc = 0x340878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340874u;
        // 0x340878: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34087Cu;
        goto label_34087c;
    }
    ctx->pc = 0x340874u;
    {
        const bool branch_taken_0x340874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x340878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340874u;
        // 0x340878: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340874) {
            ctx->pc = 0x34013Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34013c;
        }
    }
    ctx->pc = 0x34087Cu;
label_34087c:
    // 0x34087c: 0x8ea2010c  lw          $v0, 0x10C($s5)
    ctx->pc = 0x34087cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
label_340880:
    // 0x340880: 0x8ea70104  lw          $a3, 0x104($s5)
    ctx->pc = 0x340880u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 260)));
label_340884:
    // 0x340884: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x340884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_340888:
    // 0x340888: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x340888u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34088c:
    // 0x34088c: 0x24a5dcb0  addiu       $a1, $a1, -0x2350
    ctx->pc = 0x34088cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958256));
label_340890:
    // 0x340890: 0xc1eb8be  jal         func_7AE2F8
label_340894:
    if (ctx->pc == 0x340894u) {
        ctx->pc = 0x340894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340890u;
        // 0x340894: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340898u;
        goto label_340898;
    }
    ctx->pc = 0x340890u;
    SET_GPR_U32(ctx, 31, 0x340898u);
    ctx->pc = 0x340894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340890u;
    // 0x340894: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x340890u, 0x340898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340898u;
label_340898:
    // 0x340898: 0x96a400f4  lhu         $a0, 0xF4($s5)
    ctx->pc = 0x340898u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 244)));
label_34089c:
    // 0x34089c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x34089cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3408a0:
    // 0x3408a0: 0xc209e94  jal         func_827A50
label_3408a4:
    if (ctx->pc == 0x3408A4u) {
        ctx->pc = 0x3408A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3408A0u;
        // 0x3408a4: 0x96a500f6  lhu         $a1, 0xF6($s5) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 246)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3408A8u;
        goto label_3408a8;
    }
    ctx->pc = 0x3408A0u;
    SET_GPR_U32(ctx, 31, 0x3408A8u);
    ctx->pc = 0x3408A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3408A0u;
    // 0x3408a4: 0x96a500f6  lhu         $a1, 0xF6($s5) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 246)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827A50u, 0x3408A0u, 0x3408A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3408A8u;
label_3408a8:
    // 0x3408a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3408a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3408ac:
    // 0x3408ac: 0xc0ce8fc  jal         func_33A3F0
label_3408b0:
    if (ctx->pc == 0x3408B0u) {
        ctx->pc = 0x3408B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3408ACu;
        // 0x3408b0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3408B4u;
        goto label_3408b4;
    }
    ctx->pc = 0x3408ACu;
    SET_GPR_U32(ctx, 31, 0x3408B4u);
    ctx->pc = 0x3408B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3408ACu;
    // 0x3408b0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x3408ACu, 0x3408B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3408B4u;
label_3408b4:
    // 0x3408b4: 0x10000189  b           . + 4 + (0x189 << 2)
label_3408b8:
    if (ctx->pc == 0x3408B8u) {
        ctx->pc = 0x3408B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3408B4u;
        // 0x3408b8: 0xaed1000c  sw          $s1, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3408BCu;
        goto label_3408bc;
    }
    ctx->pc = 0x3408B4u;
    {
        const bool branch_taken_0x3408b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3408B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3408B4u;
        // 0x3408b8: 0xaed1000c  sw          $s1, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3408b4) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x3408BCu;
label_3408bc:
    // 0x3408bc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3408bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3408c0:
    // 0x3408c0: 0x8ea60104  lw          $a2, 0x104($s5)
    ctx->pc = 0x3408c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 260)));
label_3408c4:
    // 0x3408c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3408c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3408c8:
    // 0x3408c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3408c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3408cc:
    // 0x3408cc: 0xaea20f3c  sw          $v0, 0xF3C($s5)
    ctx->pc = 0x3408ccu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3900), GPR_U32(ctx, 2));
label_3408d0:
    // 0x3408d0: 0x26a500f4  addiu       $a1, $s5, 0xF4
    ctx->pc = 0x3408d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 244));
label_3408d4:
    // 0x3408d4: 0xc0cea52  jal         func_33A948
label_3408d8:
    if (ctx->pc == 0x3408D8u) {
        ctx->pc = 0x3408D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3408D4u;
        // 0x3408d8: 0x24070203  addiu       $a3, $zero, 0x203 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 515));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3408DCu;
        goto label_3408dc;
    }
    ctx->pc = 0x3408D4u;
    SET_GPR_U32(ctx, 31, 0x3408DCu);
    ctx->pc = 0x3408D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3408D4u;
    // 0x3408d8: 0x24070203  addiu       $a3, $zero, 0x203 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 515));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A948u, 0x3408D4u, 0x3408DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3408DCu;
label_3408dc:
    // 0x3408dc: 0xaea20114  sw          $v0, 0x114($s5)
    ctx->pc = 0x3408dcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 276), GPR_U32(ctx, 2));
label_3408e0:
    // 0x3408e0: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x3408e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_3408e4:
    // 0x3408e4: 0x1000017d  b           . + 4 + (0x17D << 2)
label_3408e8:
    if (ctx->pc == 0x3408E8u) {
        ctx->pc = 0x3408E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3408E4u;
        // 0x3408e8: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3408ECu;
        goto label_3408ec;
    }
    ctx->pc = 0x3408E4u;
    {
        const bool branch_taken_0x3408e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3408E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3408E4u;
        // 0x3408e8: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3408e4) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x3408ECu;
label_3408ec:
    // 0x3408ec: 0x8ea20f3c  lw          $v0, 0xF3C($s5)
    ctx->pc = 0x3408ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3900)));
label_3408f0:
    // 0x3408f0: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
label_3408f4:
    if (ctx->pc == 0x3408F4u) {
        ctx->pc = 0x3408F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3408F0u;
        // 0x3408f4: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3408F8u;
        goto label_3408f8;
    }
    ctx->pc = 0x3408F0u;
    {
        const bool branch_taken_0x3408f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3408f0) {
            ctx->pc = 0x3408F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3408F0u;
            // 0x3408f4: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x340940u;
            goto label_340940;
        }
    }
    ctx->pc = 0x3408F8u;
label_3408f8:
    // 0x3408f8: 0x26b00df4  addiu       $s0, $s5, 0xDF4
    ctx->pc = 0x3408f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
label_3408fc:
    // 0x3408fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3408fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_340900:
    // 0x340900: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x340900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340904:
    // 0x340904: 0xc1eb53a  jal         func_7AD4E8
label_340908:
    if (ctx->pc == 0x340908u) {
        ctx->pc = 0x340908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340904u;
        // 0x340908: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34090Cu;
        goto label_34090c;
    }
    ctx->pc = 0x340904u;
    SET_GPR_U32(ctx, 31, 0x34090Cu);
    ctx->pc = 0x340908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340904u;
    // 0x340908: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x340904u, 0x34090Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34090Cu;
label_34090c:
    // 0x34090c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x34090cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_340910:
    // 0x340910: 0x24040043  addiu       $a0, $zero, 0x43
    ctx->pc = 0x340910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
label_340914:
    // 0x340914: 0xaea30df4  sw          $v1, 0xDF4($s5)
    ctx->pc = 0x340914u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 3));
label_340918:
    // 0x340918: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x340918u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_34091c:
    // 0x34091c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x34091cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_340920:
    // 0x340920: 0xaea00df0  sw          $zero, 0xDF0($s5)
    ctx->pc = 0x340920u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3568), GPR_U32(ctx, 0));
label_340924:
    // 0x340924: 0x8ea20114  lw          $v0, 0x114($s5)
    ctx->pc = 0x340924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 276)));
label_340928:
    // 0x340928: 0x8ea30104  lw          $v1, 0x104($s5)
    ctx->pc = 0x340928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 260)));
label_34092c:
    // 0x34092c: 0xaea20e4c  sw          $v0, 0xE4C($s5)
    ctx->pc = 0x34092cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3660), GPR_U32(ctx, 2));
label_340930:
    // 0x340930: 0xaea30e50  sw          $v1, 0xE50($s5)
    ctx->pc = 0x340930u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3664), GPR_U32(ctx, 3));
label_340934:
    // 0x340934: 0xaec40008  sw          $a0, 0x8($s6)
    ctx->pc = 0x340934u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 4));
label_340938:
    // 0x340938: 0x10000168  b           . + 4 + (0x168 << 2)
label_34093c:
    if (ctx->pc == 0x34093Cu) {
        ctx->pc = 0x34093Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340938u;
        // 0x34093c: 0xaec0000c  sw          $zero, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340940u;
        goto label_340940;
    }
    ctx->pc = 0x340938u;
    {
        const bool branch_taken_0x340938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34093Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340938u;
        // 0x34093c: 0xaec0000c  sw          $zero, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340938) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x340940u;
label_340940:
    // 0x340940: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x340940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_340944:
    // 0x340944: 0xaea300f8  sw          $v1, 0xF8($s5)
    ctx->pc = 0x340944u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 3));
label_340948:
    // 0x340948: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x340948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_34094c:
    // 0x34094c: 0xaec20008  sw          $v0, 0x8($s6)
    ctx->pc = 0x34094cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
label_340950:
    // 0x340950: 0x10000162  b           . + 4 + (0x162 << 2)
label_340954:
    if (ctx->pc == 0x340954u) {
        ctx->pc = 0x340954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340950u;
        // 0x340954: 0xaec0000c  sw          $zero, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340958u;
        goto label_340958;
    }
    ctx->pc = 0x340950u;
    {
        const bool branch_taken_0x340950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340950u;
        // 0x340954: 0xaec0000c  sw          $zero, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340950) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x340958u;
label_340958:
    // 0x340958: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x340958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_34095c:
    // 0x34095c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_340960:
    if (ctx->pc == 0x340960u) {
        ctx->pc = 0x340960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34095Cu;
        // 0x340960: 0x24020043  addiu       $v0, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340964u;
        goto label_340964;
    }
    ctx->pc = 0x34095Cu;
    {
        const bool branch_taken_0x34095c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x340960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34095Cu;
        // 0x340960: 0x24020043  addiu       $v0, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34095c) {
            ctx->pc = 0x340974u;
            goto label_340974;
        }
    }
    ctx->pc = 0x340964u;
label_340964:
    // 0x340964: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_340968:
    if (ctx->pc == 0x340968u) {
        ctx->pc = 0x340968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340964u;
        // 0x340968: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34096Cu;
        goto label_34096c;
    }
    ctx->pc = 0x340964u;
    {
        const bool branch_taken_0x340964 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x340968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340964u;
        // 0x340968: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340964) {
            ctx->pc = 0x340998u;
            goto label_340998;
        }
    }
    ctx->pc = 0x34096Cu;
label_34096c:
    // 0x34096c: 0x1000015d  b           . + 4 + (0x15D << 2)
label_340970:
    if (ctx->pc == 0x340970u) {
        ctx->pc = 0x340970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34096Cu;
        // 0x340970: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340974u;
        goto label_340974;
    }
    ctx->pc = 0x34096Cu;
    {
        const bool branch_taken_0x34096c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34096Cu;
        // 0x340970: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34096c) {
            ctx->pc = 0x340EE4u;
            goto label_340ee4;
        }
    }
    ctx->pc = 0x340974u;
label_340974:
    // 0x340974: 0x26a40df4  addiu       $a0, $s5, 0xDF4
    ctx->pc = 0x340974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
label_340978:
    // 0x340978: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x340978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34097c:
    // 0x34097c: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x34097cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_340980:
    // 0x340980: 0xc1eb53a  jal         func_7AD4E8
label_340984:
    if (ctx->pc == 0x340984u) {
        ctx->pc = 0x340984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340980u;
        // 0x340984: 0x2410001e  addiu       $s0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340988u;
        goto label_340988;
    }
    ctx->pc = 0x340980u;
    SET_GPR_U32(ctx, 31, 0x340988u);
    ctx->pc = 0x340984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340980u;
    // 0x340984: 0x2410001e  addiu       $s0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x340980u, 0x340988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340988u;
label_340988:
    // 0x340988: 0xaeb00df4  sw          $s0, 0xDF4($s5)
    ctx->pc = 0x340988u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 16));
label_34098c:
    // 0x34098c: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x34098cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
label_340990:
    // 0x340990: 0x10000152  b           . + 4 + (0x152 << 2)
label_340994:
    if (ctx->pc == 0x340994u) {
        ctx->pc = 0x340994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340990u;
        // 0x340994: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340998u;
        goto label_340998;
    }
    ctx->pc = 0x340990u;
    {
        const bool branch_taken_0x340990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340990u;
        // 0x340994: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340990) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x340998u;
label_340998:
    // 0x340998: 0x8ea20908  lw          $v0, 0x908($s5)
    ctx->pc = 0x340998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2312)));
label_34099c:
    // 0x34099c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3409a0:
    if (ctx->pc == 0x3409A0u) {
        ctx->pc = 0x3409A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34099Cu;
        // 0x3409a0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3409A4u;
        goto label_3409a4;
    }
    ctx->pc = 0x34099Cu;
    {
        const bool branch_taken_0x34099c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3409A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34099Cu;
        // 0x3409a0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34099c) {
            ctx->pc = 0x3409C0u;
            goto label_3409c0;
        }
    }
    ctx->pc = 0x3409A4u;
label_3409a4:
    // 0x3409a4: 0x8ea2090c  lw          $v0, 0x90C($s5)
    ctx->pc = 0x3409a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2316)));
label_3409a8:
    // 0x3409a8: 0xaea300f8  sw          $v1, 0xF8($s5)
    ctx->pc = 0x3409a8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 3));
label_3409ac:
    // 0x3409ac: 0x2404007a  addiu       $a0, $zero, 0x7A
    ctx->pc = 0x3409acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_3409b0:
    // 0x3409b0: 0xaea200fc  sw          $v0, 0xFC($s5)
    ctx->pc = 0x3409b0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
label_3409b4:
    // 0x3409b4: 0xaec40008  sw          $a0, 0x8($s6)
    ctx->pc = 0x3409b4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 4));
label_3409b8:
    // 0x3409b8: 0x10000008  b           . + 4 + (0x8 << 2)
label_3409bc:
    if (ctx->pc == 0x3409BCu) {
        ctx->pc = 0x3409BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3409B8u;
        // 0x3409bc: 0xaec0000c  sw          $zero, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3409C0u;
        goto label_3409c0;
    }
    ctx->pc = 0x3409B8u;
    {
        const bool branch_taken_0x3409b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3409BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3409B8u;
        // 0x3409bc: 0xaec0000c  sw          $zero, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3409b8) {
            ctx->pc = 0x3409DCu;
            goto label_3409dc;
        }
    }
    ctx->pc = 0x3409C0u;
label_3409c0:
    // 0x3409c0: 0x8ea30df0  lw          $v1, 0xDF0($s5)
    ctx->pc = 0x3409c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3568)));
label_3409c4:
    // 0x3409c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3409c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3409c8:
    // 0x3409c8: 0x14620145  bne         $v1, $v0, . + 4 + (0x145 << 2)
label_3409cc:
    if (ctx->pc == 0x3409CCu) {
        ctx->pc = 0x3409CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3409C8u;
        // 0x3409cc: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3409D0u;
        goto label_3409d0;
    }
    ctx->pc = 0x3409C8u;
    {
        const bool branch_taken_0x3409c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3409CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3409C8u;
        // 0x3409cc: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3409c8) {
            ctx->pc = 0x340EE0u;
            goto label_340ee0;
        }
    }
    ctx->pc = 0x3409D0u;
label_3409d0:
    // 0x3409d0: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x3409d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_3409d4:
    // 0x3409d4: 0xaec0000c  sw          $zero, 0xC($s6)
    ctx->pc = 0x3409d4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
label_3409d8:
    // 0x3409d8: 0xaec20008  sw          $v0, 0x8($s6)
    ctx->pc = 0x3409d8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
label_3409dc:
    // 0x3409dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3409dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3409e0:
    // 0x3409e0: 0xc0cea80  jal         func_33AA00
label_3409e4:
    if (ctx->pc == 0x3409E4u) {
        ctx->pc = 0x3409E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3409E0u;
        // 0x3409e4: 0x8c850114  lw          $a1, 0x114($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 276)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3409E8u;
        goto label_3409e8;
    }
    ctx->pc = 0x3409E0u;
    SET_GPR_U32(ctx, 31, 0x3409E8u);
    ctx->pc = 0x3409E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3409E0u;
    // 0x3409e4: 0x8c850114  lw          $a1, 0x114($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 276)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AA00u, 0x3409E0u, 0x3409E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3409E8u;
label_3409e8:
    // 0x3409e8: 0x1000013d  b           . + 4 + (0x13D << 2)
label_3409ec:
    if (ctx->pc == 0x3409ECu) {
        ctx->pc = 0x3409ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3409E8u;
        // 0x3409ec: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3409F0u;
        goto label_3409f0;
    }
    ctx->pc = 0x3409E8u;
    {
        const bool branch_taken_0x3409e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3409ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3409E8u;
        // 0x3409ec: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3409e8) {
            ctx->pc = 0x340EE0u;
            goto label_340ee0;
        }
    }
    ctx->pc = 0x3409F0u;
label_3409f0:
    // 0x3409f0: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x3409f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_3409f4:
    // 0x3409f4: 0xaec0000c  sw          $zero, 0xC($s6)
    ctx->pc = 0x3409f4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
label_3409f8:
    // 0x3409f8: 0xaec20008  sw          $v0, 0x8($s6)
    ctx->pc = 0x3409f8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
label_3409fc:
    // 0x3409fc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3409fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_340a00:
    // 0x340a00: 0x8c7334f8  lw          $s3, 0x34F8($v1)
    ctx->pc = 0x340a00u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13560)));
label_340a04:
    // 0x340a04: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x340a04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
label_340a08:
    // 0x340a08: 0x8ea2010c  lw          $v0, 0x10C($s5)
    ctx->pc = 0x340a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
label_340a0c:
    // 0x340a0c: 0x26b00afc  addiu       $s0, $s5, 0xAFC
    ctx->pc = 0x340a0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 2812));
label_340a10:
    // 0x340a10: 0x8aa400f7  lwl         $a0, 0xF7($s5)
    ctx->pc = 0x340a10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
label_340a14:
    // 0x340a14: 0x9aa400f4  lwr         $a0, 0xF4($s5)
    ctx->pc = 0x340a14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
label_340a18:
    // 0x340a18: 0xaba40003  swl         $a0, 0x3($sp)
    ctx->pc = 0x340a18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_340a1c:
    // 0x340a1c: 0xbba40000  swr         $a0, 0x0($sp)
    ctx->pc = 0x340a1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_340a20:
    // 0x340a20: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x340a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_340a24:
    // 0x340a24: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x340a24u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
label_340a28:
    // 0x340a28: 0x26a40b20  addiu       $a0, $s5, 0xB20
    ctx->pc = 0x340a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2848));
label_340a2c:
    // 0x340a2c: 0x8c520008  lw          $s2, 0x8($v0)
    ctx->pc = 0x340a2cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_340a30:
    // 0x340a30: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x340a30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_340a34:
    // 0x340a34: 0x8c510004  lw          $s1, 0x4($v0)
    ctx->pc = 0x340a34u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_340a38:
    // 0x340a38: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x340a38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_340a3c:
    // 0x340a3c: 0xae07001c  sw          $a3, 0x1C($s0)
    ctx->pc = 0x340a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 7));
label_340a40:
    // 0x340a40: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x340a40u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_340a44:
    // 0x340a44: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x340a44u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_340a48:
    // 0x340a48: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x340a48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_340a4c:
    // 0x340a4c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x340a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_340a50:
    // 0x340a50: 0x8ba90003  lwl         $t1, 0x3($sp)
    ctx->pc = 0x340a50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_340a54:
    // 0x340a54: 0x9ba90000  lwr         $t1, 0x0($sp)
    ctx->pc = 0x340a54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_340a58:
    // 0x340a58: 0xaaa90b13  swl         $t1, 0xB13($s5)
    ctx->pc = 0x340a58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2835); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_340a5c:
    // 0x340a5c: 0xbaa90b10  swr         $t1, 0xB10($s5)
    ctx->pc = 0x340a5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2832); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_340a60:
    // 0x340a60: 0xc1eb8e2  jal         func_7AE388
label_340a64:
    if (ctx->pc == 0x340A64u) {
        ctx->pc = 0x340A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340A60u;
        // 0x340a64: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340A68u;
        goto label_340a68;
    }
    ctx->pc = 0x340A60u;
    SET_GPR_U32(ctx, 31, 0x340A68u);
    ctx->pc = 0x340A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340A60u;
    // 0x340a64: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x340A60u, 0x340A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340A68u;
label_340a68:
    // 0x340a68: 0x26a40b44  addiu       $a0, $s5, 0xB44
    ctx->pc = 0x340a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2884));
label_340a6c:
    // 0x340a6c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x340a6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_340a70:
    // 0x340a70: 0xc1eb8e2  jal         func_7AE388
label_340a74:
    if (ctx->pc == 0x340A74u) {
        ctx->pc = 0x340A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340A70u;
        // 0x340a74: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340A78u;
        goto label_340a78;
    }
    ctx->pc = 0x340A70u;
    SET_GPR_U32(ctx, 31, 0x340A78u);
    ctx->pc = 0x340A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340A70u;
    // 0x340a74: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x340A70u, 0x340A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340A78u;
label_340a78:
    // 0x340a78: 0xae11006c  sw          $s1, 0x6C($s0)
    ctx->pc = 0x340a78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 17));
label_340a7c:
    // 0x340a7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x340a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340a80:
    // 0x340a80: 0xae120070  sw          $s2, 0x70($s0)
    ctx->pc = 0x340a80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 18));
label_340a84:
    // 0x340a84: 0xae000074  sw          $zero, 0x74($s0)
    ctx->pc = 0x340a84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 0));
label_340a88:
    // 0x340a88: 0xae000078  sw          $zero, 0x78($s0)
    ctx->pc = 0x340a88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 0));
label_340a8c:
    // 0x340a8c: 0x8ea60afc  lw          $a2, 0xAFC($s5)
    ctx->pc = 0x340a8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2812)));
label_340a90:
    // 0x340a90: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x340a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_340a94:
    // 0x340a94: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x340a94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_340a98:
    // 0x340a98: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x340a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_340a9c:
    // 0x340a9c: 0x60f809  jalr        $v1
label_340aa0:
    if (ctx->pc == 0x340AA0u) {
        ctx->pc = 0x340AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340A9Cu;
        // 0x340aa0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340AA4u;
        goto label_340aa4;
    }
    ctx->pc = 0x340A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x340AA4u);
        ctx->pc = 0x340AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340A9Cu;
        // 0x340aa0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x340A9Cu, 0x340AA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x340AA4u;
label_340aa4:
    // 0x340aa4: 0x1000010e  b           . + 4 + (0x10E << 2)
label_340aa8:
    if (ctx->pc == 0x340AA8u) {
        ctx->pc = 0x340AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340AA4u;
        // 0x340aa8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340AACu;
        goto label_340aac;
    }
    ctx->pc = 0x340AA4u;
    {
        const bool branch_taken_0x340aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340AA4u;
        // 0x340aa8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340aa4) {
            ctx->pc = 0x340EE0u;
            goto label_340ee0;
        }
    }
    ctx->pc = 0x340AACu;
label_340aac:
    // 0x340aac: 0x8ea20b14  lw          $v0, 0xB14($s5)
    ctx->pc = 0x340aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2836)));
label_340ab0:
    // 0x340ab0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_340ab4:
    if (ctx->pc == 0x340AB4u) {
        ctx->pc = 0x340AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340AB0u;
        // 0x340ab4: 0x8ea30b18  lw          $v1, 0xB18($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2840)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340AB8u;
        goto label_340ab8;
    }
    ctx->pc = 0x340AB0u;
    {
        const bool branch_taken_0x340ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x340ab0) {
            ctx->pc = 0x340AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x340AB0u;
            // 0x340ab4: 0x8ea30b18  lw          $v1, 0xB18($s5) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2840)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x340AC4u;
            goto label_340ac4;
        }
    }
    ctx->pc = 0x340AB8u;
label_340ab8:
    // 0x340ab8: 0xaea000fc  sw          $zero, 0xFC($s5)
    ctx->pc = 0x340ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 0));
label_340abc:
    // 0x340abc: 0x10000004  b           . + 4 + (0x4 << 2)
label_340ac0:
    if (ctx->pc == 0x340AC0u) {
        ctx->pc = 0x340AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340ABCu;
        // 0x340ac0: 0xaea000f8  sw          $zero, 0xF8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340AC4u;
        goto label_340ac4;
    }
    ctx->pc = 0x340ABCu;
    {
        const bool branch_taken_0x340abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340ABCu;
        // 0x340ac0: 0xaea000f8  sw          $zero, 0xF8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340abc) {
            ctx->pc = 0x340AD0u;
            goto label_340ad0;
        }
    }
    ctx->pc = 0x340AC4u;
label_340ac4:
    // 0x340ac4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x340ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_340ac8:
    // 0x340ac8: 0xaea200f8  sw          $v0, 0xF8($s5)
    ctx->pc = 0x340ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 2));
label_340acc:
    // 0x340acc: 0xaea300fc  sw          $v1, 0xFC($s5)
    ctx->pc = 0x340accu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 3));
label_340ad0:
    // 0x340ad0: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x340ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_340ad4:
    // 0x340ad4: 0xaec0000c  sw          $zero, 0xC($s6)
    ctx->pc = 0x340ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
label_340ad8:
    // 0x340ad8: 0x10000100  b           . + 4 + (0x100 << 2)
label_340adc:
    if (ctx->pc == 0x340ADCu) {
        ctx->pc = 0x340ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340AD8u;
        // 0x340adc: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340AE0u;
        goto label_340ae0;
    }
    ctx->pc = 0x340AD8u;
    {
        const bool branch_taken_0x340ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340AD8u;
        // 0x340adc: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340ad8) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x340AE0u;
label_340ae0:
    // 0x340ae0: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x340ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_340ae4:
    // 0x340ae4: 0x24130005  addiu       $s3, $zero, 0x5
    ctx->pc = 0x340ae4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_340ae8:
    // 0x340ae8: 0x107300ba  beq         $v1, $s3, . + 4 + (0xBA << 2)
label_340aec:
    if (ctx->pc == 0x340AECu) {
        ctx->pc = 0x340AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340AE8u;
        // 0x340aec: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x340AF0u;
        goto label_340af0;
    }
    ctx->pc = 0x340AE8u;
    {
        const bool branch_taken_0x340ae8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x340AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340AE8u;
        // 0x340aec: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x340ae8) {
            ctx->pc = 0x340DD4u;
            goto label_340dd4;
        }
    }
    ctx->pc = 0x340AF0u;
label_340af0:
    // 0x340af0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_340af4:
    if (ctx->pc == 0x340AF4u) {
        ctx->pc = 0x340AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340AF0u;
        // 0x340af4: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340AF8u;
        goto label_340af8;
    }
    ctx->pc = 0x340AF0u;
    {
        const bool branch_taken_0x340af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x340af0) {
            ctx->pc = 0x340AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x340AF0u;
            // 0x340af4: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
            ctx->in_delay_slot = false;
            ctx->pc = 0x340B08u;
            goto label_340b08;
        }
    }
    ctx->pc = 0x340AF8u;
label_340af8:
    // 0x340af8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_340afc:
    if (ctx->pc == 0x340AFCu) {
        ctx->pc = 0x340AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340AF8u;
        // 0x340afc: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340B00u;
        goto label_340b00;
    }
    ctx->pc = 0x340AF8u;
    {
        const bool branch_taken_0x340af8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x340AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340AF8u;
        // 0x340afc: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340af8) {
            ctx->pc = 0x340B18u;
            goto label_340b18;
        }
    }
    ctx->pc = 0x340B00u;
label_340b00:
    // 0x340b00: 0x100000f8  b           . + 4 + (0xF8 << 2)
label_340b04:
    if (ctx->pc == 0x340B04u) {
        ctx->pc = 0x340B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340B00u;
        // 0x340b04: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340B08u;
        goto label_340b08;
    }
    ctx->pc = 0x340B00u;
    {
        const bool branch_taken_0x340b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340B00u;
        // 0x340b04: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340b00) {
            ctx->pc = 0x340EE4u;
            goto label_340ee4;
        }
    }
    ctx->pc = 0x340B08u;
label_340b08:
    // 0x340b08: 0x106200bf  beq         $v1, $v0, . + 4 + (0xBF << 2)
label_340b0c:
    if (ctx->pc == 0x340B0Cu) {
        ctx->pc = 0x340B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340B08u;
        // 0x340b0c: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340B10u;
        goto label_340b10;
    }
    ctx->pc = 0x340B08u;
    {
        const bool branch_taken_0x340b08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x340B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340B08u;
        // 0x340b0c: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340b08) {
            ctx->pc = 0x340E08u;
            goto label_340e08;
        }
    }
    ctx->pc = 0x340B10u;
label_340b10:
    // 0x340b10: 0x100000f4  b           . + 4 + (0xF4 << 2)
label_340b14:
    if (ctx->pc == 0x340B14u) {
        ctx->pc = 0x340B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340B10u;
        // 0x340b14: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340B18u;
        goto label_340b18;
    }
    ctx->pc = 0x340B10u;
    {
        const bool branch_taken_0x340b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340B10u;
        // 0x340b14: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340b10) {
            ctx->pc = 0x340EE4u;
            goto label_340ee4;
        }
    }
    ctx->pc = 0x340B18u;
label_340b18:
    // 0x340b18: 0x2411007b  addiu       $s1, $zero, 0x7B
    ctx->pc = 0x340b18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
label_340b1c:
    // 0x340b1c: 0xaed1000c  sw          $s1, 0xC($s6)
    ctx->pc = 0x340b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 17));
label_340b20:
    // 0x340b20: 0x8ea300f8  lw          $v1, 0xF8($s5)
    ctx->pc = 0x340b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 248)));
label_340b24:
    // 0x340b24: 0x1460002b  bnez        $v1, . + 4 + (0x2B << 2)
label_340b28:
    if (ctx->pc == 0x340B28u) {
        ctx->pc = 0x340B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340B24u;
        // 0x340b28: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340B2Cu;
        goto label_340b2c;
    }
    ctx->pc = 0x340B24u;
    {
        const bool branch_taken_0x340b24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x340B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340B24u;
        // 0x340b28: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340b24) {
            ctx->pc = 0x340BD4u;
            goto label_340bd4;
        }
    }
    ctx->pc = 0x340B2Cu;
label_340b2c:
    // 0x340b2c: 0x8ea20f4c  lw          $v0, 0xF4C($s5)
    ctx->pc = 0x340b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3916)));
label_340b30:
    // 0x340b30: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_340b34:
    if (ctx->pc == 0x340B34u) {
        ctx->pc = 0x340B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340B30u;
        // 0x340b34: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340B38u;
        goto label_340b38;
    }
    ctx->pc = 0x340B30u;
    {
        const bool branch_taken_0x340b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x340B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340B30u;
        // 0x340b34: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340b30) {
            ctx->pc = 0x340B98u;
            goto label_340b98;
        }
    }
    ctx->pc = 0x340B38u;
label_340b38:
    // 0x340b38: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x340b38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_340b3c:
    // 0x340b3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x340b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340b40:
    // 0x340b40: 0xc1eb53a  jal         func_7AD4E8
label_340b44:
    if (ctx->pc == 0x340B44u) {
        ctx->pc = 0x340B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340B40u;
        // 0x340b44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340B48u;
        goto label_340b48;
    }
    ctx->pc = 0x340B40u;
    SET_GPR_U32(ctx, 31, 0x340B48u);
    ctx->pc = 0x340B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340B40u;
    // 0x340b44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x340B40u, 0x340B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340B48u;
label_340b48:
    // 0x340b48: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x340b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_340b4c:
    // 0x340b4c: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x340b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_340b50:
    // 0x340b50: 0xaea30df4  sw          $v1, 0xDF4($s5)
    ctx->pc = 0x340b50u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 3));
label_340b54:
    // 0x340b54: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x340b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_340b58:
    // 0x340b58: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x340b58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_340b5c:
    // 0x340b5c: 0xc0ce344  jal         func_338D10
label_340b60:
    if (ctx->pc == 0x340B60u) {
        ctx->pc = 0x340B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340B5Cu;
        // 0x340b60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340B64u;
        goto label_340b64;
    }
    ctx->pc = 0x340B5Cu;
    SET_GPR_U32(ctx, 31, 0x340B64u);
    ctx->pc = 0x340B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340B5Cu;
    // 0x340b60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x340B5Cu, 0x340B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340B64u;
label_340b64:
    // 0x340b64: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x340b64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_340b68:
    // 0x340b68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x340b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340b6c:
    // 0x340b6c: 0xc0ce29c  jal         func_338A70
label_340b70:
    if (ctx->pc == 0x340B70u) {
        ctx->pc = 0x340B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340B6Cu;
        // 0x340b70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340B74u;
        goto label_340b74;
    }
    ctx->pc = 0x340B6Cu;
    SET_GPR_U32(ctx, 31, 0x340B74u);
    ctx->pc = 0x340B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340B6Cu;
    // 0x340b70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x340B6Cu, 0x340B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340B74u;
label_340b74:
    // 0x340b74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x340b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_340b78:
    // 0x340b78: 0x26a30f28  addiu       $v1, $s5, 0xF28
    ctx->pc = 0x340b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 3880));
label_340b7c:
    // 0x340b7c: 0xaea20f28  sw          $v0, 0xF28($s5)
    ctx->pc = 0x340b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3880), GPR_U32(ctx, 2));
label_340b80:
    // 0x340b80: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x340b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_340b84:
    // 0x340b84: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x340b84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_340b88:
    // 0x340b88: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x340b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_340b8c:
    // 0x340b8c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x340b8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_340b90:
    // 0x340b90: 0x1000fd6a  b           . + 4 + (-0x296 << 2)
label_340b94:
    if (ctx->pc == 0x340B94u) {
        ctx->pc = 0x340B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340B90u;
        // 0x340b94: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340B98u;
        goto label_340b98;
    }
    ctx->pc = 0x340B90u;
    {
        const bool branch_taken_0x340b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340B90u;
        // 0x340b94: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340b90) {
            ctx->pc = 0x34013Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34013c;
        }
    }
    ctx->pc = 0x340B98u;
label_340b98:
    // 0x340b98: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x340b98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_340b9c:
    // 0x340b9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x340b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340ba0:
    // 0x340ba0: 0xc1eb53a  jal         func_7AD4E8
label_340ba4:
    if (ctx->pc == 0x340BA4u) {
        ctx->pc = 0x340BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340BA0u;
        // 0x340ba4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340BA8u;
        goto label_340ba8;
    }
    ctx->pc = 0x340BA0u;
    SET_GPR_U32(ctx, 31, 0x340BA8u);
    ctx->pc = 0x340BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340BA0u;
    // 0x340ba4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x340BA0u, 0x340BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340BA8u;
label_340ba8:
    // 0x340ba8: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x340ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_340bac:
    // 0x340bac: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x340bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_340bb0:
    // 0x340bb0: 0xaea30df4  sw          $v1, 0xDF4($s5)
    ctx->pc = 0x340bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 3));
label_340bb4:
    // 0x340bb4: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x340bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_340bb8:
    // 0x340bb8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x340bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_340bbc:
    // 0x340bbc: 0xc0ce344  jal         func_338D10
label_340bc0:
    if (ctx->pc == 0x340BC0u) {
        ctx->pc = 0x340BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340BBCu;
        // 0x340bc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340BC4u;
        goto label_340bc4;
    }
    ctx->pc = 0x340BBCu;
    SET_GPR_U32(ctx, 31, 0x340BC4u);
    ctx->pc = 0x340BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340BBCu;
    // 0x340bc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x340BBCu, 0x340BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340BC4u;
label_340bc4:
    // 0x340bc4: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x340bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_340bc8:
    // 0x340bc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x340bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340bcc:
    // 0x340bcc: 0x1000001e  b           . + 4 + (0x1E << 2)
label_340bd0:
    if (ctx->pc == 0x340BD0u) {
        ctx->pc = 0x340BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340BCCu;
        // 0x340bd0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340BD4u;
        goto label_340bd4;
    }
    ctx->pc = 0x340BCCu;
    {
        const bool branch_taken_0x340bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340BCCu;
        // 0x340bd0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340bcc) {
            ctx->pc = 0x340C48u;
            goto label_340c48;
        }
    }
    ctx->pc = 0x340BD4u;
label_340bd4:
    // 0x340bd4: 0x106200c2  beq         $v1, $v0, . + 4 + (0xC2 << 2)
label_340bd8:
    if (ctx->pc == 0x340BD8u) {
        ctx->pc = 0x340BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340BD4u;
        // 0x340bd8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340BDCu;
        goto label_340bdc;
    }
    ctx->pc = 0x340BD4u;
    {
        const bool branch_taken_0x340bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x340BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340BD4u;
        // 0x340bd8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340bd4) {
            ctx->pc = 0x340EE0u;
            goto label_340ee0;
        }
    }
    ctx->pc = 0x340BDCu;
label_340bdc:
    // 0x340bdc: 0x8ea2011c  lw          $v0, 0x11C($s5)
    ctx->pc = 0x340bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
label_340be0:
    // 0x340be0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_340be4:
    if (ctx->pc == 0x340BE4u) {
        ctx->pc = 0x340BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340BE0u;
        // 0x340be4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340BE8u;
        goto label_340be8;
    }
    ctx->pc = 0x340BE0u;
    {
        const bool branch_taken_0x340be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x340BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340BE0u;
        // 0x340be4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340be0) {
            ctx->pc = 0x340C5Cu;
            goto label_340c5c;
        }
    }
    ctx->pc = 0x340BE8u;
label_340be8:
    // 0x340be8: 0x8aa600f7  lwl         $a2, 0xF7($s5)
    ctx->pc = 0x340be8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
label_340bec:
    // 0x340bec: 0x9aa600f4  lwr         $a2, 0xF4($s5)
    ctx->pc = 0x340becu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
label_340bf0:
    // 0x340bf0: 0xaba60003  swl         $a2, 0x3($sp)
    ctx->pc = 0x340bf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_340bf4:
    // 0x340bf4: 0xbba60000  swr         $a2, 0x0($sp)
    ctx->pc = 0x340bf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_340bf8:
    // 0x340bf8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x340bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_340bfc:
    // 0x340bfc: 0xc0ce858  jal         func_33A160
label_340c00:
    if (ctx->pc == 0x340C00u) {
        ctx->pc = 0x340C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340BFCu;
        // 0x340c00: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340C04u;
        goto label_340c04;
    }
    ctx->pc = 0x340BFCu;
    SET_GPR_U32(ctx, 31, 0x340C04u);
    ctx->pc = 0x340C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340BFCu;
    // 0x340c00: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x340BFCu, 0x340C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340C04u;
label_340c04:
    // 0x340c04: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x340c04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_340c08:
    // 0x340c08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x340c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_340c0c:
    // 0x340c0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x340c0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_340c10:
    // 0x340c10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x340c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340c14:
    // 0x340c14: 0xc1eb53a  jal         func_7AD4E8
label_340c18:
    if (ctx->pc == 0x340C18u) {
        ctx->pc = 0x340C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340C14u;
        // 0x340c18: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340C1Cu;
        goto label_340c1c;
    }
    ctx->pc = 0x340C14u;
    SET_GPR_U32(ctx, 31, 0x340C1Cu);
    ctx->pc = 0x340C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340C14u;
    // 0x340c18: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x340C14u, 0x340C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340C1Cu;
label_340c1c:
    // 0x340c1c: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x340c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_340c20:
    // 0x340c20: 0xaeb10df4  sw          $s1, 0xDF4($s5)
    ctx->pc = 0x340c20u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 17));
label_340c24:
    // 0x340c24: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x340c24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_340c28:
    // 0x340c28: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x340c28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_340c2c:
    // 0x340c2c: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x340c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_340c30:
    // 0x340c30: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x340c30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_340c34:
    // 0x340c34: 0xc0ce344  jal         func_338D10
label_340c38:
    if (ctx->pc == 0x340C38u) {
        ctx->pc = 0x340C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340C34u;
        // 0x340c38: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340C3Cu;
        goto label_340c3c;
    }
    ctx->pc = 0x340C34u;
    SET_GPR_U32(ctx, 31, 0x340C3Cu);
    ctx->pc = 0x340C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340C34u;
    // 0x340c38: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x340C34u, 0x340C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340C3Cu;
label_340c3c:
    // 0x340c3c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x340c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_340c40:
    // 0x340c40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x340c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340c44:
    // 0x340c44: 0x24050304  addiu       $a1, $zero, 0x304
    ctx->pc = 0x340c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 772));
label_340c48:
    // 0x340c48: 0xc0ce29c  jal         func_338A70
label_340c4c:
    if (ctx->pc == 0x340C4Cu) {
        ctx->pc = 0x340C50u;
        goto label_340c50;
    }
    ctx->pc = 0x340C48u;
    SET_GPR_U32(ctx, 31, 0x340C50u);
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x340C48u, 0x340C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340C50u;
label_340c50:
    // 0x340c50: 0xaea00df0  sw          $zero, 0xDF0($s5)
    ctx->pc = 0x340c50u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3568), GPR_U32(ctx, 0));
label_340c54:
    // 0x340c54: 0x100000a1  b           . + 4 + (0xA1 << 2)
label_340c58:
    if (ctx->pc == 0x340C58u) {
        ctx->pc = 0x340C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340C54u;
        // 0x340c58: 0xaed3000c  sw          $s3, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340C5Cu;
        goto label_340c5c;
    }
    ctx->pc = 0x340C54u;
    {
        const bool branch_taken_0x340c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340C54u;
        // 0x340c58: 0xaed3000c  sw          $s3, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340c54) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x340C5Cu;
label_340c5c:
    // 0x340c5c: 0x8ea300fc  lw          $v1, 0xFC($s5)
    ctx->pc = 0x340c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 252)));
label_340c60:
    // 0x340c60: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x340c60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
label_340c64:
    // 0x340c64: 0x1040009d  beqz        $v0, . + 4 + (0x9D << 2)
label_340c68:
    if (ctx->pc == 0x340C68u) {
        ctx->pc = 0x340C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340C64u;
        // 0x340c68: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340C6Cu;
        goto label_340c6c;
    }
    ctx->pc = 0x340C64u;
    {
        const bool branch_taken_0x340c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x340C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340C64u;
        // 0x340c68: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340c64) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x340C6Cu;
label_340c6c:
    // 0x340c6c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x340c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_340c70:
    // 0x340c70: 0x2442dfa0  addiu       $v0, $v0, -0x2060
    ctx->pc = 0x340c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959008));
label_340c74:
    // 0x340c74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x340c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_340c78:
    // 0x340c78: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x340c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_340c7c:
    // 0x340c7c: 0x800008  jr          $a0
label_340c80:
    if (ctx->pc == 0x340C80u) {
        ctx->pc = 0x340C84u;
        goto label_340c84;
    }
    ctx->pc = 0x340C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x340C84u: goto label_340c84;
            case 0x340CE4u: goto label_340ce4;
            case 0x340D4Cu: goto label_340d4c;
            case 0x340EDCu: goto label_340edc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x340C7Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x340C84u;
label_340c84:
    // 0x340c84: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x340c84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_340c88:
    // 0x340c88: 0x8aaa00f7  lwl         $t2, 0xF7($s5)
    ctx->pc = 0x340c88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
label_340c8c:
    // 0x340c8c: 0x9aaa00f4  lwr         $t2, 0xF4($s5)
    ctx->pc = 0x340c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
label_340c90:
    // 0x340c90: 0xabaa0003  swl         $t2, 0x3($sp)
    ctx->pc = 0x340c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_340c94:
    // 0x340c94: 0xbbaa0000  swr         $t2, 0x0($sp)
    ctx->pc = 0x340c94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_340c98:
    // 0x340c98: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x340c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_340c9c:
    // 0x340c9c: 0xc0ce858  jal         func_33A160
label_340ca0:
    if (ctx->pc == 0x340CA0u) {
        ctx->pc = 0x340CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340C9Cu;
        // 0x340ca0: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340CA4u;
        goto label_340ca4;
    }
    ctx->pc = 0x340C9Cu;
    SET_GPR_U32(ctx, 31, 0x340CA4u);
    ctx->pc = 0x340CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340C9Cu;
    // 0x340ca0: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x340C9Cu, 0x340CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340CA4u;
label_340ca4:
    // 0x340ca4: 0x2412001b  addiu       $s2, $zero, 0x1B
    ctx->pc = 0x340ca4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_340ca8:
    // 0x340ca8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x340ca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_340cac:
    // 0x340cac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x340cacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_340cb0:
    // 0x340cb0: 0x8eb40110  lw          $s4, 0x110($s5)
    ctx->pc = 0x340cb0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 272)));
label_340cb4:
    // 0x340cb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x340cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340cb8:
    // 0x340cb8: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x340cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_340cbc:
    // 0x340cbc: 0xc1eb53a  jal         func_7AD4E8
label_340cc0:
    if (ctx->pc == 0x340CC0u) {
        ctx->pc = 0x340CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340CBCu;
        // 0x340cc0: 0x24110014  addiu       $s1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340CC4u;
        goto label_340cc4;
    }
    ctx->pc = 0x340CBCu;
    SET_GPR_U32(ctx, 31, 0x340CC4u);
    ctx->pc = 0x340CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340CBCu;
    // 0x340cc0: 0x24110014  addiu       $s1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x340CBCu, 0x340CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340CC4u;
label_340cc4:
    // 0x340cc4: 0xaeb20df4  sw          $s2, 0xDF4($s5)
    ctx->pc = 0x340cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 18));
label_340cc8:
    // 0x340cc8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x340cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_340ccc:
    // 0x340ccc: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x340cccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_340cd0:
    // 0x340cd0: 0x24a5dc58  addiu       $a1, $a1, -0x23A8
    ctx->pc = 0x340cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958168));
label_340cd4:
    // 0x340cd4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x340cd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_340cd8:
    // 0x340cd8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x340cd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_340cdc:
    // 0x340cdc: 0x10000032  b           . + 4 + (0x32 << 2)
label_340ce0:
    if (ctx->pc == 0x340CE0u) {
        ctx->pc = 0x340CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340CDCu;
        // 0x340ce0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340CE4u;
        goto label_340ce4;
    }
    ctx->pc = 0x340CDCu;
    {
        const bool branch_taken_0x340cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340CDCu;
        // 0x340ce0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340cdc) {
            ctx->pc = 0x340DA8u;
            goto label_340da8;
        }
    }
    ctx->pc = 0x340CE4u;
label_340ce4:
    // 0x340ce4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x340ce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_340ce8:
    // 0x340ce8: 0x8aa700f7  lwl         $a3, 0xF7($s5)
    ctx->pc = 0x340ce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_340cec:
    // 0x340cec: 0x9aa700f4  lwr         $a3, 0xF4($s5)
    ctx->pc = 0x340cecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_340cf0:
    // 0x340cf0: 0xaba70003  swl         $a3, 0x3($sp)
    ctx->pc = 0x340cf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_340cf4:
    // 0x340cf4: 0xbba70000  swr         $a3, 0x0($sp)
    ctx->pc = 0x340cf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_340cf8:
    // 0x340cf8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x340cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_340cfc:
    // 0x340cfc: 0xc0ce858  jal         func_33A160
label_340d00:
    if (ctx->pc == 0x340D00u) {
        ctx->pc = 0x340D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340CFCu;
        // 0x340d00: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340D04u;
        goto label_340d04;
    }
    ctx->pc = 0x340CFCu;
    SET_GPR_U32(ctx, 31, 0x340D04u);
    ctx->pc = 0x340D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340CFCu;
    // 0x340d00: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x340CFCu, 0x340D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340D04u;
label_340d04:
    // 0x340d04: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x340d04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_340d08:
    // 0x340d08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x340d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_340d0c:
    // 0x340d0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x340d0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_340d10:
    // 0x340d10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x340d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340d14:
    // 0x340d14: 0xc1eb53a  jal         func_7AD4E8
label_340d18:
    if (ctx->pc == 0x340D18u) {
        ctx->pc = 0x340D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340D14u;
        // 0x340d18: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340D1Cu;
        goto label_340d1c;
    }
    ctx->pc = 0x340D14u;
    SET_GPR_U32(ctx, 31, 0x340D1Cu);
    ctx->pc = 0x340D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340D14u;
    // 0x340d18: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x340D14u, 0x340D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340D1Cu;
label_340d1c:
    // 0x340d1c: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x340d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_340d20:
    // 0x340d20: 0xaeb10df4  sw          $s1, 0xDF4($s5)
    ctx->pc = 0x340d20u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 17));
label_340d24:
    // 0x340d24: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x340d24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_340d28:
    // 0x340d28: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x340d28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_340d2c:
    // 0x340d2c: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x340d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_340d30:
    // 0x340d30: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x340d30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_340d34:
    // 0x340d34: 0xc0ce344  jal         func_338D10
label_340d38:
    if (ctx->pc == 0x340D38u) {
        ctx->pc = 0x340D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340D34u;
        // 0x340d38: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340D3Cu;
        goto label_340d3c;
    }
    ctx->pc = 0x340D34u;
    SET_GPR_U32(ctx, 31, 0x340D3Cu);
    ctx->pc = 0x340D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340D34u;
    // 0x340d38: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x340D34u, 0x340D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340D3Cu;
label_340d3c:
    // 0x340d3c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x340d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_340d40:
    // 0x340d40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x340d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340d44:
    // 0x340d44: 0x1000001d  b           . + 4 + (0x1D << 2)
label_340d48:
    if (ctx->pc == 0x340D48u) {
        ctx->pc = 0x340D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340D44u;
        // 0x340d48: 0x24050403  addiu       $a1, $zero, 0x403 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1027));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340D4Cu;
        goto label_340d4c;
    }
    ctx->pc = 0x340D44u;
    {
        const bool branch_taken_0x340d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340D44u;
        // 0x340d48: 0x24050403  addiu       $a1, $zero, 0x403 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1027));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340d44) {
            ctx->pc = 0x340DBCu;
            goto label_340dbc;
        }
    }
    ctx->pc = 0x340D4Cu;
label_340d4c:
    // 0x340d4c: 0x8aa200f7  lwl         $v0, 0xF7($s5)
    ctx->pc = 0x340d4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_340d50:
    // 0x340d50: 0x9aa200f4  lwr         $v0, 0xF4($s5)
    ctx->pc = 0x340d50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_340d54:
    // 0x340d54: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x340d54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_340d58:
    // 0x340d58: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x340d58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_340d5c:
    // 0x340d5c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x340d5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_340d60:
    // 0x340d60: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x340d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_340d64:
    // 0x340d64: 0xc0ce858  jal         func_33A160
label_340d68:
    if (ctx->pc == 0x340D68u) {
        ctx->pc = 0x340D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340D64u;
        // 0x340d68: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340D6Cu;
        goto label_340d6c;
    }
    ctx->pc = 0x340D64u;
    SET_GPR_U32(ctx, 31, 0x340D6Cu);
    ctx->pc = 0x340D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340D64u;
    // 0x340d68: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x340D64u, 0x340D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340D6Cu;
label_340d6c:
    // 0x340d6c: 0x2412001b  addiu       $s2, $zero, 0x1B
    ctx->pc = 0x340d6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_340d70:
    // 0x340d70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x340d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_340d74:
    // 0x340d74: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x340d74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_340d78:
    // 0x340d78: 0x8eb40110  lw          $s4, 0x110($s5)
    ctx->pc = 0x340d78u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 272)));
label_340d7c:
    // 0x340d7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x340d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340d80:
    // 0x340d80: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x340d80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_340d84:
    // 0x340d84: 0xc1eb53a  jal         func_7AD4E8
label_340d88:
    if (ctx->pc == 0x340D88u) {
        ctx->pc = 0x340D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340D84u;
        // 0x340d88: 0x24110015  addiu       $s1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340D8Cu;
        goto label_340d8c;
    }
    ctx->pc = 0x340D84u;
    SET_GPR_U32(ctx, 31, 0x340D8Cu);
    ctx->pc = 0x340D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340D84u;
    // 0x340d88: 0x24110015  addiu       $s1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x340D84u, 0x340D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340D8Cu;
label_340d8c:
    // 0x340d8c: 0xaeb20df4  sw          $s2, 0xDF4($s5)
    ctx->pc = 0x340d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 18));
label_340d90:
    // 0x340d90: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x340d90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_340d94:
    // 0x340d94: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x340d94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_340d98:
    // 0x340d98: 0x24a5dc58  addiu       $a1, $a1, -0x23A8
    ctx->pc = 0x340d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958168));
label_340d9c:
    // 0x340d9c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x340d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_340da0:
    // 0x340da0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x340da0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_340da4:
    // 0x340da4: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x340da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_340da8:
    // 0x340da8: 0xc0ce344  jal         func_338D10
label_340dac:
    if (ctx->pc == 0x340DACu) {
        ctx->pc = 0x340DB0u;
        goto label_340db0;
    }
    ctx->pc = 0x340DA8u;
    SET_GPR_U32(ctx, 31, 0x340DB0u);
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x340DA8u, 0x340DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340DB0u;
label_340db0:
    // 0x340db0: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x340db0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_340db4:
    // 0x340db4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x340db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340db8:
    // 0x340db8: 0x24050304  addiu       $a1, $zero, 0x304
    ctx->pc = 0x340db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 772));
label_340dbc:
    // 0x340dbc: 0xc0ce29c  jal         func_338A70
label_340dc0:
    if (ctx->pc == 0x340DC0u) {
        ctx->pc = 0x340DC4u;
        goto label_340dc4;
    }
    ctx->pc = 0x340DBCu;
    SET_GPR_U32(ctx, 31, 0x340DC4u);
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x340DBCu, 0x340DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340DC4u;
label_340dc4:
    // 0x340dc4: 0xaea00df0  sw          $zero, 0xDF0($s5)
    ctx->pc = 0x340dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3568), GPR_U32(ctx, 0));
label_340dc8:
    // 0x340dc8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x340dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_340dcc:
    // 0x340dcc: 0x10000043  b           . + 4 + (0x43 << 2)
label_340dd0:
    if (ctx->pc == 0x340DD0u) {
        ctx->pc = 0x340DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340DCCu;
        // 0x340dd0: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340DD4u;
        goto label_340dd4;
    }
    ctx->pc = 0x340DCCu;
    {
        const bool branch_taken_0x340dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340DCCu;
        // 0x340dd0: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340dcc) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x340DD4u;
label_340dd4:
    // 0x340dd4: 0x8ea30df0  lw          $v1, 0xDF0($s5)
    ctx->pc = 0x340dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3568)));
label_340dd8:
    // 0x340dd8: 0x10600041  beqz        $v1, . + 4 + (0x41 << 2)
label_340ddc:
    if (ctx->pc == 0x340DDCu) {
        ctx->pc = 0x340DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340DD8u;
        // 0x340ddc: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340DE0u;
        goto label_340de0;
    }
    ctx->pc = 0x340DD8u;
    {
        const bool branch_taken_0x340dd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x340DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340DD8u;
        // 0x340ddc: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340dd8) {
            ctx->pc = 0x340EE0u;
            goto label_340ee0;
        }
    }
    ctx->pc = 0x340DE0u;
label_340de0:
    // 0x340de0: 0x8ea200f8  lw          $v0, 0xF8($s5)
    ctx->pc = 0x340de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 248)));
label_340de4:
    // 0x340de4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_340de8:
    if (ctx->pc == 0x340DE8u) {
        ctx->pc = 0x340DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340DE4u;
        // 0x340de8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340DECu;
        goto label_340dec;
    }
    ctx->pc = 0x340DE4u;
    {
        const bool branch_taken_0x340de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x340DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340DE4u;
        // 0x340de8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340de4) {
            ctx->pc = 0x340DFCu;
            goto label_340dfc;
        }
    }
    ctx->pc = 0x340DECu;
label_340dec:
    // 0x340dec: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_340df0:
    if (ctx->pc == 0x340DF0u) {
        ctx->pc = 0x340DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340DECu;
        // 0x340df0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340DF4u;
        goto label_340df4;
    }
    ctx->pc = 0x340DECu;
    {
        const bool branch_taken_0x340dec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x340DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340DECu;
        // 0x340df0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340dec) {
            ctx->pc = 0x340DF8u;
            goto label_340df8;
        }
    }
    ctx->pc = 0x340DF4u;
label_340df4:
    // 0x340df4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x340df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_340df8:
    // 0x340df8: 0xaea200f8  sw          $v0, 0xF8($s5)
    ctx->pc = 0x340df8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 2));
label_340dfc:
    // 0x340dfc: 0x2402007b  addiu       $v0, $zero, 0x7B
    ctx->pc = 0x340dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
label_340e00:
    // 0x340e00: 0x10000036  b           . + 4 + (0x36 << 2)
label_340e04:
    if (ctx->pc == 0x340E04u) {
        ctx->pc = 0x340E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340E00u;
        // 0x340e04: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340E08u;
        goto label_340e08;
    }
    ctx->pc = 0x340E00u;
    {
        const bool branch_taken_0x340e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340E00u;
        // 0x340e04: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340e00) {
            ctx->pc = 0x340EDCu;
            goto label_340edc;
        }
    }
    ctx->pc = 0x340E08u;
label_340e08:
    // 0x340e08: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x340e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_340e0c:
    // 0x340e0c: 0x8aa900f7  lwl         $t1, 0xF7($s5)
    ctx->pc = 0x340e0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_340e10:
    // 0x340e10: 0x9aa900f4  lwr         $t1, 0xF4($s5)
    ctx->pc = 0x340e10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_340e14:
    // 0x340e14: 0xaba90003  swl         $t1, 0x3($sp)
    ctx->pc = 0x340e14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_340e18:
    // 0x340e18: 0xbba90000  swr         $t1, 0x0($sp)
    ctx->pc = 0x340e18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_340e1c:
    // 0x340e1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x340e1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_340e20:
    // 0x340e20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x340e20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_340e24:
    // 0x340e24: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x340e24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_340e28:
    // 0x340e28: 0xc0ce996  jal         func_33A658
label_340e2c:
    if (ctx->pc == 0x340E2Cu) {
        ctx->pc = 0x340E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340E28u;
        // 0x340e2c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340E30u;
        goto label_340e30;
    }
    ctx->pc = 0x340E28u;
    SET_GPR_U32(ctx, 31, 0x340E30u);
    ctx->pc = 0x340E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340E28u;
    // 0x340e2c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A658u, 0x340E28u, 0x340E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340E30u;
label_340e30:
    // 0x340e30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x340e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_340e34:
    // 0x340e34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x340e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_340e38:
    // 0x340e38: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
label_340e3c:
    if (ctx->pc == 0x340E3Cu) {
        ctx->pc = 0x340E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340E38u;
        // 0x340e3c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340E40u;
        goto label_340e40;
    }
    ctx->pc = 0x340E38u;
    {
        const bool branch_taken_0x340e38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x340E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340E38u;
        // 0x340e3c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340e38) {
            ctx->pc = 0x340E48u;
            goto label_340e48;
        }
    }
    ctx->pc = 0x340E40u;
label_340e40:
    // 0x340e40: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
label_340e44:
    if (ctx->pc == 0x340E44u) {
        ctx->pc = 0x340E48u;
        goto label_340e48;
    }
    ctx->pc = 0x340E40u;
    {
        const bool branch_taken_0x340e40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x340e40) {
            ctx->pc = 0x340E5Cu;
            goto label_340e5c;
        }
    }
    ctx->pc = 0x340E48u;
label_340e48:
    // 0x340e48: 0x8ea200fc  lw          $v0, 0xFC($s5)
    ctx->pc = 0x340e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 252)));
label_340e4c:
    // 0x340e4c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
label_340e50:
    if (ctx->pc == 0x340E50u) {
        ctx->pc = 0x340E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340E4Cu;
        // 0x340e50: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340E54u;
        goto label_340e54;
    }
    ctx->pc = 0x340E4Cu;
    {
        const bool branch_taken_0x340e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x340E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340E4Cu;
        // 0x340e50: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340e4c) {
            ctx->pc = 0x340E5Cu;
            goto label_340e5c;
        }
    }
    ctx->pc = 0x340E54u;
label_340e54:
    // 0x340e54: 0x1000000f  b           . + 4 + (0xF << 2)
label_340e58:
    if (ctx->pc == 0x340E58u) {
        ctx->pc = 0x340E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340E54u;
        // 0x340e58: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340E5Cu;
        goto label_340e5c;
    }
    ctx->pc = 0x340E54u;
    {
        const bool branch_taken_0x340e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340E54u;
        // 0x340e58: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340e54) {
            ctx->pc = 0x340E94u;
            goto label_340e94;
        }
    }
    ctx->pc = 0x340E5Cu;
label_340e5c:
    // 0x340e5c: 0x5480000d  bnel        $a0, $zero, . + 4 + (0xD << 2)
label_340e60:
    if (ctx->pc == 0x340E60u) {
        ctx->pc = 0x340E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340E5Cu;
        // 0x340e60: 0xaea400fc  sw          $a0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340E64u;
        goto label_340e64;
    }
    ctx->pc = 0x340E5Cu;
    {
        const bool branch_taken_0x340e5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x340e5c) {
            ctx->pc = 0x340E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x340E5Cu;
            // 0x340e60: 0xaea400fc  sw          $a0, 0xFC($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x340E94u;
            goto label_340e94;
        }
    }
    ctx->pc = 0x340E64u;
label_340e64:
    // 0x340e64: 0x8ea300fc  lw          $v1, 0xFC($s5)
    ctx->pc = 0x340e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 252)));
label_340e68:
    // 0x340e68: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x340e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_340e6c:
    // 0x340e6c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_340e70:
    if (ctx->pc == 0x340E70u) {
        ctx->pc = 0x340E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340E6Cu;
        // 0x340e70: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340E74u;
        goto label_340e74;
    }
    ctx->pc = 0x340E6Cu;
    {
        const bool branch_taken_0x340e6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x340E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340E6Cu;
        // 0x340e70: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340e6c) {
            ctx->pc = 0x340E80u;
            goto label_340e80;
        }
    }
    ctx->pc = 0x340E74u;
label_340e74:
    // 0x340e74: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x340e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_340e78:
    // 0x340e78: 0x10000006  b           . + 4 + (0x6 << 2)
label_340e7c:
    if (ctx->pc == 0x340E7Cu) {
        ctx->pc = 0x340E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340E78u;
        // 0x340e7c: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340E80u;
        goto label_340e80;
    }
    ctx->pc = 0x340E78u;
    {
        const bool branch_taken_0x340e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340E78u;
        // 0x340e7c: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340e78) {
            ctx->pc = 0x340E94u;
            goto label_340e94;
        }
    }
    ctx->pc = 0x340E80u;
label_340e80:
    // 0x340e80: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_340e84:
    if (ctx->pc == 0x340E84u) {
        ctx->pc = 0x340E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340E80u;
        // 0x340e84: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340E88u;
        goto label_340e88;
    }
    ctx->pc = 0x340E80u;
    {
        const bool branch_taken_0x340e80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x340E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340E80u;
        // 0x340e84: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340e80) {
            ctx->pc = 0x340E90u;
            goto label_340e90;
        }
    }
    ctx->pc = 0x340E88u;
label_340e88:
    // 0x340e88: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
label_340e8c:
    if (ctx->pc == 0x340E8Cu) {
        ctx->pc = 0x340E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340E88u;
        // 0x340e8c: 0xaea400fc  sw          $a0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340E90u;
        goto label_340e90;
    }
    ctx->pc = 0x340E88u;
    {
        const bool branch_taken_0x340e88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x340e88) {
            ctx->pc = 0x340E8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x340E88u;
            // 0x340e8c: 0xaea400fc  sw          $a0, 0xFC($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x340E94u;
            goto label_340e94;
        }
    }
    ctx->pc = 0x340E90u;
label_340e90:
    // 0x340e90: 0xaea300fc  sw          $v1, 0xFC($s5)
    ctx->pc = 0x340e90u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 3));
label_340e94:
    // 0x340e94: 0x26b00df4  addiu       $s0, $s5, 0xDF4
    ctx->pc = 0x340e94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
label_340e98:
    // 0x340e98: 0x8eb200f8  lw          $s2, 0xF8($s5)
    ctx->pc = 0x340e98u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 248)));
label_340e9c:
    // 0x340e9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x340e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_340ea0:
    // 0x340ea0: 0x8eb100fc  lw          $s1, 0xFC($s5)
    ctx->pc = 0x340ea0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 252)));
label_340ea4:
    // 0x340ea4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x340ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_340ea8:
    // 0x340ea8: 0xc1eb53a  jal         func_7AD4E8
label_340eac:
    if (ctx->pc == 0x340EACu) {
        ctx->pc = 0x340EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340EA8u;
        // 0x340eac: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340EB0u;
        goto label_340eb0;
    }
    ctx->pc = 0x340EA8u;
    SET_GPR_U32(ctx, 31, 0x340EB0u);
    ctx->pc = 0x340EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340EA8u;
    // 0x340eac: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x340EA8u, 0x340EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340EB0u;
label_340eb0:
    // 0x340eb0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x340eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_340eb4:
    // 0x340eb4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x340eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_340eb8:
    // 0x340eb8: 0xaea30df4  sw          $v1, 0xDF4($s5)
    ctx->pc = 0x340eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 3));
label_340ebc:
    // 0x340ebc: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x340ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_340ec0:
    // 0x340ec0: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x340ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_340ec4:
    // 0x340ec4: 0x8ea600e0  lw          $a2, 0xE0($s5)
    ctx->pc = 0x340ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 224)));
label_340ec8:
    // 0x340ec8: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x340ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_340ecc:
    // 0x340ecc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x340eccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_340ed0:
    // 0x340ed0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x340ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_340ed4:
    // 0x340ed4: 0x60f809  jalr        $v1
label_340ed8:
    if (ctx->pc == 0x340ED8u) {
        ctx->pc = 0x340ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340ED4u;
        // 0x340ed8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340EDCu;
        goto label_340edc;
    }
    ctx->pc = 0x340ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x340EDCu);
        ctx->pc = 0x340ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340ED4u;
        // 0x340ed8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x340ED4u, 0x340EDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x340EDCu;
label_340edc:
    // 0x340edc: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x340edcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_340ee0:
    // 0x340ee0: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x340ee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_340ee4:
    // 0x340ee4: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x340ee4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_340ee8:
    // 0x340ee8: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x340ee8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_340eec:
    // 0x340eec: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x340eecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_340ef0:
    // 0x340ef0: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x340ef0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_340ef4:
    // 0x340ef4: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x340ef4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_340ef8:
    // 0x340ef8: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x340ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_340efc:
    // 0x340efc: 0x3e00008  jr          $ra
label_340f00:
    if (ctx->pc == 0x340F00u) {
        ctx->pc = 0x340F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340EFCu;
        // 0x340f00: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340F04u;
        goto label_340f04;
    }
    ctx->pc = 0x340EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x340F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340EFCu;
        // 0x340f00: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x340EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x340F04u;
label_340f04:
    // 0x340f04: 0x0  nop
    ctx->pc = 0x340f04u;
    // NOP
}
