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

// Function: sub_0045F668
// Address: 0x45f668 - 0x460aa0
void sub_0045F668_0x45f668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045F668_0x45f668");
#endif

    switch (ctx->pc) {
        case 0x45f668u: goto label_45f668;
        case 0x45f66cu: goto label_45f66c;
        case 0x45f670u: goto label_45f670;
        case 0x45f674u: goto label_45f674;
        case 0x45f678u: goto label_45f678;
        case 0x45f67cu: goto label_45f67c;
        case 0x45f680u: goto label_45f680;
        case 0x45f684u: goto label_45f684;
        case 0x45f688u: goto label_45f688;
        case 0x45f68cu: goto label_45f68c;
        case 0x45f690u: goto label_45f690;
        case 0x45f694u: goto label_45f694;
        case 0x45f698u: goto label_45f698;
        case 0x45f69cu: goto label_45f69c;
        case 0x45f6a0u: goto label_45f6a0;
        case 0x45f6a4u: goto label_45f6a4;
        case 0x45f6a8u: goto label_45f6a8;
        case 0x45f6acu: goto label_45f6ac;
        case 0x45f6b0u: goto label_45f6b0;
        case 0x45f6b4u: goto label_45f6b4;
        case 0x45f6b8u: goto label_45f6b8;
        case 0x45f6bcu: goto label_45f6bc;
        case 0x45f6c0u: goto label_45f6c0;
        case 0x45f6c4u: goto label_45f6c4;
        case 0x45f6c8u: goto label_45f6c8;
        case 0x45f6ccu: goto label_45f6cc;
        case 0x45f6d0u: goto label_45f6d0;
        case 0x45f6d4u: goto label_45f6d4;
        case 0x45f6d8u: goto label_45f6d8;
        case 0x45f6dcu: goto label_45f6dc;
        case 0x45f6e0u: goto label_45f6e0;
        case 0x45f6e4u: goto label_45f6e4;
        case 0x45f6e8u: goto label_45f6e8;
        case 0x45f6ecu: goto label_45f6ec;
        case 0x45f6f0u: goto label_45f6f0;
        case 0x45f6f4u: goto label_45f6f4;
        case 0x45f6f8u: goto label_45f6f8;
        case 0x45f6fcu: goto label_45f6fc;
        case 0x45f700u: goto label_45f700;
        case 0x45f704u: goto label_45f704;
        case 0x45f708u: goto label_45f708;
        case 0x45f70cu: goto label_45f70c;
        case 0x45f710u: goto label_45f710;
        case 0x45f714u: goto label_45f714;
        case 0x45f718u: goto label_45f718;
        case 0x45f71cu: goto label_45f71c;
        case 0x45f720u: goto label_45f720;
        case 0x45f724u: goto label_45f724;
        case 0x45f728u: goto label_45f728;
        case 0x45f72cu: goto label_45f72c;
        case 0x45f730u: goto label_45f730;
        case 0x45f734u: goto label_45f734;
        case 0x45f738u: goto label_45f738;
        case 0x45f73cu: goto label_45f73c;
        case 0x45f740u: goto label_45f740;
        case 0x45f744u: goto label_45f744;
        case 0x45f748u: goto label_45f748;
        case 0x45f74cu: goto label_45f74c;
        case 0x45f750u: goto label_45f750;
        case 0x45f754u: goto label_45f754;
        case 0x45f758u: goto label_45f758;
        case 0x45f75cu: goto label_45f75c;
        case 0x45f760u: goto label_45f760;
        case 0x45f764u: goto label_45f764;
        case 0x45f768u: goto label_45f768;
        case 0x45f76cu: goto label_45f76c;
        case 0x45f770u: goto label_45f770;
        case 0x45f774u: goto label_45f774;
        case 0x45f778u: goto label_45f778;
        case 0x45f77cu: goto label_45f77c;
        case 0x45f780u: goto label_45f780;
        case 0x45f784u: goto label_45f784;
        case 0x45f788u: goto label_45f788;
        case 0x45f78cu: goto label_45f78c;
        case 0x45f790u: goto label_45f790;
        case 0x45f794u: goto label_45f794;
        case 0x45f798u: goto label_45f798;
        case 0x45f79cu: goto label_45f79c;
        case 0x45f7a0u: goto label_45f7a0;
        case 0x45f7a4u: goto label_45f7a4;
        case 0x45f7a8u: goto label_45f7a8;
        case 0x45f7acu: goto label_45f7ac;
        case 0x45f7b0u: goto label_45f7b0;
        case 0x45f7b4u: goto label_45f7b4;
        case 0x45f7b8u: goto label_45f7b8;
        case 0x45f7bcu: goto label_45f7bc;
        case 0x45f7c0u: goto label_45f7c0;
        case 0x45f7c4u: goto label_45f7c4;
        case 0x45f7c8u: goto label_45f7c8;
        case 0x45f7ccu: goto label_45f7cc;
        case 0x45f7d0u: goto label_45f7d0;
        case 0x45f7d4u: goto label_45f7d4;
        case 0x45f7d8u: goto label_45f7d8;
        case 0x45f7dcu: goto label_45f7dc;
        case 0x45f7e0u: goto label_45f7e0;
        case 0x45f7e4u: goto label_45f7e4;
        case 0x45f7e8u: goto label_45f7e8;
        case 0x45f7ecu: goto label_45f7ec;
        case 0x45f7f0u: goto label_45f7f0;
        case 0x45f7f4u: goto label_45f7f4;
        case 0x45f7f8u: goto label_45f7f8;
        case 0x45f7fcu: goto label_45f7fc;
        case 0x45f800u: goto label_45f800;
        case 0x45f804u: goto label_45f804;
        case 0x45f808u: goto label_45f808;
        case 0x45f80cu: goto label_45f80c;
        case 0x45f810u: goto label_45f810;
        case 0x45f814u: goto label_45f814;
        case 0x45f818u: goto label_45f818;
        case 0x45f81cu: goto label_45f81c;
        case 0x45f820u: goto label_45f820;
        case 0x45f824u: goto label_45f824;
        case 0x45f828u: goto label_45f828;
        case 0x45f82cu: goto label_45f82c;
        case 0x45f830u: goto label_45f830;
        case 0x45f834u: goto label_45f834;
        case 0x45f838u: goto label_45f838;
        case 0x45f83cu: goto label_45f83c;
        case 0x45f840u: goto label_45f840;
        case 0x45f844u: goto label_45f844;
        case 0x45f848u: goto label_45f848;
        case 0x45f84cu: goto label_45f84c;
        case 0x45f850u: goto label_45f850;
        case 0x45f854u: goto label_45f854;
        case 0x45f858u: goto label_45f858;
        case 0x45f85cu: goto label_45f85c;
        case 0x45f860u: goto label_45f860;
        case 0x45f864u: goto label_45f864;
        case 0x45f868u: goto label_45f868;
        case 0x45f86cu: goto label_45f86c;
        case 0x45f870u: goto label_45f870;
        case 0x45f874u: goto label_45f874;
        case 0x45f878u: goto label_45f878;
        case 0x45f87cu: goto label_45f87c;
        case 0x45f880u: goto label_45f880;
        case 0x45f884u: goto label_45f884;
        case 0x45f888u: goto label_45f888;
        case 0x45f88cu: goto label_45f88c;
        case 0x45f890u: goto label_45f890;
        case 0x45f894u: goto label_45f894;
        case 0x45f898u: goto label_45f898;
        case 0x45f89cu: goto label_45f89c;
        case 0x45f8a0u: goto label_45f8a0;
        case 0x45f8a4u: goto label_45f8a4;
        case 0x45f8a8u: goto label_45f8a8;
        case 0x45f8acu: goto label_45f8ac;
        case 0x45f8b0u: goto label_45f8b0;
        case 0x45f8b4u: goto label_45f8b4;
        case 0x45f8b8u: goto label_45f8b8;
        case 0x45f8bcu: goto label_45f8bc;
        case 0x45f8c0u: goto label_45f8c0;
        case 0x45f8c4u: goto label_45f8c4;
        case 0x45f8c8u: goto label_45f8c8;
        case 0x45f8ccu: goto label_45f8cc;
        case 0x45f8d0u: goto label_45f8d0;
        case 0x45f8d4u: goto label_45f8d4;
        case 0x45f8d8u: goto label_45f8d8;
        case 0x45f8dcu: goto label_45f8dc;
        case 0x45f8e0u: goto label_45f8e0;
        case 0x45f8e4u: goto label_45f8e4;
        case 0x45f8e8u: goto label_45f8e8;
        case 0x45f8ecu: goto label_45f8ec;
        case 0x45f8f0u: goto label_45f8f0;
        case 0x45f8f4u: goto label_45f8f4;
        case 0x45f8f8u: goto label_45f8f8;
        case 0x45f8fcu: goto label_45f8fc;
        case 0x45f900u: goto label_45f900;
        case 0x45f904u: goto label_45f904;
        case 0x45f908u: goto label_45f908;
        case 0x45f90cu: goto label_45f90c;
        case 0x45f910u: goto label_45f910;
        case 0x45f914u: goto label_45f914;
        case 0x45f918u: goto label_45f918;
        case 0x45f91cu: goto label_45f91c;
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
        case 0x460044u: goto label_460044;
        case 0x460048u: goto label_460048;
        case 0x46004cu: goto label_46004c;
        case 0x460050u: goto label_460050;
        case 0x460054u: goto label_460054;
        case 0x460058u: goto label_460058;
        case 0x46005cu: goto label_46005c;
        case 0x460060u: goto label_460060;
        case 0x460064u: goto label_460064;
        case 0x460068u: goto label_460068;
        case 0x46006cu: goto label_46006c;
        case 0x460070u: goto label_460070;
        case 0x460074u: goto label_460074;
        case 0x460078u: goto label_460078;
        case 0x46007cu: goto label_46007c;
        case 0x460080u: goto label_460080;
        case 0x460084u: goto label_460084;
        case 0x460088u: goto label_460088;
        case 0x46008cu: goto label_46008c;
        case 0x460090u: goto label_460090;
        case 0x460094u: goto label_460094;
        case 0x460098u: goto label_460098;
        case 0x46009cu: goto label_46009c;
        case 0x4600a0u: goto label_4600a0;
        case 0x4600a4u: goto label_4600a4;
        case 0x4600a8u: goto label_4600a8;
        case 0x4600acu: goto label_4600ac;
        case 0x4600b0u: goto label_4600b0;
        case 0x4600b4u: goto label_4600b4;
        case 0x4600b8u: goto label_4600b8;
        case 0x4600bcu: goto label_4600bc;
        case 0x4600c0u: goto label_4600c0;
        case 0x4600c4u: goto label_4600c4;
        case 0x4600c8u: goto label_4600c8;
        case 0x4600ccu: goto label_4600cc;
        case 0x4600d0u: goto label_4600d0;
        case 0x4600d4u: goto label_4600d4;
        case 0x4600d8u: goto label_4600d8;
        case 0x4600dcu: goto label_4600dc;
        case 0x4600e0u: goto label_4600e0;
        case 0x4600e4u: goto label_4600e4;
        case 0x4600e8u: goto label_4600e8;
        case 0x4600ecu: goto label_4600ec;
        case 0x4600f0u: goto label_4600f0;
        case 0x4600f4u: goto label_4600f4;
        case 0x4600f8u: goto label_4600f8;
        case 0x4600fcu: goto label_4600fc;
        case 0x460100u: goto label_460100;
        case 0x460104u: goto label_460104;
        case 0x460108u: goto label_460108;
        case 0x46010cu: goto label_46010c;
        case 0x460110u: goto label_460110;
        case 0x460114u: goto label_460114;
        case 0x460118u: goto label_460118;
        case 0x46011cu: goto label_46011c;
        case 0x460120u: goto label_460120;
        case 0x460124u: goto label_460124;
        case 0x460128u: goto label_460128;
        case 0x46012cu: goto label_46012c;
        case 0x460130u: goto label_460130;
        case 0x460134u: goto label_460134;
        case 0x460138u: goto label_460138;
        case 0x46013cu: goto label_46013c;
        case 0x460140u: goto label_460140;
        case 0x460144u: goto label_460144;
        case 0x460148u: goto label_460148;
        case 0x46014cu: goto label_46014c;
        case 0x460150u: goto label_460150;
        case 0x460154u: goto label_460154;
        case 0x460158u: goto label_460158;
        case 0x46015cu: goto label_46015c;
        case 0x460160u: goto label_460160;
        case 0x460164u: goto label_460164;
        case 0x460168u: goto label_460168;
        case 0x46016cu: goto label_46016c;
        case 0x460170u: goto label_460170;
        case 0x460174u: goto label_460174;
        case 0x460178u: goto label_460178;
        case 0x46017cu: goto label_46017c;
        case 0x460180u: goto label_460180;
        case 0x460184u: goto label_460184;
        case 0x460188u: goto label_460188;
        case 0x46018cu: goto label_46018c;
        case 0x460190u: goto label_460190;
        case 0x460194u: goto label_460194;
        case 0x460198u: goto label_460198;
        case 0x46019cu: goto label_46019c;
        case 0x4601a0u: goto label_4601a0;
        case 0x4601a4u: goto label_4601a4;
        case 0x4601a8u: goto label_4601a8;
        case 0x4601acu: goto label_4601ac;
        case 0x4601b0u: goto label_4601b0;
        case 0x4601b4u: goto label_4601b4;
        case 0x4601b8u: goto label_4601b8;
        case 0x4601bcu: goto label_4601bc;
        case 0x4601c0u: goto label_4601c0;
        case 0x4601c4u: goto label_4601c4;
        case 0x4601c8u: goto label_4601c8;
        case 0x4601ccu: goto label_4601cc;
        case 0x4601d0u: goto label_4601d0;
        case 0x4601d4u: goto label_4601d4;
        case 0x4601d8u: goto label_4601d8;
        case 0x4601dcu: goto label_4601dc;
        case 0x4601e0u: goto label_4601e0;
        case 0x4601e4u: goto label_4601e4;
        case 0x4601e8u: goto label_4601e8;
        case 0x4601ecu: goto label_4601ec;
        case 0x4601f0u: goto label_4601f0;
        case 0x4601f4u: goto label_4601f4;
        case 0x4601f8u: goto label_4601f8;
        case 0x4601fcu: goto label_4601fc;
        case 0x460200u: goto label_460200;
        case 0x460204u: goto label_460204;
        case 0x460208u: goto label_460208;
        case 0x46020cu: goto label_46020c;
        case 0x460210u: goto label_460210;
        case 0x460214u: goto label_460214;
        case 0x460218u: goto label_460218;
        case 0x46021cu: goto label_46021c;
        case 0x460220u: goto label_460220;
        case 0x460224u: goto label_460224;
        case 0x460228u: goto label_460228;
        case 0x46022cu: goto label_46022c;
        case 0x460230u: goto label_460230;
        case 0x460234u: goto label_460234;
        case 0x460238u: goto label_460238;
        case 0x46023cu: goto label_46023c;
        case 0x460240u: goto label_460240;
        case 0x460244u: goto label_460244;
        case 0x460248u: goto label_460248;
        case 0x46024cu: goto label_46024c;
        case 0x460250u: goto label_460250;
        case 0x460254u: goto label_460254;
        case 0x460258u: goto label_460258;
        case 0x46025cu: goto label_46025c;
        case 0x460260u: goto label_460260;
        case 0x460264u: goto label_460264;
        case 0x460268u: goto label_460268;
        case 0x46026cu: goto label_46026c;
        case 0x460270u: goto label_460270;
        case 0x460274u: goto label_460274;
        case 0x460278u: goto label_460278;
        case 0x46027cu: goto label_46027c;
        case 0x460280u: goto label_460280;
        case 0x460284u: goto label_460284;
        case 0x460288u: goto label_460288;
        case 0x46028cu: goto label_46028c;
        case 0x460290u: goto label_460290;
        case 0x460294u: goto label_460294;
        case 0x460298u: goto label_460298;
        case 0x46029cu: goto label_46029c;
        case 0x4602a0u: goto label_4602a0;
        case 0x4602a4u: goto label_4602a4;
        case 0x4602a8u: goto label_4602a8;
        case 0x4602acu: goto label_4602ac;
        case 0x4602b0u: goto label_4602b0;
        case 0x4602b4u: goto label_4602b4;
        case 0x4602b8u: goto label_4602b8;
        case 0x4602bcu: goto label_4602bc;
        case 0x4602c0u: goto label_4602c0;
        case 0x4602c4u: goto label_4602c4;
        case 0x4602c8u: goto label_4602c8;
        case 0x4602ccu: goto label_4602cc;
        case 0x4602d0u: goto label_4602d0;
        case 0x4602d4u: goto label_4602d4;
        case 0x4602d8u: goto label_4602d8;
        case 0x4602dcu: goto label_4602dc;
        case 0x4602e0u: goto label_4602e0;
        case 0x4602e4u: goto label_4602e4;
        case 0x4602e8u: goto label_4602e8;
        case 0x4602ecu: goto label_4602ec;
        case 0x4602f0u: goto label_4602f0;
        case 0x4602f4u: goto label_4602f4;
        case 0x4602f8u: goto label_4602f8;
        case 0x4602fcu: goto label_4602fc;
        case 0x460300u: goto label_460300;
        case 0x460304u: goto label_460304;
        case 0x460308u: goto label_460308;
        case 0x46030cu: goto label_46030c;
        case 0x460310u: goto label_460310;
        case 0x460314u: goto label_460314;
        case 0x460318u: goto label_460318;
        case 0x46031cu: goto label_46031c;
        case 0x460320u: goto label_460320;
        case 0x460324u: goto label_460324;
        case 0x460328u: goto label_460328;
        case 0x46032cu: goto label_46032c;
        case 0x460330u: goto label_460330;
        case 0x460334u: goto label_460334;
        case 0x460338u: goto label_460338;
        case 0x46033cu: goto label_46033c;
        case 0x460340u: goto label_460340;
        case 0x460344u: goto label_460344;
        case 0x460348u: goto label_460348;
        case 0x46034cu: goto label_46034c;
        case 0x460350u: goto label_460350;
        case 0x460354u: goto label_460354;
        case 0x460358u: goto label_460358;
        case 0x46035cu: goto label_46035c;
        case 0x460360u: goto label_460360;
        case 0x460364u: goto label_460364;
        case 0x460368u: goto label_460368;
        case 0x46036cu: goto label_46036c;
        case 0x460370u: goto label_460370;
        case 0x460374u: goto label_460374;
        case 0x460378u: goto label_460378;
        case 0x46037cu: goto label_46037c;
        case 0x460380u: goto label_460380;
        case 0x460384u: goto label_460384;
        case 0x460388u: goto label_460388;
        case 0x46038cu: goto label_46038c;
        case 0x460390u: goto label_460390;
        case 0x460394u: goto label_460394;
        case 0x460398u: goto label_460398;
        case 0x46039cu: goto label_46039c;
        case 0x4603a0u: goto label_4603a0;
        case 0x4603a4u: goto label_4603a4;
        case 0x4603a8u: goto label_4603a8;
        case 0x4603acu: goto label_4603ac;
        case 0x4603b0u: goto label_4603b0;
        case 0x4603b4u: goto label_4603b4;
        case 0x4603b8u: goto label_4603b8;
        case 0x4603bcu: goto label_4603bc;
        case 0x4603c0u: goto label_4603c0;
        case 0x4603c4u: goto label_4603c4;
        case 0x4603c8u: goto label_4603c8;
        case 0x4603ccu: goto label_4603cc;
        case 0x4603d0u: goto label_4603d0;
        case 0x4603d4u: goto label_4603d4;
        case 0x4603d8u: goto label_4603d8;
        case 0x4603dcu: goto label_4603dc;
        case 0x4603e0u: goto label_4603e0;
        case 0x4603e4u: goto label_4603e4;
        case 0x4603e8u: goto label_4603e8;
        case 0x4603ecu: goto label_4603ec;
        case 0x4603f0u: goto label_4603f0;
        case 0x4603f4u: goto label_4603f4;
        case 0x4603f8u: goto label_4603f8;
        case 0x4603fcu: goto label_4603fc;
        case 0x460400u: goto label_460400;
        case 0x460404u: goto label_460404;
        case 0x460408u: goto label_460408;
        case 0x46040cu: goto label_46040c;
        case 0x460410u: goto label_460410;
        case 0x460414u: goto label_460414;
        case 0x460418u: goto label_460418;
        case 0x46041cu: goto label_46041c;
        case 0x460420u: goto label_460420;
        case 0x460424u: goto label_460424;
        case 0x460428u: goto label_460428;
        case 0x46042cu: goto label_46042c;
        case 0x460430u: goto label_460430;
        case 0x460434u: goto label_460434;
        case 0x460438u: goto label_460438;
        case 0x46043cu: goto label_46043c;
        case 0x460440u: goto label_460440;
        case 0x460444u: goto label_460444;
        case 0x460448u: goto label_460448;
        case 0x46044cu: goto label_46044c;
        case 0x460450u: goto label_460450;
        case 0x460454u: goto label_460454;
        case 0x460458u: goto label_460458;
        case 0x46045cu: goto label_46045c;
        case 0x460460u: goto label_460460;
        case 0x460464u: goto label_460464;
        case 0x460468u: goto label_460468;
        case 0x46046cu: goto label_46046c;
        case 0x460470u: goto label_460470;
        case 0x460474u: goto label_460474;
        case 0x460478u: goto label_460478;
        case 0x46047cu: goto label_46047c;
        case 0x460480u: goto label_460480;
        case 0x460484u: goto label_460484;
        case 0x460488u: goto label_460488;
        case 0x46048cu: goto label_46048c;
        case 0x460490u: goto label_460490;
        case 0x460494u: goto label_460494;
        case 0x460498u: goto label_460498;
        case 0x46049cu: goto label_46049c;
        case 0x4604a0u: goto label_4604a0;
        case 0x4604a4u: goto label_4604a4;
        case 0x4604a8u: goto label_4604a8;
        case 0x4604acu: goto label_4604ac;
        case 0x4604b0u: goto label_4604b0;
        case 0x4604b4u: goto label_4604b4;
        case 0x4604b8u: goto label_4604b8;
        case 0x4604bcu: goto label_4604bc;
        case 0x4604c0u: goto label_4604c0;
        case 0x4604c4u: goto label_4604c4;
        case 0x4604c8u: goto label_4604c8;
        case 0x4604ccu: goto label_4604cc;
        case 0x4604d0u: goto label_4604d0;
        case 0x4604d4u: goto label_4604d4;
        case 0x4604d8u: goto label_4604d8;
        case 0x4604dcu: goto label_4604dc;
        case 0x4604e0u: goto label_4604e0;
        case 0x4604e4u: goto label_4604e4;
        case 0x4604e8u: goto label_4604e8;
        case 0x4604ecu: goto label_4604ec;
        case 0x4604f0u: goto label_4604f0;
        case 0x4604f4u: goto label_4604f4;
        case 0x4604f8u: goto label_4604f8;
        case 0x4604fcu: goto label_4604fc;
        case 0x460500u: goto label_460500;
        case 0x460504u: goto label_460504;
        case 0x460508u: goto label_460508;
        case 0x46050cu: goto label_46050c;
        case 0x460510u: goto label_460510;
        case 0x460514u: goto label_460514;
        case 0x460518u: goto label_460518;
        case 0x46051cu: goto label_46051c;
        case 0x460520u: goto label_460520;
        case 0x460524u: goto label_460524;
        case 0x460528u: goto label_460528;
        case 0x46052cu: goto label_46052c;
        case 0x460530u: goto label_460530;
        case 0x460534u: goto label_460534;
        case 0x460538u: goto label_460538;
        case 0x46053cu: goto label_46053c;
        case 0x460540u: goto label_460540;
        case 0x460544u: goto label_460544;
        case 0x460548u: goto label_460548;
        case 0x46054cu: goto label_46054c;
        case 0x460550u: goto label_460550;
        case 0x460554u: goto label_460554;
        case 0x460558u: goto label_460558;
        case 0x46055cu: goto label_46055c;
        case 0x460560u: goto label_460560;
        case 0x460564u: goto label_460564;
        case 0x460568u: goto label_460568;
        case 0x46056cu: goto label_46056c;
        case 0x460570u: goto label_460570;
        case 0x460574u: goto label_460574;
        case 0x460578u: goto label_460578;
        case 0x46057cu: goto label_46057c;
        case 0x460580u: goto label_460580;
        case 0x460584u: goto label_460584;
        case 0x460588u: goto label_460588;
        case 0x46058cu: goto label_46058c;
        case 0x460590u: goto label_460590;
        case 0x460594u: goto label_460594;
        case 0x460598u: goto label_460598;
        case 0x46059cu: goto label_46059c;
        case 0x4605a0u: goto label_4605a0;
        case 0x4605a4u: goto label_4605a4;
        case 0x4605a8u: goto label_4605a8;
        case 0x4605acu: goto label_4605ac;
        case 0x4605b0u: goto label_4605b0;
        case 0x4605b4u: goto label_4605b4;
        case 0x4605b8u: goto label_4605b8;
        case 0x4605bcu: goto label_4605bc;
        case 0x4605c0u: goto label_4605c0;
        case 0x4605c4u: goto label_4605c4;
        case 0x4605c8u: goto label_4605c8;
        case 0x4605ccu: goto label_4605cc;
        case 0x4605d0u: goto label_4605d0;
        case 0x4605d4u: goto label_4605d4;
        case 0x4605d8u: goto label_4605d8;
        case 0x4605dcu: goto label_4605dc;
        case 0x4605e0u: goto label_4605e0;
        case 0x4605e4u: goto label_4605e4;
        case 0x4605e8u: goto label_4605e8;
        case 0x4605ecu: goto label_4605ec;
        case 0x4605f0u: goto label_4605f0;
        case 0x4605f4u: goto label_4605f4;
        case 0x4605f8u: goto label_4605f8;
        case 0x4605fcu: goto label_4605fc;
        case 0x460600u: goto label_460600;
        case 0x460604u: goto label_460604;
        case 0x460608u: goto label_460608;
        case 0x46060cu: goto label_46060c;
        case 0x460610u: goto label_460610;
        case 0x460614u: goto label_460614;
        case 0x460618u: goto label_460618;
        case 0x46061cu: goto label_46061c;
        case 0x460620u: goto label_460620;
        case 0x460624u: goto label_460624;
        case 0x460628u: goto label_460628;
        case 0x46062cu: goto label_46062c;
        case 0x460630u: goto label_460630;
        case 0x460634u: goto label_460634;
        case 0x460638u: goto label_460638;
        case 0x46063cu: goto label_46063c;
        case 0x460640u: goto label_460640;
        case 0x460644u: goto label_460644;
        case 0x460648u: goto label_460648;
        case 0x46064cu: goto label_46064c;
        case 0x460650u: goto label_460650;
        case 0x460654u: goto label_460654;
        case 0x460658u: goto label_460658;
        case 0x46065cu: goto label_46065c;
        case 0x460660u: goto label_460660;
        case 0x460664u: goto label_460664;
        case 0x460668u: goto label_460668;
        case 0x46066cu: goto label_46066c;
        case 0x460670u: goto label_460670;
        case 0x460674u: goto label_460674;
        case 0x460678u: goto label_460678;
        case 0x46067cu: goto label_46067c;
        case 0x460680u: goto label_460680;
        case 0x460684u: goto label_460684;
        case 0x460688u: goto label_460688;
        case 0x46068cu: goto label_46068c;
        case 0x460690u: goto label_460690;
        case 0x460694u: goto label_460694;
        case 0x460698u: goto label_460698;
        case 0x46069cu: goto label_46069c;
        case 0x4606a0u: goto label_4606a0;
        case 0x4606a4u: goto label_4606a4;
        case 0x4606a8u: goto label_4606a8;
        case 0x4606acu: goto label_4606ac;
        case 0x4606b0u: goto label_4606b0;
        case 0x4606b4u: goto label_4606b4;
        case 0x4606b8u: goto label_4606b8;
        case 0x4606bcu: goto label_4606bc;
        case 0x4606c0u: goto label_4606c0;
        case 0x4606c4u: goto label_4606c4;
        case 0x4606c8u: goto label_4606c8;
        case 0x4606ccu: goto label_4606cc;
        case 0x4606d0u: goto label_4606d0;
        case 0x4606d4u: goto label_4606d4;
        case 0x4606d8u: goto label_4606d8;
        case 0x4606dcu: goto label_4606dc;
        case 0x4606e0u: goto label_4606e0;
        case 0x4606e4u: goto label_4606e4;
        case 0x4606e8u: goto label_4606e8;
        case 0x4606ecu: goto label_4606ec;
        case 0x4606f0u: goto label_4606f0;
        case 0x4606f4u: goto label_4606f4;
        case 0x4606f8u: goto label_4606f8;
        case 0x4606fcu: goto label_4606fc;
        case 0x460700u: goto label_460700;
        case 0x460704u: goto label_460704;
        case 0x460708u: goto label_460708;
        case 0x46070cu: goto label_46070c;
        case 0x460710u: goto label_460710;
        case 0x460714u: goto label_460714;
        case 0x460718u: goto label_460718;
        case 0x46071cu: goto label_46071c;
        case 0x460720u: goto label_460720;
        case 0x460724u: goto label_460724;
        case 0x460728u: goto label_460728;
        case 0x46072cu: goto label_46072c;
        case 0x460730u: goto label_460730;
        case 0x460734u: goto label_460734;
        case 0x460738u: goto label_460738;
        case 0x46073cu: goto label_46073c;
        case 0x460740u: goto label_460740;
        case 0x460744u: goto label_460744;
        case 0x460748u: goto label_460748;
        case 0x46074cu: goto label_46074c;
        case 0x460750u: goto label_460750;
        case 0x460754u: goto label_460754;
        case 0x460758u: goto label_460758;
        case 0x46075cu: goto label_46075c;
        case 0x460760u: goto label_460760;
        case 0x460764u: goto label_460764;
        case 0x460768u: goto label_460768;
        case 0x46076cu: goto label_46076c;
        case 0x460770u: goto label_460770;
        case 0x460774u: goto label_460774;
        case 0x460778u: goto label_460778;
        case 0x46077cu: goto label_46077c;
        case 0x460780u: goto label_460780;
        case 0x460784u: goto label_460784;
        case 0x460788u: goto label_460788;
        case 0x46078cu: goto label_46078c;
        case 0x460790u: goto label_460790;
        case 0x460794u: goto label_460794;
        case 0x460798u: goto label_460798;
        case 0x46079cu: goto label_46079c;
        case 0x4607a0u: goto label_4607a0;
        case 0x4607a4u: goto label_4607a4;
        case 0x4607a8u: goto label_4607a8;
        case 0x4607acu: goto label_4607ac;
        case 0x4607b0u: goto label_4607b0;
        case 0x4607b4u: goto label_4607b4;
        case 0x4607b8u: goto label_4607b8;
        case 0x4607bcu: goto label_4607bc;
        case 0x4607c0u: goto label_4607c0;
        case 0x4607c4u: goto label_4607c4;
        case 0x4607c8u: goto label_4607c8;
        case 0x4607ccu: goto label_4607cc;
        case 0x4607d0u: goto label_4607d0;
        case 0x4607d4u: goto label_4607d4;
        case 0x4607d8u: goto label_4607d8;
        case 0x4607dcu: goto label_4607dc;
        case 0x4607e0u: goto label_4607e0;
        case 0x4607e4u: goto label_4607e4;
        case 0x4607e8u: goto label_4607e8;
        case 0x4607ecu: goto label_4607ec;
        case 0x4607f0u: goto label_4607f0;
        case 0x4607f4u: goto label_4607f4;
        case 0x4607f8u: goto label_4607f8;
        case 0x4607fcu: goto label_4607fc;
        case 0x460800u: goto label_460800;
        case 0x460804u: goto label_460804;
        case 0x460808u: goto label_460808;
        case 0x46080cu: goto label_46080c;
        case 0x460810u: goto label_460810;
        case 0x460814u: goto label_460814;
        case 0x460818u: goto label_460818;
        case 0x46081cu: goto label_46081c;
        case 0x460820u: goto label_460820;
        case 0x460824u: goto label_460824;
        case 0x460828u: goto label_460828;
        case 0x46082cu: goto label_46082c;
        case 0x460830u: goto label_460830;
        case 0x460834u: goto label_460834;
        case 0x460838u: goto label_460838;
        case 0x46083cu: goto label_46083c;
        case 0x460840u: goto label_460840;
        case 0x460844u: goto label_460844;
        case 0x460848u: goto label_460848;
        case 0x46084cu: goto label_46084c;
        case 0x460850u: goto label_460850;
        case 0x460854u: goto label_460854;
        case 0x460858u: goto label_460858;
        case 0x46085cu: goto label_46085c;
        case 0x460860u: goto label_460860;
        case 0x460864u: goto label_460864;
        case 0x460868u: goto label_460868;
        case 0x46086cu: goto label_46086c;
        case 0x460870u: goto label_460870;
        case 0x460874u: goto label_460874;
        case 0x460878u: goto label_460878;
        case 0x46087cu: goto label_46087c;
        case 0x460880u: goto label_460880;
        case 0x460884u: goto label_460884;
        case 0x460888u: goto label_460888;
        case 0x46088cu: goto label_46088c;
        case 0x460890u: goto label_460890;
        case 0x460894u: goto label_460894;
        case 0x460898u: goto label_460898;
        case 0x46089cu: goto label_46089c;
        case 0x4608a0u: goto label_4608a0;
        case 0x4608a4u: goto label_4608a4;
        case 0x4608a8u: goto label_4608a8;
        case 0x4608acu: goto label_4608ac;
        case 0x4608b0u: goto label_4608b0;
        case 0x4608b4u: goto label_4608b4;
        case 0x4608b8u: goto label_4608b8;
        case 0x4608bcu: goto label_4608bc;
        case 0x4608c0u: goto label_4608c0;
        case 0x4608c4u: goto label_4608c4;
        case 0x4608c8u: goto label_4608c8;
        case 0x4608ccu: goto label_4608cc;
        case 0x4608d0u: goto label_4608d0;
        case 0x4608d4u: goto label_4608d4;
        case 0x4608d8u: goto label_4608d8;
        case 0x4608dcu: goto label_4608dc;
        case 0x4608e0u: goto label_4608e0;
        case 0x4608e4u: goto label_4608e4;
        case 0x4608e8u: goto label_4608e8;
        case 0x4608ecu: goto label_4608ec;
        case 0x4608f0u: goto label_4608f0;
        case 0x4608f4u: goto label_4608f4;
        case 0x4608f8u: goto label_4608f8;
        case 0x4608fcu: goto label_4608fc;
        case 0x460900u: goto label_460900;
        case 0x460904u: goto label_460904;
        case 0x460908u: goto label_460908;
        case 0x46090cu: goto label_46090c;
        case 0x460910u: goto label_460910;
        case 0x460914u: goto label_460914;
        case 0x460918u: goto label_460918;
        case 0x46091cu: goto label_46091c;
        case 0x460920u: goto label_460920;
        case 0x460924u: goto label_460924;
        case 0x460928u: goto label_460928;
        case 0x46092cu: goto label_46092c;
        case 0x460930u: goto label_460930;
        case 0x460934u: goto label_460934;
        case 0x460938u: goto label_460938;
        case 0x46093cu: goto label_46093c;
        case 0x460940u: goto label_460940;
        case 0x460944u: goto label_460944;
        case 0x460948u: goto label_460948;
        case 0x46094cu: goto label_46094c;
        case 0x460950u: goto label_460950;
        case 0x460954u: goto label_460954;
        case 0x460958u: goto label_460958;
        case 0x46095cu: goto label_46095c;
        case 0x460960u: goto label_460960;
        case 0x460964u: goto label_460964;
        case 0x460968u: goto label_460968;
        case 0x46096cu: goto label_46096c;
        case 0x460970u: goto label_460970;
        case 0x460974u: goto label_460974;
        case 0x460978u: goto label_460978;
        case 0x46097cu: goto label_46097c;
        case 0x460980u: goto label_460980;
        case 0x460984u: goto label_460984;
        case 0x460988u: goto label_460988;
        case 0x46098cu: goto label_46098c;
        case 0x460990u: goto label_460990;
        case 0x460994u: goto label_460994;
        case 0x460998u: goto label_460998;
        case 0x46099cu: goto label_46099c;
        case 0x4609a0u: goto label_4609a0;
        case 0x4609a4u: goto label_4609a4;
        case 0x4609a8u: goto label_4609a8;
        case 0x4609acu: goto label_4609ac;
        case 0x4609b0u: goto label_4609b0;
        case 0x4609b4u: goto label_4609b4;
        case 0x4609b8u: goto label_4609b8;
        case 0x4609bcu: goto label_4609bc;
        case 0x4609c0u: goto label_4609c0;
        case 0x4609c4u: goto label_4609c4;
        case 0x4609c8u: goto label_4609c8;
        case 0x4609ccu: goto label_4609cc;
        case 0x4609d0u: goto label_4609d0;
        case 0x4609d4u: goto label_4609d4;
        case 0x4609d8u: goto label_4609d8;
        case 0x4609dcu: goto label_4609dc;
        case 0x4609e0u: goto label_4609e0;
        case 0x4609e4u: goto label_4609e4;
        case 0x4609e8u: goto label_4609e8;
        case 0x4609ecu: goto label_4609ec;
        case 0x4609f0u: goto label_4609f0;
        case 0x4609f4u: goto label_4609f4;
        case 0x4609f8u: goto label_4609f8;
        case 0x4609fcu: goto label_4609fc;
        case 0x460a00u: goto label_460a00;
        case 0x460a04u: goto label_460a04;
        case 0x460a08u: goto label_460a08;
        case 0x460a0cu: goto label_460a0c;
        case 0x460a10u: goto label_460a10;
        case 0x460a14u: goto label_460a14;
        case 0x460a18u: goto label_460a18;
        case 0x460a1cu: goto label_460a1c;
        case 0x460a20u: goto label_460a20;
        case 0x460a24u: goto label_460a24;
        case 0x460a28u: goto label_460a28;
        case 0x460a2cu: goto label_460a2c;
        case 0x460a30u: goto label_460a30;
        case 0x460a34u: goto label_460a34;
        case 0x460a38u: goto label_460a38;
        case 0x460a3cu: goto label_460a3c;
        case 0x460a40u: goto label_460a40;
        case 0x460a44u: goto label_460a44;
        case 0x460a48u: goto label_460a48;
        case 0x460a4cu: goto label_460a4c;
        case 0x460a50u: goto label_460a50;
        case 0x460a54u: goto label_460a54;
        case 0x460a58u: goto label_460a58;
        case 0x460a5cu: goto label_460a5c;
        case 0x460a60u: goto label_460a60;
        case 0x460a64u: goto label_460a64;
        case 0x460a68u: goto label_460a68;
        case 0x460a6cu: goto label_460a6c;
        case 0x460a70u: goto label_460a70;
        case 0x460a74u: goto label_460a74;
        case 0x460a78u: goto label_460a78;
        case 0x460a7cu: goto label_460a7c;
        case 0x460a80u: goto label_460a80;
        case 0x460a84u: goto label_460a84;
        case 0x460a88u: goto label_460a88;
        case 0x460a8cu: goto label_460a8c;
        case 0x460a90u: goto label_460a90;
        case 0x460a94u: goto label_460a94;
        case 0x460a98u: goto label_460a98;
        case 0x460a9cu: goto label_460a9c;
        default: break;
    }

    ctx->pc = 0x45f668u;

label_45f668:
    // 0x45f668: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45f668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_45f66c:
    // 0x45f66c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45f66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_45f670:
    // 0x45f670: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45f670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45f674:
    // 0x45f674: 0xc11832e  jal         func_460CB8
label_45f678:
    if (ctx->pc == 0x45F678u) {
        ctx->pc = 0x45F678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F674u;
        // 0x45f678: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F67Cu;
        goto label_45f67c;
    }
    ctx->pc = 0x45F674u;
    SET_GPR_U32(ctx, 31, 0x45F67Cu);
    ctx->pc = 0x45F678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F674u;
    // 0x45f678: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x460CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x460CB8u, 0x45F674u, 0x45F67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F67Cu;
label_45f67c:
    // 0x45f67c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45f67cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_45f680:
    // 0x45f680: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x45f680u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_45f684:
    // 0x45f684: 0x246360f0  addiu       $v1, $v1, 0x60F0
    ctx->pc = 0x45f684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24816));
label_45f688:
    // 0x45f688: 0x24846120  addiu       $a0, $a0, 0x6120
    ctx->pc = 0x45f688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24864));
label_45f68c:
    // 0x45f68c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x45f68cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_45f690:
    // 0x45f690: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x45f690u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45f694:
    // 0x45f694: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x45f694u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_45f698:
    // 0x45f698: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x45f698u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_45f69c:
    // 0x45f69c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x45f69cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_45f6a0:
    // 0x45f6a0: 0xae000448  sw          $zero, 0x448($s0)
    ctx->pc = 0x45f6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1096), GPR_U32(ctx, 0));
label_45f6a4:
    // 0x45f6a4: 0xae00044c  sw          $zero, 0x44C($s0)
    ctx->pc = 0x45f6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1100), GPR_U32(ctx, 0));
label_45f6a8:
    // 0x45f6a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45f6a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45f6ac:
    // 0x45f6ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45f6acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45f6b0:
    // 0x45f6b0: 0x3e00008  jr          $ra
label_45f6b4:
    if (ctx->pc == 0x45F6B4u) {
        ctx->pc = 0x45F6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F6B0u;
        // 0x45f6b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F6B8u;
        goto label_45f6b8;
    }
    ctx->pc = 0x45F6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F6B0u;
        // 0x45f6b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45F6B8u;
label_45f6b8:
    // 0x45f6b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45f6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45f6bc:
    // 0x45f6bc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45f6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45f6c0:
    // 0x45f6c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45f6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45f6c4:
    // 0x45f6c4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45f6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_45f6c8:
    // 0x45f6c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45f6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45f6cc:
    // 0x45f6cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45f6ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45f6d0:
    // 0x45f6d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45f6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45f6d4:
    // 0x45f6d4: 0x244260f0  addiu       $v0, $v0, 0x60F0
    ctx->pc = 0x45f6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24816));
label_45f6d8:
    // 0x45f6d8: 0x24636120  addiu       $v1, $v1, 0x6120
    ctx->pc = 0x45f6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24864));
label_45f6dc:
    // 0x45f6dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x45f6dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45f6e0:
    // 0x45f6e0: 0x8e060448  lw          $a2, 0x448($s0)
    ctx->pc = 0x45f6e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1096)));
label_45f6e4:
    // 0x45f6e4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x45f6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_45f6e8:
    // 0x45f6e8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_45f6ec:
    if (ctx->pc == 0x45F6ECu) {
        ctx->pc = 0x45F6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F6E8u;
        // 0x45f6ec: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F6F0u;
        goto label_45f6f0;
    }
    ctx->pc = 0x45F6E8u;
    {
        const bool branch_taken_0x45f6e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F6E8u;
        // 0x45f6ec: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f6e8) {
            ctx->pc = 0x45F708u;
            goto label_45f708;
        }
    }
    ctx->pc = 0x45F6F0u;
label_45f6f0:
    // 0x45f6f0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x45f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_45f6f4:
    // 0x45f6f4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x45f6f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_45f6f8:
    // 0x45f6f8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x45f6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_45f6fc:
    // 0x45f6fc: 0x60f809  jalr        $v1
label_45f700:
    if (ctx->pc == 0x45F700u) {
        ctx->pc = 0x45F700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F6FCu;
        // 0x45f700: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F704u;
        goto label_45f704;
    }
    ctx->pc = 0x45F6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45F704u);
        ctx->pc = 0x45F700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F6FCu;
        // 0x45f700: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F6FCu, 0x45F704u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45F704u;
label_45f704:
    // 0x45f704: 0xae000448  sw          $zero, 0x448($s0)
    ctx->pc = 0x45f704u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1096), GPR_U32(ctx, 0));
label_45f708:
    // 0x45f708: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x45f708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_45f70c:
    // 0x45f70c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_45f710:
    if (ctx->pc == 0x45F710u) {
        ctx->pc = 0x45F710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F70Cu;
        // 0x45f710: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F714u;
        goto label_45f714;
    }
    ctx->pc = 0x45F70Cu;
    {
        const bool branch_taken_0x45f70c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45f70c) {
            ctx->pc = 0x45F710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45F70Cu;
            // 0x45f710: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45F724u;
            goto label_45f724;
        }
    }
    ctx->pc = 0x45F714u;
label_45f714:
    // 0x45f714: 0xc100106  jal         func_400418
label_45f718:
    if (ctx->pc == 0x45F718u) {
        ctx->pc = 0x45F71Cu;
        goto label_45f71c;
    }
    ctx->pc = 0x45F714u;
    SET_GPR_U32(ctx, 31, 0x45F71Cu);
    ctx->pc = 0x400418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400418u, 0x45F714u, 0x45F71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F71Cu;
label_45f71c:
    // 0x45f71c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x45f71cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_45f720:
    // 0x45f720: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x45f720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_45f724:
    // 0x45f724: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_45f728:
    if (ctx->pc == 0x45F728u) {
        ctx->pc = 0x45F728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F724u;
        // 0x45f728: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F72Cu;
        goto label_45f72c;
    }
    ctx->pc = 0x45F724u;
    {
        const bool branch_taken_0x45f724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F724u;
        // 0x45f728: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f724) {
            ctx->pc = 0x45F754u;
            goto label_45f754;
        }
    }
    ctx->pc = 0x45F72Cu;
label_45f72c:
    // 0x45f72c: 0xc117170  jal         func_45C5C0
label_45f730:
    if (ctx->pc == 0x45F730u) {
        ctx->pc = 0x45F734u;
        goto label_45f734;
    }
    ctx->pc = 0x45F72Cu;
    SET_GPR_U32(ctx, 31, 0x45F734u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45F72Cu, 0x45F734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F734u;
label_45f734:
    // 0x45f734: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45f734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45f738:
    // 0x45f738: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x45f738u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_45f73c:
    // 0x45f73c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45f73cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_45f740:
    // 0x45f740: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x45f740u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45f744:
    // 0x45f744: 0xc0f809  jalr        $a2
label_45f748:
    if (ctx->pc == 0x45F748u) {
        ctx->pc = 0x45F748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F744u;
        // 0x45f748: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F74Cu;
        goto label_45f74c;
    }
    ctx->pc = 0x45F744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x45F74Cu);
        ctx->pc = 0x45F748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F744u;
        // 0x45f748: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F744u, 0x45F74Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45F74Cu;
label_45f74c:
    // 0x45f74c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x45f74cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_45f750:
    // 0x45f750: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45f750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45f754:
    // 0x45f754: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45f754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45f758:
    // 0x45f758: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x45f758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
label_45f75c:
    // 0x45f75c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45f75cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45f760:
    // 0x45f760: 0xc11833c  jal         func_460CF0
label_45f764:
    if (ctx->pc == 0x45F764u) {
        ctx->pc = 0x45F764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F760u;
        // 0x45f764: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F768u;
        goto label_45f768;
    }
    ctx->pc = 0x45F760u;
    SET_GPR_U32(ctx, 31, 0x45F768u);
    ctx->pc = 0x45F764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F760u;
    // 0x45f764: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x460CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x460CF0u, 0x45F760u, 0x45F768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F768u;
label_45f768:
    // 0x45f768: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x45f768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_45f76c:
    // 0x45f76c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_45f770:
    if (ctx->pc == 0x45F770u) {
        ctx->pc = 0x45F770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F76Cu;
        // 0x45f770: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F774u;
        goto label_45f774;
    }
    ctx->pc = 0x45F76Cu;
    {
        const bool branch_taken_0x45f76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45f76c) {
            ctx->pc = 0x45F770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45F76Cu;
            // 0x45f770: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45F780u;
            goto label_45f780;
        }
    }
    ctx->pc = 0x45F774u;
label_45f774:
    // 0x45f774: 0xc115cfa  jal         func_4573E8
label_45f778:
    if (ctx->pc == 0x45F778u) {
        ctx->pc = 0x45F778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F774u;
        // 0x45f778: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F77Cu;
        goto label_45f77c;
    }
    ctx->pc = 0x45F774u;
    SET_GPR_U32(ctx, 31, 0x45F77Cu);
    ctx->pc = 0x45F778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F774u;
    // 0x45f778: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45F774u, 0x45F77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F77Cu;
label_45f77c:
    // 0x45f77c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45f77cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45f780:
    // 0x45f780: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45f780u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45f784:
    // 0x45f784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45f784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45f788:
    // 0x45f788: 0x3e00008  jr          $ra
label_45f78c:
    if (ctx->pc == 0x45F78Cu) {
        ctx->pc = 0x45F78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F788u;
        // 0x45f78c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F790u;
        goto label_45f790;
    }
    ctx->pc = 0x45F788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F788u;
        // 0x45f78c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45F790u;
label_45f790:
    // 0x45f790: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x45f790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
label_45f794:
    // 0x45f794: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x45f794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45f798:
    // 0x45f798: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x45f798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
label_45f79c:
    // 0x45f79c: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x45f79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
label_45f7a0:
    // 0x45f7a0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x45f7a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_45f7a4:
    // 0x45f7a4: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x45f7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
label_45f7a8:
    // 0x45f7a8: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x45f7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
label_45f7ac:
    // 0x45f7ac: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x45f7acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45f7b0:
    // 0x45f7b0: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x45f7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
label_45f7b4:
    // 0x45f7b4: 0x3c05636f  lui         $a1, 0x636F
    ctx->pc = 0x45f7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25455 << 16));
label_45f7b8:
    // 0x45f7b8: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x45f7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
label_45f7bc:
    // 0x45f7bc: 0x34a56e66  ori         $a1, $a1, 0x6E66
    ctx->pc = 0x45f7bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28262);
label_45f7c0:
    // 0x45f7c0: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x45f7c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_45f7c4:
    // 0x45f7c4: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x45f7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_45f7c8:
    // 0x45f7c8: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x45f7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_45f7cc:
    // 0x45f7cc: 0x8c460038  lw          $a2, 0x38($v0)
    ctx->pc = 0x45f7ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_45f7d0:
    // 0x45f7d0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x45f7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_45f7d4:
    // 0x45f7d4: 0xc0f5920  jal         func_3D6480
label_45f7d8:
    if (ctx->pc == 0x45F7D8u) {
        ctx->pc = 0x45F7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F7D4u;
        // 0x45f7d8: 0x8cd30008  lw          $s3, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F7DCu;
        goto label_45f7dc;
    }
    ctx->pc = 0x45F7D4u;
    SET_GPR_U32(ctx, 31, 0x45F7DCu);
    ctx->pc = 0x45F7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F7D4u;
    // 0x45f7d8: 0x8cd30008  lw          $s3, 0x8($a2) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x45F7D4u, 0x45F7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F7DCu;
label_45f7dc:
    // 0x45f7dc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x45f7dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f7e0:
    // 0x45f7e0: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x45f7e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_45f7e4:
    // 0x45f7e4: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
label_45f7e8:
    if (ctx->pc == 0x45F7E8u) {
        ctx->pc = 0x45F7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F7E4u;
        // 0x45f7e8: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F7ECu;
        goto label_45f7ec;
    }
    ctx->pc = 0x45F7E4u;
    {
        const bool branch_taken_0x45f7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F7E4u;
        // 0x45f7e8: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f7e4) {
            ctx->pc = 0x45F8BCu;
            goto label_45f8bc;
        }
    }
    ctx->pc = 0x45F7ECu;
label_45f7ec:
    // 0x45f7ec: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x45f7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_45f7f0:
    // 0x45f7f0: 0x24422790  addiu       $v0, $v0, 0x2790
    ctx->pc = 0x45f7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10128));
label_45f7f4:
    // 0x45f7f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x45f7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_45f7f8:
    // 0x45f7f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x45f7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_45f7fc:
    // 0x45f7fc: 0x800008  jr          $a0
label_45f800:
    if (ctx->pc == 0x45F800u) {
        ctx->pc = 0x45F804u;
        goto label_45f804;
    }
    ctx->pc = 0x45F7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x45F804u: goto label_45f804;
            case 0x45F828u: goto label_45f828;
            case 0x45F83Cu: goto label_45f83c;
            case 0x45F850u: goto label_45f850;
            case 0x45F864u: goto label_45f864;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F7FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x45F804u;
label_45f804:
    // 0x45f804: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
label_45f808:
    if (ctx->pc == 0x45F808u) {
        ctx->pc = 0x45F808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F804u;
        // 0x45f808: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F80Cu;
        goto label_45f80c;
    }
    ctx->pc = 0x45F804u;
    {
        const bool branch_taken_0x45f804 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F804u;
        // 0x45f808: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f804) {
            ctx->pc = 0x45F814u;
            goto label_45f814;
        }
    }
    ctx->pc = 0x45F80Cu;
label_45f80c:
    // 0x45f80c: 0x10000003  b           . + 4 + (0x3 << 2)
label_45f810:
    if (ctx->pc == 0x45F810u) {
        ctx->pc = 0x45F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F80Cu;
        // 0x45f810: 0x245226f0  addiu       $s2, $v0, 0x26F0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 9968));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F814u;
        goto label_45f814;
    }
    ctx->pc = 0x45F80Cu;
    {
        const bool branch_taken_0x45f80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F80Cu;
        // 0x45f810: 0x245226f0  addiu       $s2, $v0, 0x26F0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 9968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f80c) {
            ctx->pc = 0x45F81Cu;
            goto label_45f81c;
        }
    }
    ctx->pc = 0x45F814u;
label_45f814:
    // 0x45f814: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x45f814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_45f818:
    // 0x45f818: 0x24522700  addiu       $s2, $v0, 0x2700
    ctx->pc = 0x45f818u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 9984));
label_45f81c:
    // 0x45f81c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x45f81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_45f820:
    // 0x45f820: 0x10000014  b           . + 4 + (0x14 << 2)
label_45f824:
    if (ctx->pc == 0x45F824u) {
        ctx->pc = 0x45F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F820u;
        // 0x45f824: 0x24512710  addiu       $s1, $v0, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 10000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F828u;
        goto label_45f828;
    }
    ctx->pc = 0x45F820u;
    {
        const bool branch_taken_0x45f820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F820u;
        // 0x45f824: 0x24512710  addiu       $s1, $v0, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 10000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f820) {
            ctx->pc = 0x45F874u;
            goto label_45f874;
        }
    }
    ctx->pc = 0x45F828u;
label_45f828:
    // 0x45f828: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x45f828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_45f82c:
    // 0x45f82c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x45f82cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_45f830:
    // 0x45f830: 0x24522720  addiu       $s2, $v0, 0x2720
    ctx->pc = 0x45f830u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 10016));
label_45f834:
    // 0x45f834: 0x1000000f  b           . + 4 + (0xF << 2)
label_45f838:
    if (ctx->pc == 0x45F838u) {
        ctx->pc = 0x45F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F834u;
        // 0x45f838: 0x24712730  addiu       $s1, $v1, 0x2730 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 10032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F83Cu;
        goto label_45f83c;
    }
    ctx->pc = 0x45F834u;
    {
        const bool branch_taken_0x45f834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F834u;
        // 0x45f838: 0x24712730  addiu       $s1, $v1, 0x2730 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 10032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f834) {
            ctx->pc = 0x45F874u;
            goto label_45f874;
        }
    }
    ctx->pc = 0x45F83Cu;
label_45f83c:
    // 0x45f83c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x45f83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_45f840:
    // 0x45f840: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x45f840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_45f844:
    // 0x45f844: 0x2452f948  addiu       $s2, $v0, -0x6B8
    ctx->pc = 0x45f844u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965576));
label_45f848:
    // 0x45f848: 0x1000000a  b           . + 4 + (0xA << 2)
label_45f84c:
    if (ctx->pc == 0x45F84Cu) {
        ctx->pc = 0x45F84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F848u;
        // 0x45f84c: 0x24712740  addiu       $s1, $v1, 0x2740 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 10048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F850u;
        goto label_45f850;
    }
    ctx->pc = 0x45F848u;
    {
        const bool branch_taken_0x45f848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F848u;
        // 0x45f84c: 0x24712740  addiu       $s1, $v1, 0x2740 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 10048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f848) {
            ctx->pc = 0x45F874u;
            goto label_45f874;
        }
    }
    ctx->pc = 0x45F850u;
label_45f850:
    // 0x45f850: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x45f850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_45f854:
    // 0x45f854: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x45f854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_45f858:
    // 0x45f858: 0x24522750  addiu       $s2, $v0, 0x2750
    ctx->pc = 0x45f858u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 10064));
label_45f85c:
    // 0x45f85c: 0x10000005  b           . + 4 + (0x5 << 2)
label_45f860:
    if (ctx->pc == 0x45F860u) {
        ctx->pc = 0x45F860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F85Cu;
        // 0x45f860: 0x24712760  addiu       $s1, $v1, 0x2760 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 10080));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F864u;
        goto label_45f864;
    }
    ctx->pc = 0x45F85Cu;
    {
        const bool branch_taken_0x45f85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F85Cu;
        // 0x45f860: 0x24712760  addiu       $s1, $v1, 0x2760 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 10080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f85c) {
            ctx->pc = 0x45F874u;
            goto label_45f874;
        }
    }
    ctx->pc = 0x45F864u;
label_45f864:
    // 0x45f864: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x45f864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_45f868:
    // 0x45f868: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x45f868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_45f86c:
    // 0x45f86c: 0x24522770  addiu       $s2, $v0, 0x2770
    ctx->pc = 0x45f86cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 10096));
label_45f870:
    // 0x45f870: 0x24712780  addiu       $s1, $v1, 0x2780
    ctx->pc = 0x45f870u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 10112));
label_45f874:
    // 0x45f874: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
label_45f878:
    if (ctx->pc == 0x45F878u) {
        ctx->pc = 0x45F878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F874u;
        // 0x45f878: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F87Cu;
        goto label_45f87c;
    }
    ctx->pc = 0x45F874u;
    {
        const bool branch_taken_0x45f874 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F874u;
        // 0x45f878: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f874) {
            ctx->pc = 0x45F894u;
            goto label_45f894;
        }
    }
    ctx->pc = 0x45F87Cu;
label_45f87c:
    // 0x45f87c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x45f87cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_45f880:
    // 0x45f880: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x45f880u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_45f884:
    // 0x45f884: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x45f884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_45f888:
    // 0x45f888: 0x40f809  jalr        $v0
label_45f88c:
    if (ctx->pc == 0x45F88Cu) {
        ctx->pc = 0x45F88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F888u;
        // 0x45f88c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F890u;
        goto label_45f890;
    }
    ctx->pc = 0x45F888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45F890u);
        ctx->pc = 0x45F88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F888u;
        // 0x45f88c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F888u, 0x45F890u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45F890u;
label_45f890:
    // 0x45f890: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45f890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f894:
    // 0x45f894: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x45f894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45f898:
    // 0x45f898: 0xc0f7284  jal         func_3DCA10
label_45f89c:
    if (ctx->pc == 0x45F89Cu) {
        ctx->pc = 0x45F89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F898u;
        // 0x45f89c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F8A0u;
        goto label_45f8a0;
    }
    ctx->pc = 0x45F898u;
    SET_GPR_U32(ctx, 31, 0x45F8A0u);
    ctx->pc = 0x45F89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F898u;
    // 0x45f89c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x45F898u, 0x45F8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F8A0u;
label_45f8a0:
    // 0x45f8a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45f8a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f8a4:
    // 0x45f8a4: 0xc0f7956  jal         func_3DE558
label_45f8a8:
    if (ctx->pc == 0x45F8A8u) {
        ctx->pc = 0x45F8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F8A4u;
        // 0x45f8a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F8ACu;
        goto label_45f8ac;
    }
    ctx->pc = 0x45F8A4u;
    SET_GPR_U32(ctx, 31, 0x45F8ACu);
    ctx->pc = 0x45F8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F8A4u;
    // 0x45f8a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE558u, 0x45F8A4u, 0x45F8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F8ACu;
label_45f8ac:
    // 0x45f8ac: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
label_45f8b0:
    if (ctx->pc == 0x45F8B0u) {
        ctx->pc = 0x45F8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F8ACu;
        // 0x45f8b0: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F8B4u;
        goto label_45f8b4;
    }
    ctx->pc = 0x45F8ACu;
    {
        const bool branch_taken_0x45f8ac = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F8ACu;
        // 0x45f8b0: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f8ac) {
            ctx->pc = 0x45F8C4u;
            goto label_45f8c4;
        }
    }
    ctx->pc = 0x45F8B4u;
label_45f8b4:
    // 0x45f8b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_45f8b8:
    if (ctx->pc == 0x45F8B8u) {
        ctx->pc = 0x45F8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F8B4u;
        // 0x45f8b8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F8BCu;
        goto label_45f8bc;
    }
    ctx->pc = 0x45F8B4u;
    {
        const bool branch_taken_0x45f8b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F8B4u;
        // 0x45f8b8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f8b4) {
            ctx->pc = 0x45F8C8u;
            goto label_45f8c8;
        }
    }
    ctx->pc = 0x45F8BCu;
label_45f8bc:
    // 0x45f8bc: 0x1000000f  b           . + 4 + (0xF << 2)
label_45f8c0:
    if (ctx->pc == 0x45F8C0u) {
        ctx->pc = 0x45F8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F8BCu;
        // 0x45f8c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F8C4u;
        goto label_45f8c4;
    }
    ctx->pc = 0x45F8BCu;
    {
        const bool branch_taken_0x45f8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F8BCu;
        // 0x45f8c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f8bc) {
            ctx->pc = 0x45F8FCu;
            goto label_45f8fc;
        }
    }
    ctx->pc = 0x45F8C4u;
label_45f8c4:
    // 0x45f8c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x45f8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_45f8c8:
    // 0x45f8c8: 0xc0f7284  jal         func_3DCA10
label_45f8cc:
    if (ctx->pc == 0x45F8CCu) {
        ctx->pc = 0x45F8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F8C8u;
        // 0x45f8cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F8D0u;
        goto label_45f8d0;
    }
    ctx->pc = 0x45F8C8u;
    SET_GPR_U32(ctx, 31, 0x45F8D0u);
    ctx->pc = 0x45F8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F8C8u;
    // 0x45f8cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x45F8C8u, 0x45F8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F8D0u;
label_45f8d0:
    // 0x45f8d0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x45f8d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_45f8d4:
    // 0x45f8d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x45f8d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45f8d8:
    // 0x45f8d8: 0x2610f950  addiu       $s0, $s0, -0x6B0
    ctx->pc = 0x45f8d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965584));
label_45f8dc:
    // 0x45f8dc: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x45f8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_45f8e0:
    // 0x45f8e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45f8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f8e4:
    // 0x45f8e4: 0xc0f75f4  jal         func_3DD7D0
label_45f8e8:
    if (ctx->pc == 0x45F8E8u) {
        ctx->pc = 0x45F8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F8E4u;
        // 0x45f8e8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F8ECu;
        goto label_45f8ec;
    }
    ctx->pc = 0x45F8E4u;
    SET_GPR_U32(ctx, 31, 0x45F8ECu);
    ctx->pc = 0x45F8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F8E4u;
    // 0x45f8e8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x45F8E4u, 0x45F8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F8ECu;
label_45f8ec:
    // 0x45f8ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45f8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45f8f0:
    // 0x45f8f0: 0xc1eb932  jal         func_7AE4C8
label_45f8f4:
    if (ctx->pc == 0x45F8F4u) {
        ctx->pc = 0x45F8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F8F0u;
        // 0x45f8f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F8F8u;
        goto label_45f8f8;
    }
    ctx->pc = 0x45F8F0u;
    SET_GPR_U32(ctx, 31, 0x45F8F8u);
    ctx->pc = 0x45F8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F8F0u;
    // 0x45f8f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x45F8F0u, 0x45F8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F8F8u;
label_45f8f8:
    // 0x45f8f8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x45f8f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_45f8fc:
    // 0x45f8fc: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x45f8fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_45f900:
    // 0x45f900: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x45f900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_45f904:
    // 0x45f904: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x45f904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_45f908:
    // 0x45f908: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x45f908u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_45f90c:
    // 0x45f90c: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x45f90cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_45f910:
    // 0x45f910: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x45f910u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_45f914:
    // 0x45f914: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x45f914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_45f918:
    // 0x45f918: 0x3e00008  jr          $ra
label_45f91c:
    if (ctx->pc == 0x45F91Cu) {
        ctx->pc = 0x45F91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F918u;
        // 0x45f91c: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F920u;
        goto label_45f920;
    }
    ctx->pc = 0x45F918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F918u;
        // 0x45f91c: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45F920u;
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
        goto label_460044;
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
    ctx->pc = 0x460044u;
label_460044:
    // 0x460044: 0x0  nop
    ctx->pc = 0x460044u;
    // NOP
label_460048:
    // 0x460048: 0x27bdf030  addiu       $sp, $sp, -0xFD0
    ctx->pc = 0x460048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963248));
label_46004c:
    // 0x46004c: 0x7fb10fb0  sq          $s1, 0xFB0($sp)
    ctx->pc = 0x46004cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4016), GPR_VEC(ctx, 17));
label_460050:
    // 0x460050: 0x7fb00fc0  sq          $s0, 0xFC0($sp)
    ctx->pc = 0x460050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4032), GPR_VEC(ctx, 16));
label_460054:
    // 0x460054: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x460054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_460058:
    // 0x460058: 0x7fb20fa0  sq          $s2, 0xFA0($sp)
    ctx->pc = 0x460058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4000), GPR_VEC(ctx, 18));
label_46005c:
    // 0x46005c: 0x7fb30f90  sq          $s3, 0xF90($sp)
    ctx->pc = 0x46005cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3984), GPR_VEC(ctx, 19));
label_460060:
    // 0x460060: 0x7fb40f80  sq          $s4, 0xF80($sp)
    ctx->pc = 0x460060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3968), GPR_VEC(ctx, 20));
label_460064:
    // 0x460064: 0x7fb50f70  sq          $s5, 0xF70($sp)
    ctx->pc = 0x460064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3952), GPR_VEC(ctx, 21));
label_460068:
    // 0x460068: 0x7fb60f60  sq          $s6, 0xF60($sp)
    ctx->pc = 0x460068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3936), GPR_VEC(ctx, 22));
label_46006c:
    // 0x46006c: 0x7fb70f50  sq          $s7, 0xF50($sp)
    ctx->pc = 0x46006cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3920), GPR_VEC(ctx, 23));
label_460070:
    // 0x460070: 0x7fbe0f40  sq          $fp, 0xF40($sp)
    ctx->pc = 0x460070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3904), GPR_VEC(ctx, 30));
label_460074:
    // 0x460074: 0xffbf0f30  sd          $ra, 0xF30($sp)
    ctx->pc = 0x460074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 3888), GPR_U64(ctx, 31));
label_460078:
    // 0x460078: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x460078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_46007c:
    // 0x46007c: 0x108001f1  beqz        $a0, . + 4 + (0x1F1 << 2)
label_460080:
    if (ctx->pc == 0x460080u) {
        ctx->pc = 0x460080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46007Cu;
        // 0x460080: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460084u;
        goto label_460084;
    }
    ctx->pc = 0x46007Cu;
    {
        const bool branch_taken_0x46007c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x460080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46007Cu;
        // 0x460080: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46007c) {
            ctx->pc = 0x460844u;
            goto label_460844;
        }
    }
    ctx->pc = 0x460084u;
label_460084:
    // 0x460084: 0xc1001da  jal         func_400768
label_460088:
    if (ctx->pc == 0x460088u) {
        ctx->pc = 0x46008Cu;
        goto label_46008c;
    }
    ctx->pc = 0x460084u;
    SET_GPR_U32(ctx, 31, 0x46008Cu);
    ctx->pc = 0x400768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400768u, 0x460084u, 0x46008Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46008Cu;
label_46008c:
    // 0x46008c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_460090:
    if (ctx->pc == 0x460090u) {
        ctx->pc = 0x460090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46008Cu;
        // 0x460090: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460094u;
        goto label_460094;
    }
    ctx->pc = 0x46008Cu;
    {
        const bool branch_taken_0x46008c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46008c) {
            ctx->pc = 0x460090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46008Cu;
            // 0x460090: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4600A4u;
            goto label_4600a4;
        }
    }
    ctx->pc = 0x460094u;
label_460094:
    // 0x460094: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x460094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_460098:
    // 0x460098: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
label_46009c:
    if (ctx->pc == 0x46009Cu) {
        ctx->pc = 0x46009Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460098u;
        // 0x46009c: 0x3c02616c  lui         $v0, 0x616C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24940 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4600A0u;
        goto label_4600a0;
    }
    ctx->pc = 0x460098u;
    {
        const bool branch_taken_0x460098 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x46009Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460098u;
        // 0x46009c: 0x3c02616c  lui         $v0, 0x616C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24940 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460098) {
            ctx->pc = 0x460114u;
            goto label_460114;
        }
    }
    ctx->pc = 0x4600A0u;
label_4600a0:
    // 0x4600a0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4600a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4600a4:
    // 0x4600a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4600a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4600a8:
    // 0x4600a8: 0xc1001ca  jal         func_400728
label_4600ac:
    if (ctx->pc == 0x4600ACu) {
        ctx->pc = 0x4600ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600A8u;
        // 0x4600ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4600B0u;
        goto label_4600b0;
    }
    ctx->pc = 0x4600A8u;
    SET_GPR_U32(ctx, 31, 0x4600B0u);
    ctx->pc = 0x4600ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4600A8u;
    // 0x4600ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400728u, 0x4600A8u, 0x4600B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4600B0u;
label_4600b0:
    // 0x4600b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4600b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4600b4:
    // 0x4600b4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4600b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4600b8:
    // 0x4600b8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4600b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4600bc:
    // 0x4600bc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4600bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4600c0:
    // 0x4600c0: 0x60f809  jalr        $v1
label_4600c4:
    if (ctx->pc == 0x4600C4u) {
        ctx->pc = 0x4600C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600C0u;
        // 0x4600c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4600C8u;
        goto label_4600c8;
    }
    ctx->pc = 0x4600C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4600C8u);
        ctx->pc = 0x4600C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600C0u;
        // 0x4600c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4600C0u, 0x4600C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4600C8u;
label_4600c8:
    // 0x4600c8: 0x3c026162  lui         $v0, 0x6162
    ctx->pc = 0x4600c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24930 << 16));
label_4600cc:
    // 0x4600cc: 0x34427274  ori         $v0, $v0, 0x7274
    ctx->pc = 0x4600ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29300);
label_4600d0:
    // 0x4600d0: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
label_4600d4:
    if (ctx->pc == 0x4600D4u) {
        ctx->pc = 0x4600D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600D0u;
        // 0x4600d4: 0x50102a  slt         $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4600D8u;
        goto label_4600d8;
    }
    ctx->pc = 0x4600D0u;
    {
        const bool branch_taken_0x4600d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4600D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600D0u;
        // 0x4600d4: 0x50102a  slt         $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4600d0) {
            ctx->pc = 0x460104u;
            goto label_460104;
        }
    }
    ctx->pc = 0x4600D8u;
label_4600d8:
    // 0x4600d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_4600dc:
    if (ctx->pc == 0x4600DCu) {
        ctx->pc = 0x4600DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600D8u;
        // 0x4600dc: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4600E0u;
        goto label_4600e0;
    }
    ctx->pc = 0x4600D8u;
    {
        const bool branch_taken_0x4600d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4600DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600D8u;
        // 0x4600dc: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4600d8) {
            ctx->pc = 0x4600F0u;
            goto label_4600f0;
        }
    }
    ctx->pc = 0x4600E0u;
label_4600e0:
    // 0x4600e0: 0x120001d7  beqz        $s0, . + 4 + (0x1D7 << 2)
label_4600e4:
    if (ctx->pc == 0x4600E4u) {
        ctx->pc = 0x4600E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600E0u;
        // 0x4600e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4600E8u;
        goto label_4600e8;
    }
    ctx->pc = 0x4600E0u;
    {
        const bool branch_taken_0x4600e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4600E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600E0u;
        // 0x4600e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4600e0) {
            ctx->pc = 0x460840u;
            goto label_460840;
        }
    }
    ctx->pc = 0x4600E8u;
label_4600e8:
    // 0x4600e8: 0x100001d7  b           . + 4 + (0x1D7 << 2)
label_4600ec:
    if (ctx->pc == 0x4600ECu) {
        ctx->pc = 0x4600ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600E8u;
        // 0x4600ec: 0x7bb00fc0  lq          $s0, 0xFC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4032)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4600F0u;
        goto label_4600f0;
    }
    ctx->pc = 0x4600E8u;
    {
        const bool branch_taken_0x4600e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4600ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600E8u;
        // 0x4600ec: 0x7bb00fc0  lq          $s0, 0xFC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4032)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4600e8) {
            ctx->pc = 0x460848u;
            goto label_460848;
        }
    }
    ctx->pc = 0x4600F0u;
label_4600f0:
    // 0x4600f0: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x4600f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_4600f4:
    // 0x4600f4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_4600f8:
    if (ctx->pc == 0x4600F8u) {
        ctx->pc = 0x4600F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600F4u;
        // 0x4600f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4600FCu;
        goto label_4600fc;
    }
    ctx->pc = 0x4600F4u;
    {
        const bool branch_taken_0x4600f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4600F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600F4u;
        // 0x4600f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4600f4) {
            ctx->pc = 0x46010Cu;
            goto label_46010c;
        }
    }
    ctx->pc = 0x4600FCu;
label_4600fc:
    // 0x4600fc: 0x100001d2  b           . + 4 + (0x1D2 << 2)
label_460100:
    if (ctx->pc == 0x460100u) {
        ctx->pc = 0x460100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600FCu;
        // 0x460100: 0x7bb00fc0  lq          $s0, 0xFC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4032)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460104u;
        goto label_460104;
    }
    ctx->pc = 0x4600FCu;
    {
        const bool branch_taken_0x4600fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x460100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600FCu;
        // 0x460100: 0x7bb00fc0  lq          $s0, 0xFC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4032)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4600fc) {
            ctx->pc = 0x460848u;
            goto label_460848;
        }
    }
    ctx->pc = 0x460104u;
label_460104:
    // 0x460104: 0x100001cf  b           . + 4 + (0x1CF << 2)
label_460108:
    if (ctx->pc == 0x460108u) {
        ctx->pc = 0x460108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460104u;
        // 0x460108: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46010Cu;
        goto label_46010c;
    }
    ctx->pc = 0x460104u;
    {
        const bool branch_taken_0x460104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x460108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460104u;
        // 0x460108: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460104) {
            ctx->pc = 0x460844u;
            goto label_460844;
        }
    }
    ctx->pc = 0x46010Cu;
label_46010c:
    // 0x46010c: 0x100001cd  b           . + 4 + (0x1CD << 2)
label_460110:
    if (ctx->pc == 0x460110u) {
        ctx->pc = 0x460110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46010Cu;
        // 0x460110: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460114u;
        goto label_460114;
    }
    ctx->pc = 0x46010Cu;
    {
        const bool branch_taken_0x46010c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x460110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46010Cu;
        // 0x460110: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46010c) {
            ctx->pc = 0x460844u;
            goto label_460844;
        }
    }
    ctx->pc = 0x460114u;
label_460114:
    // 0x460114: 0x34427274  ori         $v0, $v0, 0x7274
    ctx->pc = 0x460114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29300);
label_460118:
    // 0x460118: 0x14620038  bne         $v1, $v0, . + 4 + (0x38 << 2)
label_46011c:
    if (ctx->pc == 0x46011Cu) {
        ctx->pc = 0x46011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460118u;
        // 0x46011c: 0x3c026874  lui         $v0, 0x6874 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26740 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460120u;
        goto label_460120;
    }
    ctx->pc = 0x460118u;
    {
        const bool branch_taken_0x460118 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x46011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460118u;
        // 0x46011c: 0x3c026874  lui         $v0, 0x6874 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26740 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460118) {
            ctx->pc = 0x4601FCu;
            goto label_4601fc;
        }
    }
    ctx->pc = 0x460120u;
label_460120:
    // 0x460120: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x460120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_460124:
    // 0x460124: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x460124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_460128:
    // 0x460128: 0x26300388  addiu       $s0, $s1, 0x388
    ctx->pc = 0x460128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 904));
label_46012c:
    // 0x46012c: 0xc100552  jal         func_401548
label_460130:
    if (ctx->pc == 0x460130u) {
        ctx->pc = 0x460130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46012Cu;
        // 0x460130: 0x3c1e0091  lui         $fp, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460134u;
        goto label_460134;
    }
    ctx->pc = 0x46012Cu;
    SET_GPR_U32(ctx, 31, 0x460134u);
    ctx->pc = 0x460130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46012Cu;
    // 0x460130: 0x3c1e0091  lui         $fp, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x401548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x401548u, 0x46012Cu, 0x460134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460134u;
label_460134:
    // 0x460134: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x460134u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_460138:
    // 0x460138: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x460138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_46013c:
    // 0x46013c: 0x26240288  addiu       $a0, $s1, 0x288
    ctx->pc = 0x46013cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 648));
label_460140:
    // 0x460140: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x460140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_460144:
    // 0x460144: 0xc117104  jal         func_45C410
label_460148:
    if (ctx->pc == 0x460148u) {
        ctx->pc = 0x460148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460144u;
        // 0x460148: 0x2417005e  addiu       $s7, $zero, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46014Cu;
        goto label_46014c;
    }
    ctx->pc = 0x460144u;
    SET_GPR_U32(ctx, 31, 0x46014Cu);
    ctx->pc = 0x460148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460144u;
    // 0x460148: 0x2417005e  addiu       $s7, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x460144u, 0x46014Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46014Cu;
label_46014c:
    // 0x46014c: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x46014cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
label_460150:
    // 0x460150: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x460150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_460154:
    // 0x460154: 0x26240248  addiu       $a0, $s1, 0x248
    ctx->pc = 0x460154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 584));
label_460158:
    // 0x460158: 0xc117104  jal         func_45C410
label_46015c:
    if (ctx->pc == 0x46015Cu) {
        ctx->pc = 0x46015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460158u;
        // 0x46015c: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460160u;
        goto label_460160;
    }
    ctx->pc = 0x460158u;
    SET_GPR_U32(ctx, 31, 0x460160u);
    ctx->pc = 0x46015Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460158u;
    // 0x46015c: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x460158u, 0x460160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460160u;
label_460160:
    // 0x460160: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x460160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_460164:
    // 0x460164: 0x27a50465  addiu       $a1, $sp, 0x465
    ctx->pc = 0x460164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1125));
label_460168:
    // 0x460168: 0xc117104  jal         func_45C410
label_46016c:
    if (ctx->pc == 0x46016Cu) {
        ctx->pc = 0x46016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460168u;
        // 0x46016c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460170u;
        goto label_460170;
    }
    ctx->pc = 0x460168u;
    SET_GPR_U32(ctx, 31, 0x460170u);
    ctx->pc = 0x46016Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460168u;
    // 0x46016c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x460168u, 0x460170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460170u;
label_460170:
    // 0x460170: 0x27b00492  addiu       $s0, $sp, 0x492
    ctx->pc = 0x460170u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1170));
label_460174:
    // 0x460174: 0x27b50519  addiu       $s5, $sp, 0x519
    ctx->pc = 0x460174u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 1305));
label_460178:
    // 0x460178: 0x27b40491  addiu       $s4, $sp, 0x491
    ctx->pc = 0x460178u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 1169));
label_46017c:
    // 0x46017c: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x46017cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_460180:
    // 0x460180: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x460180u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_460184:
    // 0x460184: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_460188:
    if (ctx->pc == 0x460188u) {
        ctx->pc = 0x460188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460184u;
        // 0x460188: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46018Cu;
        goto label_46018c;
    }
    ctx->pc = 0x460184u;
    {
        const bool branch_taken_0x460184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x460188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460184u;
        // 0x460188: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460184) {
            ctx->pc = 0x4601C0u;
            goto label_4601c0;
        }
    }
    ctx->pc = 0x46018Cu;
label_46018c:
    // 0x46018c: 0x27c5f968  addiu       $a1, $fp, -0x698
    ctx->pc = 0x46018cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294965608));
label_460190:
    // 0x460190: 0xc1eb90a  jal         func_7AE428
label_460194:
    if (ctx->pc == 0x460194u) {
        ctx->pc = 0x460194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460190u;
        // 0x460194: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460198u;
        goto label_460198;
    }
    ctx->pc = 0x460190u;
    SET_GPR_U32(ctx, 31, 0x460198u);
    ctx->pc = 0x460194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460190u;
    // 0x460194: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460190u, 0x460198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460198u;
label_460198:
    // 0x460198: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x460198u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
label_46019c:
    // 0x46019c: 0x14770005  bne         $v1, $s7, . + 4 + (0x5 << 2)
label_4601a0:
    if (ctx->pc == 0x4601A0u) {
        ctx->pc = 0x4601A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46019Cu;
        // 0x4601a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4601A4u;
        goto label_4601a4;
    }
    ctx->pc = 0x46019Cu;
    {
        const bool branch_taken_0x46019c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        ctx->pc = 0x4601A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46019Cu;
        // 0x4601a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46019c) {
            ctx->pc = 0x4601B4u;
            goto label_4601b4;
        }
    }
    ctx->pc = 0x4601A4u;
label_4601a4:
    // 0x4601a4: 0x26c5f970  addiu       $a1, $s6, -0x690
    ctx->pc = 0x4601a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965616));
label_4601a8:
    // 0x4601a8: 0xc1eb90a  jal         func_7AE428
label_4601ac:
    if (ctx->pc == 0x4601ACu) {
        ctx->pc = 0x4601ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4601A8u;
        // 0x4601ac: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4601B0u;
        goto label_4601b0;
    }
    ctx->pc = 0x4601A8u;
    SET_GPR_U32(ctx, 31, 0x4601B0u);
    ctx->pc = 0x4601ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4601A8u;
    // 0x4601ac: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x4601A8u, 0x4601B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4601B0u;
label_4601b0:
    // 0x4601b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4601b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4601b4:
    // 0x4601b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4601b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4601b8:
    // 0x4601b8: 0xc1eb90a  jal         func_7AE428
label_4601bc:
    if (ctx->pc == 0x4601BCu) {
        ctx->pc = 0x4601BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4601B8u;
        // 0x4601bc: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4601C0u;
        goto label_4601c0;
    }
    ctx->pc = 0x4601B8u;
    SET_GPR_U32(ctx, 31, 0x4601C0u);
    ctx->pc = 0x4601BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4601B8u;
    // 0x4601bc: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x4601B8u, 0x4601C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4601C0u;
label_4601c0:
    // 0x4601c0: 0x2673002d  addiu       $s3, $s3, 0x2D
    ctx->pc = 0x4601c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 45));
label_4601c4:
    // 0x4601c4: 0x2610002d  addiu       $s0, $s0, 0x2D
    ctx->pc = 0x4601c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 45));
label_4601c8:
    // 0x4601c8: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x4601c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_4601cc:
    // 0x4601cc: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_4601d0:
    if (ctx->pc == 0x4601D0u) {
        ctx->pc = 0x4601D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4601CCu;
        // 0x4601d0: 0x2694002d  addiu       $s4, $s4, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4601D4u;
        goto label_4601d4;
    }
    ctx->pc = 0x4601CCu;
    {
        const bool branch_taken_0x4601cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4601D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4601CCu;
        // 0x4601d0: 0x2694002d  addiu       $s4, $s4, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4601cc) {
            ctx->pc = 0x460180u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_460180;
        }
    }
    ctx->pc = 0x4601D4u;
label_4601d4:
    // 0x4601d4: 0x93a40460  lbu         $a0, 0x460($sp)
    ctx->pc = 0x4601d4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1120)));
label_4601d8:
    // 0x4601d8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4601d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4601dc:
    // 0x4601dc: 0x93a50461  lbu         $a1, 0x461($sp)
    ctx->pc = 0x4601dcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1121)));
label_4601e0:
    // 0x4601e0: 0x93a60462  lbu         $a2, 0x462($sp)
    ctx->pc = 0x4601e0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1122)));
label_4601e4:
    // 0x4601e4: 0x93a30463  lbu         $v1, 0x463($sp)
    ctx->pc = 0x4601e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1123)));
label_4601e8:
    // 0x4601e8: 0xa2240244  sb          $a0, 0x244($s1)
    ctx->pc = 0x4601e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 580), (uint8_t)GPR_U32(ctx, 4));
label_4601ec:
    // 0x4601ec: 0xa2230247  sb          $v1, 0x247($s1)
    ctx->pc = 0x4601ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 583), (uint8_t)GPR_U32(ctx, 3));
label_4601f0:
    // 0x4601f0: 0xa2250245  sb          $a1, 0x245($s1)
    ctx->pc = 0x4601f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 581), (uint8_t)GPR_U32(ctx, 5));
label_4601f4:
    // 0x4601f4: 0x10000193  b           . + 4 + (0x193 << 2)
label_4601f8:
    if (ctx->pc == 0x4601F8u) {
        ctx->pc = 0x4601F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4601F4u;
        // 0x4601f8: 0xa2260246  sb          $a2, 0x246($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 582), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4601FCu;
        goto label_4601fc;
    }
    ctx->pc = 0x4601F4u;
    {
        const bool branch_taken_0x4601f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4601F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4601F4u;
        // 0x4601f8: 0xa2260246  sb          $a2, 0x246($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 582), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4601f4) {
            ctx->pc = 0x460844u;
            goto label_460844;
        }
    }
    ctx->pc = 0x4601FCu;
label_4601fc:
    // 0x4601fc: 0x34427470  ori         $v0, $v0, 0x7470
    ctx->pc = 0x4601fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29808);
label_460200:
    // 0x460200: 0x5462002e  bnel        $v1, $v0, . + 4 + (0x2E << 2)
label_460204:
    if (ctx->pc == 0x460204u) {
        ctx->pc = 0x460204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460200u;
        // 0x460204: 0x3c026361  lui         $v0, 0x6361 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25441 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460208u;
        goto label_460208;
    }
    ctx->pc = 0x460200u;
    {
        const bool branch_taken_0x460200 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x460200) {
            ctx->pc = 0x460204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x460200u;
            // 0x460204: 0x3c026361  lui         $v0, 0x6361 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25441 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4602BCu;
            goto label_4602bc;
        }
    }
    ctx->pc = 0x460208u;
label_460208:
    // 0x460208: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x460208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_46020c:
    // 0x46020c: 0xc100520  jal         func_401480
label_460210:
    if (ctx->pc == 0x460210u) {
        ctx->pc = 0x460210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46020Cu;
        // 0x460210: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460214u;
        goto label_460214;
    }
    ctx->pc = 0x46020Cu;
    SET_GPR_U32(ctx, 31, 0x460214u);
    ctx->pc = 0x460210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46020Cu;
    // 0x460210: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x401480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x401480u, 0x46020Cu, 0x460214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460214u;
label_460214:
    // 0x460214: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x460214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_460218:
    // 0x460218: 0x26240288  addiu       $a0, $s1, 0x288
    ctx->pc = 0x460218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 648));
label_46021c:
    // 0x46021c: 0xc117104  jal         func_45C410
label_460220:
    if (ctx->pc == 0x460220u) {
        ctx->pc = 0x460220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46021Cu;
        // 0x460220: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460224u;
        goto label_460224;
    }
    ctx->pc = 0x46021Cu;
    SET_GPR_U32(ctx, 31, 0x460224u);
    ctx->pc = 0x460220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46021Cu;
    // 0x460220: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46021Cu, 0x460224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460224u;
label_460224:
    // 0x460224: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x460224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_460228:
    // 0x460228: 0x26240248  addiu       $a0, $s1, 0x248
    ctx->pc = 0x460228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 584));
label_46022c:
    // 0x46022c: 0xc117104  jal         func_45C410
label_460230:
    if (ctx->pc == 0x460230u) {
        ctx->pc = 0x460230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46022Cu;
        // 0x460230: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460234u;
        goto label_460234;
    }
    ctx->pc = 0x46022Cu;
    SET_GPR_U32(ctx, 31, 0x460234u);
    ctx->pc = 0x460230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46022Cu;
    // 0x460230: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46022Cu, 0x460234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460234u;
label_460234:
    // 0x460234: 0x27a50445  addiu       $a1, $sp, 0x445
    ctx->pc = 0x460234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1093));
label_460238:
    // 0x460238: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x460238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_46023c:
    // 0x46023c: 0xc117104  jal         func_45C410
label_460240:
    if (ctx->pc == 0x460240u) {
        ctx->pc = 0x460240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46023Cu;
        // 0x460240: 0x26240388  addiu       $a0, $s1, 0x388 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460244u;
        goto label_460244;
    }
    ctx->pc = 0x46023Cu;
    SET_GPR_U32(ctx, 31, 0x460244u);
    ctx->pc = 0x460240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46023Cu;
    // 0x460240: 0x26240388  addiu       $a0, $s1, 0x388 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46023Cu, 0x460244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460244u;
label_460244:
    // 0x460244: 0x93a30440  lbu         $v1, 0x440($sp)
    ctx->pc = 0x460244u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1088)));
label_460248:
    // 0x460248: 0x93a20441  lbu         $v0, 0x441($sp)
    ctx->pc = 0x460248u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1089)));
label_46024c:
    // 0x46024c: 0x93a50442  lbu         $a1, 0x442($sp)
    ctx->pc = 0x46024cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1090)));
label_460250:
    // 0x460250: 0x93a60443  lbu         $a2, 0x443($sp)
    ctx->pc = 0x460250u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1091)));
label_460254:
    // 0x460254: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x460254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_460258:
    // 0x460258: 0xa2260247  sb          $a2, 0x247($s1)
    ctx->pc = 0x460258u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 583), (uint8_t)GPR_U32(ctx, 6));
label_46025c:
    // 0x46025c: 0xa2230244  sb          $v1, 0x244($s1)
    ctx->pc = 0x46025cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 580), (uint8_t)GPR_U32(ctx, 3));
label_460260:
    // 0x460260: 0xa2220245  sb          $v0, 0x245($s1)
    ctx->pc = 0x460260u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 581), (uint8_t)GPR_U32(ctx, 2));
label_460264:
    // 0x460264: 0xc1002a4  jal         func_400A90
label_460268:
    if (ctx->pc == 0x460268u) {
        ctx->pc = 0x460268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460264u;
        // 0x460268: 0xa2250246  sb          $a1, 0x246($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 582), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46026Cu;
        goto label_46026c;
    }
    ctx->pc = 0x460264u;
    SET_GPR_U32(ctx, 31, 0x46026Cu);
    ctx->pc = 0x460268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460264u;
    // 0x460268: 0xa2250246  sb          $a1, 0x246($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 582), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400A90u, 0x460264u, 0x46026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46026Cu;
label_46026c:
    // 0x46026c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x46026cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_460270:
    // 0x460270: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x460270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_460274:
    // 0x460274: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x460274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_460278:
    // 0x460278: 0xc115e34  jal         func_4578D0
label_46027c:
    if (ctx->pc == 0x46027Cu) {
        ctx->pc = 0x46027Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460278u;
        // 0x46027c: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460280u;
        goto label_460280;
    }
    ctx->pc = 0x460278u;
    SET_GPR_U32(ctx, 31, 0x460280u);
    ctx->pc = 0x46027Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460278u;
    // 0x46027c: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4578D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4578D0u, 0x460278u, 0x460280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460280u;
label_460280:
    // 0x460280: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x460280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_460284:
    // 0x460284: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x460284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_460288:
    // 0x460288: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x460288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_46028c:
    // 0x46028c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x46028cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_460290:
    // 0x460290: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x460290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_460294:
    // 0x460294: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x460294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_460298:
    // 0x460298: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x460298u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_46029c:
    // 0x46029c: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x46029cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_4602a0:
    // 0x4602a0: 0x85040010  lh          $a0, 0x10($t0)
    ctx->pc = 0x4602a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 16)));
label_4602a4:
    // 0x4602a4: 0x8d020014  lw          $v0, 0x14($t0)
    ctx->pc = 0x4602a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_4602a8:
    // 0x4602a8: 0x40f809  jalr        $v0
label_4602ac:
    if (ctx->pc == 0x4602ACu) {
        ctx->pc = 0x4602ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4602A8u;
        // 0x4602ac: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4602B0u;
        goto label_4602b0;
    }
    ctx->pc = 0x4602A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4602B0u);
        ctx->pc = 0x4602ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4602A8u;
        // 0x4602ac: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4602A8u, 0x4602B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4602B0u;
label_4602b0:
    // 0x4602b0: 0xae220448  sw          $v0, 0x448($s1)
    ctx->pc = 0x4602b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1096), GPR_U32(ctx, 2));
label_4602b4:
    // 0x4602b4: 0x10000163  b           . + 4 + (0x163 << 2)
label_4602b8:
    if (ctx->pc == 0x4602B8u) {
        ctx->pc = 0x4602B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4602B4u;
        // 0x4602b8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4602BCu;
        goto label_4602bc;
    }
    ctx->pc = 0x4602B4u;
    {
        const bool branch_taken_0x4602b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4602B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4602B4u;
        // 0x4602b8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4602b4) {
            ctx->pc = 0x460844u;
            goto label_460844;
        }
    }
    ctx->pc = 0x4602BCu;
label_4602bc:
    // 0x4602bc: 0x34427264  ori         $v0, $v0, 0x7264
    ctx->pc = 0x4602bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29284);
label_4602c0:
    // 0x4602c0: 0x146200ae  bne         $v1, $v0, . + 4 + (0xAE << 2)
label_4602c4:
    if (ctx->pc == 0x4602C4u) {
        ctx->pc = 0x4602C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4602C0u;
        // 0x4602c4: 0x3c026e65  lui         $v0, 0x6E65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28261 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4602C8u;
        goto label_4602c8;
    }
    ctx->pc = 0x4602C0u;
    {
        const bool branch_taken_0x4602c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4602C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4602C0u;
        // 0x4602c4: 0x3c026e65  lui         $v0, 0x6E65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28261 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4602c0) {
            ctx->pc = 0x46057Cu;
            goto label_46057c;
        }
    }
    ctx->pc = 0x4602C8u;
label_4602c8:
    // 0x4602c8: 0x27b00520  addiu       $s0, $sp, 0x520
    ctx->pc = 0x4602c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1312));
label_4602cc:
    // 0x4602cc: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4602ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4602d0:
    // 0x4602d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4602d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4602d4:
    // 0x4602d4: 0xc1005aa  jal         func_4016A8
label_4602d8:
    if (ctx->pc == 0x4602D8u) {
        ctx->pc = 0x4602D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4602D4u;
        // 0x4602d8: 0x26320388  addiu       $s2, $s1, 0x388 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4602DCu;
        goto label_4602dc;
    }
    ctx->pc = 0x4602D4u;
    SET_GPR_U32(ctx, 31, 0x4602DCu);
    ctx->pc = 0x4602D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4602D4u;
    // 0x4602d8: 0x26320388  addiu       $s2, $s1, 0x388 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4016A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4016A8u, 0x4602D4u, 0x4602DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4602DCu;
label_4602dc:
    // 0x4602dc: 0x27a50560  addiu       $a1, $sp, 0x560
    ctx->pc = 0x4602dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1376));
label_4602e0:
    // 0x4602e0: 0x26240288  addiu       $a0, $s1, 0x288
    ctx->pc = 0x4602e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 648));
label_4602e4:
    // 0x4602e4: 0xc117104  jal         func_45C410
label_4602e8:
    if (ctx->pc == 0x4602E8u) {
        ctx->pc = 0x4602E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4602E4u;
        // 0x4602e8: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4602ECu;
        goto label_4602ec;
    }
    ctx->pc = 0x4602E4u;
    SET_GPR_U32(ctx, 31, 0x4602ECu);
    ctx->pc = 0x4602E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4602E4u;
    // 0x4602e8: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4602E4u, 0x4602ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4602ECu;
label_4602ec:
    // 0x4602ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4602ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4602f0:
    // 0x4602f0: 0x26240248  addiu       $a0, $s1, 0x248
    ctx->pc = 0x4602f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 584));
label_4602f4:
    // 0x4602f4: 0xc117104  jal         func_45C410
label_4602f8:
    if (ctx->pc == 0x4602F8u) {
        ctx->pc = 0x4602F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4602F4u;
        // 0x4602f8: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4602FCu;
        goto label_4602fc;
    }
    ctx->pc = 0x4602F4u;
    SET_GPR_U32(ctx, 31, 0x4602FCu);
    ctx->pc = 0x4602F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4602F4u;
    // 0x4602f8: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4602F4u, 0x4602FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4602FCu;
label_4602fc:
    // 0x4602fc: 0x83a30964  lb          $v1, 0x964($sp)
    ctx->pc = 0x4602fcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 2404)));
label_460300:
    // 0x460300: 0x2402005e  addiu       $v0, $zero, 0x5E
    ctx->pc = 0x460300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
label_460304:
    // 0x460304: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_460308:
    if (ctx->pc == 0x460308u) {
        ctx->pc = 0x460308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460304u;
        // 0x460308: 0xa2200388  sb          $zero, 0x388($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 904), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46030Cu;
        goto label_46030c;
    }
    ctx->pc = 0x460304u;
    {
        const bool branch_taken_0x460304 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x460308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460304u;
        // 0x460308: 0xa2200388  sb          $zero, 0x388($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 904), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460304) {
            ctx->pc = 0x460320u;
            goto label_460320;
        }
    }
    ctx->pc = 0x46030Cu;
label_46030c:
    // 0x46030c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x46030cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_460310:
    // 0x460310: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x460310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_460314:
    // 0x460314: 0x24a5f970  addiu       $a1, $a1, -0x690
    ctx->pc = 0x460314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965616));
label_460318:
    // 0x460318: 0xc1eb90a  jal         func_7AE428
label_46031c:
    if (ctx->pc == 0x46031Cu) {
        ctx->pc = 0x46031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460318u;
        // 0x46031c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460320u;
        goto label_460320;
    }
    ctx->pc = 0x460318u;
    SET_GPR_U32(ctx, 31, 0x460320u);
    ctx->pc = 0x46031Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460318u;
    // 0x46031c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460318u, 0x460320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460320u;
label_460320:
    // 0x460320: 0x26220014  addiu       $v0, $s1, 0x14
    ctx->pc = 0x460320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_460324:
    // 0x460324: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x460324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_460328:
    // 0x460328: 0x27a50965  addiu       $a1, $sp, 0x965
    ctx->pc = 0x460328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2405));
label_46032c:
    // 0x46032c: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x46032cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_460330:
    // 0x460330: 0xafa20f2c  sw          $v0, 0xF2C($sp)
    ctx->pc = 0x460330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3884), GPR_U32(ctx, 2));
label_460334:
    // 0x460334: 0xc1eb90a  jal         func_7AE428
label_460338:
    if (ctx->pc == 0x460338u) {
        ctx->pc = 0x460338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460334u;
        // 0x460338: 0x3c1e0091  lui         $fp, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46033Cu;
        goto label_46033c;
    }
    ctx->pc = 0x460334u;
    SET_GPR_U32(ctx, 31, 0x46033Cu);
    ctx->pc = 0x460338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460334u;
    // 0x460338: 0x3c1e0091  lui         $fp, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460334u, 0x46033Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46033Cu;
label_46033c:
    // 0x46033c: 0x2417005e  addiu       $s7, $zero, 0x5E
    ctx->pc = 0x46033cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
label_460340:
    // 0x460340: 0x26220047  addiu       $v0, $s1, 0x47
    ctx->pc = 0x460340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 71));
label_460344:
    // 0x460344: 0x27b00992  addiu       $s0, $sp, 0x992
    ctx->pc = 0x460344u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 2450));
label_460348:
    // 0x460348: 0xafa20edc  sw          $v0, 0xEDC($sp)
    ctx->pc = 0x460348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3804), GPR_U32(ctx, 2));
label_46034c:
    // 0x46034c: 0x27b50a19  addiu       $s5, $sp, 0xA19
    ctx->pc = 0x46034cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 2585));
label_460350:
    // 0x460350: 0x27a20a18  addiu       $v0, $sp, 0xA18
    ctx->pc = 0x460350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 2584));
label_460354:
    // 0x460354: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x460354u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
label_460358:
    // 0x460358: 0xafa20f08  sw          $v0, 0xF08($sp)
    ctx->pc = 0x460358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3848), GPR_U32(ctx, 2));
label_46035c:
    // 0x46035c: 0x27b40991  addiu       $s4, $sp, 0x991
    ctx->pc = 0x46035cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 2449));
label_460360:
    // 0x460360: 0x27a20a7c  addiu       $v0, $sp, 0xA7C
    ctx->pc = 0x460360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 2684));
label_460364:
    // 0x460364: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x460364u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_460368:
    // 0x460368: 0xafa20f24  sw          $v0, 0xF24($sp)
    ctx->pc = 0x460368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3876), GPR_U32(ctx, 2));
label_46036c:
    // 0x46036c: 0x27a20ae0  addiu       $v0, $sp, 0xAE0
    ctx->pc = 0x46036cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 2784));
label_460370:
    // 0x460370: 0xafa20ee8  sw          $v0, 0xEE8($sp)
    ctx->pc = 0x460370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3816), GPR_U32(ctx, 2));
label_460374:
    // 0x460374: 0x27a20ba8  addiu       $v0, $sp, 0xBA8
    ctx->pc = 0x460374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 2984));
label_460378:
    // 0x460378: 0xafa20f28  sw          $v0, 0xF28($sp)
    ctx->pc = 0x460378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3880), GPR_U32(ctx, 2));
label_46037c:
    // 0x46037c: 0x27a20c0c  addiu       $v0, $sp, 0xC0C
    ctx->pc = 0x46037cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3084));
label_460380:
    // 0x460380: 0xafa20ef0  sw          $v0, 0xEF0($sp)
    ctx->pc = 0x460380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3824), GPR_U32(ctx, 2));
label_460384:
    // 0x460384: 0x27a20c70  addiu       $v0, $sp, 0xC70
    ctx->pc = 0x460384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3184));
label_460388:
    // 0x460388: 0xafa20f0c  sw          $v0, 0xF0C($sp)
    ctx->pc = 0x460388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3852), GPR_U32(ctx, 2));
label_46038c:
    // 0x46038c: 0x27a20d28  addiu       $v0, $sp, 0xD28
    ctx->pc = 0x46038cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3368));
label_460390:
    // 0x460390: 0xafa20eec  sw          $v0, 0xEEC($sp)
    ctx->pc = 0x460390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3820), GPR_U32(ctx, 2));
label_460394:
    // 0x460394: 0x27a20cd4  addiu       $v0, $sp, 0xCD4
    ctx->pc = 0x460394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3284));
label_460398:
    // 0x460398: 0xafa20ed0  sw          $v0, 0xED0($sp)
    ctx->pc = 0x460398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3792), GPR_U32(ctx, 2));
label_46039c:
    // 0x46039c: 0x27a20cfc  addiu       $v0, $sp, 0xCFC
    ctx->pc = 0x46039cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3324));
label_4603a0:
    // 0x4603a0: 0xafa20ee0  sw          $v0, 0xEE0($sp)
    ctx->pc = 0x4603a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3808), GPR_U32(ctx, 2));
label_4603a4:
    // 0x4603a4: 0x27a20d5a  addiu       $v0, $sp, 0xD5A
    ctx->pc = 0x4603a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3418));
label_4603a8:
    // 0x4603a8: 0xafa20f00  sw          $v0, 0xF00($sp)
    ctx->pc = 0x4603a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3840), GPR_U32(ctx, 2));
label_4603ac:
    // 0x4603ac: 0x27a20dc4  addiu       $v0, $sp, 0xDC4
    ctx->pc = 0x4603acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3524));
label_4603b0:
    // 0x4603b0: 0xafa20f1c  sw          $v0, 0xF1C($sp)
    ctx->pc = 0x4603b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3868), GPR_U32(ctx, 2));
label_4603b4:
    // 0x4603b4: 0x27a20e14  addiu       $v0, $sp, 0xE14
    ctx->pc = 0x4603b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3604));
label_4603b8:
    // 0x4603b8: 0xafa20ed8  sw          $v0, 0xED8($sp)
    ctx->pc = 0x4603b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3800), GPR_U32(ctx, 2));
label_4603bc:
    // 0x4603bc: 0x2622007a  addiu       $v0, $s1, 0x7A
    ctx->pc = 0x4603bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 122));
label_4603c0:
    // 0x4603c0: 0xafa20ef4  sw          $v0, 0xEF4($sp)
    ctx->pc = 0x4603c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3828), GPR_U32(ctx, 2));
label_4603c4:
    // 0x4603c4: 0x262200e0  addiu       $v0, $s1, 0xE0
    ctx->pc = 0x4603c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 224));
label_4603c8:
    // 0x4603c8: 0xafa20f10  sw          $v0, 0xF10($sp)
    ctx->pc = 0x4603c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3856), GPR_U32(ctx, 2));
label_4603cc:
    // 0x4603cc: 0x26220113  addiu       $v0, $s1, 0x113
    ctx->pc = 0x4603ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 275));
label_4603d0:
    // 0x4603d0: 0xafa20f20  sw          $v0, 0xF20($sp)
    ctx->pc = 0x4603d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3872), GPR_U32(ctx, 2));
label_4603d4:
    // 0x4603d4: 0x26220146  addiu       $v0, $s1, 0x146
    ctx->pc = 0x4603d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 326));
label_4603d8:
    // 0x4603d8: 0xafa20ed4  sw          $v0, 0xED4($sp)
    ctx->pc = 0x4603d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3796), GPR_U32(ctx, 2));
label_4603dc:
    // 0x4603dc: 0x262201a3  addiu       $v0, $s1, 0x1A3
    ctx->pc = 0x4603dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 419));
label_4603e0:
    // 0x4603e0: 0xafa20efc  sw          $v0, 0xEFC($sp)
    ctx->pc = 0x4603e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3836), GPR_U32(ctx, 2));
label_4603e4:
    // 0x4603e4: 0x26220179  addiu       $v0, $s1, 0x179
    ctx->pc = 0x4603e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 377));
label_4603e8:
    // 0x4603e8: 0xafa20ee4  sw          $v0, 0xEE4($sp)
    ctx->pc = 0x4603e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3812), GPR_U32(ctx, 2));
label_4603ec:
    // 0x4603ec: 0x26220198  addiu       $v0, $s1, 0x198
    ctx->pc = 0x4603ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 408));
label_4603f0:
    // 0x4603f0: 0xafa20ef8  sw          $v0, 0xEF8($sp)
    ctx->pc = 0x4603f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3832), GPR_U32(ctx, 2));
label_4603f4:
    // 0x4603f4: 0x262201d6  addiu       $v0, $s1, 0x1D6
    ctx->pc = 0x4603f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 470));
label_4603f8:
    // 0x4603f8: 0xafa20f04  sw          $v0, 0xF04($sp)
    ctx->pc = 0x4603f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3844), GPR_U32(ctx, 2));
label_4603fc:
    // 0x4603fc: 0x26220209  addiu       $v0, $s1, 0x209
    ctx->pc = 0x4603fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 521));
label_460400:
    // 0x460400: 0xafa20f14  sw          $v0, 0xF14($sp)
    ctx->pc = 0x460400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3860), GPR_U32(ctx, 2));
label_460404:
    // 0x460404: 0x2622021d  addiu       $v0, $s1, 0x21D
    ctx->pc = 0x460404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 541));
label_460408:
    // 0x460408: 0xafa20f18  sw          $v0, 0xF18($sp)
    ctx->pc = 0x460408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3864), GPR_U32(ctx, 2));
label_46040c:
    // 0x46040c: 0x0  nop
    ctx->pc = 0x46040cu;
    // NOP
label_460410:
    // 0x460410: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x460410u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_460414:
    // 0x460414: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_460418:
    if (ctx->pc == 0x460418u) {
        ctx->pc = 0x460418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460414u;
        // 0x460418: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46041Cu;
        goto label_46041c;
    }
    ctx->pc = 0x460414u;
    {
        const bool branch_taken_0x460414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x460418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460414u;
        // 0x460418: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460414) {
            ctx->pc = 0x460450u;
            goto label_460450;
        }
    }
    ctx->pc = 0x46041Cu;
label_46041c:
    // 0x46041c: 0x27c5f968  addiu       $a1, $fp, -0x698
    ctx->pc = 0x46041cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294965608));
label_460420:
    // 0x460420: 0xc1eb90a  jal         func_7AE428
label_460424:
    if (ctx->pc == 0x460424u) {
        ctx->pc = 0x460424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460420u;
        // 0x460424: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460428u;
        goto label_460428;
    }
    ctx->pc = 0x460420u;
    SET_GPR_U32(ctx, 31, 0x460428u);
    ctx->pc = 0x460424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460420u;
    // 0x460424: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460420u, 0x460428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460428u;
label_460428:
    // 0x460428: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x460428u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
label_46042c:
    // 0x46042c: 0x14770005  bne         $v1, $s7, . + 4 + (0x5 << 2)
label_460430:
    if (ctx->pc == 0x460430u) {
        ctx->pc = 0x460430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46042Cu;
        // 0x460430: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460434u;
        goto label_460434;
    }
    ctx->pc = 0x46042Cu;
    {
        const bool branch_taken_0x46042c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        ctx->pc = 0x460430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46042Cu;
        // 0x460430: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46042c) {
            ctx->pc = 0x460444u;
            goto label_460444;
        }
    }
    ctx->pc = 0x460434u;
label_460434:
    // 0x460434: 0x26c5f970  addiu       $a1, $s6, -0x690
    ctx->pc = 0x460434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965616));
label_460438:
    // 0x460438: 0xc1eb90a  jal         func_7AE428
label_46043c:
    if (ctx->pc == 0x46043Cu) {
        ctx->pc = 0x46043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460438u;
        // 0x46043c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460440u;
        goto label_460440;
    }
    ctx->pc = 0x460438u;
    SET_GPR_U32(ctx, 31, 0x460440u);
    ctx->pc = 0x46043Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460438u;
    // 0x46043c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460438u, 0x460440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460440u;
label_460440:
    // 0x460440: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x460440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_460444:
    // 0x460444: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x460444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_460448:
    // 0x460448: 0xc1eb90a  jal         func_7AE428
label_46044c:
    if (ctx->pc == 0x46044Cu) {
        ctx->pc = 0x46044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460448u;
        // 0x46044c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460450u;
        goto label_460450;
    }
    ctx->pc = 0x460448u;
    SET_GPR_U32(ctx, 31, 0x460450u);
    ctx->pc = 0x46044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460448u;
    // 0x46044c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460448u, 0x460450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460450u;
label_460450:
    // 0x460450: 0x2673002d  addiu       $s3, $s3, 0x2D
    ctx->pc = 0x460450u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 45));
label_460454:
    // 0x460454: 0x2610002d  addiu       $s0, $s0, 0x2D
    ctx->pc = 0x460454u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 45));
label_460458:
    // 0x460458: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x460458u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_46045c:
    // 0x46045c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_460460:
    if (ctx->pc == 0x460460u) {
        ctx->pc = 0x460460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46045Cu;
        // 0x460460: 0x2694002d  addiu       $s4, $s4, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460464u;
        goto label_460464;
    }
    ctx->pc = 0x46045Cu;
    {
        const bool branch_taken_0x46045c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x460460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46045Cu;
        // 0x460460: 0x2694002d  addiu       $s4, $s4, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46045c) {
            ctx->pc = 0x460410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_460410;
        }
    }
    ctx->pc = 0x460464u;
label_460464:
    // 0x460464: 0x93a30962  lbu         $v1, 0x962($sp)
    ctx->pc = 0x460464u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2402)));
label_460468:
    // 0x460468: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x460468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46046c:
    // 0x46046c: 0x93a80960  lbu         $t0, 0x960($sp)
    ctx->pc = 0x46046cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2400)));
label_460470:
    // 0x460470: 0x24060230  addiu       $a2, $zero, 0x230
    ctx->pc = 0x460470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 560));
label_460474:
    // 0x460474: 0x93a70961  lbu         $a3, 0x961($sp)
    ctx->pc = 0x460474u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2401)));
label_460478:
    // 0x460478: 0x93a20963  lbu         $v0, 0x963($sp)
    ctx->pc = 0x460478u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2403)));
label_46047c:
    // 0x46047c: 0x8fa40f2c  lw          $a0, 0xF2C($sp)
    ctx->pc = 0x46047cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3884)));
label_460480:
    // 0x460480: 0xa2230246  sb          $v1, 0x246($s1)
    ctx->pc = 0x460480u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 582), (uint8_t)GPR_U32(ctx, 3));
label_460484:
    // 0x460484: 0xa2280244  sb          $t0, 0x244($s1)
    ctx->pc = 0x460484u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 580), (uint8_t)GPR_U32(ctx, 8));
label_460488:
    // 0x460488: 0xa2270245  sb          $a3, 0x245($s1)
    ctx->pc = 0x460488u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 581), (uint8_t)GPR_U32(ctx, 7));
label_46048c:
    // 0x46048c: 0xc1eb53a  jal         func_7AD4E8
label_460490:
    if (ctx->pc == 0x460490u) {
        ctx->pc = 0x460490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46048Cu;
        // 0x460490: 0xa2220247  sb          $v0, 0x247($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 583), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460494u;
        goto label_460494;
    }
    ctx->pc = 0x46048Cu;
    SET_GPR_U32(ctx, 31, 0x460494u);
    ctx->pc = 0x460490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46048Cu;
    // 0x460490: 0xa2220247  sb          $v0, 0x247($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 583), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x46048Cu, 0x460494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460494u;
label_460494:
    // 0x460494: 0x8fa40f2c  lw          $a0, 0xF2C($sp)
    ctx->pc = 0x460494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3884)));
label_460498:
    // 0x460498: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x460498u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_46049c:
    // 0x46049c: 0xc117104  jal         func_45C410
label_4604a0:
    if (ctx->pc == 0x4604A0u) {
        ctx->pc = 0x4604A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46049Cu;
        // 0x4604a0: 0x8fa50f08  lw          $a1, 0xF08($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3848)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4604A4u;
        goto label_4604a4;
    }
    ctx->pc = 0x46049Cu;
    SET_GPR_U32(ctx, 31, 0x4604A4u);
    ctx->pc = 0x4604A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46049Cu;
    // 0x4604a0: 0x8fa50f08  lw          $a1, 0xF08($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3848)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46049Cu, 0x4604A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4604A4u;
label_4604a4:
    // 0x4604a4: 0x8fa40edc  lw          $a0, 0xEDC($sp)
    ctx->pc = 0x4604a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3804)));
label_4604a8:
    // 0x4604a8: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x4604a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_4604ac:
    // 0x4604ac: 0xc117104  jal         func_45C410
label_4604b0:
    if (ctx->pc == 0x4604B0u) {
        ctx->pc = 0x4604B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4604ACu;
        // 0x4604b0: 0x8fa50f24  lw          $a1, 0xF24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3876)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4604B4u;
        goto label_4604b4;
    }
    ctx->pc = 0x4604ACu;
    SET_GPR_U32(ctx, 31, 0x4604B4u);
    ctx->pc = 0x4604B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4604ACu;
    // 0x4604b0: 0x8fa50f24  lw          $a1, 0xF24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3876)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4604ACu, 0x4604B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4604B4u;
label_4604b4:
    // 0x4604b4: 0x8fa40ef4  lw          $a0, 0xEF4($sp)
    ctx->pc = 0x4604b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3828)));
label_4604b8:
    // 0x4604b8: 0x24060066  addiu       $a2, $zero, 0x66
    ctx->pc = 0x4604b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
label_4604bc:
    // 0x4604bc: 0xc117104  jal         func_45C410
label_4604c0:
    if (ctx->pc == 0x4604C0u) {
        ctx->pc = 0x4604C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4604BCu;
        // 0x4604c0: 0x8fa50ee8  lw          $a1, 0xEE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3816)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4604C4u;
        goto label_4604c4;
    }
    ctx->pc = 0x4604BCu;
    SET_GPR_U32(ctx, 31, 0x4604C4u);
    ctx->pc = 0x4604C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4604BCu;
    // 0x4604c0: 0x8fa50ee8  lw          $a1, 0xEE8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4604BCu, 0x4604C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4604C4u;
label_4604c4:
    // 0x4604c4: 0x8fa40f10  lw          $a0, 0xF10($sp)
    ctx->pc = 0x4604c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3856)));
label_4604c8:
    // 0x4604c8: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x4604c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_4604cc:
    // 0x4604cc: 0xc117104  jal         func_45C410
label_4604d0:
    if (ctx->pc == 0x4604D0u) {
        ctx->pc = 0x4604D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4604CCu;
        // 0x4604d0: 0x8fa50f28  lw          $a1, 0xF28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3880)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4604D4u;
        goto label_4604d4;
    }
    ctx->pc = 0x4604CCu;
    SET_GPR_U32(ctx, 31, 0x4604D4u);
    ctx->pc = 0x4604D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4604CCu;
    // 0x4604d0: 0x8fa50f28  lw          $a1, 0xF28($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3880)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4604CCu, 0x4604D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4604D4u;
label_4604d4:
    // 0x4604d4: 0x8fa40f20  lw          $a0, 0xF20($sp)
    ctx->pc = 0x4604d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3872)));
label_4604d8:
    // 0x4604d8: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x4604d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_4604dc:
    // 0x4604dc: 0xc117104  jal         func_45C410
label_4604e0:
    if (ctx->pc == 0x4604E0u) {
        ctx->pc = 0x4604E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4604DCu;
        // 0x4604e0: 0x8fa50ef0  lw          $a1, 0xEF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3824)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4604E4u;
        goto label_4604e4;
    }
    ctx->pc = 0x4604DCu;
    SET_GPR_U32(ctx, 31, 0x4604E4u);
    ctx->pc = 0x4604E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4604DCu;
    // 0x4604e0: 0x8fa50ef0  lw          $a1, 0xEF0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3824)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4604DCu, 0x4604E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4604E4u;
label_4604e4:
    // 0x4604e4: 0x8fa40ed4  lw          $a0, 0xED4($sp)
    ctx->pc = 0x4604e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3796)));
label_4604e8:
    // 0x4604e8: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x4604e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_4604ec:
    // 0x4604ec: 0xc117104  jal         func_45C410
label_4604f0:
    if (ctx->pc == 0x4604F0u) {
        ctx->pc = 0x4604F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4604ECu;
        // 0x4604f0: 0x8fa50f0c  lw          $a1, 0xF0C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3852)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4604F4u;
        goto label_4604f4;
    }
    ctx->pc = 0x4604ECu;
    SET_GPR_U32(ctx, 31, 0x4604F4u);
    ctx->pc = 0x4604F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4604ECu;
    // 0x4604f0: 0x8fa50f0c  lw          $a1, 0xF0C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3852)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4604ECu, 0x4604F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4604F4u;
label_4604f4:
    // 0x4604f4: 0x8fa40efc  lw          $a0, 0xEFC($sp)
    ctx->pc = 0x4604f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3836)));
label_4604f8:
    // 0x4604f8: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x4604f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_4604fc:
    // 0x4604fc: 0xc117104  jal         func_45C410
label_460500:
    if (ctx->pc == 0x460500u) {
        ctx->pc = 0x460500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4604FCu;
        // 0x460500: 0x8fa50eec  lw          $a1, 0xEEC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3820)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460504u;
        goto label_460504;
    }
    ctx->pc = 0x4604FCu;
    SET_GPR_U32(ctx, 31, 0x460504u);
    ctx->pc = 0x460500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4604FCu;
    // 0x460500: 0x8fa50eec  lw          $a1, 0xEEC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3820)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4604FCu, 0x460504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460504u;
label_460504:
    // 0x460504: 0x8fa40ee4  lw          $a0, 0xEE4($sp)
    ctx->pc = 0x460504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3812)));
label_460508:
    // 0x460508: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x460508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_46050c:
    // 0x46050c: 0xc117104  jal         func_45C410
label_460510:
    if (ctx->pc == 0x460510u) {
        ctx->pc = 0x460510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46050Cu;
        // 0x460510: 0x8fa50ed0  lw          $a1, 0xED0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3792)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460514u;
        goto label_460514;
    }
    ctx->pc = 0x46050Cu;
    SET_GPR_U32(ctx, 31, 0x460514u);
    ctx->pc = 0x460510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46050Cu;
    // 0x460510: 0x8fa50ed0  lw          $a1, 0xED0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3792)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46050Cu, 0x460514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460514u;
label_460514:
    // 0x460514: 0x8fa40ef8  lw          $a0, 0xEF8($sp)
    ctx->pc = 0x460514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3832)));
label_460518:
    // 0x460518: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x460518u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_46051c:
    // 0x46051c: 0xc117104  jal         func_45C410
label_460520:
    if (ctx->pc == 0x460520u) {
        ctx->pc = 0x460520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46051Cu;
        // 0x460520: 0x8fa50ee0  lw          $a1, 0xEE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3808)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460524u;
        goto label_460524;
    }
    ctx->pc = 0x46051Cu;
    SET_GPR_U32(ctx, 31, 0x460524u);
    ctx->pc = 0x460520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46051Cu;
    // 0x460520: 0x8fa50ee0  lw          $a1, 0xEE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46051Cu, 0x460524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460524u;
label_460524:
    // 0x460524: 0x8fa40f04  lw          $a0, 0xF04($sp)
    ctx->pc = 0x460524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3844)));
label_460528:
    // 0x460528: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x460528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_46052c:
    // 0x46052c: 0xc117104  jal         func_45C410
label_460530:
    if (ctx->pc == 0x460530u) {
        ctx->pc = 0x460530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46052Cu;
        // 0x460530: 0x8fa50f00  lw          $a1, 0xF00($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3840)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460534u;
        goto label_460534;
    }
    ctx->pc = 0x46052Cu;
    SET_GPR_U32(ctx, 31, 0x460534u);
    ctx->pc = 0x460530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46052Cu;
    // 0x460530: 0x8fa50f00  lw          $a1, 0xF00($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3840)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46052Cu, 0x460534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460534u;
label_460534:
    // 0x460534: 0x8fa40f14  lw          $a0, 0xF14($sp)
    ctx->pc = 0x460534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3860)));
label_460538:
    // 0x460538: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x460538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_46053c:
    // 0x46053c: 0xc117104  jal         func_45C410
label_460540:
    if (ctx->pc == 0x460540u) {
        ctx->pc = 0x460540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46053Cu;
        // 0x460540: 0x8fa50f1c  lw          $a1, 0xF1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3868)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460544u;
        goto label_460544;
    }
    ctx->pc = 0x46053Cu;
    SET_GPR_U32(ctx, 31, 0x460544u);
    ctx->pc = 0x460540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46053Cu;
    // 0x460540: 0x8fa50f1c  lw          $a1, 0xF1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46053Cu, 0x460544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460544u;
label_460544:
    // 0x460544: 0x8fa40f18  lw          $a0, 0xF18($sp)
    ctx->pc = 0x460544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3864)));
label_460548:
    // 0x460548: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x460548u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_46054c:
    // 0x46054c: 0xc117104  jal         func_45C410
label_460550:
    if (ctx->pc == 0x460550u) {
        ctx->pc = 0x460550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46054Cu;
        // 0x460550: 0x8fa50ed8  lw          $a1, 0xED8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460554u;
        goto label_460554;
    }
    ctx->pc = 0x46054Cu;
    SET_GPR_U32(ctx, 31, 0x460554u);
    ctx->pc = 0x460550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46054Cu;
    // 0x460550: 0x8fa50ed8  lw          $a1, 0xED8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3800)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46054Cu, 0x460554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460554u;
label_460554:
    // 0x460554: 0x8fa40e3c  lw          $a0, 0xE3C($sp)
    ctx->pc = 0x460554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3644)));
label_460558:
    // 0x460558: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x460558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_46055c:
    // 0x46055c: 0x8fa50e40  lw          $a1, 0xE40($sp)
    ctx->pc = 0x46055cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3648)));
label_460560:
    // 0x460560: 0x8fa60e44  lw          $a2, 0xE44($sp)
    ctx->pc = 0x460560u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3652)));
label_460564:
    // 0x460564: 0x8fa30e48  lw          $v1, 0xE48($sp)
    ctx->pc = 0x460564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3656)));
label_460568:
    // 0x460568: 0xae240234  sw          $a0, 0x234($s1)
    ctx->pc = 0x460568u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 564), GPR_U32(ctx, 4));
label_46056c:
    // 0x46056c: 0xae230240  sw          $v1, 0x240($s1)
    ctx->pc = 0x46056cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 576), GPR_U32(ctx, 3));
label_460570:
    // 0x460570: 0xae250238  sw          $a1, 0x238($s1)
    ctx->pc = 0x460570u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 568), GPR_U32(ctx, 5));
label_460574:
    // 0x460574: 0x100000b3  b           . + 4 + (0xB3 << 2)
label_460578:
    if (ctx->pc == 0x460578u) {
        ctx->pc = 0x460578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460574u;
        // 0x460578: 0xae26023c  sw          $a2, 0x23C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 572), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46057Cu;
        goto label_46057c;
    }
    ctx->pc = 0x460574u;
    {
        const bool branch_taken_0x460574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x460578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460574u;
        // 0x460578: 0xae26023c  sw          $a2, 0x23C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 572), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460574) {
            ctx->pc = 0x460844u;
            goto label_460844;
        }
    }
    ctx->pc = 0x46057Cu;
label_46057c:
    // 0x46057c: 0x34427773  ori         $v0, $v0, 0x7773
    ctx->pc = 0x46057cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30579);
label_460580:
    // 0x460580: 0x1462003e  bne         $v1, $v0, . + 4 + (0x3E << 2)
label_460584:
    if (ctx->pc == 0x460584u) {
        ctx->pc = 0x460584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460580u;
        // 0x460584: 0x3c027072  lui         $v0, 0x7072 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28786 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460588u;
        goto label_460588;
    }
    ctx->pc = 0x460580u;
    {
        const bool branch_taken_0x460580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x460584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460580u;
        // 0x460584: 0x3c027072  lui         $v0, 0x7072 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28786 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460580) {
            ctx->pc = 0x46067Cu;
            goto label_46067c;
        }
    }
    ctx->pc = 0x460588u;
label_460588:
    // 0x460588: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x460588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_46058c:
    // 0x46058c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x46058cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_460590:
    // 0x460590: 0x26300388  addiu       $s0, $s1, 0x388
    ctx->pc = 0x460590u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 904));
label_460594:
    // 0x460594: 0xc1007b6  jal         func_401ED8
label_460598:
    if (ctx->pc == 0x460598u) {
        ctx->pc = 0x460598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460594u;
        // 0x460598: 0x3c1e0091  lui         $fp, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46059Cu;
        goto label_46059c;
    }
    ctx->pc = 0x460594u;
    SET_GPR_U32(ctx, 31, 0x46059Cu);
    ctx->pc = 0x460598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460594u;
    // 0x460598: 0x3c1e0091  lui         $fp, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x401ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x401ED8u, 0x460594u, 0x46059Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46059Cu;
label_46059c:
    // 0x46059c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x46059cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4605a0:
    // 0x4605a0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4605a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4605a4:
    // 0x4605a4: 0x26240288  addiu       $a0, $s1, 0x288
    ctx->pc = 0x4605a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 648));
label_4605a8:
    // 0x4605a8: 0x24a5f950  addiu       $a1, $a1, -0x6B0
    ctx->pc = 0x4605a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965584));
label_4605ac:
    // 0x4605ac: 0xc117104  jal         func_45C410
label_4605b0:
    if (ctx->pc == 0x4605B0u) {
        ctx->pc = 0x4605B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4605ACu;
        // 0x4605b0: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4605B4u;
        goto label_4605b4;
    }
    ctx->pc = 0x4605ACu;
    SET_GPR_U32(ctx, 31, 0x4605B4u);
    ctx->pc = 0x4605B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4605ACu;
    // 0x4605b0: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4605ACu, 0x4605B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4605B4u;
label_4605b4:
    // 0x4605b4: 0x2417005e  addiu       $s7, $zero, 0x5E
    ctx->pc = 0x4605b4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
label_4605b8:
    // 0x4605b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4605b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4605bc:
    // 0x4605bc: 0x26240248  addiu       $a0, $s1, 0x248
    ctx->pc = 0x4605bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 584));
label_4605c0:
    // 0x4605c0: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x4605c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_4605c4:
    // 0x4605c4: 0xc117104  jal         func_45C410
label_4605c8:
    if (ctx->pc == 0x4605C8u) {
        ctx->pc = 0x4605C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4605C4u;
        // 0x4605c8: 0x3c160091  lui         $s6, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4605CCu;
        goto label_4605cc;
    }
    ctx->pc = 0x4605C4u;
    SET_GPR_U32(ctx, 31, 0x4605CCu);
    ctx->pc = 0x4605C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4605C4u;
    // 0x4605c8: 0x3c160091  lui         $s6, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4605C4u, 0x4605CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4605CCu;
label_4605cc:
    // 0x4605cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4605ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4605d0:
    // 0x4605d0: 0x27a50061  addiu       $a1, $sp, 0x61
    ctx->pc = 0x4605d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 97));
label_4605d4:
    // 0x4605d4: 0xc117104  jal         func_45C410
label_4605d8:
    if (ctx->pc == 0x4605D8u) {
        ctx->pc = 0x4605D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4605D4u;
        // 0x4605d8: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4605DCu;
        goto label_4605dc;
    }
    ctx->pc = 0x4605D4u;
    SET_GPR_U32(ctx, 31, 0x4605DCu);
    ctx->pc = 0x4605D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4605D4u;
    // 0x4605d8: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4605D4u, 0x4605DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4605DCu;
label_4605dc:
    // 0x4605dc: 0x27b0008e  addiu       $s0, $sp, 0x8E
    ctx->pc = 0x4605dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 142));
label_4605e0:
    // 0x4605e0: 0x27b50115  addiu       $s5, $sp, 0x115
    ctx->pc = 0x4605e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 277));
label_4605e4:
    // 0x4605e4: 0x27b4008d  addiu       $s4, $sp, 0x8D
    ctx->pc = 0x4605e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 141));
label_4605e8:
    // 0x4605e8: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x4605e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4605ec:
    // 0x4605ec: 0x0  nop
    ctx->pc = 0x4605ecu;
    // NOP
label_4605f0:
    // 0x4605f0: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x4605f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_4605f4:
    // 0x4605f4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_4605f8:
    if (ctx->pc == 0x4605F8u) {
        ctx->pc = 0x4605F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4605F4u;
        // 0x4605f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4605FCu;
        goto label_4605fc;
    }
    ctx->pc = 0x4605F4u;
    {
        const bool branch_taken_0x4605f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4605F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4605F4u;
        // 0x4605f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4605f4) {
            ctx->pc = 0x460630u;
            goto label_460630;
        }
    }
    ctx->pc = 0x4605FCu;
label_4605fc:
    // 0x4605fc: 0x27c5f968  addiu       $a1, $fp, -0x698
    ctx->pc = 0x4605fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294965608));
label_460600:
    // 0x460600: 0xc1eb90a  jal         func_7AE428
label_460604:
    if (ctx->pc == 0x460604u) {
        ctx->pc = 0x460604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460600u;
        // 0x460604: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460608u;
        goto label_460608;
    }
    ctx->pc = 0x460600u;
    SET_GPR_U32(ctx, 31, 0x460608u);
    ctx->pc = 0x460604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460600u;
    // 0x460604: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460600u, 0x460608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460608u;
label_460608:
    // 0x460608: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x460608u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
label_46060c:
    // 0x46060c: 0x14770005  bne         $v1, $s7, . + 4 + (0x5 << 2)
label_460610:
    if (ctx->pc == 0x460610u) {
        ctx->pc = 0x460610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46060Cu;
        // 0x460610: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460614u;
        goto label_460614;
    }
    ctx->pc = 0x46060Cu;
    {
        const bool branch_taken_0x46060c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        ctx->pc = 0x460610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46060Cu;
        // 0x460610: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46060c) {
            ctx->pc = 0x460624u;
            goto label_460624;
        }
    }
    ctx->pc = 0x460614u;
label_460614:
    // 0x460614: 0x26c5f970  addiu       $a1, $s6, -0x690
    ctx->pc = 0x460614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965616));
label_460618:
    // 0x460618: 0xc1eb90a  jal         func_7AE428
label_46061c:
    if (ctx->pc == 0x46061Cu) {
        ctx->pc = 0x46061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460618u;
        // 0x46061c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460620u;
        goto label_460620;
    }
    ctx->pc = 0x460618u;
    SET_GPR_U32(ctx, 31, 0x460620u);
    ctx->pc = 0x46061Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460618u;
    // 0x46061c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460618u, 0x460620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460620u;
label_460620:
    // 0x460620: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x460620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_460624:
    // 0x460624: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x460624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_460628:
    // 0x460628: 0xc1eb90a  jal         func_7AE428
label_46062c:
    if (ctx->pc == 0x46062Cu) {
        ctx->pc = 0x46062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460628u;
        // 0x46062c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460630u;
        goto label_460630;
    }
    ctx->pc = 0x460628u;
    SET_GPR_U32(ctx, 31, 0x460630u);
    ctx->pc = 0x46062Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460628u;
    // 0x46062c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460628u, 0x460630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460630u;
label_460630:
    // 0x460630: 0x2673002d  addiu       $s3, $s3, 0x2D
    ctx->pc = 0x460630u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 45));
label_460634:
    // 0x460634: 0x2610002d  addiu       $s0, $s0, 0x2D
    ctx->pc = 0x460634u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 45));
label_460638:
    // 0x460638: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x460638u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_46063c:
    // 0x46063c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_460640:
    if (ctx->pc == 0x460640u) {
        ctx->pc = 0x460640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46063Cu;
        // 0x460640: 0x2694002d  addiu       $s4, $s4, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460644u;
        goto label_460644;
    }
    ctx->pc = 0x46063Cu;
    {
        const bool branch_taken_0x46063c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x460640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46063Cu;
        // 0x460640: 0x2694002d  addiu       $s4, $s4, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46063c) {
            ctx->pc = 0x4605F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4605f0;
        }
    }
    ctx->pc = 0x460644u;
label_460644:
    // 0x460644: 0x8fa3011c  lw          $v1, 0x11C($sp)
    ctx->pc = 0x460644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_460648:
    // 0x460648: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x460648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_46064c:
    // 0x46064c: 0x93a70114  lbu         $a3, 0x114($sp)
    ctx->pc = 0x46064cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 276)));
label_460650:
    // 0x460650: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x460650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_460654:
    // 0x460654: 0x93a80115  lbu         $t0, 0x115($sp)
    ctx->pc = 0x460654u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 277)));
label_460658:
    // 0x460658: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x460658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_46065c:
    // 0x46065c: 0x93a60116  lbu         $a2, 0x116($sp)
    ctx->pc = 0x46065cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 278)));
label_460660:
    // 0x460660: 0xa3100a  movz        $v0, $a1, $v1
    ctx->pc = 0x460660u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
label_460664:
    // 0x460664: 0x93a40117  lbu         $a0, 0x117($sp)
    ctx->pc = 0x460664u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 279)));
label_460668:
    // 0x460668: 0xa2270244  sb          $a3, 0x244($s1)
    ctx->pc = 0x460668u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 580), (uint8_t)GPR_U32(ctx, 7));
label_46066c:
    // 0x46066c: 0xa2240247  sb          $a0, 0x247($s1)
    ctx->pc = 0x46066cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 583), (uint8_t)GPR_U32(ctx, 4));
label_460670:
    // 0x460670: 0xa2280245  sb          $t0, 0x245($s1)
    ctx->pc = 0x460670u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 581), (uint8_t)GPR_U32(ctx, 8));
label_460674:
    // 0x460674: 0x10000073  b           . + 4 + (0x73 << 2)
label_460678:
    if (ctx->pc == 0x460678u) {
        ctx->pc = 0x460678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460674u;
        // 0x460678: 0xa2260246  sb          $a2, 0x246($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 582), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46067Cu;
        goto label_46067c;
    }
    ctx->pc = 0x460674u;
    {
        const bool branch_taken_0x460674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x460678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460674u;
        // 0x460678: 0xa2260246  sb          $a2, 0x246($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 582), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460674) {
            ctx->pc = 0x460844u;
            goto label_460844;
        }
    }
    ctx->pc = 0x46067Cu;
label_46067c:
    // 0x46067c: 0x34426f6d  ori         $v0, $v0, 0x6F6D
    ctx->pc = 0x46067cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28525);
label_460680:
    // 0x460680: 0x14620046  bne         $v1, $v0, . + 4 + (0x46 << 2)
label_460684:
    if (ctx->pc == 0x460684u) {
        ctx->pc = 0x460684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460680u;
        // 0x460684: 0x3c026d65  lui         $v0, 0x6D65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28005 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460688u;
        goto label_460688;
    }
    ctx->pc = 0x460680u;
    {
        const bool branch_taken_0x460680 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x460684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460680u;
        // 0x460684: 0x3c026d65  lui         $v0, 0x6D65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28005 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460680) {
            ctx->pc = 0x46079Cu;
            goto label_46079c;
        }
    }
    ctx->pc = 0x460688u;
label_460688:
    // 0x460688: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x460688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_46068c:
    // 0x46068c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x46068cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_460690:
    // 0x460690: 0xc10070e  jal         func_401C38
label_460694:
    if (ctx->pc == 0x460694u) {
        ctx->pc = 0x460694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460690u;
        // 0x460694: 0x26320388  addiu       $s2, $s1, 0x388 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460698u;
        goto label_460698;
    }
    ctx->pc = 0x460690u;
    SET_GPR_U32(ctx, 31, 0x460698u);
    ctx->pc = 0x460694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460690u;
    // 0x460694: 0x26320388  addiu       $s2, $s1, 0x388 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x401C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x401C38u, 0x460690u, 0x460698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460698u;
label_460698:
    // 0x460698: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x460698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_46069c:
    // 0x46069c: 0x26240288  addiu       $a0, $s1, 0x288
    ctx->pc = 0x46069cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 648));
label_4606a0:
    // 0x4606a0: 0xc117104  jal         func_45C410
label_4606a4:
    if (ctx->pc == 0x4606A4u) {
        ctx->pc = 0x4606A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4606A0u;
        // 0x4606a4: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4606A8u;
        goto label_4606a8;
    }
    ctx->pc = 0x4606A0u;
    SET_GPR_U32(ctx, 31, 0x4606A8u);
    ctx->pc = 0x4606A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4606A0u;
    // 0x4606a4: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4606A0u, 0x4606A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4606A8u;
label_4606a8:
    // 0x4606a8: 0x26240248  addiu       $a0, $s1, 0x248
    ctx->pc = 0x4606a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 584));
label_4606ac:
    // 0x4606ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4606acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4606b0:
    // 0x4606b0: 0xc117104  jal         func_45C410
label_4606b4:
    if (ctx->pc == 0x4606B4u) {
        ctx->pc = 0x4606B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4606B0u;
        // 0x4606b4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4606B8u;
        goto label_4606b8;
    }
    ctx->pc = 0x4606B0u;
    SET_GPR_U32(ctx, 31, 0x4606B8u);
    ctx->pc = 0x4606B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4606B0u;
    // 0x4606b4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4606B0u, 0x4606B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4606B8u;
label_4606b8:
    // 0x4606b8: 0x83a30444  lb          $v1, 0x444($sp)
    ctx->pc = 0x4606b8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 1092)));
label_4606bc:
    // 0x4606bc: 0x2402005e  addiu       $v0, $zero, 0x5E
    ctx->pc = 0x4606bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
label_4606c0:
    // 0x4606c0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_4606c4:
    if (ctx->pc == 0x4606C4u) {
        ctx->pc = 0x4606C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4606C0u;
        // 0x4606c4: 0xa2200388  sb          $zero, 0x388($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 904), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4606C8u;
        goto label_4606c8;
    }
    ctx->pc = 0x4606C0u;
    {
        const bool branch_taken_0x4606c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4606C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4606C0u;
        // 0x4606c4: 0xa2200388  sb          $zero, 0x388($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 904), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4606c0) {
            ctx->pc = 0x4606DCu;
            goto label_4606dc;
        }
    }
    ctx->pc = 0x4606C8u;
label_4606c8:
    // 0x4606c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4606c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4606cc:
    // 0x4606cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4606ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4606d0:
    // 0x4606d0: 0x24a5f970  addiu       $a1, $a1, -0x690
    ctx->pc = 0x4606d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965616));
label_4606d4:
    // 0x4606d4: 0xc1eb90a  jal         func_7AE428
label_4606d8:
    if (ctx->pc == 0x4606D8u) {
        ctx->pc = 0x4606D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4606D4u;
        // 0x4606d8: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4606DCu;
        goto label_4606dc;
    }
    ctx->pc = 0x4606D4u;
    SET_GPR_U32(ctx, 31, 0x4606DCu);
    ctx->pc = 0x4606D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4606D4u;
    // 0x4606d8: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x4606D4u, 0x4606DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4606DCu;
label_4606dc:
    // 0x4606dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4606dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4606e0:
    // 0x4606e0: 0x27a50445  addiu       $a1, $sp, 0x445
    ctx->pc = 0x4606e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1093));
label_4606e4:
    // 0x4606e4: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x4606e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_4606e8:
    // 0x4606e8: 0xc1eb90a  jal         func_7AE428
label_4606ec:
    if (ctx->pc == 0x4606ECu) {
        ctx->pc = 0x4606ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4606E8u;
        // 0x4606ec: 0x263e0408  addiu       $fp, $s1, 0x408 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 1032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4606F0u;
        goto label_4606f0;
    }
    ctx->pc = 0x4606E8u;
    SET_GPR_U32(ctx, 31, 0x4606F0u);
    ctx->pc = 0x4606ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4606E8u;
    // 0x4606ec: 0x263e0408  addiu       $fp, $s1, 0x408 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 1032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x4606E8u, 0x4606F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4606F0u;
label_4606f0:
    // 0x4606f0: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x4606f0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
label_4606f4:
    // 0x4606f4: 0x27b00472  addiu       $s0, $sp, 0x472
    ctx->pc = 0x4606f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1138));
label_4606f8:
    // 0x4606f8: 0x27b604f8  addiu       $s6, $sp, 0x4F8
    ctx->pc = 0x4606f8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 1272));
label_4606fc:
    // 0x4606fc: 0x27b504f9  addiu       $s5, $sp, 0x4F9
    ctx->pc = 0x4606fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 1273));
label_460700:
    // 0x460700: 0x27b40471  addiu       $s4, $sp, 0x471
    ctx->pc = 0x460700u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 1137));
label_460704:
    // 0x460704: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x460704u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_460708:
    // 0x460708: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x460708u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_46070c:
    // 0x46070c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_460710:
    if (ctx->pc == 0x460710u) {
        ctx->pc = 0x460710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46070Cu;
        // 0x460710: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460714u;
        goto label_460714;
    }
    ctx->pc = 0x46070Cu;
    {
        const bool branch_taken_0x46070c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x460710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46070Cu;
        // 0x460710: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46070c) {
            ctx->pc = 0x460750u;
            goto label_460750;
        }
    }
    ctx->pc = 0x460714u;
label_460714:
    // 0x460714: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x460714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_460718:
    // 0x460718: 0x2445f968  addiu       $a1, $v0, -0x698
    ctx->pc = 0x460718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965608));
label_46071c:
    // 0x46071c: 0xc1eb90a  jal         func_7AE428
label_460720:
    if (ctx->pc == 0x460720u) {
        ctx->pc = 0x460720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46071Cu;
        // 0x460720: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460724u;
        goto label_460724;
    }
    ctx->pc = 0x46071Cu;
    SET_GPR_U32(ctx, 31, 0x460724u);
    ctx->pc = 0x460720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46071Cu;
    // 0x460720: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x46071Cu, 0x460724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460724u;
label_460724:
    // 0x460724: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x460724u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
label_460728:
    // 0x460728: 0x2402005e  addiu       $v0, $zero, 0x5E
    ctx->pc = 0x460728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
label_46072c:
    // 0x46072c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_460730:
    if (ctx->pc == 0x460730u) {
        ctx->pc = 0x460730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46072Cu;
        // 0x460730: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460734u;
        goto label_460734;
    }
    ctx->pc = 0x46072Cu;
    {
        const bool branch_taken_0x46072c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x460730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46072Cu;
        // 0x460730: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46072c) {
            ctx->pc = 0x460744u;
            goto label_460744;
        }
    }
    ctx->pc = 0x460734u;
label_460734:
    // 0x460734: 0x26e5f970  addiu       $a1, $s7, -0x690
    ctx->pc = 0x460734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294965616));
label_460738:
    // 0x460738: 0xc1eb90a  jal         func_7AE428
label_46073c:
    if (ctx->pc == 0x46073Cu) {
        ctx->pc = 0x46073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460738u;
        // 0x46073c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460740u;
        goto label_460740;
    }
    ctx->pc = 0x460738u;
    SET_GPR_U32(ctx, 31, 0x460740u);
    ctx->pc = 0x46073Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460738u;
    // 0x46073c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460738u, 0x460740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460740u;
label_460740:
    // 0x460740: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x460740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_460744:
    // 0x460744: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x460744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_460748:
    // 0x460748: 0xc1eb90a  jal         func_7AE428
label_46074c:
    if (ctx->pc == 0x46074Cu) {
        ctx->pc = 0x46074Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460748u;
        // 0x46074c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460750u;
        goto label_460750;
    }
    ctx->pc = 0x460748u;
    SET_GPR_U32(ctx, 31, 0x460750u);
    ctx->pc = 0x46074Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460748u;
    // 0x46074c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460748u, 0x460750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460750u;
label_460750:
    // 0x460750: 0x2673002d  addiu       $s3, $s3, 0x2D
    ctx->pc = 0x460750u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 45));
label_460754:
    // 0x460754: 0x2610002d  addiu       $s0, $s0, 0x2D
    ctx->pc = 0x460754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 45));
label_460758:
    // 0x460758: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x460758u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_46075c:
    // 0x46075c: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_460760:
    if (ctx->pc == 0x460760u) {
        ctx->pc = 0x460760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46075Cu;
        // 0x460760: 0x2694002d  addiu       $s4, $s4, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460764u;
        goto label_460764;
    }
    ctx->pc = 0x46075Cu;
    {
        const bool branch_taken_0x46075c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x460760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46075Cu;
        // 0x460760: 0x2694002d  addiu       $s4, $s4, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46075c) {
            ctx->pc = 0x460708u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_460708;
        }
    }
    ctx->pc = 0x460764u;
label_460764:
    // 0x460764: 0x93a70440  lbu         $a3, 0x440($sp)
    ctx->pc = 0x460764u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1088)));
label_460768:
    // 0x460768: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x460768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_46076c:
    // 0x46076c: 0x93a80441  lbu         $t0, 0x441($sp)
    ctx->pc = 0x46076cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1089)));
label_460770:
    // 0x460770: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x460770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_460774:
    // 0x460774: 0x93a30442  lbu         $v1, 0x442($sp)
    ctx->pc = 0x460774u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1090)));
label_460778:
    // 0x460778: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x460778u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_46077c:
    // 0x46077c: 0x93a20443  lbu         $v0, 0x443($sp)
    ctx->pc = 0x46077cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1091)));
label_460780:
    // 0x460780: 0xa2270244  sb          $a3, 0x244($s1)
    ctx->pc = 0x460780u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 580), (uint8_t)GPR_U32(ctx, 7));
label_460784:
    // 0x460784: 0xa2220247  sb          $v0, 0x247($s1)
    ctx->pc = 0x460784u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 583), (uint8_t)GPR_U32(ctx, 2));
label_460788:
    // 0x460788: 0xa2280245  sb          $t0, 0x245($s1)
    ctx->pc = 0x460788u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 581), (uint8_t)GPR_U32(ctx, 8));
label_46078c:
    // 0x46078c: 0xc117104  jal         func_45C410
label_460790:
    if (ctx->pc == 0x460790u) {
        ctx->pc = 0x460790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46078Cu;
        // 0x460790: 0xa2230246  sb          $v1, 0x246($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 582), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460794u;
        goto label_460794;
    }
    ctx->pc = 0x46078Cu;
    SET_GPR_U32(ctx, 31, 0x460794u);
    ctx->pc = 0x460790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46078Cu;
    // 0x460790: 0xa2230246  sb          $v1, 0x246($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 582), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46078Cu, 0x460794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460794u;
label_460794:
    // 0x460794: 0x1000002b  b           . + 4 + (0x2B << 2)
label_460798:
    if (ctx->pc == 0x460798u) {
        ctx->pc = 0x460798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460794u;
        // 0x460798: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46079Cu;
        goto label_46079c;
    }
    ctx->pc = 0x460794u;
    {
        const bool branch_taken_0x460794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x460798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460794u;
        // 0x460798: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460794) {
            ctx->pc = 0x460844u;
            goto label_460844;
        }
    }
    ctx->pc = 0x46079Cu;
label_46079c:
    // 0x46079c: 0x34426e75  ori         $v0, $v0, 0x6E75
    ctx->pc = 0x46079cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28277);
label_4607a0:
    // 0x4607a0: 0x14620028  bne         $v1, $v0, . + 4 + (0x28 << 2)
label_4607a4:
    if (ctx->pc == 0x4607A4u) {
        ctx->pc = 0x4607A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4607A0u;
        // 0x4607a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4607A8u;
        goto label_4607a8;
    }
    ctx->pc = 0x4607A0u;
    {
        const bool branch_taken_0x4607a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4607A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4607A0u;
        // 0x4607a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4607a0) {
            ctx->pc = 0x460844u;
            goto label_460844;
        }
    }
    ctx->pc = 0x4607A8u;
label_4607a8:
    // 0x4607a8: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4607a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4607ac:
    // 0x4607ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4607acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4607b0:
    // 0x4607b0: 0x26300388  addiu       $s0, $s1, 0x388
    ctx->pc = 0x4607b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 904));
label_4607b4:
    // 0x4607b4: 0xc100788  jal         func_401E20
label_4607b8:
    if (ctx->pc == 0x4607B8u) {
        ctx->pc = 0x4607B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4607B4u;
        // 0x4607b8: 0x3c150091  lui         $s5, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4607BCu;
        goto label_4607bc;
    }
    ctx->pc = 0x4607B4u;
    SET_GPR_U32(ctx, 31, 0x4607BCu);
    ctx->pc = 0x4607B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4607B4u;
    // 0x4607b8: 0x3c150091  lui         $s5, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x401E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x401E20u, 0x4607B4u, 0x4607BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4607BCu;
label_4607bc:
    // 0x4607bc: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x4607bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4607c0:
    // 0x4607c0: 0xa2200288  sb          $zero, 0x288($s1)
    ctx->pc = 0x4607c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 648), (uint8_t)GPR_U32(ctx, 0));
label_4607c4:
    // 0x4607c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4607c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4607c8:
    // 0x4607c8: 0x26240248  addiu       $a0, $s1, 0x248
    ctx->pc = 0x4607c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 584));
label_4607cc:
    // 0x4607cc: 0xc117104  jal         func_45C410
label_4607d0:
    if (ctx->pc == 0x4607D0u) {
        ctx->pc = 0x4607D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4607CCu;
        // 0x4607d0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4607D4u;
        goto label_4607d4;
    }
    ctx->pc = 0x4607CCu;
    SET_GPR_U32(ctx, 31, 0x4607D4u);
    ctx->pc = 0x4607D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4607CCu;
    // 0x4607d0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4607CCu, 0x4607D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4607D4u;
label_4607d4:
    // 0x4607d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4607d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4607d8:
    // 0x4607d8: 0x27a50041  addiu       $a1, $sp, 0x41
    ctx->pc = 0x4607d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 65));
label_4607dc:
    // 0x4607dc: 0xc117104  jal         func_45C410
label_4607e0:
    if (ctx->pc == 0x4607E0u) {
        ctx->pc = 0x4607E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4607DCu;
        // 0x4607e0: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4607E4u;
        goto label_4607e4;
    }
    ctx->pc = 0x4607DCu;
    SET_GPR_U32(ctx, 31, 0x4607E4u);
    ctx->pc = 0x4607E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4607DCu;
    // 0x4607e0: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4607DCu, 0x4607E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4607E4u;
label_4607e4:
    // 0x4607e4: 0x27b0006e  addiu       $s0, $sp, 0x6E
    ctx->pc = 0x4607e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
label_4607e8:
    // 0x4607e8: 0x27b401a9  addiu       $s4, $sp, 0x1A9
    ctx->pc = 0x4607e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 425));
label_4607ec:
    // 0x4607ec: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x4607ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4607f0:
    // 0x4607f0: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x4607f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_4607f4:
    // 0x4607f4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_4607f8:
    if (ctx->pc == 0x4607F8u) {
        ctx->pc = 0x4607F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4607F4u;
        // 0x4607f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4607FCu;
        goto label_4607fc;
    }
    ctx->pc = 0x4607F4u;
    {
        const bool branch_taken_0x4607f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4607F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4607F4u;
        // 0x4607f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4607f4) {
            ctx->pc = 0x460818u;
            goto label_460818;
        }
    }
    ctx->pc = 0x4607FCu;
label_4607fc:
    // 0x4607fc: 0x26a5f968  addiu       $a1, $s5, -0x698
    ctx->pc = 0x4607fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294965608));
label_460800:
    // 0x460800: 0xc1eb90a  jal         func_7AE428
label_460804:
    if (ctx->pc == 0x460804u) {
        ctx->pc = 0x460804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460800u;
        // 0x460804: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460808u;
        goto label_460808;
    }
    ctx->pc = 0x460800u;
    SET_GPR_U32(ctx, 31, 0x460808u);
    ctx->pc = 0x460804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460800u;
    // 0x460804: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460800u, 0x460808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460808u;
label_460808:
    // 0x460808: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x460808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_46080c:
    // 0x46080c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46080cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_460810:
    // 0x460810: 0xc1eb90a  jal         func_7AE428
label_460814:
    if (ctx->pc == 0x460814u) {
        ctx->pc = 0x460814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460810u;
        // 0x460814: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460818u;
        goto label_460818;
    }
    ctx->pc = 0x460810u;
    SET_GPR_U32(ctx, 31, 0x460818u);
    ctx->pc = 0x460814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460810u;
    // 0x460814: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460810u, 0x460818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460818u;
label_460818:
    // 0x460818: 0x2610002d  addiu       $s0, $s0, 0x2D
    ctx->pc = 0x460818u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 45));
label_46081c:
    // 0x46081c: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x46081cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_460820:
    // 0x460820: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_460824:
    if (ctx->pc == 0x460824u) {
        ctx->pc = 0x460824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460820u;
        // 0x460824: 0x2652002d  addiu       $s2, $s2, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460828u;
        goto label_460828;
    }
    ctx->pc = 0x460820u;
    {
        const bool branch_taken_0x460820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x460824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460820u;
        // 0x460824: 0x2652002d  addiu       $s2, $s2, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460820) {
            ctx->pc = 0x4607F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4607f0;
        }
    }
    ctx->pc = 0x460828u;
label_460828:
    // 0x460828: 0xa2200244  sb          $zero, 0x244($s1)
    ctx->pc = 0x460828u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 580), (uint8_t)GPR_U32(ctx, 0));
label_46082c:
    // 0x46082c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x46082cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_460830:
    // 0x460830: 0xa2200247  sb          $zero, 0x247($s1)
    ctx->pc = 0x460830u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 583), (uint8_t)GPR_U32(ctx, 0));
label_460834:
    // 0x460834: 0xa2200246  sb          $zero, 0x246($s1)
    ctx->pc = 0x460834u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 582), (uint8_t)GPR_U32(ctx, 0));
label_460838:
    // 0x460838: 0x10000002  b           . + 4 + (0x2 << 2)
label_46083c:
    if (ctx->pc == 0x46083Cu) {
        ctx->pc = 0x46083Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460838u;
        // 0x46083c: 0xa2200245  sb          $zero, 0x245($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 581), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460840u;
        goto label_460840;
    }
    ctx->pc = 0x460838u;
    {
        const bool branch_taken_0x460838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46083Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460838u;
        // 0x46083c: 0xa2200245  sb          $zero, 0x245($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 581), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460838) {
            ctx->pc = 0x460844u;
            goto label_460844;
        }
    }
    ctx->pc = 0x460840u;
label_460840:
    // 0x460840: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x460840u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_460844:
    // 0x460844: 0x7bb00fc0  lq          $s0, 0xFC0($sp)
    ctx->pc = 0x460844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4032)));
label_460848:
    // 0x460848: 0x7bb10fb0  lq          $s1, 0xFB0($sp)
    ctx->pc = 0x460848u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 4016)));
label_46084c:
    // 0x46084c: 0x7bb20fa0  lq          $s2, 0xFA0($sp)
    ctx->pc = 0x46084cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 4000)));
label_460850:
    // 0x460850: 0x7bb30f90  lq          $s3, 0xF90($sp)
    ctx->pc = 0x460850u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 3984)));
label_460854:
    // 0x460854: 0x7bb40f80  lq          $s4, 0xF80($sp)
    ctx->pc = 0x460854u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 3968)));
label_460858:
    // 0x460858: 0x7bb50f70  lq          $s5, 0xF70($sp)
    ctx->pc = 0x460858u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 3952)));
label_46085c:
    // 0x46085c: 0x7bb60f60  lq          $s6, 0xF60($sp)
    ctx->pc = 0x46085cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 3936)));
label_460860:
    // 0x460860: 0x7bb70f50  lq          $s7, 0xF50($sp)
    ctx->pc = 0x460860u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 3920)));
label_460864:
    // 0x460864: 0x7bbe0f40  lq          $fp, 0xF40($sp)
    ctx->pc = 0x460864u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 3904)));
label_460868:
    // 0x460868: 0xdfbf0f30  ld          $ra, 0xF30($sp)
    ctx->pc = 0x460868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 3888)));
label_46086c:
    // 0x46086c: 0x3e00008  jr          $ra
label_460870:
    if (ctx->pc == 0x460870u) {
        ctx->pc = 0x460870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46086Cu;
        // 0x460870: 0x27bd0fd0  addiu       $sp, $sp, 0xFD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460874u;
        goto label_460874;
    }
    ctx->pc = 0x46086Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x460870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46086Cu;
        // 0x460870: 0x27bd0fd0  addiu       $sp, $sp, 0xFD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4048));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46086Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x460874u;
label_460874:
    // 0x460874: 0x0  nop
    ctx->pc = 0x460874u;
    // NOP
label_460878:
    // 0x460878: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x460878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_46087c:
    // 0x46087c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x46087cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_460880:
    // 0x460880: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x460880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_460884:
    // 0x460884: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x460884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_460888:
    // 0x460888: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x460888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_46088c:
    // 0x46088c: 0x8e050448  lw          $a1, 0x448($s0)
    ctx->pc = 0x46088cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1096)));
label_460890:
    // 0x460890: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_460894:
    if (ctx->pc == 0x460894u) {
        ctx->pc = 0x460894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460890u;
        // 0x460894: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460898u;
        goto label_460898;
    }
    ctx->pc = 0x460890u;
    {
        const bool branch_taken_0x460890 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x460894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460890u;
        // 0x460894: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460890) {
            ctx->pc = 0x4608B0u;
            goto label_4608b0;
        }
    }
    ctx->pc = 0x460898u;
label_460898:
    // 0x460898: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x460898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_46089c:
    // 0x46089c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x46089cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_4608a0:
    // 0x4608a0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x4608a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_4608a4:
    // 0x4608a4: 0x60f809  jalr        $v1
label_4608a8:
    if (ctx->pc == 0x4608A8u) {
        ctx->pc = 0x4608A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4608A4u;
        // 0x4608a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4608ACu;
        goto label_4608ac;
    }
    ctx->pc = 0x4608A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4608ACu);
        ctx->pc = 0x4608A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4608A4u;
        // 0x4608a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4608A4u, 0x4608ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4608ACu;
label_4608ac:
    // 0x4608ac: 0xae000448  sw          $zero, 0x448($s0)
    ctx->pc = 0x4608acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1096), GPR_U32(ctx, 0));
label_4608b0:
    // 0x4608b0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x4608b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_4608b4:
    // 0x4608b4: 0xc100252  jal         func_400948
label_4608b8:
    if (ctx->pc == 0x4608B8u) {
        ctx->pc = 0x4608B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4608B4u;
        // 0x4608b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4608BCu;
        goto label_4608bc;
    }
    ctx->pc = 0x4608B4u;
    SET_GPR_U32(ctx, 31, 0x4608BCu);
    ctx->pc = 0x4608B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4608B4u;
    // 0x4608b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400948u, 0x4608B4u, 0x4608BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4608BCu;
label_4608bc:
    // 0x4608bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4608bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4608c0:
    // 0x4608c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4608c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4608c4:
    // 0x4608c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4608c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4608c8:
    // 0x4608c8: 0x3e00008  jr          $ra
label_4608cc:
    if (ctx->pc == 0x4608CCu) {
        ctx->pc = 0x4608CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4608C8u;
        // 0x4608cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4608D0u;
        goto label_4608d0;
    }
    ctx->pc = 0x4608C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4608CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4608C8u;
        // 0x4608cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4608C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4608D0u;
label_4608d0:
    // 0x4608d0: 0x27bdf610  addiu       $sp, $sp, -0x9F0
    ctx->pc = 0x4608d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964752));
label_4608d4:
    // 0x4608d4: 0x7fb009e0  sq          $s0, 0x9E0($sp)
    ctx->pc = 0x4608d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2528), GPR_VEC(ctx, 16));
label_4608d8:
    // 0x4608d8: 0x7fb109d0  sq          $s1, 0x9D0($sp)
    ctx->pc = 0x4608d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2512), GPR_VEC(ctx, 17));
label_4608dc:
    // 0x4608dc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4608dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4608e0:
    // 0x4608e0: 0x7fb209c0  sq          $s2, 0x9C0($sp)
    ctx->pc = 0x4608e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2496), GPR_VEC(ctx, 18));
label_4608e4:
    // 0x4608e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4608e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4608e8:
    // 0x4608e8: 0xffbf09b0  sd          $ra, 0x9B0($sp)
    ctx->pc = 0x4608e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2480), GPR_U64(ctx, 31));
label_4608ec:
    // 0x4608ec: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4608ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4608f0:
    // 0x4608f0: 0x10800046  beqz        $a0, . + 4 + (0x46 << 2)
label_4608f4:
    if (ctx->pc == 0x4608F4u) {
        ctx->pc = 0x4608F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4608F0u;
        // 0x4608f4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4608F8u;
        goto label_4608f8;
    }
    ctx->pc = 0x4608F0u;
    {
        const bool branch_taken_0x4608f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4608F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4608F0u;
        // 0x4608f4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4608f0) {
            ctx->pc = 0x460A0Cu;
            goto label_460a0c;
        }
    }
    ctx->pc = 0x4608F8u;
label_4608f8:
    // 0x4608f8: 0x12400042  beqz        $s2, . + 4 + (0x42 << 2)
label_4608fc:
    if (ctx->pc == 0x4608FCu) {
        ctx->pc = 0x4608FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4608F8u;
        // 0x4608fc: 0x2e420005  sltiu       $v0, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x460900u;
        goto label_460900;
    }
    ctx->pc = 0x4608F8u;
    {
        const bool branch_taken_0x4608f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4608FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4608F8u;
        // 0x4608fc: 0x2e420005  sltiu       $v0, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4608f8) {
            ctx->pc = 0x460A04u;
            goto label_460a04;
        }
    }
    ctx->pc = 0x460900u;
label_460900:
    // 0x460900: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
label_460904:
    if (ctx->pc == 0x460904u) {
        ctx->pc = 0x460904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460900u;
        // 0x460904: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460908u;
        goto label_460908;
    }
    ctx->pc = 0x460900u;
    {
        const bool branch_taken_0x460900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x460904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460900u;
        // 0x460904: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460900) {
            ctx->pc = 0x460A0Cu;
            goto label_460a0c;
        }
    }
    ctx->pc = 0x460908u;
label_460908:
    // 0x460908: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x460908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46090c:
    // 0x46090c: 0xc1eb53a  jal         func_7AD4E8
label_460910:
    if (ctx->pc == 0x460910u) {
        ctx->pc = 0x460910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46090Cu;
        // 0x460910: 0x240609ac  addiu       $a2, $zero, 0x9AC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2476));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460914u;
        goto label_460914;
    }
    ctx->pc = 0x46090Cu;
    SET_GPR_U32(ctx, 31, 0x460914u);
    ctx->pc = 0x460910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46090Cu;
    // 0x460910: 0x240609ac  addiu       $a2, $zero, 0x9AC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2476));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x46090Cu, 0x460914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460914u;
label_460914:
    // 0x460914: 0x27a404f8  addiu       $a0, $sp, 0x4F8
    ctx->pc = 0x460914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1272));
label_460918:
    // 0x460918: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x460918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46091c:
    // 0x46091c: 0xc117104  jal         func_45C410
label_460920:
    if (ctx->pc == 0x460920u) {
        ctx->pc = 0x460920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46091Cu;
        // 0x460920: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460924u;
        goto label_460924;
    }
    ctx->pc = 0x46091Cu;
    SET_GPR_U32(ctx, 31, 0x460924u);
    ctx->pc = 0x460920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46091Cu;
    // 0x460920: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46091Cu, 0x460924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460924u;
label_460924:
    // 0x460924: 0x27a4055c  addiu       $a0, $sp, 0x55C
    ctx->pc = 0x460924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1372));
label_460928:
    // 0x460928: 0x26050033  addiu       $a1, $s0, 0x33
    ctx->pc = 0x460928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 51));
label_46092c:
    // 0x46092c: 0xc117104  jal         func_45C410
label_460930:
    if (ctx->pc == 0x460930u) {
        ctx->pc = 0x460930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46092Cu;
        // 0x460930: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460934u;
        goto label_460934;
    }
    ctx->pc = 0x46092Cu;
    SET_GPR_U32(ctx, 31, 0x460934u);
    ctx->pc = 0x460930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46092Cu;
    // 0x460930: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46092Cu, 0x460934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460934u;
label_460934:
    // 0x460934: 0x27a405c0  addiu       $a0, $sp, 0x5C0
    ctx->pc = 0x460934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1472));
label_460938:
    // 0x460938: 0x26050066  addiu       $a1, $s0, 0x66
    ctx->pc = 0x460938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 102));
label_46093c:
    // 0x46093c: 0xc117104  jal         func_45C410
label_460940:
    if (ctx->pc == 0x460940u) {
        ctx->pc = 0x460940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46093Cu;
        // 0x460940: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460944u;
        goto label_460944;
    }
    ctx->pc = 0x46093Cu;
    SET_GPR_U32(ctx, 31, 0x460944u);
    ctx->pc = 0x460940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46093Cu;
    // 0x460940: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46093Cu, 0x460944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460944u;
label_460944:
    // 0x460944: 0x27a40688  addiu       $a0, $sp, 0x688
    ctx->pc = 0x460944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1672));
label_460948:
    // 0x460948: 0x260500cc  addiu       $a1, $s0, 0xCC
    ctx->pc = 0x460948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 204));
label_46094c:
    // 0x46094c: 0xc117104  jal         func_45C410
label_460950:
    if (ctx->pc == 0x460950u) {
        ctx->pc = 0x460950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46094Cu;
        // 0x460950: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460954u;
        goto label_460954;
    }
    ctx->pc = 0x46094Cu;
    SET_GPR_U32(ctx, 31, 0x460954u);
    ctx->pc = 0x460950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46094Cu;
    // 0x460950: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46094Cu, 0x460954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460954u;
label_460954:
    // 0x460954: 0x27a406ec  addiu       $a0, $sp, 0x6EC
    ctx->pc = 0x460954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1772));
label_460958:
    // 0x460958: 0x260500ff  addiu       $a1, $s0, 0xFF
    ctx->pc = 0x460958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 255));
label_46095c:
    // 0x46095c: 0xc117104  jal         func_45C410
label_460960:
    if (ctx->pc == 0x460960u) {
        ctx->pc = 0x460960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46095Cu;
        // 0x460960: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460964u;
        goto label_460964;
    }
    ctx->pc = 0x46095Cu;
    SET_GPR_U32(ctx, 31, 0x460964u);
    ctx->pc = 0x460960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46095Cu;
    // 0x460960: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46095Cu, 0x460964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460964u;
label_460964:
    // 0x460964: 0x27a40750  addiu       $a0, $sp, 0x750
    ctx->pc = 0x460964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1872));
label_460968:
    // 0x460968: 0x26050132  addiu       $a1, $s0, 0x132
    ctx->pc = 0x460968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 306));
label_46096c:
    // 0x46096c: 0xc117104  jal         func_45C410
label_460970:
    if (ctx->pc == 0x460970u) {
        ctx->pc = 0x460970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46096Cu;
        // 0x460970: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460974u;
        goto label_460974;
    }
    ctx->pc = 0x46096Cu;
    SET_GPR_U32(ctx, 31, 0x460974u);
    ctx->pc = 0x460970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46096Cu;
    // 0x460970: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46096Cu, 0x460974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460974u;
label_460974:
    // 0x460974: 0x27a40808  addiu       $a0, $sp, 0x808
    ctx->pc = 0x460974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2056));
label_460978:
    // 0x460978: 0x2605018f  addiu       $a1, $s0, 0x18F
    ctx->pc = 0x460978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 399));
label_46097c:
    // 0x46097c: 0xc117104  jal         func_45C410
label_460980:
    if (ctx->pc == 0x460980u) {
        ctx->pc = 0x460980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46097Cu;
        // 0x460980: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460984u;
        goto label_460984;
    }
    ctx->pc = 0x46097Cu;
    SET_GPR_U32(ctx, 31, 0x460984u);
    ctx->pc = 0x460980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46097Cu;
    // 0x460980: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46097Cu, 0x460984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460984u;
label_460984:
    // 0x460984: 0x27a407b4  addiu       $a0, $sp, 0x7B4
    ctx->pc = 0x460984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1972));
label_460988:
    // 0x460988: 0x26050165  addiu       $a1, $s0, 0x165
    ctx->pc = 0x460988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 357));
label_46098c:
    // 0x46098c: 0xc117104  jal         func_45C410
label_460990:
    if (ctx->pc == 0x460990u) {
        ctx->pc = 0x460990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46098Cu;
        // 0x460990: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460994u;
        goto label_460994;
    }
    ctx->pc = 0x46098Cu;
    SET_GPR_U32(ctx, 31, 0x460994u);
    ctx->pc = 0x460990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46098Cu;
    // 0x460990: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46098Cu, 0x460994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460994u;
label_460994:
    // 0x460994: 0x27a407dc  addiu       $a0, $sp, 0x7DC
    ctx->pc = 0x460994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2012));
label_460998:
    // 0x460998: 0x26050184  addiu       $a1, $s0, 0x184
    ctx->pc = 0x460998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 388));
label_46099c:
    // 0x46099c: 0xc117104  jal         func_45C410
label_4609a0:
    if (ctx->pc == 0x4609A0u) {
        ctx->pc = 0x4609A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46099Cu;
        // 0x4609a0: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4609A4u;
        goto label_4609a4;
    }
    ctx->pc = 0x46099Cu;
    SET_GPR_U32(ctx, 31, 0x4609A4u);
    ctx->pc = 0x4609A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46099Cu;
    // 0x4609a0: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46099Cu, 0x4609A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4609A4u;
label_4609a4:
    // 0x4609a4: 0x27a4083a  addiu       $a0, $sp, 0x83A
    ctx->pc = 0x4609a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2106));
label_4609a8:
    // 0x4609a8: 0x260501c2  addiu       $a1, $s0, 0x1C2
    ctx->pc = 0x4609a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 450));
label_4609ac:
    // 0x4609ac: 0xc117104  jal         func_45C410
label_4609b0:
    if (ctx->pc == 0x4609B0u) {
        ctx->pc = 0x4609B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4609ACu;
        // 0x4609b0: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4609B4u;
        goto label_4609b4;
    }
    ctx->pc = 0x4609ACu;
    SET_GPR_U32(ctx, 31, 0x4609B4u);
    ctx->pc = 0x4609B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4609ACu;
    // 0x4609b0: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4609ACu, 0x4609B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4609B4u;
label_4609b4:
    // 0x4609b4: 0x27a408a4  addiu       $a0, $sp, 0x8A4
    ctx->pc = 0x4609b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2212));
label_4609b8:
    // 0x4609b8: 0x260501f5  addiu       $a1, $s0, 0x1F5
    ctx->pc = 0x4609b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 501));
label_4609bc:
    // 0x4609bc: 0xc117104  jal         func_45C410
label_4609c0:
    if (ctx->pc == 0x4609C0u) {
        ctx->pc = 0x4609C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4609BCu;
        // 0x4609c0: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4609C4u;
        goto label_4609c4;
    }
    ctx->pc = 0x4609BCu;
    SET_GPR_U32(ctx, 31, 0x4609C4u);
    ctx->pc = 0x4609C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4609BCu;
    // 0x4609c0: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4609BCu, 0x4609C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4609C4u;
label_4609c4:
    // 0x4609c4: 0x27a408f4  addiu       $a0, $sp, 0x8F4
    ctx->pc = 0x4609c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2292));
label_4609c8:
    // 0x4609c8: 0x26050209  addiu       $a1, $s0, 0x209
    ctx->pc = 0x4609c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 521));
label_4609cc:
    // 0x4609cc: 0xc117104  jal         func_45C410
label_4609d0:
    if (ctx->pc == 0x4609D0u) {
        ctx->pc = 0x4609D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4609CCu;
        // 0x4609d0: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4609D4u;
        goto label_4609d4;
    }
    ctx->pc = 0x4609CCu;
    SET_GPR_U32(ctx, 31, 0x4609D4u);
    ctx->pc = 0x4609D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4609CCu;
    // 0x4609d0: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4609CCu, 0x4609D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4609D4u;
label_4609d4:
    // 0x4609d4: 0x8e030224  lw          $v1, 0x224($s0)
    ctx->pc = 0x4609d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 548)));
label_4609d8:
    // 0x4609d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4609d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4609dc:
    // 0x4609dc: 0x8e020220  lw          $v0, 0x220($s0)
    ctx->pc = 0x4609dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 544)));
label_4609e0:
    // 0x4609e0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4609e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4609e4:
    // 0x4609e4: 0xafa2091c  sw          $v0, 0x91C($sp)
    ctx->pc = 0x4609e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2332), GPR_U32(ctx, 2));
label_4609e8:
    // 0x4609e8: 0xc1006ae  jal         func_401AB8
label_4609ec:
    if (ctx->pc == 0x4609ECu) {
        ctx->pc = 0x4609ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4609E8u;
        // 0x4609ec: 0xafa30920  sw          $v1, 0x920($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 2336), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4609F0u;
        goto label_4609f0;
    }
    ctx->pc = 0x4609E8u;
    SET_GPR_U32(ctx, 31, 0x4609F0u);
    ctx->pc = 0x4609ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4609E8u;
    // 0x4609ec: 0xafa30920  sw          $v1, 0x920($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 2336), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x401AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x401AB8u, 0x4609E8u, 0x4609F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4609F0u;
label_4609f0:
    // 0x4609f0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4609f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4609f4:
    // 0x4609f4: 0xc100252  jal         func_400948
label_4609f8:
    if (ctx->pc == 0x4609F8u) {
        ctx->pc = 0x4609F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4609F4u;
        // 0x4609f8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4609FCu;
        goto label_4609fc;
    }
    ctx->pc = 0x4609F4u;
    SET_GPR_U32(ctx, 31, 0x4609FCu);
    ctx->pc = 0x4609F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4609F4u;
    // 0x4609f8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400948u, 0x4609F4u, 0x4609FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4609FCu;
label_4609fc:
    // 0x4609fc: 0x10000004  b           . + 4 + (0x4 << 2)
label_460a00:
    if (ctx->pc == 0x460A00u) {
        ctx->pc = 0x460A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4609FCu;
        // 0x460a00: 0x7bb009e0  lq          $s0, 0x9E0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460A04u;
        goto label_460a04;
    }
    ctx->pc = 0x4609FCu;
    {
        const bool branch_taken_0x4609fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x460A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4609FCu;
        // 0x460a00: 0x7bb009e0  lq          $s0, 0x9E0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4609fc) {
            ctx->pc = 0x460A10u;
            goto label_460a10;
        }
    }
    ctx->pc = 0x460A04u;
label_460a04:
    // 0x460a04: 0xc100252  jal         func_400948
label_460a08:
    if (ctx->pc == 0x460A08u) {
        ctx->pc = 0x460A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460A04u;
        // 0x460a08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460A0Cu;
        goto label_460a0c;
    }
    ctx->pc = 0x460A04u;
    SET_GPR_U32(ctx, 31, 0x460A0Cu);
    ctx->pc = 0x460A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460A04u;
    // 0x460a08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400948u, 0x460A04u, 0x460A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460A0Cu;
label_460a0c:
    // 0x460a0c: 0x7bb009e0  lq          $s0, 0x9E0($sp)
    ctx->pc = 0x460a0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2528)));
label_460a10:
    // 0x460a10: 0x7bb109d0  lq          $s1, 0x9D0($sp)
    ctx->pc = 0x460a10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2512)));
label_460a14:
    // 0x460a14: 0x7bb209c0  lq          $s2, 0x9C0($sp)
    ctx->pc = 0x460a14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2496)));
label_460a18:
    // 0x460a18: 0xdfbf09b0  ld          $ra, 0x9B0($sp)
    ctx->pc = 0x460a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2480)));
label_460a1c:
    // 0x460a1c: 0x3e00008  jr          $ra
label_460a20:
    if (ctx->pc == 0x460A20u) {
        ctx->pc = 0x460A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460A1Cu;
        // 0x460a20: 0x27bd09f0  addiu       $sp, $sp, 0x9F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2544));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460A24u;
        goto label_460a24;
    }
    ctx->pc = 0x460A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x460A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460A1Cu;
        // 0x460a20: 0x27bd09f0  addiu       $sp, $sp, 0x9F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x460A24u;
label_460a24:
    // 0x460a24: 0x0  nop
    ctx->pc = 0x460a24u;
    // NOP
label_460a28:
    // 0x460a28: 0x27bdf940  addiu       $sp, $sp, -0x6C0
    ctx->pc = 0x460a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965568));
label_460a2c:
    // 0x460a2c: 0x7fb006b0  sq          $s0, 0x6B0($sp)
    ctx->pc = 0x460a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1712), GPR_VEC(ctx, 16));
label_460a30:
    // 0x460a30: 0x7fb106a0  sq          $s1, 0x6A0($sp)
    ctx->pc = 0x460a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1696), GPR_VEC(ctx, 17));
label_460a34:
    // 0x460a34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x460a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_460a38:
    // 0x460a38: 0xffbf0690  sd          $ra, 0x690($sp)
    ctx->pc = 0x460a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1680), GPR_U64(ctx, 31));
label_460a3c:
    // 0x460a3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x460a3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_460a40:
    // 0x460a40: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
label_460a44:
    if (ctx->pc == 0x460A44u) {
        ctx->pc = 0x460A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460A40u;
        // 0x460a44: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460A48u;
        goto label_460a48;
    }
    ctx->pc = 0x460A40u;
    {
        const bool branch_taken_0x460a40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x460A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460A40u;
        // 0x460a44: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460a40) {
            ctx->pc = 0x460A7Cu;
            goto label_460a7c;
        }
    }
    ctx->pc = 0x460A48u;
label_460a48:
    // 0x460a48: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x460a48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_460a4c:
    // 0x460a4c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_460a50:
    if (ctx->pc == 0x460A50u) {
        ctx->pc = 0x460A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460A4Cu;
        // 0x460a50: 0x27a404f8  addiu       $a0, $sp, 0x4F8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460A54u;
        goto label_460a54;
    }
    ctx->pc = 0x460A4Cu;
    {
        const bool branch_taken_0x460a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x460A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460A4Cu;
        // 0x460a50: 0x27a404f8  addiu       $a0, $sp, 0x4F8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460a4c) {
            ctx->pc = 0x460A88u;
            goto label_460a88;
        }
    }
    ctx->pc = 0x460A54u;
label_460a54:
    // 0x460a54: 0xc117104  jal         func_45C410
label_460a58:
    if (ctx->pc == 0x460A58u) {
        ctx->pc = 0x460A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460A54u;
        // 0x460a58: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460A5Cu;
        goto label_460a5c;
    }
    ctx->pc = 0x460A54u;
    SET_GPR_U32(ctx, 31, 0x460A5Cu);
    ctx->pc = 0x460A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460A54u;
    // 0x460a58: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x460A54u, 0x460A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460A5Cu;
label_460a5c:
    // 0x460a5c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x460a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_460a60:
    // 0x460a60: 0xc10077c  jal         func_401DF0
label_460a64:
    if (ctx->pc == 0x460A64u) {
        ctx->pc = 0x460A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460A60u;
        // 0x460a64: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460A68u;
        goto label_460a68;
    }
    ctx->pc = 0x460A60u;
    SET_GPR_U32(ctx, 31, 0x460A68u);
    ctx->pc = 0x460A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460A60u;
    // 0x460a64: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x401DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x401DF0u, 0x460A60u, 0x460A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460A68u;
label_460a68:
    // 0x460a68: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x460a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_460a6c:
    // 0x460a6c: 0xc100252  jal         func_400948
label_460a70:
    if (ctx->pc == 0x460A70u) {
        ctx->pc = 0x460A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460A6Cu;
        // 0x460a70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460A74u;
        goto label_460a74;
    }
    ctx->pc = 0x460A6Cu;
    SET_GPR_U32(ctx, 31, 0x460A74u);
    ctx->pc = 0x460A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460A6Cu;
    // 0x460a70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400948u, 0x460A6Cu, 0x460A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460A74u;
label_460a74:
    // 0x460a74: 0x10000005  b           . + 4 + (0x5 << 2)
label_460a78:
    if (ctx->pc == 0x460A78u) {
        ctx->pc = 0x460A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460A74u;
        // 0x460a78: 0x7bb006b0  lq          $s0, 0x6B0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1712)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460A7Cu;
        goto label_460a7c;
    }
    ctx->pc = 0x460A74u;
    {
        const bool branch_taken_0x460a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x460A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460A74u;
        // 0x460a78: 0x7bb006b0  lq          $s0, 0x6B0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460a74) {
            ctx->pc = 0x460A8Cu;
            goto label_460a8c;
        }
    }
    ctx->pc = 0x460A7Cu;
label_460a7c:
    // 0x460a7c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x460a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_460a80:
    // 0x460a80: 0xc100252  jal         func_400948
label_460a84:
    if (ctx->pc == 0x460A84u) {
        ctx->pc = 0x460A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460A80u;
        // 0x460a84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460A88u;
        goto label_460a88;
    }
    ctx->pc = 0x460A80u;
    SET_GPR_U32(ctx, 31, 0x460A88u);
    ctx->pc = 0x460A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460A80u;
    // 0x460a84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400948u, 0x460A80u, 0x460A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460A88u;
label_460a88:
    // 0x460a88: 0x7bb006b0  lq          $s0, 0x6B0($sp)
    ctx->pc = 0x460a88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1712)));
label_460a8c:
    // 0x460a8c: 0x7bb106a0  lq          $s1, 0x6A0($sp)
    ctx->pc = 0x460a8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1696)));
label_460a90:
    // 0x460a90: 0xdfbf0690  ld          $ra, 0x690($sp)
    ctx->pc = 0x460a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1680)));
label_460a94:
    // 0x460a94: 0x3e00008  jr          $ra
label_460a98:
    if (ctx->pc == 0x460A98u) {
        ctx->pc = 0x460A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460A94u;
        // 0x460a98: 0x27bd06c0  addiu       $sp, $sp, 0x6C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1728));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460A9Cu;
        goto label_460a9c;
    }
    ctx->pc = 0x460A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x460A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460A94u;
        // 0x460a98: 0x27bd06c0  addiu       $sp, $sp, 0x6C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1728));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x460A9Cu;
label_460a9c:
    // 0x460a9c: 0x0  nop
    ctx->pc = 0x460a9cu;
    // NOP
}
