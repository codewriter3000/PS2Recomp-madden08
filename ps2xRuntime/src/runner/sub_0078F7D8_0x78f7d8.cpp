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

// Function: sub_0078F7D8
// Address: 0x78f7d8 - 0x78ff08
void sub_0078F7D8_0x78f7d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078F7D8_0x78f7d8");
#endif

    switch (ctx->pc) {
        case 0x78f7d8u: goto label_78f7d8;
        case 0x78f7dcu: goto label_78f7dc;
        case 0x78f7e0u: goto label_78f7e0;
        case 0x78f7e4u: goto label_78f7e4;
        case 0x78f7e8u: goto label_78f7e8;
        case 0x78f7ecu: goto label_78f7ec;
        case 0x78f7f0u: goto label_78f7f0;
        case 0x78f7f4u: goto label_78f7f4;
        case 0x78f7f8u: goto label_78f7f8;
        case 0x78f7fcu: goto label_78f7fc;
        case 0x78f800u: goto label_78f800;
        case 0x78f804u: goto label_78f804;
        case 0x78f808u: goto label_78f808;
        case 0x78f80cu: goto label_78f80c;
        case 0x78f810u: goto label_78f810;
        case 0x78f814u: goto label_78f814;
        case 0x78f818u: goto label_78f818;
        case 0x78f81cu: goto label_78f81c;
        case 0x78f820u: goto label_78f820;
        case 0x78f824u: goto label_78f824;
        case 0x78f828u: goto label_78f828;
        case 0x78f82cu: goto label_78f82c;
        case 0x78f830u: goto label_78f830;
        case 0x78f834u: goto label_78f834;
        case 0x78f838u: goto label_78f838;
        case 0x78f83cu: goto label_78f83c;
        case 0x78f840u: goto label_78f840;
        case 0x78f844u: goto label_78f844;
        case 0x78f848u: goto label_78f848;
        case 0x78f84cu: goto label_78f84c;
        case 0x78f850u: goto label_78f850;
        case 0x78f854u: goto label_78f854;
        case 0x78f858u: goto label_78f858;
        case 0x78f85cu: goto label_78f85c;
        case 0x78f860u: goto label_78f860;
        case 0x78f864u: goto label_78f864;
        case 0x78f868u: goto label_78f868;
        case 0x78f86cu: goto label_78f86c;
        case 0x78f870u: goto label_78f870;
        case 0x78f874u: goto label_78f874;
        case 0x78f878u: goto label_78f878;
        case 0x78f87cu: goto label_78f87c;
        case 0x78f880u: goto label_78f880;
        case 0x78f884u: goto label_78f884;
        case 0x78f888u: goto label_78f888;
        case 0x78f88cu: goto label_78f88c;
        case 0x78f890u: goto label_78f890;
        case 0x78f894u: goto label_78f894;
        case 0x78f898u: goto label_78f898;
        case 0x78f89cu: goto label_78f89c;
        case 0x78f8a0u: goto label_78f8a0;
        case 0x78f8a4u: goto label_78f8a4;
        case 0x78f8a8u: goto label_78f8a8;
        case 0x78f8acu: goto label_78f8ac;
        case 0x78f8b0u: goto label_78f8b0;
        case 0x78f8b4u: goto label_78f8b4;
        case 0x78f8b8u: goto label_78f8b8;
        case 0x78f8bcu: goto label_78f8bc;
        case 0x78f8c0u: goto label_78f8c0;
        case 0x78f8c4u: goto label_78f8c4;
        case 0x78f8c8u: goto label_78f8c8;
        case 0x78f8ccu: goto label_78f8cc;
        case 0x78f8d0u: goto label_78f8d0;
        case 0x78f8d4u: goto label_78f8d4;
        case 0x78f8d8u: goto label_78f8d8;
        case 0x78f8dcu: goto label_78f8dc;
        case 0x78f8e0u: goto label_78f8e0;
        case 0x78f8e4u: goto label_78f8e4;
        case 0x78f8e8u: goto label_78f8e8;
        case 0x78f8ecu: goto label_78f8ec;
        case 0x78f8f0u: goto label_78f8f0;
        case 0x78f8f4u: goto label_78f8f4;
        case 0x78f8f8u: goto label_78f8f8;
        case 0x78f8fcu: goto label_78f8fc;
        case 0x78f900u: goto label_78f900;
        case 0x78f904u: goto label_78f904;
        case 0x78f908u: goto label_78f908;
        case 0x78f90cu: goto label_78f90c;
        case 0x78f910u: goto label_78f910;
        case 0x78f914u: goto label_78f914;
        case 0x78f918u: goto label_78f918;
        case 0x78f91cu: goto label_78f91c;
        case 0x78f920u: goto label_78f920;
        case 0x78f924u: goto label_78f924;
        case 0x78f928u: goto label_78f928;
        case 0x78f92cu: goto label_78f92c;
        case 0x78f930u: goto label_78f930;
        case 0x78f934u: goto label_78f934;
        case 0x78f938u: goto label_78f938;
        case 0x78f93cu: goto label_78f93c;
        case 0x78f940u: goto label_78f940;
        case 0x78f944u: goto label_78f944;
        case 0x78f948u: goto label_78f948;
        case 0x78f94cu: goto label_78f94c;
        case 0x78f950u: goto label_78f950;
        case 0x78f954u: goto label_78f954;
        case 0x78f958u: goto label_78f958;
        case 0x78f95cu: goto label_78f95c;
        case 0x78f960u: goto label_78f960;
        case 0x78f964u: goto label_78f964;
        case 0x78f968u: goto label_78f968;
        case 0x78f96cu: goto label_78f96c;
        case 0x78f970u: goto label_78f970;
        case 0x78f974u: goto label_78f974;
        case 0x78f978u: goto label_78f978;
        case 0x78f97cu: goto label_78f97c;
        case 0x78f980u: goto label_78f980;
        case 0x78f984u: goto label_78f984;
        case 0x78f988u: goto label_78f988;
        case 0x78f98cu: goto label_78f98c;
        case 0x78f990u: goto label_78f990;
        case 0x78f994u: goto label_78f994;
        case 0x78f998u: goto label_78f998;
        case 0x78f99cu: goto label_78f99c;
        case 0x78f9a0u: goto label_78f9a0;
        case 0x78f9a4u: goto label_78f9a4;
        case 0x78f9a8u: goto label_78f9a8;
        case 0x78f9acu: goto label_78f9ac;
        case 0x78f9b0u: goto label_78f9b0;
        case 0x78f9b4u: goto label_78f9b4;
        case 0x78f9b8u: goto label_78f9b8;
        case 0x78f9bcu: goto label_78f9bc;
        case 0x78f9c0u: goto label_78f9c0;
        case 0x78f9c4u: goto label_78f9c4;
        case 0x78f9c8u: goto label_78f9c8;
        case 0x78f9ccu: goto label_78f9cc;
        case 0x78f9d0u: goto label_78f9d0;
        case 0x78f9d4u: goto label_78f9d4;
        case 0x78f9d8u: goto label_78f9d8;
        case 0x78f9dcu: goto label_78f9dc;
        case 0x78f9e0u: goto label_78f9e0;
        case 0x78f9e4u: goto label_78f9e4;
        case 0x78f9e8u: goto label_78f9e8;
        case 0x78f9ecu: goto label_78f9ec;
        case 0x78f9f0u: goto label_78f9f0;
        case 0x78f9f4u: goto label_78f9f4;
        case 0x78f9f8u: goto label_78f9f8;
        case 0x78f9fcu: goto label_78f9fc;
        case 0x78fa00u: goto label_78fa00;
        case 0x78fa04u: goto label_78fa04;
        case 0x78fa08u: goto label_78fa08;
        case 0x78fa0cu: goto label_78fa0c;
        case 0x78fa10u: goto label_78fa10;
        case 0x78fa14u: goto label_78fa14;
        case 0x78fa18u: goto label_78fa18;
        case 0x78fa1cu: goto label_78fa1c;
        case 0x78fa20u: goto label_78fa20;
        case 0x78fa24u: goto label_78fa24;
        case 0x78fa28u: goto label_78fa28;
        case 0x78fa2cu: goto label_78fa2c;
        case 0x78fa30u: goto label_78fa30;
        case 0x78fa34u: goto label_78fa34;
        case 0x78fa38u: goto label_78fa38;
        case 0x78fa3cu: goto label_78fa3c;
        case 0x78fa40u: goto label_78fa40;
        case 0x78fa44u: goto label_78fa44;
        case 0x78fa48u: goto label_78fa48;
        case 0x78fa4cu: goto label_78fa4c;
        case 0x78fa50u: goto label_78fa50;
        case 0x78fa54u: goto label_78fa54;
        case 0x78fa58u: goto label_78fa58;
        case 0x78fa5cu: goto label_78fa5c;
        case 0x78fa60u: goto label_78fa60;
        case 0x78fa64u: goto label_78fa64;
        case 0x78fa68u: goto label_78fa68;
        case 0x78fa6cu: goto label_78fa6c;
        case 0x78fa70u: goto label_78fa70;
        case 0x78fa74u: goto label_78fa74;
        case 0x78fa78u: goto label_78fa78;
        case 0x78fa7cu: goto label_78fa7c;
        case 0x78fa80u: goto label_78fa80;
        case 0x78fa84u: goto label_78fa84;
        case 0x78fa88u: goto label_78fa88;
        case 0x78fa8cu: goto label_78fa8c;
        case 0x78fa90u: goto label_78fa90;
        case 0x78fa94u: goto label_78fa94;
        case 0x78fa98u: goto label_78fa98;
        case 0x78fa9cu: goto label_78fa9c;
        case 0x78faa0u: goto label_78faa0;
        case 0x78faa4u: goto label_78faa4;
        case 0x78faa8u: goto label_78faa8;
        case 0x78faacu: goto label_78faac;
        case 0x78fab0u: goto label_78fab0;
        case 0x78fab4u: goto label_78fab4;
        case 0x78fab8u: goto label_78fab8;
        case 0x78fabcu: goto label_78fabc;
        case 0x78fac0u: goto label_78fac0;
        case 0x78fac4u: goto label_78fac4;
        case 0x78fac8u: goto label_78fac8;
        case 0x78faccu: goto label_78facc;
        case 0x78fad0u: goto label_78fad0;
        case 0x78fad4u: goto label_78fad4;
        case 0x78fad8u: goto label_78fad8;
        case 0x78fadcu: goto label_78fadc;
        case 0x78fae0u: goto label_78fae0;
        case 0x78fae4u: goto label_78fae4;
        case 0x78fae8u: goto label_78fae8;
        case 0x78faecu: goto label_78faec;
        case 0x78faf0u: goto label_78faf0;
        case 0x78faf4u: goto label_78faf4;
        case 0x78faf8u: goto label_78faf8;
        case 0x78fafcu: goto label_78fafc;
        case 0x78fb00u: goto label_78fb00;
        case 0x78fb04u: goto label_78fb04;
        case 0x78fb08u: goto label_78fb08;
        case 0x78fb0cu: goto label_78fb0c;
        case 0x78fb10u: goto label_78fb10;
        case 0x78fb14u: goto label_78fb14;
        case 0x78fb18u: goto label_78fb18;
        case 0x78fb1cu: goto label_78fb1c;
        case 0x78fb20u: goto label_78fb20;
        case 0x78fb24u: goto label_78fb24;
        case 0x78fb28u: goto label_78fb28;
        case 0x78fb2cu: goto label_78fb2c;
        case 0x78fb30u: goto label_78fb30;
        case 0x78fb34u: goto label_78fb34;
        case 0x78fb38u: goto label_78fb38;
        case 0x78fb3cu: goto label_78fb3c;
        case 0x78fb40u: goto label_78fb40;
        case 0x78fb44u: goto label_78fb44;
        case 0x78fb48u: goto label_78fb48;
        case 0x78fb4cu: goto label_78fb4c;
        case 0x78fb50u: goto label_78fb50;
        case 0x78fb54u: goto label_78fb54;
        case 0x78fb58u: goto label_78fb58;
        case 0x78fb5cu: goto label_78fb5c;
        case 0x78fb60u: goto label_78fb60;
        case 0x78fb64u: goto label_78fb64;
        case 0x78fb68u: goto label_78fb68;
        case 0x78fb6cu: goto label_78fb6c;
        case 0x78fb70u: goto label_78fb70;
        case 0x78fb74u: goto label_78fb74;
        case 0x78fb78u: goto label_78fb78;
        case 0x78fb7cu: goto label_78fb7c;
        case 0x78fb80u: goto label_78fb80;
        case 0x78fb84u: goto label_78fb84;
        case 0x78fb88u: goto label_78fb88;
        case 0x78fb8cu: goto label_78fb8c;
        case 0x78fb90u: goto label_78fb90;
        case 0x78fb94u: goto label_78fb94;
        case 0x78fb98u: goto label_78fb98;
        case 0x78fb9cu: goto label_78fb9c;
        case 0x78fba0u: goto label_78fba0;
        case 0x78fba4u: goto label_78fba4;
        case 0x78fba8u: goto label_78fba8;
        case 0x78fbacu: goto label_78fbac;
        case 0x78fbb0u: goto label_78fbb0;
        case 0x78fbb4u: goto label_78fbb4;
        case 0x78fbb8u: goto label_78fbb8;
        case 0x78fbbcu: goto label_78fbbc;
        case 0x78fbc0u: goto label_78fbc0;
        case 0x78fbc4u: goto label_78fbc4;
        case 0x78fbc8u: goto label_78fbc8;
        case 0x78fbccu: goto label_78fbcc;
        case 0x78fbd0u: goto label_78fbd0;
        case 0x78fbd4u: goto label_78fbd4;
        case 0x78fbd8u: goto label_78fbd8;
        case 0x78fbdcu: goto label_78fbdc;
        case 0x78fbe0u: goto label_78fbe0;
        case 0x78fbe4u: goto label_78fbe4;
        case 0x78fbe8u: goto label_78fbe8;
        case 0x78fbecu: goto label_78fbec;
        case 0x78fbf0u: goto label_78fbf0;
        case 0x78fbf4u: goto label_78fbf4;
        case 0x78fbf8u: goto label_78fbf8;
        case 0x78fbfcu: goto label_78fbfc;
        case 0x78fc00u: goto label_78fc00;
        case 0x78fc04u: goto label_78fc04;
        case 0x78fc08u: goto label_78fc08;
        case 0x78fc0cu: goto label_78fc0c;
        case 0x78fc10u: goto label_78fc10;
        case 0x78fc14u: goto label_78fc14;
        case 0x78fc18u: goto label_78fc18;
        case 0x78fc1cu: goto label_78fc1c;
        case 0x78fc20u: goto label_78fc20;
        case 0x78fc24u: goto label_78fc24;
        case 0x78fc28u: goto label_78fc28;
        case 0x78fc2cu: goto label_78fc2c;
        case 0x78fc30u: goto label_78fc30;
        case 0x78fc34u: goto label_78fc34;
        case 0x78fc38u: goto label_78fc38;
        case 0x78fc3cu: goto label_78fc3c;
        case 0x78fc40u: goto label_78fc40;
        case 0x78fc44u: goto label_78fc44;
        case 0x78fc48u: goto label_78fc48;
        case 0x78fc4cu: goto label_78fc4c;
        case 0x78fc50u: goto label_78fc50;
        case 0x78fc54u: goto label_78fc54;
        case 0x78fc58u: goto label_78fc58;
        case 0x78fc5cu: goto label_78fc5c;
        case 0x78fc60u: goto label_78fc60;
        case 0x78fc64u: goto label_78fc64;
        case 0x78fc68u: goto label_78fc68;
        case 0x78fc6cu: goto label_78fc6c;
        case 0x78fc70u: goto label_78fc70;
        case 0x78fc74u: goto label_78fc74;
        case 0x78fc78u: goto label_78fc78;
        case 0x78fc7cu: goto label_78fc7c;
        case 0x78fc80u: goto label_78fc80;
        case 0x78fc84u: goto label_78fc84;
        case 0x78fc88u: goto label_78fc88;
        case 0x78fc8cu: goto label_78fc8c;
        case 0x78fc90u: goto label_78fc90;
        case 0x78fc94u: goto label_78fc94;
        case 0x78fc98u: goto label_78fc98;
        case 0x78fc9cu: goto label_78fc9c;
        case 0x78fca0u: goto label_78fca0;
        case 0x78fca4u: goto label_78fca4;
        case 0x78fca8u: goto label_78fca8;
        case 0x78fcacu: goto label_78fcac;
        case 0x78fcb0u: goto label_78fcb0;
        case 0x78fcb4u: goto label_78fcb4;
        case 0x78fcb8u: goto label_78fcb8;
        case 0x78fcbcu: goto label_78fcbc;
        case 0x78fcc0u: goto label_78fcc0;
        case 0x78fcc4u: goto label_78fcc4;
        case 0x78fcc8u: goto label_78fcc8;
        case 0x78fcccu: goto label_78fccc;
        case 0x78fcd0u: goto label_78fcd0;
        case 0x78fcd4u: goto label_78fcd4;
        case 0x78fcd8u: goto label_78fcd8;
        case 0x78fcdcu: goto label_78fcdc;
        case 0x78fce0u: goto label_78fce0;
        case 0x78fce4u: goto label_78fce4;
        case 0x78fce8u: goto label_78fce8;
        case 0x78fcecu: goto label_78fcec;
        case 0x78fcf0u: goto label_78fcf0;
        case 0x78fcf4u: goto label_78fcf4;
        case 0x78fcf8u: goto label_78fcf8;
        case 0x78fcfcu: goto label_78fcfc;
        case 0x78fd00u: goto label_78fd00;
        case 0x78fd04u: goto label_78fd04;
        case 0x78fd08u: goto label_78fd08;
        case 0x78fd0cu: goto label_78fd0c;
        case 0x78fd10u: goto label_78fd10;
        case 0x78fd14u: goto label_78fd14;
        case 0x78fd18u: goto label_78fd18;
        case 0x78fd1cu: goto label_78fd1c;
        case 0x78fd20u: goto label_78fd20;
        case 0x78fd24u: goto label_78fd24;
        case 0x78fd28u: goto label_78fd28;
        case 0x78fd2cu: goto label_78fd2c;
        case 0x78fd30u: goto label_78fd30;
        case 0x78fd34u: goto label_78fd34;
        case 0x78fd38u: goto label_78fd38;
        case 0x78fd3cu: goto label_78fd3c;
        case 0x78fd40u: goto label_78fd40;
        case 0x78fd44u: goto label_78fd44;
        case 0x78fd48u: goto label_78fd48;
        case 0x78fd4cu: goto label_78fd4c;
        case 0x78fd50u: goto label_78fd50;
        case 0x78fd54u: goto label_78fd54;
        case 0x78fd58u: goto label_78fd58;
        case 0x78fd5cu: goto label_78fd5c;
        case 0x78fd60u: goto label_78fd60;
        case 0x78fd64u: goto label_78fd64;
        case 0x78fd68u: goto label_78fd68;
        case 0x78fd6cu: goto label_78fd6c;
        case 0x78fd70u: goto label_78fd70;
        case 0x78fd74u: goto label_78fd74;
        case 0x78fd78u: goto label_78fd78;
        case 0x78fd7cu: goto label_78fd7c;
        case 0x78fd80u: goto label_78fd80;
        case 0x78fd84u: goto label_78fd84;
        case 0x78fd88u: goto label_78fd88;
        case 0x78fd8cu: goto label_78fd8c;
        case 0x78fd90u: goto label_78fd90;
        case 0x78fd94u: goto label_78fd94;
        case 0x78fd98u: goto label_78fd98;
        case 0x78fd9cu: goto label_78fd9c;
        case 0x78fda0u: goto label_78fda0;
        case 0x78fda4u: goto label_78fda4;
        case 0x78fda8u: goto label_78fda8;
        case 0x78fdacu: goto label_78fdac;
        case 0x78fdb0u: goto label_78fdb0;
        case 0x78fdb4u: goto label_78fdb4;
        case 0x78fdb8u: goto label_78fdb8;
        case 0x78fdbcu: goto label_78fdbc;
        case 0x78fdc0u: goto label_78fdc0;
        case 0x78fdc4u: goto label_78fdc4;
        case 0x78fdc8u: goto label_78fdc8;
        case 0x78fdccu: goto label_78fdcc;
        case 0x78fdd0u: goto label_78fdd0;
        case 0x78fdd4u: goto label_78fdd4;
        case 0x78fdd8u: goto label_78fdd8;
        case 0x78fddcu: goto label_78fddc;
        case 0x78fde0u: goto label_78fde0;
        case 0x78fde4u: goto label_78fde4;
        case 0x78fde8u: goto label_78fde8;
        case 0x78fdecu: goto label_78fdec;
        case 0x78fdf0u: goto label_78fdf0;
        case 0x78fdf4u: goto label_78fdf4;
        case 0x78fdf8u: goto label_78fdf8;
        case 0x78fdfcu: goto label_78fdfc;
        case 0x78fe00u: goto label_78fe00;
        case 0x78fe04u: goto label_78fe04;
        case 0x78fe08u: goto label_78fe08;
        case 0x78fe0cu: goto label_78fe0c;
        case 0x78fe10u: goto label_78fe10;
        case 0x78fe14u: goto label_78fe14;
        case 0x78fe18u: goto label_78fe18;
        case 0x78fe1cu: goto label_78fe1c;
        case 0x78fe20u: goto label_78fe20;
        case 0x78fe24u: goto label_78fe24;
        case 0x78fe28u: goto label_78fe28;
        case 0x78fe2cu: goto label_78fe2c;
        case 0x78fe30u: goto label_78fe30;
        case 0x78fe34u: goto label_78fe34;
        case 0x78fe38u: goto label_78fe38;
        case 0x78fe3cu: goto label_78fe3c;
        case 0x78fe40u: goto label_78fe40;
        case 0x78fe44u: goto label_78fe44;
        case 0x78fe48u: goto label_78fe48;
        case 0x78fe4cu: goto label_78fe4c;
        case 0x78fe50u: goto label_78fe50;
        case 0x78fe54u: goto label_78fe54;
        case 0x78fe58u: goto label_78fe58;
        case 0x78fe5cu: goto label_78fe5c;
        case 0x78fe60u: goto label_78fe60;
        case 0x78fe64u: goto label_78fe64;
        case 0x78fe68u: goto label_78fe68;
        case 0x78fe6cu: goto label_78fe6c;
        case 0x78fe70u: goto label_78fe70;
        case 0x78fe74u: goto label_78fe74;
        case 0x78fe78u: goto label_78fe78;
        case 0x78fe7cu: goto label_78fe7c;
        case 0x78fe80u: goto label_78fe80;
        case 0x78fe84u: goto label_78fe84;
        case 0x78fe88u: goto label_78fe88;
        case 0x78fe8cu: goto label_78fe8c;
        case 0x78fe90u: goto label_78fe90;
        case 0x78fe94u: goto label_78fe94;
        case 0x78fe98u: goto label_78fe98;
        case 0x78fe9cu: goto label_78fe9c;
        case 0x78fea0u: goto label_78fea0;
        case 0x78fea4u: goto label_78fea4;
        case 0x78fea8u: goto label_78fea8;
        case 0x78feacu: goto label_78feac;
        case 0x78feb0u: goto label_78feb0;
        case 0x78feb4u: goto label_78feb4;
        case 0x78feb8u: goto label_78feb8;
        case 0x78febcu: goto label_78febc;
        case 0x78fec0u: goto label_78fec0;
        case 0x78fec4u: goto label_78fec4;
        case 0x78fec8u: goto label_78fec8;
        case 0x78feccu: goto label_78fecc;
        case 0x78fed0u: goto label_78fed0;
        case 0x78fed4u: goto label_78fed4;
        case 0x78fed8u: goto label_78fed8;
        case 0x78fedcu: goto label_78fedc;
        case 0x78fee0u: goto label_78fee0;
        case 0x78fee4u: goto label_78fee4;
        case 0x78fee8u: goto label_78fee8;
        case 0x78feecu: goto label_78feec;
        case 0x78fef0u: goto label_78fef0;
        case 0x78fef4u: goto label_78fef4;
        case 0x78fef8u: goto label_78fef8;
        case 0x78fefcu: goto label_78fefc;
        case 0x78ff00u: goto label_78ff00;
        case 0x78ff04u: goto label_78ff04;
        default: break;
    }

    ctx->pc = 0x78f7d8u;

label_78f7d8:
    // 0x78f7d8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x78f7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_78f7dc:
    // 0x78f7dc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78f7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_78f7e0:
    // 0x78f7e0: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x78f7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_78f7e4:
    // 0x78f7e4: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x78f7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_78f7e8:
    // 0x78f7e8: 0x24505600  addiu       $s0, $v0, 0x5600
    ctx->pc = 0x78f7e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 22016));
label_78f7ec:
    // 0x78f7ec: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x78f7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_78f7f0:
    // 0x78f7f0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x78f7f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_78f7f4:
    // 0x78f7f4: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x78f7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_78f7f8:
    // 0x78f7f8: 0x3c140095  lui         $s4, 0x95
    ctx->pc = 0x78f7f8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)149 << 16));
label_78f7fc:
    // 0x78f7fc: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x78f7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_78f800:
    // 0x78f800: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x78f800u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_78f804:
    // 0x78f804: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x78f804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_78f808:
    // 0x78f808: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x78f808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_78f80c:
    // 0x78f80c: 0xc1e2d82  jal         func_78B608
label_78f810:
    if (ctx->pc == 0x78F810u) {
        ctx->pc = 0x78F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F80Cu;
        // 0x78f810: 0xa6001aae  sh          $zero, 0x1AAE($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 6830), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F814u;
        goto label_78f814;
    }
    ctx->pc = 0x78F80Cu;
    SET_GPR_U32(ctx, 31, 0x78F814u);
    ctx->pc = 0x78F810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F80Cu;
    // 0x78f810: 0xa6001aae  sh          $zero, 0x1AAE($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 6830), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x78F80Cu, 0x78F814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F814u;
label_78f814:
    // 0x78f814: 0x16a00006  bnez        $s5, . + 4 + (0x6 << 2)
label_78f818:
    if (ctx->pc == 0x78F818u) {
        ctx->pc = 0x78F818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F814u;
        // 0x78f818: 0x268201f8  addiu       $v0, $s4, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F81Cu;
        goto label_78f81c;
    }
    ctx->pc = 0x78F814u;
    {
        const bool branch_taken_0x78f814 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x78F818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F814u;
        // 0x78f818: 0x268201f8  addiu       $v0, $s4, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f814) {
            ctx->pc = 0x78F830u;
            goto label_78f830;
        }
    }
    ctx->pc = 0x78F81Cu;
label_78f81c:
    // 0x78f81c: 0x94440024  lhu         $a0, 0x24($v0)
    ctx->pc = 0x78f81cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 36)));
label_78f820:
    // 0x78f820: 0xc1e4c2c  jal         func_7930B0
label_78f824:
    if (ctx->pc == 0x78F824u) {
        ctx->pc = 0x78F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F820u;
        // 0x78f824: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F828u;
        goto label_78f828;
    }
    ctx->pc = 0x78F820u;
    SET_GPR_U32(ctx, 31, 0x78F828u);
    ctx->pc = 0x78F824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F820u;
    // 0x78f824: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x78F820u, 0x78F828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F828u;
label_78f828:
    // 0x78f828: 0xae021aa0  sw          $v0, 0x1AA0($s0)
    ctx->pc = 0x78f828u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6816), GPR_U32(ctx, 2));
label_78f82c:
    // 0x78f82c: 0x268201f8  addiu       $v0, $s4, 0x1F8
    ctx->pc = 0x78f82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
label_78f830:
    // 0x78f830: 0x24035dc0  addiu       $v1, $zero, 0x5DC0
    ctx->pc = 0x78f830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
label_78f834:
    // 0x78f834: 0x94440026  lhu         $a0, 0x26($v0)
    ctx->pc = 0x78f834u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
label_78f838:
    // 0x78f838: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
label_78f83c:
    if (ctx->pc == 0x78F83Cu) {
        ctx->pc = 0x78F83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F838u;
        // 0x78f83c: 0x34028ca0  ori         $v0, $zero, 0x8CA0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36000);
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F840u;
        goto label_78f840;
    }
    ctx->pc = 0x78F838u;
    {
        const bool branch_taken_0x78f838 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x78F83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F838u;
        // 0x78f83c: 0x34028ca0  ori         $v0, $zero, 0x8CA0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36000);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f838) {
            ctx->pc = 0x78F848u;
            goto label_78f848;
        }
    }
    ctx->pc = 0x78F840u;
label_78f840:
    // 0x78f840: 0x10000004  b           . + 4 + (0x4 << 2)
label_78f844:
    if (ctx->pc == 0x78F844u) {
        ctx->pc = 0x78F844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F840u;
        // 0x78f844: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F848u;
        goto label_78f848;
    }
    ctx->pc = 0x78F840u;
    {
        const bool branch_taken_0x78f840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F840u;
        // 0x78f844: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f840) {
            ctx->pc = 0x78F854u;
            goto label_78f854;
        }
    }
    ctx->pc = 0x78F848u;
label_78f848:
    // 0x78f848: 0x14820002  bne         $a0, $v0, . + 4 + (0x2 << 2)
label_78f84c:
    if (ctx->pc == 0x78F84Cu) {
        ctx->pc = 0x78F84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F848u;
        // 0x78f84c: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F850u;
        goto label_78f850;
    }
    ctx->pc = 0x78F848u;
    {
        const bool branch_taken_0x78f848 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x78F84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F848u;
        // 0x78f84c: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f848) {
            ctx->pc = 0x78F854u;
            goto label_78f854;
        }
    }
    ctx->pc = 0x78F850u;
label_78f850:
    // 0x78f850: 0x24020180  addiu       $v0, $zero, 0x180
    ctx->pc = 0x78f850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
label_78f854:
    // 0x78f854: 0xc1e3cae  jal         func_78F2B8
label_78f858:
    if (ctx->pc == 0x78F858u) {
        ctx->pc = 0x78F858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F854u;
        // 0x78f858: 0xa6021ab0  sh          $v0, 0x1AB0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 6832), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F85Cu;
        goto label_78f85c;
    }
    ctx->pc = 0x78F854u;
    SET_GPR_U32(ctx, 31, 0x78F85Cu);
    ctx->pc = 0x78F858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F854u;
    // 0x78f858: 0xa6021ab0  sh          $v0, 0x1AB0($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 6832), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78F2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78F2B8u, 0x78F854u, 0x78F85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F85Cu;
label_78f85c:
    // 0x78f85c: 0x26625600  addiu       $v0, $s3, 0x5600
    ctx->pc = 0x78f85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 22016));
label_78f860:
    // 0x78f860: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x78f860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_78f864:
    // 0x78f864: 0x31c3a  dsrl        $v1, $v1, 16
    ctx->pc = 0x78f864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 16);
label_78f868:
    // 0x78f868: 0x8c440cb0  lw          $a0, 0xCB0($v0)
    ctx->pc = 0x78f868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3248)));
label_78f86c:
    // 0x78f86c: 0x268501f8  addiu       $a1, $s4, 0x1F8
    ctx->pc = 0x78f86cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
label_78f870:
    // 0x78f870: 0xfc830008  sd          $v1, 0x8($a0)
    ctx->pc = 0x78f870u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 3));
label_78f874:
    // 0x78f874: 0x90a20041  lbu         $v0, 0x41($a1)
    ctx->pc = 0x78f874u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 65)));
label_78f878:
    // 0x78f878: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x78f878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_78f87c:
    // 0x78f87c: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
label_78f880:
    if (ctx->pc == 0x78F880u) {
        ctx->pc = 0x78F880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F87Cu;
        // 0x78f880: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F884u;
        goto label_78f884;
    }
    ctx->pc = 0x78F87Cu;
    {
        const bool branch_taken_0x78f87c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F87Cu;
        // 0x78f880: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f87c) {
            ctx->pc = 0x78FA18u;
            goto label_78fa18;
        }
    }
    ctx->pc = 0x78F884u;
label_78f884:
    // 0x78f884: 0x90a3003f  lbu         $v1, 0x3F($a1)
    ctx->pc = 0x78f884u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 63)));
label_78f888:
    // 0x78f888: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_78f88c:
    if (ctx->pc == 0x78F88Cu) {
        ctx->pc = 0x78F88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F888u;
        // 0x78f88c: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F890u;
        goto label_78f890;
    }
    ctx->pc = 0x78F888u;
    {
        const bool branch_taken_0x78f888 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x78F88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F888u;
        // 0x78f88c: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f888) {
            ctx->pc = 0x78F8B0u;
            goto label_78f8b0;
        }
    }
    ctx->pc = 0x78F890u;
label_78f890:
    // 0x78f890: 0x90a50042  lbu         $a1, 0x42($a1)
    ctx->pc = 0x78f890u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 66)));
label_78f894:
    // 0x78f894: 0x8c627180  lw          $v0, 0x7180($v1)
    ctx->pc = 0x78f894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 29056)));
label_78f898:
    // 0x78f898: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x78f898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_78f89c:
    // 0x78f89c: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x78f89cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_78f8a0:
    // 0x78f8a0: 0x40f809  jalr        $v0
label_78f8a4:
    if (ctx->pc == 0x78F8A4u) {
        ctx->pc = 0x78F8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F8A0u;
        // 0x78f8a4: 0x27a70094  addiu       $a3, $sp, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F8A8u;
        goto label_78f8a8;
    }
    ctx->pc = 0x78F8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78F8A8u);
        ctx->pc = 0x78F8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F8A0u;
        // 0x78f8a4: 0x27a70094  addiu       $a3, $sp, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78F8A0u, 0x78F8A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78F8A8u;
label_78f8a8:
    // 0x78f8a8: 0x10000008  b           . + 4 + (0x8 << 2)
label_78f8ac:
    if (ctx->pc == 0x78F8ACu) {
        ctx->pc = 0x78F8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F8A8u;
        // 0x78f8ac: 0x269001f8  addiu       $s0, $s4, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F8B0u;
        goto label_78f8b0;
    }
    ctx->pc = 0x78F8A8u;
    {
        const bool branch_taken_0x78f8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F8A8u;
        // 0x78f8ac: 0x269001f8  addiu       $s0, $s4, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f8a8) {
            ctx->pc = 0x78F8CCu;
            goto label_78f8cc;
        }
    }
    ctx->pc = 0x78F8B0u;
label_78f8b0:
    // 0x78f8b0: 0x90a50042  lbu         $a1, 0x42($a1)
    ctx->pc = 0x78f8b0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 66)));
label_78f8b4:
    // 0x78f8b4: 0x8c627180  lw          $v0, 0x7180($v1)
    ctx->pc = 0x78f8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 29056)));
label_78f8b8:
    // 0x78f8b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x78f8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_78f8bc:
    // 0x78f8bc: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x78f8bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_78f8c0:
    // 0x78f8c0: 0x40f809  jalr        $v0
label_78f8c4:
    if (ctx->pc == 0x78F8C4u) {
        ctx->pc = 0x78F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F8C0u;
        // 0x78f8c4: 0x27a70094  addiu       $a3, $sp, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F8C8u;
        goto label_78f8c8;
    }
    ctx->pc = 0x78F8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78F8C8u);
        ctx->pc = 0x78F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F8C0u;
        // 0x78f8c4: 0x27a70094  addiu       $a3, $sp, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78F8C0u, 0x78F8C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78F8C8u;
label_78f8c8:
    // 0x78f8c8: 0x269001f8  addiu       $s0, $s4, 0x1F8
    ctx->pc = 0x78f8c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
label_78f8cc:
    // 0x78f8cc: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x78f8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_78f8d0:
    // 0x78f8d0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_78f8d4:
    if (ctx->pc == 0x78F8D4u) {
        ctx->pc = 0x78F8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F8D0u;
        // 0x78f8d4: 0x8fa30094  lw          $v1, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F8D8u;
        goto label_78f8d8;
    }
    ctx->pc = 0x78F8D0u;
    {
        const bool branch_taken_0x78f8d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F8D0u;
        // 0x78f8d4: 0x8fa30094  lw          $v1, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f8d0) {
            ctx->pc = 0x78F908u;
            goto label_78f908;
        }
    }
    ctx->pc = 0x78F8D8u;
label_78f8d8:
    // 0x78f8d8: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x78f8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_78f8dc:
    // 0x78f8dc: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x78f8dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_78f8e0:
    // 0x78f8e0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_78f8e4:
    if (ctx->pc == 0x78F8E4u) {
        ctx->pc = 0x78F8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F8E0u;
        // 0x78f8e4: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F8E8u;
        goto label_78f8e8;
    }
    ctx->pc = 0x78F8E0u;
    {
        const bool branch_taken_0x78f8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F8E0u;
        // 0x78f8e4: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f8e0) {
            ctx->pc = 0x78F90Cu;
            goto label_78f90c;
        }
    }
    ctx->pc = 0x78F8E8u;
label_78f8e8:
    // 0x78f8e8: 0xc1e4c2c  jal         func_7930B0
label_78f8ec:
    if (ctx->pc == 0x78F8ECu) {
        ctx->pc = 0x78F8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F8E8u;
        // 0x78f8ec: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F8F0u;
        goto label_78f8f0;
    }
    ctx->pc = 0x78F8E8u;
    SET_GPR_U32(ctx, 31, 0x78F8F0u);
    ctx->pc = 0x78F8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F8E8u;
    // 0x78f8ec: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x78F8E8u, 0x78F8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F8F0u;
label_78f8f0:
    // 0x78f8f0: 0x8e03005c  lw          $v1, 0x5C($s0)
    ctx->pc = 0x78f8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_78f8f4:
    // 0x78f8f4: 0x26645600  addiu       $a0, $s3, 0x5600
    ctx->pc = 0x78f8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 22016));
label_78f8f8:
    // 0x78f8f8: 0x97a50094  lhu         $a1, 0x94($sp)
    ctx->pc = 0x78f8f8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 148)));
label_78f8fc:
    // 0x78f8fc: 0xac821af8  sw          $v0, 0x1AF8($a0)
    ctx->pc = 0x78f8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6904), GPR_U32(ctx, 2));
label_78f900:
    // 0x78f900: 0x10000008  b           . + 4 + (0x8 << 2)
label_78f904:
    if (ctx->pc == 0x78F904u) {
        ctx->pc = 0x78F904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F900u;
        // 0x78f904: 0xa4851aae  sh          $a1, 0x1AAE($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 6830), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F908u;
        goto label_78f908;
    }
    ctx->pc = 0x78F900u;
    {
        const bool branch_taken_0x78f900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F900u;
        // 0x78f904: 0xa4851aae  sh          $a1, 0x1AAE($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 6830), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f900) {
            ctx->pc = 0x78F924u;
            goto label_78f924;
        }
    }
    ctx->pc = 0x78F908u;
label_78f908:
    // 0x78f908: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x78f908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_78f90c:
    // 0x78f90c: 0xc1e4c2c  jal         func_7930B0
label_78f910:
    if (ctx->pc == 0x78F910u) {
        ctx->pc = 0x78F910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F90Cu;
        // 0x78f910: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F914u;
        goto label_78f914;
    }
    ctx->pc = 0x78F90Cu;
    SET_GPR_U32(ctx, 31, 0x78F914u);
    ctx->pc = 0x78F910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F90Cu;
    // 0x78f910: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x78F90Cu, 0x78F914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F914u;
label_78f914:
    // 0x78f914: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x78f914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_78f918:
    // 0x78f918: 0x26645600  addiu       $a0, $s3, 0x5600
    ctx->pc = 0x78f918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 22016));
label_78f91c:
    // 0x78f91c: 0xac821af8  sw          $v0, 0x1AF8($a0)
    ctx->pc = 0x78f91cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6904), GPR_U32(ctx, 2));
label_78f920:
    // 0x78f920: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x78f920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_78f924:
    // 0x78f924: 0xac831afc  sw          $v1, 0x1AFC($a0)
    ctx->pc = 0x78f924u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6908), GPR_U32(ctx, 3));
label_78f928:
    // 0x78f928: 0x268501f8  addiu       $a1, $s4, 0x1F8
    ctx->pc = 0x78f928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
label_78f92c:
    // 0x78f92c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x78f92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_78f930:
    // 0x78f930: 0x90a2003f  lbu         $v0, 0x3F($a1)
    ctx->pc = 0x78f930u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 63)));
label_78f934:
    // 0x78f934: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
label_78f938:
    if (ctx->pc == 0x78F938u) {
        ctx->pc = 0x78F938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F934u;
        // 0x78f938: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F93Cu;
        goto label_78f93c;
    }
    ctx->pc = 0x78F934u;
    {
        const bool branch_taken_0x78f934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x78F938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F934u;
        // 0x78f938: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f934) {
            ctx->pc = 0x78F95Cu;
            goto label_78f95c;
        }
    }
    ctx->pc = 0x78F93Cu;
label_78f93c:
    // 0x78f93c: 0x26675600  addiu       $a3, $s3, 0x5600
    ctx->pc = 0x78f93cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 22016));
label_78f940:
    // 0x78f940: 0x8c627184  lw          $v0, 0x7184($v1)
    ctx->pc = 0x78f940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 29060)));
label_78f944:
    // 0x78f944: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x78f944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_78f948:
    // 0x78f948: 0x90a50042  lbu         $a1, 0x42($a1)
    ctx->pc = 0x78f948u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 66)));
label_78f94c:
    // 0x78f94c: 0x40f809  jalr        $v0
label_78f950:
    if (ctx->pc == 0x78F950u) {
        ctx->pc = 0x78F950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F94Cu;
        // 0x78f950: 0x8ce61af8  lw          $a2, 0x1AF8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 6904)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F954u;
        goto label_78f954;
    }
    ctx->pc = 0x78F94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78F954u);
        ctx->pc = 0x78F950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F94Cu;
        // 0x78f950: 0x8ce61af8  lw          $a2, 0x1AF8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 6904)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78F94Cu, 0x78F954u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78F954u;
label_78f954:
    // 0x78f954: 0x10000008  b           . + 4 + (0x8 << 2)
label_78f958:
    if (ctx->pc == 0x78F958u) {
        ctx->pc = 0x78F958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F954u;
        // 0x78f958: 0x269101f8  addiu       $s1, $s4, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F95Cu;
        goto label_78f95c;
    }
    ctx->pc = 0x78F954u;
    {
        const bool branch_taken_0x78f954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F954u;
        // 0x78f958: 0x269101f8  addiu       $s1, $s4, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f954) {
            ctx->pc = 0x78F978u;
            goto label_78f978;
        }
    }
    ctx->pc = 0x78F95Cu;
label_78f95c:
    // 0x78f95c: 0x26675600  addiu       $a3, $s3, 0x5600
    ctx->pc = 0x78f95cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 22016));
label_78f960:
    // 0x78f960: 0x8c627184  lw          $v0, 0x7184($v1)
    ctx->pc = 0x78f960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 29060)));
label_78f964:
    // 0x78f964: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x78f964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_78f968:
    // 0x78f968: 0x90a50042  lbu         $a1, 0x42($a1)
    ctx->pc = 0x78f968u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 66)));
label_78f96c:
    // 0x78f96c: 0x40f809  jalr        $v0
label_78f970:
    if (ctx->pc == 0x78F970u) {
        ctx->pc = 0x78F970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F96Cu;
        // 0x78f970: 0x8ce61af8  lw          $a2, 0x1AF8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 6904)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F974u;
        goto label_78f974;
    }
    ctx->pc = 0x78F96Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78F974u);
        ctx->pc = 0x78F970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F96Cu;
        // 0x78f970: 0x8ce61af8  lw          $a2, 0x1AF8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 6904)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78F96Cu, 0x78F974u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78F974u;
label_78f974:
    // 0x78f974: 0x269101f8  addiu       $s1, $s4, 0x1F8
    ctx->pc = 0x78f974u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
label_78f978:
    // 0x78f978: 0x26725600  addiu       $s2, $s3, 0x5600
    ctx->pc = 0x78f978u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 22016));
label_78f97c:
    // 0x78f97c: 0x9230003f  lbu         $s0, 0x3F($s1)
    ctx->pc = 0x78f97cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 63)));
label_78f980:
    // 0x78f980: 0x92220040  lbu         $v0, 0x40($s1)
    ctx->pc = 0x78f980u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 64)));
label_78f984:
    // 0x78f984: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x78f984u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_78f988:
    // 0x78f988: 0x108280  sll         $s0, $s0, 10
    ctx->pc = 0x78f988u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 10));
label_78f98c:
    // 0x78f98c: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x78f98cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_78f990:
    // 0x78f990: 0xc1e4c2c  jal         func_7930B0
label_78f994:
    if (ctx->pc == 0x78F994u) {
        ctx->pc = 0x78F994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F990u;
        // 0x78f994: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F998u;
        goto label_78f998;
    }
    ctx->pc = 0x78F990u;
    SET_GPR_U32(ctx, 31, 0x78F998u);
    ctx->pc = 0x78F994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F990u;
    // 0x78f994: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x78F990u, 0x78F998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F998u;
label_78f998:
    // 0x78f998: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x78f998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_78f99c:
    // 0x78f99c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x78f99cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_78f9a0:
    // 0x78f9a0: 0xae421ad4  sw          $v0, 0x1AD4($s2)
    ctx->pc = 0x78f9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6868), GPR_U32(ctx, 2));
label_78f9a4:
    // 0x78f9a4: 0xc1eb53a  jal         func_7AD4E8
label_78f9a8:
    if (ctx->pc == 0x78F9A8u) {
        ctx->pc = 0x78F9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F9A4u;
        // 0x78f9a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F9ACu;
        goto label_78f9ac;
    }
    ctx->pc = 0x78F9A4u;
    SET_GPR_U32(ctx, 31, 0x78F9ACu);
    ctx->pc = 0x78F9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F9A4u;
    // 0x78f9a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x78F9A4u, 0x78F9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F9ACu;
label_78f9ac:
    // 0x78f9ac: 0x8e431ad4  lw          $v1, 0x1AD4($s2)
    ctx->pc = 0x78f9acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6868)));
label_78f9b0:
    // 0x78f9b0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x78f9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_78f9b4:
    // 0x78f9b4: 0x9222003f  lbu         $v0, 0x3F($s1)
    ctx->pc = 0x78f9b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 63)));
label_78f9b8:
    // 0x78f9b8: 0x2463003f  addiu       $v1, $v1, 0x3F
    ctx->pc = 0x78f9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
label_78f9bc:
    // 0x78f9bc: 0x31982  srl         $v1, $v1, 6
    ctx->pc = 0x78f9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 6));
label_78f9c0:
    // 0x78f9c0: 0x33980  sll         $a3, $v1, 6
    ctx->pc = 0x78f9c0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_78f9c4:
    // 0x78f9c4: 0x14440009  bne         $v0, $a0, . + 4 + (0x9 << 2)
label_78f9c8:
    if (ctx->pc == 0x78F9C8u) {
        ctx->pc = 0x78F9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F9C4u;
        // 0x78f9c8: 0xae471ad8  sw          $a3, 0x1AD8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 6872), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F9CCu;
        goto label_78f9cc;
    }
    ctx->pc = 0x78F9C4u;
    {
        const bool branch_taken_0x78f9c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x78F9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F9C4u;
        // 0x78f9c8: 0xae471ad8  sw          $a3, 0x1AD8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 6872), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f9c4) {
            ctx->pc = 0x78F9ECu;
            goto label_78f9ec;
        }
    }
    ctx->pc = 0x78F9CCu;
label_78f9cc:
    // 0x78f9cc: 0x24e20400  addiu       $v0, $a3, 0x400
    ctx->pc = 0x78f9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1024));
label_78f9d0:
    // 0x78f9d0: 0x24e30c00  addiu       $v1, $a3, 0xC00
    ctx->pc = 0x78f9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 3072));
label_78f9d4:
    // 0x78f9d4: 0x24e40800  addiu       $a0, $a3, 0x800
    ctx->pc = 0x78f9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 2048));
label_78f9d8:
    // 0x78f9d8: 0xae421ae8  sw          $v0, 0x1AE8($s2)
    ctx->pc = 0x78f9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6888), GPR_U32(ctx, 2));
label_78f9dc:
    // 0x78f9dc: 0xae431adc  sw          $v1, 0x1ADC($s2)
    ctx->pc = 0x78f9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6876), GPR_U32(ctx, 3));
label_78f9e0:
    // 0x78f9e0: 0xae441ae4  sw          $a0, 0x1AE4($s2)
    ctx->pc = 0x78f9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6884), GPR_U32(ctx, 4));
label_78f9e4:
    // 0x78f9e4: 0x1000000c  b           . + 4 + (0xC << 2)
label_78f9e8:
    if (ctx->pc == 0x78F9E8u) {
        ctx->pc = 0x78F9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F9E4u;
        // 0x78f9e8: 0xae471ae0  sw          $a3, 0x1AE0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 6880), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F9ECu;
        goto label_78f9ec;
    }
    ctx->pc = 0x78F9E4u;
    {
        const bool branch_taken_0x78f9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F9E4u;
        // 0x78f9e8: 0xae471ae0  sw          $a3, 0x1AE0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 6880), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f9e4) {
            ctx->pc = 0x78FA18u;
            goto label_78fa18;
        }
    }
    ctx->pc = 0x78F9ECu;
label_78f9ec:
    // 0x78f9ec: 0x24e21400  addiu       $v0, $a3, 0x1400
    ctx->pc = 0x78f9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 5120));
label_78f9f0:
    // 0x78f9f0: 0x24e31000  addiu       $v1, $a3, 0x1000
    ctx->pc = 0x78f9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4096));
label_78f9f4:
    // 0x78f9f4: 0x24e40400  addiu       $a0, $a3, 0x400
    ctx->pc = 0x78f9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1024));
label_78f9f8:
    // 0x78f9f8: 0x24e50c00  addiu       $a1, $a3, 0xC00
    ctx->pc = 0x78f9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 3072));
label_78f9fc:
    // 0x78f9fc: 0x24e60800  addiu       $a2, $a3, 0x800
    ctx->pc = 0x78f9fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 2048));
label_78fa00:
    // 0x78fa00: 0xae421af0  sw          $v0, 0x1AF0($s2)
    ctx->pc = 0x78fa00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6896), GPR_U32(ctx, 2));
label_78fa04:
    // 0x78fa04: 0xae431ae0  sw          $v1, 0x1AE0($s2)
    ctx->pc = 0x78fa04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6880), GPR_U32(ctx, 3));
label_78fa08:
    // 0x78fa08: 0xae441ae4  sw          $a0, 0x1AE4($s2)
    ctx->pc = 0x78fa08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6884), GPR_U32(ctx, 4));
label_78fa0c:
    // 0x78fa0c: 0xae451ae8  sw          $a1, 0x1AE8($s2)
    ctx->pc = 0x78fa0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6888), GPR_U32(ctx, 5));
label_78fa10:
    // 0x78fa10: 0xae461aec  sw          $a2, 0x1AEC($s2)
    ctx->pc = 0x78fa10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6892), GPR_U32(ctx, 6));
label_78fa14:
    // 0x78fa14: 0xae471adc  sw          $a3, 0x1ADC($s2)
    ctx->pc = 0x78fa14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6876), GPR_U32(ctx, 7));
label_78fa18:
    // 0x78fa18: 0x26705600  addiu       $s0, $s3, 0x5600
    ctx->pc = 0x78fa18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 22016));
label_78fa1c:
    // 0x78fa1c: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x78fa1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_78fa20:
    // 0x78fa20: 0x8e030cb0  lw          $v1, 0xCB0($s0)
    ctx->pc = 0x78fa20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3248)));
label_78fa24:
    // 0x78fa24: 0x269101f8  addiu       $s1, $s4, 0x1F8
    ctx->pc = 0x78fa24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
label_78fa28:
    // 0x78fa28: 0xa4600014  sh          $zero, 0x14($v1)
    ctx->pc = 0x78fa28u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 0));
label_78fa2c:
    // 0x78fa2c: 0x8e020cb0  lw          $v0, 0xCB0($s0)
    ctx->pc = 0x78fa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3248)));
label_78fa30:
    // 0x78fa30: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x78fa30u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_78fa34:
    // 0x78fa34: 0x8e030cb0  lw          $v1, 0xCB0($s0)
    ctx->pc = 0x78fa34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3248)));
label_78fa38:
    // 0x78fa38: 0xac650018  sw          $a1, 0x18($v1)
    ctx->pc = 0x78fa38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 5));
label_78fa3c:
    // 0x78fa3c: 0x8e040cb0  lw          $a0, 0xCB0($s0)
    ctx->pc = 0x78fa3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3248)));
label_78fa40:
    // 0x78fa40: 0x92220039  lbu         $v0, 0x39($s1)
    ctx->pc = 0x78fa40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 57)));
label_78fa44:
    // 0x78fa44: 0x16a00005  bnez        $s5, . + 4 + (0x5 << 2)
label_78fa48:
    if (ctx->pc == 0x78FA48u) {
        ctx->pc = 0x78FA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FA44u;
        // 0x78fa48: 0xa0820013  sb          $v0, 0x13($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 19), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FA4Cu;
        goto label_78fa4c;
    }
    ctx->pc = 0x78FA44u;
    {
        const bool branch_taken_0x78fa44 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x78FA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FA44u;
        // 0x78fa48: 0xa0820013  sb          $v0, 0x13($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 19), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fa44) {
            ctx->pc = 0x78FA5Cu;
            goto label_78fa5c;
        }
    }
    ctx->pc = 0x78FA4Cu;
label_78fa4c:
    // 0x78fa4c: 0x24020141  addiu       $v0, $zero, 0x141
    ctx->pc = 0x78fa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 321));
label_78fa50:
    // 0x78fa50: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x78fa50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_78fa54:
    // 0x78fa54: 0xa6021a9a  sh          $v0, 0x1A9A($s0)
    ctx->pc = 0x78fa54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6810), (uint16_t)GPR_U32(ctx, 2));
label_78fa58:
    // 0x78fa58: 0xa6031a9c  sh          $v1, 0x1A9C($s0)
    ctx->pc = 0x78fa58u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6812), (uint16_t)GPR_U32(ctx, 3));
label_78fa5c:
    // 0x78fa5c: 0xc1e2d90  jal         func_78B640
label_78fa60:
    if (ctx->pc == 0x78FA60u) {
        ctx->pc = 0x78FA64u;
        goto label_78fa64;
    }
    ctx->pc = 0x78FA5Cu;
    SET_GPR_U32(ctx, 31, 0x78FA64u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x78FA5Cu, 0x78FA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FA64u;
label_78fa64:
    // 0x78fa64: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78fa64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_78fa68:
    // 0x78fa68: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x78fa68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_78fa6c:
    // 0x78fa6c: 0x244255b0  addiu       $v0, $v0, 0x55B0
    ctx->pc = 0x78fa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21936));
label_78fa70:
    // 0x78fa70: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x78fa70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_78fa74:
    // 0x78fa74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x78fa74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_78fa78:
    // 0x78fa78: 0xc207de8  jal         func_81F7A0
label_78fa7c:
    if (ctx->pc == 0x78FA7Cu) {
        ctx->pc = 0x78FA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FA78u;
        // 0x78fa7c: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FA80u;
        goto label_78fa80;
    }
    ctx->pc = 0x78FA78u;
    SET_GPR_U32(ctx, 31, 0x78FA80u);
    ctx->pc = 0x78FA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FA78u;
    // 0x78fa7c: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x78FA78u, 0x78FA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FA80u;
label_78fa80:
    // 0x78fa80: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x78fa80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_78fa84:
    // 0x78fa84: 0xae021aa4  sw          $v0, 0x1AA4($s0)
    ctx->pc = 0x78fa84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6820), GPR_U32(ctx, 2));
label_78fa88:
    // 0x78fa88: 0x8c62b878  lw          $v0, -0x4788($v1)
    ctx->pc = 0x78fa88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294948984)));
label_78fa8c:
    // 0x78fa8c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_78fa90:
    if (ctx->pc == 0x78FA90u) {
        ctx->pc = 0x78FA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FA8Cu;
        // 0x78fa90: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FA94u;
        goto label_78fa94;
    }
    ctx->pc = 0x78FA8Cu;
    {
        const bool branch_taken_0x78fa8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78FA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FA8Cu;
        // 0x78fa90: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fa8c) {
            ctx->pc = 0x78FAA4u;
            goto label_78faa4;
        }
    }
    ctx->pc = 0x78FA94u;
label_78fa94:
    // 0x78fa94: 0xc20858a  jal         func_821628
label_78fa98:
    if (ctx->pc == 0x78FA98u) {
        ctx->pc = 0x78FA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FA94u;
        // 0x78fa98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FA9Cu;
        goto label_78fa9c;
    }
    ctx->pc = 0x78FA94u;
    SET_GPR_U32(ctx, 31, 0x78FA9Cu);
    ctx->pc = 0x78FA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FA94u;
    // 0x78fa98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821628u, 0x78FA94u, 0x78FA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FA9Cu;
label_78fa9c:
    // 0x78fa9c: 0xc208f72  jal         func_823DC8
label_78faa0:
    if (ctx->pc == 0x78FAA0u) {
        ctx->pc = 0x78FAA4u;
        goto label_78faa4;
    }
    ctx->pc = 0x78FA9Cu;
    SET_GPR_U32(ctx, 31, 0x78FAA4u);
    ctx->pc = 0x823DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823DC8u, 0x78FA9Cu, 0x78FAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FAA4u;
label_78faa4:
    // 0x78faa4: 0x92220037  lbu         $v0, 0x37($s1)
    ctx->pc = 0x78faa4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 55)));
label_78faa8:
    // 0x78faa8: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
label_78faac:
    if (ctx->pc == 0x78FAACu) {
        ctx->pc = 0x78FAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FAA8u;
        // 0x78faac: 0x8e42b878  lw          $v0, -0x4788($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294948984)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FAB0u;
        goto label_78fab0;
    }
    ctx->pc = 0x78FAA8u;
    {
        const bool branch_taken_0x78faa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78FAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FAA8u;
        // 0x78faac: 0x8e42b878  lw          $v0, -0x4788($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294948984)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78faa8) {
            ctx->pc = 0x78FBA8u;
            goto label_78fba8;
        }
    }
    ctx->pc = 0x78FAB0u;
label_78fab0:
    // 0x78fab0: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
label_78fab4:
    if (ctx->pc == 0x78FAB4u) {
        ctx->pc = 0x78FAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FAB0u;
        // 0x78fab4: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FAB8u;
        goto label_78fab8;
    }
    ctx->pc = 0x78FAB0u;
    {
        const bool branch_taken_0x78fab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78FAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FAB0u;
        // 0x78fab4: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fab0) {
            ctx->pc = 0x78FBACu;
            goto label_78fbac;
        }
    }
    ctx->pc = 0x78FAB8u;
label_78fab8:
    // 0x78fab8: 0x8e250064  lw          $a1, 0x64($s1)
    ctx->pc = 0x78fab8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_78fabc:
    // 0x78fabc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x78fabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_78fac0:
    // 0x78fac0: 0xc1e3c96  jal         func_78F258
label_78fac4:
    if (ctx->pc == 0x78FAC4u) {
        ctx->pc = 0x78FAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FAC0u;
        // 0x78fac4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FAC8u;
        goto label_78fac8;
    }
    ctx->pc = 0x78FAC0u;
    SET_GPR_U32(ctx, 31, 0x78FAC8u);
    ctx->pc = 0x78FAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FAC0u;
    // 0x78fac4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78F258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78F258u, 0x78FAC0u, 0x78FAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FAC8u;
label_78fac8:
    // 0x78fac8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x78fac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_78facc:
    // 0x78facc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x78faccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_78fad0:
    // 0x78fad0: 0xc1e3c96  jal         func_78F258
label_78fad4:
    if (ctx->pc == 0x78FAD4u) {
        ctx->pc = 0x78FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FAD0u;
        // 0x78fad4: 0x24a5f618  addiu       $a1, $a1, -0x9E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964760));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FAD8u;
        goto label_78fad8;
    }
    ctx->pc = 0x78FAD0u;
    SET_GPR_U32(ctx, 31, 0x78FAD8u);
    ctx->pc = 0x78FAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FAD0u;
    // 0x78fad4: 0x24a5f618  addiu       $a1, $a1, -0x9E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78F258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78F258u, 0x78FAD0u, 0x78FAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FAD8u;
label_78fad8:
    // 0x78fad8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x78fad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_78fadc:
    // 0x78fadc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x78fadcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78fae0:
    // 0x78fae0: 0xc209222  jal         func_824888
label_78fae4:
    if (ctx->pc == 0x78FAE4u) {
        ctx->pc = 0x78FAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FAE0u;
        // 0x78fae4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FAE8u;
        goto label_78fae8;
    }
    ctx->pc = 0x78FAE0u;
    SET_GPR_U32(ctx, 31, 0x78FAE8u);
    ctx->pc = 0x78FAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FAE0u;
    // 0x78fae4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824888u, 0x78FAE0u, 0x78FAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FAE8u;
label_78fae8:
    // 0x78fae8: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
label_78faec:
    if (ctx->pc == 0x78FAECu) {
        ctx->pc = 0x78FAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FAE8u;
        // 0x78faec: 0x268201f8  addiu       $v0, $s4, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FAF0u;
        goto label_78faf0;
    }
    ctx->pc = 0x78FAE8u;
    {
        const bool branch_taken_0x78fae8 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x78FAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FAE8u;
        // 0x78faec: 0x268201f8  addiu       $v0, $s4, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fae8) {
            ctx->pc = 0x78FB0Cu;
            goto label_78fb0c;
        }
    }
    ctx->pc = 0x78FAF0u;
label_78faf0:
    // 0x78faf0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x78faf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_78faf4:
    // 0x78faf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x78faf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78faf8:
    // 0x78faf8: 0x2484f628  addiu       $a0, $a0, -0x9D8
    ctx->pc = 0x78faf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964776));
label_78fafc:
    // 0x78fafc: 0xc209222  jal         func_824888
label_78fb00:
    if (ctx->pc == 0x78FB00u) {
        ctx->pc = 0x78FB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FAFCu;
        // 0x78fb00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FB04u;
        goto label_78fb04;
    }
    ctx->pc = 0x78FAFCu;
    SET_GPR_U32(ctx, 31, 0x78FB04u);
    ctx->pc = 0x78FB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FAFCu;
    // 0x78fb00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824888u, 0x78FAFCu, 0x78FB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FB04u;
label_78fb04:
    // 0x78fb04: 0x4400016  bltz        $v0, . + 4 + (0x16 << 2)
label_78fb08:
    if (ctx->pc == 0x78FB08u) {
        ctx->pc = 0x78FB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FB04u;
        // 0x78fb08: 0x268201f8  addiu       $v0, $s4, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FB0Cu;
        goto label_78fb0c;
    }
    ctx->pc = 0x78FB04u;
    {
        const bool branch_taken_0x78fb04 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x78FB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FB04u;
        // 0x78fb08: 0x268201f8  addiu       $v0, $s4, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fb04) {
            ctx->pc = 0x78FB60u;
            goto label_78fb60;
        }
    }
    ctx->pc = 0x78FB0Cu;
label_78fb0c:
    // 0x78fb0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x78fb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_78fb10:
    // 0x78fb10: 0x8c450064  lw          $a1, 0x64($v0)
    ctx->pc = 0x78fb10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_78fb14:
    // 0x78fb14: 0xc1e3c96  jal         func_78F258
label_78fb18:
    if (ctx->pc == 0x78FB18u) {
        ctx->pc = 0x78FB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FB14u;
        // 0x78fb18: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FB1Cu;
        goto label_78fb1c;
    }
    ctx->pc = 0x78FB14u;
    SET_GPR_U32(ctx, 31, 0x78FB1Cu);
    ctx->pc = 0x78FB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FB14u;
    // 0x78fb18: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78F258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78F258u, 0x78FB14u, 0x78FB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FB1Cu;
label_78fb1c:
    // 0x78fb1c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x78fb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_78fb20:
    // 0x78fb20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x78fb20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_78fb24:
    // 0x78fb24: 0xc1e3c96  jal         func_78F258
label_78fb28:
    if (ctx->pc == 0x78FB28u) {
        ctx->pc = 0x78FB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FB24u;
        // 0x78fb28: 0x24a5f658  addiu       $a1, $a1, -0x9A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FB2Cu;
        goto label_78fb2c;
    }
    ctx->pc = 0x78FB24u;
    SET_GPR_U32(ctx, 31, 0x78FB2Cu);
    ctx->pc = 0x78FB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FB24u;
    // 0x78fb28: 0x24a5f658  addiu       $a1, $a1, -0x9A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78F258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78F258u, 0x78FB24u, 0x78FB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FB2Cu;
label_78fb2c:
    // 0x78fb2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x78fb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_78fb30:
    // 0x78fb30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x78fb30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78fb34:
    // 0x78fb34: 0xc209222  jal         func_824888
label_78fb38:
    if (ctx->pc == 0x78FB38u) {
        ctx->pc = 0x78FB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FB34u;
        // 0x78fb38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FB3Cu;
        goto label_78fb3c;
    }
    ctx->pc = 0x78FB34u;
    SET_GPR_U32(ctx, 31, 0x78FB3Cu);
    ctx->pc = 0x78FB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FB34u;
    // 0x78fb38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824888u, 0x78FB34u, 0x78FB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FB3Cu;
label_78fb3c:
    // 0x78fb3c: 0x441001b  bgez        $v0, . + 4 + (0x1B << 2)
label_78fb40:
    if (ctx->pc == 0x78FB40u) {
        ctx->pc = 0x78FB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FB3Cu;
        // 0x78fb40: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FB44u;
        goto label_78fb44;
    }
    ctx->pc = 0x78FB3Cu;
    {
        const bool branch_taken_0x78fb3c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x78FB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FB3Cu;
        // 0x78fb40: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fb3c) {
            ctx->pc = 0x78FBACu;
            goto label_78fbac;
        }
    }
    ctx->pc = 0x78FB44u;
label_78fb44:
    // 0x78fb44: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x78fb44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_78fb48:
    // 0x78fb48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x78fb48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78fb4c:
    // 0x78fb4c: 0x2484f668  addiu       $a0, $a0, -0x998
    ctx->pc = 0x78fb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964840));
label_78fb50:
    // 0x78fb50: 0xc209222  jal         func_824888
label_78fb54:
    if (ctx->pc == 0x78FB54u) {
        ctx->pc = 0x78FB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FB50u;
        // 0x78fb54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FB58u;
        goto label_78fb58;
    }
    ctx->pc = 0x78FB50u;
    SET_GPR_U32(ctx, 31, 0x78FB58u);
    ctx->pc = 0x78FB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FB50u;
    // 0x78fb54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824888u, 0x78FB50u, 0x78FB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FB58u;
label_78fb58:
    // 0x78fb58: 0x4410014  bgez        $v0, . + 4 + (0x14 << 2)
label_78fb5c:
    if (ctx->pc == 0x78FB5Cu) {
        ctx->pc = 0x78FB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FB58u;
        // 0x78fb5c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FB60u;
        goto label_78fb60;
    }
    ctx->pc = 0x78FB58u;
    {
        const bool branch_taken_0x78fb58 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x78FB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FB58u;
        // 0x78fb5c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fb58) {
            ctx->pc = 0x78FBACu;
            goto label_78fbac;
        }
    }
    ctx->pc = 0x78FB60u;
label_78fb60:
    // 0x78fb60: 0x100000df  b           . + 4 + (0xDF << 2)
label_78fb64:
    if (ctx->pc == 0x78FB64u) {
        ctx->pc = 0x78FB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FB60u;
        // 0x78fb64: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FB68u;
        goto label_78fb68;
    }
    ctx->pc = 0x78FB60u;
    {
        const bool branch_taken_0x78fb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78FB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FB60u;
        // 0x78fb64: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fb60) {
            ctx->pc = 0x78FEE0u;
            goto label_78fee0;
        }
    }
    ctx->pc = 0x78FB68u;
label_78fb68:
    // 0x78fb68: 0x90a2003f  lbu         $v0, 0x3F($a1)
    ctx->pc = 0x78fb68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 63)));
label_78fb6c:
    // 0x78fb6c: 0x3c030079  lui         $v1, 0x79
    ctx->pc = 0x78fb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)121 << 16));
label_78fb70:
    // 0x78fb70: 0x90a60040  lbu         $a2, 0x40($a1)
    ctx->pc = 0x78fb70u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 64)));
label_78fb74:
    // 0x78fb74: 0x2463e828  addiu       $v1, $v1, -0x17D8
    ctx->pc = 0x78fb74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961192));
label_78fb78:
    // 0x78fb78: 0x94a70026  lhu         $a3, 0x26($a1)
    ctx->pc = 0x78fb78u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 38)));
label_78fb7c:
    // 0x78fb7c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x78fb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_78fb80:
    // 0x78fb80: 0x90a5002a  lbu         $a1, 0x2A($a1)
    ctx->pc = 0x78fb80u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 42)));
label_78fb84:
    // 0x78fb84: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x78fb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_78fb88:
    // 0x78fb88: 0xa3a20089  sb          $v0, 0x89($sp)
    ctx->pc = 0x78fb88u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 137), (uint8_t)GPR_U32(ctx, 2));
label_78fb8c:
    // 0x78fb8c: 0xa3a50088  sb          $a1, 0x88($sp)
    ctx->pc = 0x78fb8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 5));
label_78fb90:
    // 0x78fb90: 0xafa70080  sw          $a3, 0x80($sp)
    ctx->pc = 0x78fb90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 7));
label_78fb94:
    // 0x78fb94: 0xafa30084  sw          $v1, 0x84($sp)
    ctx->pc = 0x78fb94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 3));
label_78fb98:
    // 0x78fb98: 0xc1e5f40  jal         func_797D00
label_78fb9c:
    if (ctx->pc == 0x78FB9Cu) {
        ctx->pc = 0x78FB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FB98u;
        // 0x78fb9c: 0xa3a0008a  sb          $zero, 0x8A($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 138), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FBA0u;
        goto label_78fba0;
    }
    ctx->pc = 0x78FB98u;
    SET_GPR_U32(ctx, 31, 0x78FBA0u);
    ctx->pc = 0x78FB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FB98u;
    // 0x78fb9c: 0xa3a0008a  sb          $zero, 0x8A($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 138), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x797D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x797D00u, 0x78FB98u, 0x78FBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FBA0u;
label_78fba0:
    // 0x78fba0: 0x1000003d  b           . + 4 + (0x3D << 2)
label_78fba4:
    if (ctx->pc == 0x78FBA4u) {
        ctx->pc = 0x78FBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FBA0u;
        // 0x78fba4: 0x268501f8  addiu       $a1, $s4, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FBA8u;
        goto label_78fba8;
    }
    ctx->pc = 0x78FBA0u;
    {
        const bool branch_taken_0x78fba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78FBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FBA0u;
        // 0x78fba4: 0x268501f8  addiu       $a1, $s4, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fba0) {
            ctx->pc = 0x78FC98u;
            goto label_78fc98;
        }
    }
    ctx->pc = 0x78FBA8u;
label_78fba8:
    // 0x78fba8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78fba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_78fbac:
    // 0x78fbac: 0x3c030079  lui         $v1, 0x79
    ctx->pc = 0x78fbacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)121 << 16));
label_78fbb0:
    // 0x78fbb0: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x78fbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
label_78fbb4:
    // 0x78fbb4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x78fbb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_78fbb8:
    // 0x78fbb8: 0x24425580  addiu       $v0, $v0, 0x5580
    ctx->pc = 0x78fbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21888));
label_78fbbc:
    // 0x78fbbc: 0x24c6d770  addiu       $a2, $a2, -0x2890
    ctx->pc = 0x78fbbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956912));
label_78fbc0:
    // 0x78fbc0: 0x24076000  addiu       $a3, $zero, 0x6000
    ctx->pc = 0x78fbc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24576));
label_78fbc4:
    // 0x78fbc4: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x78fbc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_78fbc8:
    // 0x78fbc8: 0x2463f620  addiu       $v1, $v1, -0x9E0
    ctx->pc = 0x78fbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964768));
label_78fbcc:
    // 0x78fbcc: 0x24a574a0  addiu       $a1, $a1, 0x74A0
    ctx->pc = 0x78fbccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29856));
label_78fbd0:
    // 0x78fbd0: 0xac47000c  sw          $a3, 0xC($v0)
    ctx->pc = 0x78fbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 7));
label_78fbd4:
    // 0x78fbd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x78fbd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_78fbd8:
    // 0x78fbd8: 0xac480014  sw          $t0, 0x14($v0)
    ctx->pc = 0x78fbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 8));
label_78fbdc:
    // 0x78fbdc: 0xac460010  sw          $a2, 0x10($v0)
    ctx->pc = 0x78fbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 6));
label_78fbe0:
    // 0x78fbe0: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x78fbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_78fbe4:
    // 0x78fbe4: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x78fbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
label_78fbe8:
    // 0x78fbe8: 0xc207d68  jal         func_81F5A0
label_78fbec:
    if (ctx->pc == 0x78FBECu) {
        ctx->pc = 0x78FBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FBE8u;
        // 0x78fbec: 0xac400020  sw          $zero, 0x20($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FBF0u;
        goto label_78fbf0;
    }
    ctx->pc = 0x78FBE8u;
    SET_GPR_U32(ctx, 31, 0x78FBF0u);
    ctx->pc = 0x78FBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FBE8u;
    // 0x78fbec: 0xac400020  sw          $zero, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5A0u, 0x78FBE8u, 0x78FBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FBF0u;
label_78fbf0:
    // 0x78fbf0: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x78fbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_78fbf4:
    // 0x78fbf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x78fbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_78fbf8:
    // 0x78fbf8: 0xac62d4a0  sw          $v0, -0x2B60($v1)
    ctx->pc = 0x78fbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294956192), GPR_U32(ctx, 2));
label_78fbfc:
    // 0x78fbfc: 0xc20818c  jal         func_820630
label_78fc00:
    if (ctx->pc == 0x78FC00u) {
        ctx->pc = 0x78FC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FBFCu;
        // 0x78fc00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FC04u;
        goto label_78fc04;
    }
    ctx->pc = 0x78FBFCu;
    SET_GPR_U32(ctx, 31, 0x78FC04u);
    ctx->pc = 0x78FC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FBFCu;
    // 0x78fc00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820630u, 0x78FBFCu, 0x78FC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FC04u;
label_78fc04:
    // 0x78fc04: 0xc207da4  jal         func_81F690
label_78fc08:
    if (ctx->pc == 0x78FC08u) {
        ctx->pc = 0x78FC0Cu;
        goto label_78fc0c;
    }
    ctx->pc = 0x78FC04u;
    SET_GPR_U32(ctx, 31, 0x78FC0Cu);
    ctx->pc = 0x81F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F690u, 0x78FC04u, 0x78FC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FC0Cu;
label_78fc0c:
    // 0x78fc0c: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x78fc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_78fc10:
    // 0x78fc10: 0xc207d8c  jal         func_81F630
label_78fc14:
    if (ctx->pc == 0x78FC14u) {
        ctx->pc = 0x78FC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FC10u;
        // 0x78fc14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FC18u;
        goto label_78fc18;
    }
    ctx->pc = 0x78FC10u;
    SET_GPR_U32(ctx, 31, 0x78FC18u);
    ctx->pc = 0x78FC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FC10u;
    // 0x78fc14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F630u, 0x78FC10u, 0x78FC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FC18u;
label_78fc18:
    // 0x78fc18: 0xc1e2d82  jal         func_78B608
label_78fc1c:
    if (ctx->pc == 0x78FC1Cu) {
        ctx->pc = 0x78FC20u;
        goto label_78fc20;
    }
    ctx->pc = 0x78FC18u;
    SET_GPR_U32(ctx, 31, 0x78FC20u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x78FC18u, 0x78FC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FC20u;
label_78fc20:
    // 0x78fc20: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78fc20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_78fc24:
    // 0x78fc24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x78fc24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78fc28:
    // 0x78fc28: 0x24420850  addiu       $v0, $v0, 0x850
    ctx->pc = 0x78fc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2128));
label_78fc2c:
    // 0x78fc2c: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x78fc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
label_78fc30:
    // 0x78fc30: 0xc1e6646  jal         func_799918
label_78fc34:
    if (ctx->pc == 0x78FC34u) {
        ctx->pc = 0x78FC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FC30u;
        // 0x78fc34: 0xac400010  sw          $zero, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FC38u;
        goto label_78fc38;
    }
    ctx->pc = 0x78FC30u;
    SET_GPR_U32(ctx, 31, 0x78FC38u);
    ctx->pc = 0x78FC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FC30u;
    // 0x78fc34: 0xac400010  sw          $zero, 0x10($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799918u, 0x78FC30u, 0x78FC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FC38u;
label_78fc38:
    // 0x78fc38: 0x26645600  addiu       $a0, $s3, 0x5600
    ctx->pc = 0x78fc38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 22016));
label_78fc3c:
    // 0x78fc3c: 0x8c820cb0  lw          $v0, 0xCB0($a0)
    ctx->pc = 0x78fc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3248)));
label_78fc40:
    // 0x78fc40: 0xa0400010  sb          $zero, 0x10($v0)
    ctx->pc = 0x78fc40u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 0));
label_78fc44:
    // 0x78fc44: 0x8c830cb0  lw          $v1, 0xCB0($a0)
    ctx->pc = 0x78fc44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3248)));
label_78fc48:
    // 0x78fc48: 0xa0600011  sb          $zero, 0x11($v1)
    ctx->pc = 0x78fc48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 0));
label_78fc4c:
    // 0x78fc4c: 0x8c820cb0  lw          $v0, 0xCB0($a0)
    ctx->pc = 0x78fc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3248)));
label_78fc50:
    // 0x78fc50: 0xc1e2d90  jal         func_78B640
label_78fc54:
    if (ctx->pc == 0x78FC54u) {
        ctx->pc = 0x78FC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FC50u;
        // 0x78fc54: 0xa0400012  sb          $zero, 0x12($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FC58u;
        goto label_78fc58;
    }
    ctx->pc = 0x78FC50u;
    SET_GPR_U32(ctx, 31, 0x78FC58u);
    ctx->pc = 0x78FC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FC50u;
    // 0x78fc54: 0xa0400012  sb          $zero, 0x12($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x78FC50u, 0x78FC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FC58u;
label_78fc58:
    // 0x78fc58: 0x268401f8  addiu       $a0, $s4, 0x1F8
    ctx->pc = 0x78fc58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
label_78fc5c:
    // 0x78fc5c: 0x90820044  lbu         $v0, 0x44($a0)
    ctx->pc = 0x78fc5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 68)));
label_78fc60:
    // 0x78fc60: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_78fc64:
    if (ctx->pc == 0x78FC64u) {
        ctx->pc = 0x78FC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FC60u;
        // 0x78fc64: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FC68u;
        goto label_78fc68;
    }
    ctx->pc = 0x78FC60u;
    {
        const bool branch_taken_0x78fc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78FC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FC60u;
        // 0x78fc64: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fc60) {
            ctx->pc = 0x78FC94u;
            goto label_78fc94;
        }
    }
    ctx->pc = 0x78FC68u;
label_78fc68:
    // 0x78fc68: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x78fc68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_78fc6c:
    // 0x78fc6c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x78fc6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_78fc70:
    // 0x78fc70: 0x24a40046  addiu       $a0, $a1, 0x46
    ctx->pc = 0x78fc70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 70));
label_78fc74:
    // 0x78fc74: 0x0  nop
    ctx->pc = 0x78fc74u;
    // NOP
label_78fc78:
    // 0x78fc78: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x78fc78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_78fc7c:
    // 0x78fc7c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x78fc7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_78fc80:
    // 0x78fc80: 0x1440ffb9  bnez        $v0, . + 4 + (-0x47 << 2)
label_78fc84:
    if (ctx->pc == 0x78FC84u) {
        ctx->pc = 0x78FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FC80u;
        // 0x78fc84: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FC88u;
        goto label_78fc88;
    }
    ctx->pc = 0x78FC80u;
    {
        const bool branch_taken_0x78fc80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FC80u;
        // 0x78fc84: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fc80) {
            ctx->pc = 0x78FB68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78fb68;
        }
    }
    ctx->pc = 0x78FC88u;
label_78fc88:
    // 0x78fc88: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x78fc88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_78fc8c:
    // 0x78fc8c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_78fc90:
    if (ctx->pc == 0x78FC90u) {
        ctx->pc = 0x78FC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FC8Cu;
        // 0x78fc90: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FC94u;
        goto label_78fc94;
    }
    ctx->pc = 0x78FC8Cu;
    {
        const bool branch_taken_0x78fc8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78FC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FC8Cu;
        // 0x78fc90: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fc8c) {
            ctx->pc = 0x78FC78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78fc78;
        }
    }
    ctx->pc = 0x78FC94u;
label_78fc94:
    // 0x78fc94: 0x268501f8  addiu       $a1, $s4, 0x1F8
    ctx->pc = 0x78fc94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
label_78fc98:
    // 0x78fc98: 0x8ca2005c  lw          $v0, 0x5C($a1)
    ctx->pc = 0x78fc98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 92)));
label_78fc9c:
    // 0x78fc9c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_78fca0:
    if (ctx->pc == 0x78FCA0u) {
        ctx->pc = 0x78FCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FC9Cu;
        // 0x78fca0: 0x3c070095  lui         $a3, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FCA4u;
        goto label_78fca4;
    }
    ctx->pc = 0x78FC9Cu;
    {
        const bool branch_taken_0x78fc9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78FCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FC9Cu;
        // 0x78fca0: 0x3c070095  lui         $a3, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fc9c) {
            ctx->pc = 0x78FCD0u;
            goto label_78fcd0;
        }
    }
    ctx->pc = 0x78FCA4u;
label_78fca4:
    // 0x78fca4: 0x8ca20060  lw          $v0, 0x60($a1)
    ctx->pc = 0x78fca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 96)));
label_78fca8:
    // 0x78fca8: 0x8ce40a3c  lw          $a0, 0xA3C($a3)
    ctx->pc = 0x78fca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 2620)));
label_78fcac:
    // 0x78fcac: 0x26665600  addiu       $a2, $s3, 0x5600
    ctx->pc = 0x78fcacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 22016));
label_78fcb0:
    // 0x78fcb0: 0x94c31aae  lhu         $v1, 0x1AAE($a2)
    ctx->pc = 0x78fcb0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6830)));
label_78fcb4:
    // 0x78fcb4: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x78fcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_78fcb8:
    // 0x78fcb8: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x78fcb8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_78fcbc:
    // 0x78fcbc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_78fcc0:
    if (ctx->pc == 0x78FCC0u) {
        ctx->pc = 0x78FCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FCBCu;
        // 0x78fcc0: 0x94e30a3c  lhu         $v1, 0xA3C($a3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2620)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FCC4u;
        goto label_78fcc4;
    }
    ctx->pc = 0x78FCBCu;
    {
        const bool branch_taken_0x78fcbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78FCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FCBCu;
        // 0x78fcc0: 0x94e30a3c  lhu         $v1, 0xA3C($a3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fcbc) {
            ctx->pc = 0x78FCD0u;
            goto label_78fcd0;
        }
    }
    ctx->pc = 0x78FCC4u;
label_78fcc4:
    // 0x78fcc4: 0x94a20060  lhu         $v0, 0x60($a1)
    ctx->pc = 0x78fcc4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 96)));
label_78fcc8:
    // 0x78fcc8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x78fcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_78fccc:
    // 0x78fccc: 0xa4c21aae  sh          $v0, 0x1AAE($a2)
    ctx->pc = 0x78fcccu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 6830), (uint16_t)GPR_U32(ctx, 2));
label_78fcd0:
    // 0x78fcd0: 0x26705600  addiu       $s0, $s3, 0x5600
    ctx->pc = 0x78fcd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 22016));
label_78fcd4:
    // 0x78fcd4: 0x96021aae  lhu         $v0, 0x1AAE($s0)
    ctx->pc = 0x78fcd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6830)));
label_78fcd8:
    // 0x78fcd8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_78fcdc:
    if (ctx->pc == 0x78FCDCu) {
        ctx->pc = 0x78FCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FCD8u;
        // 0x78fcdc: 0x8e42b878  lw          $v0, -0x4788($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294948984)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FCE0u;
        goto label_78fce0;
    }
    ctx->pc = 0x78FCD8u;
    {
        const bool branch_taken_0x78fcd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78FCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FCD8u;
        // 0x78fcdc: 0x8e42b878  lw          $v0, -0x4788($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294948984)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fcd8) {
            ctx->pc = 0x78FD00u;
            goto label_78fd00;
        }
    }
    ctx->pc = 0x78FCE0u;
label_78fce0:
    // 0x78fce0: 0xc1e2d82  jal         func_78B608
label_78fce4:
    if (ctx->pc == 0x78FCE4u) {
        ctx->pc = 0x78FCE8u;
        goto label_78fce8;
    }
    ctx->pc = 0x78FCE0u;
    SET_GPR_U32(ctx, 31, 0x78FCE8u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x78FCE0u, 0x78FCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FCE8u;
label_78fce8:
    // 0x78fce8: 0x96041aae  lhu         $a0, 0x1AAE($s0)
    ctx->pc = 0x78fce8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6830)));
label_78fcec:
    // 0x78fcec: 0xc1e4c2c  jal         func_7930B0
label_78fcf0:
    if (ctx->pc == 0x78FCF0u) {
        ctx->pc = 0x78FCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FCECu;
        // 0x78fcf0: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FCF4u;
        goto label_78fcf4;
    }
    ctx->pc = 0x78FCECu;
    SET_GPR_U32(ctx, 31, 0x78FCF4u);
    ctx->pc = 0x78FCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FCECu;
    // 0x78fcf0: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x78FCECu, 0x78FCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FCF4u;
label_78fcf4:
    // 0x78fcf4: 0xc1e2d90  jal         func_78B640
label_78fcf8:
    if (ctx->pc == 0x78FCF8u) {
        ctx->pc = 0x78FCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FCF4u;
        // 0x78fcf8: 0xae021b38  sw          $v0, 0x1B38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 6968), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FCFCu;
        goto label_78fcfc;
    }
    ctx->pc = 0x78FCF4u;
    SET_GPR_U32(ctx, 31, 0x78FCFCu);
    ctx->pc = 0x78FCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FCF4u;
    // 0x78fcf8: 0xae021b38  sw          $v0, 0x1B38($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 6968), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x78FCF4u, 0x78FCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FCFCu;
label_78fcfc:
    // 0x78fcfc: 0x8e42b878  lw          $v0, -0x4788($s2)
    ctx->pc = 0x78fcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294948984)));
label_78fd00:
    // 0x78fd00: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
label_78fd04:
    if (ctx->pc == 0x78FD04u) {
        ctx->pc = 0x78FD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FD00u;
        // 0x78fd04: 0x268201f8  addiu       $v0, $s4, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FD08u;
        goto label_78fd08;
    }
    ctx->pc = 0x78FD00u;
    {
        const bool branch_taken_0x78fd00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78FD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FD00u;
        // 0x78fd04: 0x268201f8  addiu       $v0, $s4, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fd00) {
            ctx->pc = 0x78FD90u;
            goto label_78fd90;
        }
    }
    ctx->pc = 0x78FD08u;
label_78fd08:
    // 0x78fd08: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x78fd08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_78fd0c:
    // 0x78fd0c: 0x0  nop
    ctx->pc = 0x78fd0cu;
    // NOP
label_78fd10:
    // 0x78fd10: 0x42000039  di
    ctx->pc = 0x78fd10u;
    ctx->cop0_status &= ~0x10000; // Disable interrupts
label_78fd14:
    // 0x78fd14: 0x40f  sync.p
    ctx->pc = 0x78fd14u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_78fd18:
    // 0x78fd18: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x78fd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
label_78fd1c:
    // 0x78fd1c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x78fd1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_78fd20:
    // 0x78fd20: 0x0  nop
    ctx->pc = 0x78fd20u;
    // NOP
label_78fd24:
    // 0x78fd24: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_78fd28:
    if (ctx->pc == 0x78FD28u) {
        ctx->pc = 0x78FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FD24u;
        // 0x78fd28: 0x3c040094  lui         $a0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FD2Cu;
        goto label_78fd2c;
    }
    ctx->pc = 0x78FD24u;
    {
        const bool branch_taken_0x78fd24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FD24u;
        // 0x78fd28: 0x3c040094  lui         $a0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fd24) {
            ctx->pc = 0x78FD10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78fd10;
        }
    }
    ctx->pc = 0x78FD2Cu;
label_78fd2c:
    // 0x78fd2c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x78fd2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_78fd30:
    // 0x78fd30: 0xc208466  jal         func_821198
label_78fd34:
    if (ctx->pc == 0x78FD34u) {
        ctx->pc = 0x78FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FD30u;
        // 0x78fd34: 0x248471c0  addiu       $a0, $a0, 0x71C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FD38u;
        goto label_78fd38;
    }
    ctx->pc = 0x78FD30u;
    SET_GPR_U32(ctx, 31, 0x78FD38u);
    ctx->pc = 0x78FD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FD30u;
    // 0x78fd34: 0x248471c0  addiu       $a0, $a0, 0x71C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821198u, 0x78FD30u, 0x78FD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FD38u;
label_78fd38:
    // 0x78fd38: 0x3c050079  lui         $a1, 0x79
    ctx->pc = 0x78fd38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)121 << 16));
label_78fd3c:
    // 0x78fd3c: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x78fd3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
label_78fd40:
    // 0x78fd40: 0x24a5f1a0  addiu       $a1, $a1, -0xE60
    ctx->pc = 0x78fd40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963616));
label_78fd44:
    // 0x78fd44: 0x24c67280  addiu       $a2, $a2, 0x7280
    ctx->pc = 0x78fd44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29312));
label_78fd48:
    // 0x78fd48: 0xc20846c  jal         func_8211B0
label_78fd4c:
    if (ctx->pc == 0x78FD4Cu) {
        ctx->pc = 0x78FD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FD48u;
        // 0x78fd4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FD50u;
        goto label_78fd50;
    }
    ctx->pc = 0x78FD48u;
    SET_GPR_U32(ctx, 31, 0x78FD50u);
    ctx->pc = 0x78FD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FD48u;
    // 0x78fd4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8211B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8211B0u, 0x78FD48u, 0x78FD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FD50u;
label_78fd50:
    // 0x78fd50: 0x42000038  ei
    ctx->pc = 0x78fd50u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_78fd54:
    // 0x78fd54: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78fd54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_78fd58:
    // 0x78fd58: 0x24506280  addiu       $s0, $v0, 0x6280
    ctx->pc = 0x78fd58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 25216));
label_78fd5c:
    // 0x78fd5c: 0x2611f380  addiu       $s1, $s0, -0xC80
    ctx->pc = 0x78fd5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964096));
label_78fd60:
    // 0x78fd60: 0x3c050053  lui         $a1, 0x53
    ctx->pc = 0x78fd60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)83 << 16));
label_78fd64:
    // 0x78fd64: 0x0  nop
    ctx->pc = 0x78fd64u;
    // NOP
label_78fd68:
    // 0x78fd68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x78fd68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_78fd6c:
    // 0x78fd6c: 0x34a54e44  ori         $a1, $a1, 0x4E44
    ctx->pc = 0x78fd6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20036);
label_78fd70:
    // 0x78fd70: 0xc20871c  jal         func_821C70
label_78fd74:
    if (ctx->pc == 0x78FD74u) {
        ctx->pc = 0x78FD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FD70u;
        // 0x78fd74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FD78u;
        goto label_78fd78;
    }
    ctx->pc = 0x78FD70u;
    SET_GPR_U32(ctx, 31, 0x78FD78u);
    ctx->pc = 0x78FD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FD70u;
    // 0x78fd74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821C70u, 0x78FD70u, 0x78FD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FD78u;
label_78fd78:
    // 0x78fd78: 0x4400059  bltz        $v0, . + 4 + (0x59 << 2)
label_78fd7c:
    if (ctx->pc == 0x78FD7Cu) {
        ctx->pc = 0x78FD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FD78u;
        // 0x78fd7c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FD80u;
        goto label_78fd80;
    }
    ctx->pc = 0x78FD78u;
    {
        const bool branch_taken_0x78fd78 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x78FD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FD78u;
        // 0x78fd7c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fd78) {
            ctx->pc = 0x78FEE0u;
            goto label_78fee0;
        }
    }
    ctx->pc = 0x78FD80u;
label_78fd80:
    // 0x78fd80: 0x8e220ca4  lw          $v0, 0xCA4($s1)
    ctx->pc = 0x78fd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3236)));
label_78fd84:
    // 0x78fd84: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
label_78fd88:
    if (ctx->pc == 0x78FD88u) {
        ctx->pc = 0x78FD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FD84u;
        // 0x78fd88: 0x3c050053  lui         $a1, 0x53 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)83 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FD8Cu;
        goto label_78fd8c;
    }
    ctx->pc = 0x78FD84u;
    {
        const bool branch_taken_0x78fd84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78FD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FD84u;
        // 0x78fd88: 0x3c050053  lui         $a1, 0x53 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)83 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fd84) {
            ctx->pc = 0x78FD68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78fd68;
        }
    }
    ctx->pc = 0x78FD8Cu;
label_78fd8c:
    // 0x78fd8c: 0x268201f8  addiu       $v0, $s4, 0x1F8
    ctx->pc = 0x78fd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
label_78fd90:
    // 0x78fd90: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x78fd90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_78fd94:
    // 0x78fd94: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x78fd94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_78fd98:
    // 0x78fd98: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x78fd98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_78fd9c:
    // 0x78fd9c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x78fd9cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_78fda0:
    // 0x78fda0: 0x0  nop
    ctx->pc = 0x78fda0u;
    // NOP
label_78fda4:
    // 0x78fda4: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
label_78fda8:
    if (ctx->pc == 0x78FDA8u) {
        ctx->pc = 0x78FDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FDA4u;
        // 0x78fda8: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FDACu;
        goto label_78fdac;
    }
    ctx->pc = 0x78FDA4u;
    {
        const bool branch_taken_0x78fda4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x78FDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FDA4u;
        // 0x78fda8: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fda4) {
            ctx->pc = 0x78FE20u;
            goto label_78fe20;
        }
    }
    ctx->pc = 0x78FDACu;
label_78fdac:
    // 0x78fdac: 0xc2074d4  jal         func_81D350
label_78fdb0:
    if (ctx->pc == 0x78FDB0u) {
        ctx->pc = 0x78FDB4u;
        goto label_78fdb4;
    }
    ctx->pc = 0x78FDACu;
    SET_GPR_U32(ctx, 31, 0x78FDB4u);
    ctx->pc = 0x81D350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D350u, 0x78FDACu, 0x78FDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FDB4u;
label_78fdb4:
    // 0x78fdb4: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x78fdb4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_78fdb8:
    // 0x78fdb8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x78fdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_78fdbc:
    // 0x78fdbc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_78fdc0:
    if (ctx->pc == 0x78FDC0u) {
        ctx->pc = 0x78FDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FDBCu;
        // 0x78fdc0: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FDC4u;
        goto label_78fdc4;
    }
    ctx->pc = 0x78FDBCu;
    {
        const bool branch_taken_0x78fdbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x78FDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FDBCu;
        // 0x78fdc0: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fdbc) {
            ctx->pc = 0x78FDCCu;
            goto label_78fdcc;
        }
    }
    ctx->pc = 0x78FDC4u;
label_78fdc4:
    // 0x78fdc4: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_78fdc8:
    if (ctx->pc == 0x78FDC8u) {
        ctx->pc = 0x78FDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FDC4u;
        // 0x78fdc8: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FDCCu;
        goto label_78fdcc;
    }
    ctx->pc = 0x78FDC4u;
    {
        const bool branch_taken_0x78fdc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x78FDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FDC4u;
        // 0x78fdc8: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fdc4) {
            ctx->pc = 0x78FDE0u;
            goto label_78fde0;
        }
    }
    ctx->pc = 0x78FDCCu;
label_78fdcc:
    // 0x78fdcc: 0x3c014185  lui         $at, 0x4185
    ctx->pc = 0x78fdccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16773 << 16));
label_78fdd0:
    // 0x78fdd0: 0x34217781  ori         $at, $at, 0x7781
    ctx->pc = 0x78fdd0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)30593);
label_78fdd4:
    // 0x78fdd4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x78fdd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_78fdd8:
    // 0x78fdd8: 0x10000003  b           . + 4 + (0x3 << 2)
label_78fddc:
    if (ctx->pc == 0x78FDDCu) {
        ctx->pc = 0x78FDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FDD8u;
        // 0x78fddc: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FDE0u;
        goto label_78fde0;
    }
    ctx->pc = 0x78FDD8u;
    {
        const bool branch_taken_0x78fdd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78FDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FDD8u;
        // 0x78fddc: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fdd8) {
            ctx->pc = 0x78FDE8u;
            goto label_78fde8;
        }
    }
    ctx->pc = 0x78FDE0u;
label_78fde0:
    // 0x78fde0: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x78fde0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
label_78fde4:
    // 0x78fde4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x78fde4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_78fde8:
    // 0x78fde8: 0xe4405470  swc1        $f0, 0x5470($v0)
    ctx->pc = 0x78fde8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 21616), bits); }
label_78fdec:
    // 0x78fdec: 0xc208058  jal         func_820160
label_78fdf0:
    if (ctx->pc == 0x78FDF0u) {
        ctx->pc = 0x78FDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FDECu;
        // 0x78fdf0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FDF4u;
        goto label_78fdf4;
    }
    ctx->pc = 0x78FDECu;
    SET_GPR_U32(ctx, 31, 0x78FDF4u);
    ctx->pc = 0x78FDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FDECu;
    // 0x78fdf0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820160u, 0x78FDECu, 0x78FDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FDF4u;
label_78fdf4:
    // 0x78fdf4: 0x3c050079  lui         $a1, 0x79
    ctx->pc = 0x78fdf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)121 << 16));
label_78fdf8:
    // 0x78fdf8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x78fdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_78fdfc:
    // 0x78fdfc: 0x24a5f600  addiu       $a1, $a1, -0xA00
    ctx->pc = 0x78fdfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964736));
label_78fe00:
    // 0x78fe00: 0xc207d20  jal         func_81F480
label_78fe04:
    if (ctx->pc == 0x78FE04u) {
        ctx->pc = 0x78FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FE00u;
        // 0x78fe04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FE08u;
        goto label_78fe08;
    }
    ctx->pc = 0x78FE00u;
    SET_GPR_U32(ctx, 31, 0x78FE08u);
    ctx->pc = 0x78FE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FE00u;
    // 0x78fe04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F480u, 0x78FE00u, 0x78FE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FE08u;
label_78fe08:
    // 0x78fe08: 0x26635600  addiu       $v1, $s3, 0x5600
    ctx->pc = 0x78fe08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 22016));
label_78fe0c:
    // 0x78fe0c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x78fe0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_78fe10:
    // 0x78fe10: 0xc208072  jal         func_8201C8
label_78fe14:
    if (ctx->pc == 0x78FE14u) {
        ctx->pc = 0x78FE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FE10u;
        // 0x78fe14: 0xac621aa8  sw          $v0, 0x1AA8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 6824), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FE18u;
        goto label_78fe18;
    }
    ctx->pc = 0x78FE10u;
    SET_GPR_U32(ctx, 31, 0x78FE18u);
    ctx->pc = 0x78FE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FE10u;
    // 0x78fe14: 0xac621aa8  sw          $v0, 0x1AA8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 6824), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8201C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8201C8u, 0x78FE10u, 0x78FE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FE18u;
label_78fe18:
    // 0x78fe18: 0x10000009  b           . + 4 + (0x9 << 2)
label_78fe1c:
    if (ctx->pc == 0x78FE1Cu) {
        ctx->pc = 0x78FE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FE18u;
        // 0x78fe1c: 0x269101f8  addiu       $s1, $s4, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FE20u;
        goto label_78fe20;
    }
    ctx->pc = 0x78FE18u;
    {
        const bool branch_taken_0x78fe18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78FE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FE18u;
        // 0x78fe1c: 0x269101f8  addiu       $s1, $s4, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fe18) {
            ctx->pc = 0x78FE40u;
            goto label_78fe40;
        }
    }
    ctx->pc = 0x78FE20u;
label_78fe20:
    // 0x78fe20: 0x3c01412a  lui         $at, 0x412A
    ctx->pc = 0x78fe20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16682 << 16));
label_78fe24:
    // 0x78fe24: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x78fe24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
label_78fe28:
    // 0x78fe28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x78fe28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_78fe2c:
    // 0x78fe2c: 0x26645600  addiu       $a0, $s3, 0x5600
    ctx->pc = 0x78fe2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 22016));
label_78fe30:
    // 0x78fe30: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x78fe30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_78fe34:
    // 0x78fe34: 0xe4605470  swc1        $f0, 0x5470($v1)
    ctx->pc = 0x78fe34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 21616), bits); }
label_78fe38:
    // 0x78fe38: 0xac821aa8  sw          $v0, 0x1AA8($a0)
    ctx->pc = 0x78fe38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6824), GPR_U32(ctx, 2));
label_78fe3c:
    // 0x78fe3c: 0x269101f8  addiu       $s1, $s4, 0x1F8
    ctx->pc = 0x78fe3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
label_78fe40:
    // 0x78fe40: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x78fe40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
label_78fe44:
    // 0x78fe44: 0x922b003f  lbu         $t3, 0x3F($s1)
    ctx->pc = 0x78fe44u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 63)));
label_78fe48:
    // 0x78fe48: 0x24a56040  addiu       $a1, $a1, 0x6040
    ctx->pc = 0x78fe48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24640));
label_78fe4c:
    // 0x78fe4c: 0x3c020009  lui         $v0, 0x9
    ctx->pc = 0x78fe4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)9 << 16));
label_78fe50:
    // 0x78fe50: 0x8caa1098  lw          $t2, 0x1098($a1)
    ctx->pc = 0x78fe50u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4248)));
label_78fe54:
    // 0x78fe54: 0x92280040  lbu         $t0, 0x40($s1)
    ctx->pc = 0x78fe54u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 64)));
label_78fe58:
    // 0x78fe58: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x78fe58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_78fe5c:
    // 0x78fe5c: 0x9229002b  lbu         $t1, 0x2B($s1)
    ctx->pc = 0x78fe5cu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 43)));
label_78fe60:
    // 0x78fe60: 0x34420600  ori         $v0, $v0, 0x600
    ctx->pc = 0x78fe60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1536);
label_78fe64:
    // 0x78fe64: 0x96270026  lhu         $a3, 0x26($s1)
    ctx->pc = 0x78fe64u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 38)));
label_78fe68:
    // 0x78fe68: 0x246c55c8  addiu       $t4, $v1, 0x55C8
    ctx->pc = 0x78fe68u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 21960));
label_78fe6c:
    // 0x78fe6c: 0x96260028  lhu         $a2, 0x28($s1)
    ctx->pc = 0x78fe6cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 40)));
label_78fe70:
    // 0x78fe70: 0x160202d  daddu       $a0, $t3, $zero
    ctx->pc = 0x78fe70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_78fe74:
    // 0x78fe74: 0xac6255c8  sw          $v0, 0x55C8($v1)
    ctx->pc = 0x78fe74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 21960), GPR_U32(ctx, 2));
label_78fe78:
    // 0x78fe78: 0x60682d  daddu       $t5, $v1, $zero
    ctx->pc = 0x78fe78u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_78fe7c:
    // 0x78fe7c: 0x2c840004  sltiu       $a0, $a0, 0x4
    ctx->pc = 0x78fe7cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_78fe80:
    // 0x78fe80: 0xad8a0008  sw          $t2, 0x8($t4)
    ctx->pc = 0x78fe80u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 10));
label_78fe84:
    // 0x78fe84: 0xa1880011  sb          $t0, 0x11($t4)
    ctx->pc = 0x78fe84u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 17), (uint8_t)GPR_U32(ctx, 8));
label_78fe88:
    // 0x78fe88: 0xa1890012  sb          $t1, 0x12($t4)
    ctx->pc = 0x78fe88u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 18), (uint8_t)GPR_U32(ctx, 9));
label_78fe8c:
    // 0x78fe8c: 0xa587000c  sh          $a3, 0xC($t4)
    ctx->pc = 0x78fe8cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 12), (uint16_t)GPR_U32(ctx, 7));
label_78fe90:
    // 0x78fe90: 0xa586000e  sh          $a2, 0xE($t4)
    ctx->pc = 0x78fe90u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 14), (uint16_t)GPR_U32(ctx, 6));
label_78fe94:
    // 0x78fe94: 0xad850004  sw          $a1, 0x4($t4)
    ctx->pc = 0x78fe94u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 5));
label_78fe98:
    // 0x78fe98: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
label_78fe9c:
    if (ctx->pc == 0x78FE9Cu) {
        ctx->pc = 0x78FE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FE98u;
        // 0x78fe9c: 0xa18b0010  sb          $t3, 0x10($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 16), (uint8_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FEA0u;
        goto label_78fea0;
    }
    ctx->pc = 0x78FE98u;
    {
        const bool branch_taken_0x78fe98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x78FE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FE98u;
        // 0x78fe9c: 0xa18b0010  sb          $t3, 0x10($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 16), (uint8_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fe98) {
            ctx->pc = 0x78FEACu;
            goto label_78feac;
        }
    }
    ctx->pc = 0x78FEA0u;
label_78fea0:
    // 0x78fea0: 0x9222003b  lbu         $v0, 0x3B($s1)
    ctx->pc = 0x78fea0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 59)));
label_78fea4:
    // 0x78fea4: 0x10000002  b           . + 4 + (0x2 << 2)
label_78fea8:
    if (ctx->pc == 0x78FEA8u) {
        ctx->pc = 0x78FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FEA4u;
        // 0x78fea8: 0xa1820013  sb          $v0, 0x13($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 19), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FEACu;
        goto label_78feac;
    }
    ctx->pc = 0x78FEA4u;
    {
        const bool branch_taken_0x78fea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FEA4u;
        // 0x78fea8: 0xa1820013  sb          $v0, 0x13($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 19), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78fea4) {
            ctx->pc = 0x78FEB0u;
            goto label_78feb0;
        }
    }
    ctx->pc = 0x78FEACu;
label_78feac:
    // 0x78feac: 0xa1800013  sb          $zero, 0x13($t4)
    ctx->pc = 0x78feacu;
    WRITE8(ADD32(GPR_U32(ctx, 12), 19), (uint8_t)GPR_U32(ctx, 0));
label_78feb0:
    // 0x78feb0: 0x25a555c8  addiu       $a1, $t5, 0x55C8
    ctx->pc = 0x78feb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 21960));
label_78feb4:
    // 0x78feb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x78feb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78feb8:
    // 0x78feb8: 0xc1e39d4  jal         func_78E750
label_78febc:
    if (ctx->pc == 0x78FEBCu) {
        ctx->pc = 0x78FEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FEB8u;
        // 0x78febc: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FEC0u;
        goto label_78fec0;
    }
    ctx->pc = 0x78FEB8u;
    SET_GPR_U32(ctx, 31, 0x78FEC0u);
    ctx->pc = 0x78FEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FEB8u;
    // 0x78febc: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E750u, 0x78FEB8u, 0x78FEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FEC0u;
label_78fec0:
    // 0x78fec0: 0x26635600  addiu       $v1, $s3, 0x5600
    ctx->pc = 0x78fec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 22016));
label_78fec4:
    // 0x78fec4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x78fec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_78fec8:
    // 0x78fec8: 0xa0621aad  sb          $v0, 0x1AAD($v1)
    ctx->pc = 0x78fec8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6829), (uint8_t)GPR_U32(ctx, 2));
label_78fecc:
    // 0x78fecc: 0xc1e43c6  jal         func_790F18
label_78fed0:
    if (ctx->pc == 0x78FED0u) {
        ctx->pc = 0x78FED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FECCu;
        // 0x78fed0: 0xae42b878  sw          $v0, -0x4788($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4294948984), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FED4u;
        goto label_78fed4;
    }
    ctx->pc = 0x78FECCu;
    SET_GPR_U32(ctx, 31, 0x78FED4u);
    ctx->pc = 0x78FED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FECCu;
    // 0x78fed0: 0xae42b878  sw          $v0, -0x4788($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294948984), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790F18u, 0x78FECCu, 0x78FED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FED4u;
label_78fed4:
    // 0x78fed4: 0x28430000  slti        $v1, $v0, 0x0
    ctx->pc = 0x78fed4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
label_78fed8:
    // 0x78fed8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x78fed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_78fedc:
    // 0x78fedc: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x78fedcu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_78fee0:
    // 0x78fee0: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x78fee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_78fee4:
    // 0x78fee4: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x78fee4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_78fee8:
    // 0x78fee8: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x78fee8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_78feec:
    // 0x78feec: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x78feecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_78fef0:
    // 0x78fef0: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x78fef0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_78fef4:
    // 0x78fef4: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x78fef4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_78fef8:
    // 0x78fef8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x78fef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_78fefc:
    // 0x78fefc: 0x3e00008  jr          $ra
label_78ff00:
    if (ctx->pc == 0x78FF00u) {
        ctx->pc = 0x78FF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FEFCu;
        // 0x78ff00: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78FF04u;
        goto label_78ff04;
    }
    ctx->pc = 0x78FEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78FF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FEFCu;
        // 0x78ff00: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78FEFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78FF04u;
label_78ff04:
    // 0x78ff04: 0x0  nop
    ctx->pc = 0x78ff04u;
    // NOP
}
