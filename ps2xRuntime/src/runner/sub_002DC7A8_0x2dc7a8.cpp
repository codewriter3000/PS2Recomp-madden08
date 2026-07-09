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

// Function: sub_002DC7A8
// Address: 0x2dc7a8 - 0x2dda20
void sub_002DC7A8_0x2dc7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DC7A8_0x2dc7a8");
#endif

    switch (ctx->pc) {
        case 0x2dc7a8u: goto label_2dc7a8;
        case 0x2dc7acu: goto label_2dc7ac;
        case 0x2dc7b0u: goto label_2dc7b0;
        case 0x2dc7b4u: goto label_2dc7b4;
        case 0x2dc7b8u: goto label_2dc7b8;
        case 0x2dc7bcu: goto label_2dc7bc;
        case 0x2dc7c0u: goto label_2dc7c0;
        case 0x2dc7c4u: goto label_2dc7c4;
        case 0x2dc7c8u: goto label_2dc7c8;
        case 0x2dc7ccu: goto label_2dc7cc;
        case 0x2dc7d0u: goto label_2dc7d0;
        case 0x2dc7d4u: goto label_2dc7d4;
        case 0x2dc7d8u: goto label_2dc7d8;
        case 0x2dc7dcu: goto label_2dc7dc;
        case 0x2dc7e0u: goto label_2dc7e0;
        case 0x2dc7e4u: goto label_2dc7e4;
        case 0x2dc7e8u: goto label_2dc7e8;
        case 0x2dc7ecu: goto label_2dc7ec;
        case 0x2dc7f0u: goto label_2dc7f0;
        case 0x2dc7f4u: goto label_2dc7f4;
        case 0x2dc7f8u: goto label_2dc7f8;
        case 0x2dc7fcu: goto label_2dc7fc;
        case 0x2dc800u: goto label_2dc800;
        case 0x2dc804u: goto label_2dc804;
        case 0x2dc808u: goto label_2dc808;
        case 0x2dc80cu: goto label_2dc80c;
        case 0x2dc810u: goto label_2dc810;
        case 0x2dc814u: goto label_2dc814;
        case 0x2dc818u: goto label_2dc818;
        case 0x2dc81cu: goto label_2dc81c;
        case 0x2dc820u: goto label_2dc820;
        case 0x2dc824u: goto label_2dc824;
        case 0x2dc828u: goto label_2dc828;
        case 0x2dc82cu: goto label_2dc82c;
        case 0x2dc830u: goto label_2dc830;
        case 0x2dc834u: goto label_2dc834;
        case 0x2dc838u: goto label_2dc838;
        case 0x2dc83cu: goto label_2dc83c;
        case 0x2dc840u: goto label_2dc840;
        case 0x2dc844u: goto label_2dc844;
        case 0x2dc848u: goto label_2dc848;
        case 0x2dc84cu: goto label_2dc84c;
        case 0x2dc850u: goto label_2dc850;
        case 0x2dc854u: goto label_2dc854;
        case 0x2dc858u: goto label_2dc858;
        case 0x2dc85cu: goto label_2dc85c;
        case 0x2dc860u: goto label_2dc860;
        case 0x2dc864u: goto label_2dc864;
        case 0x2dc868u: goto label_2dc868;
        case 0x2dc86cu: goto label_2dc86c;
        case 0x2dc870u: goto label_2dc870;
        case 0x2dc874u: goto label_2dc874;
        case 0x2dc878u: goto label_2dc878;
        case 0x2dc87cu: goto label_2dc87c;
        case 0x2dc880u: goto label_2dc880;
        case 0x2dc884u: goto label_2dc884;
        case 0x2dc888u: goto label_2dc888;
        case 0x2dc88cu: goto label_2dc88c;
        case 0x2dc890u: goto label_2dc890;
        case 0x2dc894u: goto label_2dc894;
        case 0x2dc898u: goto label_2dc898;
        case 0x2dc89cu: goto label_2dc89c;
        case 0x2dc8a0u: goto label_2dc8a0;
        case 0x2dc8a4u: goto label_2dc8a4;
        case 0x2dc8a8u: goto label_2dc8a8;
        case 0x2dc8acu: goto label_2dc8ac;
        case 0x2dc8b0u: goto label_2dc8b0;
        case 0x2dc8b4u: goto label_2dc8b4;
        case 0x2dc8b8u: goto label_2dc8b8;
        case 0x2dc8bcu: goto label_2dc8bc;
        case 0x2dc8c0u: goto label_2dc8c0;
        case 0x2dc8c4u: goto label_2dc8c4;
        case 0x2dc8c8u: goto label_2dc8c8;
        case 0x2dc8ccu: goto label_2dc8cc;
        case 0x2dc8d0u: goto label_2dc8d0;
        case 0x2dc8d4u: goto label_2dc8d4;
        case 0x2dc8d8u: goto label_2dc8d8;
        case 0x2dc8dcu: goto label_2dc8dc;
        case 0x2dc8e0u: goto label_2dc8e0;
        case 0x2dc8e4u: goto label_2dc8e4;
        case 0x2dc8e8u: goto label_2dc8e8;
        case 0x2dc8ecu: goto label_2dc8ec;
        case 0x2dc8f0u: goto label_2dc8f0;
        case 0x2dc8f4u: goto label_2dc8f4;
        case 0x2dc8f8u: goto label_2dc8f8;
        case 0x2dc8fcu: goto label_2dc8fc;
        case 0x2dc900u: goto label_2dc900;
        case 0x2dc904u: goto label_2dc904;
        case 0x2dc908u: goto label_2dc908;
        case 0x2dc90cu: goto label_2dc90c;
        case 0x2dc910u: goto label_2dc910;
        case 0x2dc914u: goto label_2dc914;
        case 0x2dc918u: goto label_2dc918;
        case 0x2dc91cu: goto label_2dc91c;
        case 0x2dc920u: goto label_2dc920;
        case 0x2dc924u: goto label_2dc924;
        case 0x2dc928u: goto label_2dc928;
        case 0x2dc92cu: goto label_2dc92c;
        case 0x2dc930u: goto label_2dc930;
        case 0x2dc934u: goto label_2dc934;
        case 0x2dc938u: goto label_2dc938;
        case 0x2dc93cu: goto label_2dc93c;
        case 0x2dc940u: goto label_2dc940;
        case 0x2dc944u: goto label_2dc944;
        case 0x2dc948u: goto label_2dc948;
        case 0x2dc94cu: goto label_2dc94c;
        case 0x2dc950u: goto label_2dc950;
        case 0x2dc954u: goto label_2dc954;
        case 0x2dc958u: goto label_2dc958;
        case 0x2dc95cu: goto label_2dc95c;
        case 0x2dc960u: goto label_2dc960;
        case 0x2dc964u: goto label_2dc964;
        case 0x2dc968u: goto label_2dc968;
        case 0x2dc96cu: goto label_2dc96c;
        case 0x2dc970u: goto label_2dc970;
        case 0x2dc974u: goto label_2dc974;
        case 0x2dc978u: goto label_2dc978;
        case 0x2dc97cu: goto label_2dc97c;
        case 0x2dc980u: goto label_2dc980;
        case 0x2dc984u: goto label_2dc984;
        case 0x2dc988u: goto label_2dc988;
        case 0x2dc98cu: goto label_2dc98c;
        case 0x2dc990u: goto label_2dc990;
        case 0x2dc994u: goto label_2dc994;
        case 0x2dc998u: goto label_2dc998;
        case 0x2dc99cu: goto label_2dc99c;
        case 0x2dc9a0u: goto label_2dc9a0;
        case 0x2dc9a4u: goto label_2dc9a4;
        case 0x2dc9a8u: goto label_2dc9a8;
        case 0x2dc9acu: goto label_2dc9ac;
        case 0x2dc9b0u: goto label_2dc9b0;
        case 0x2dc9b4u: goto label_2dc9b4;
        case 0x2dc9b8u: goto label_2dc9b8;
        case 0x2dc9bcu: goto label_2dc9bc;
        case 0x2dc9c0u: goto label_2dc9c0;
        case 0x2dc9c4u: goto label_2dc9c4;
        case 0x2dc9c8u: goto label_2dc9c8;
        case 0x2dc9ccu: goto label_2dc9cc;
        case 0x2dc9d0u: goto label_2dc9d0;
        case 0x2dc9d4u: goto label_2dc9d4;
        case 0x2dc9d8u: goto label_2dc9d8;
        case 0x2dc9dcu: goto label_2dc9dc;
        case 0x2dc9e0u: goto label_2dc9e0;
        case 0x2dc9e4u: goto label_2dc9e4;
        case 0x2dc9e8u: goto label_2dc9e8;
        case 0x2dc9ecu: goto label_2dc9ec;
        case 0x2dc9f0u: goto label_2dc9f0;
        case 0x2dc9f4u: goto label_2dc9f4;
        case 0x2dc9f8u: goto label_2dc9f8;
        case 0x2dc9fcu: goto label_2dc9fc;
        case 0x2dca00u: goto label_2dca00;
        case 0x2dca04u: goto label_2dca04;
        case 0x2dca08u: goto label_2dca08;
        case 0x2dca0cu: goto label_2dca0c;
        case 0x2dca10u: goto label_2dca10;
        case 0x2dca14u: goto label_2dca14;
        case 0x2dca18u: goto label_2dca18;
        case 0x2dca1cu: goto label_2dca1c;
        case 0x2dca20u: goto label_2dca20;
        case 0x2dca24u: goto label_2dca24;
        case 0x2dca28u: goto label_2dca28;
        case 0x2dca2cu: goto label_2dca2c;
        case 0x2dca30u: goto label_2dca30;
        case 0x2dca34u: goto label_2dca34;
        case 0x2dca38u: goto label_2dca38;
        case 0x2dca3cu: goto label_2dca3c;
        case 0x2dca40u: goto label_2dca40;
        case 0x2dca44u: goto label_2dca44;
        case 0x2dca48u: goto label_2dca48;
        case 0x2dca4cu: goto label_2dca4c;
        case 0x2dca50u: goto label_2dca50;
        case 0x2dca54u: goto label_2dca54;
        case 0x2dca58u: goto label_2dca58;
        case 0x2dca5cu: goto label_2dca5c;
        case 0x2dca60u: goto label_2dca60;
        case 0x2dca64u: goto label_2dca64;
        case 0x2dca68u: goto label_2dca68;
        case 0x2dca6cu: goto label_2dca6c;
        case 0x2dca70u: goto label_2dca70;
        case 0x2dca74u: goto label_2dca74;
        case 0x2dca78u: goto label_2dca78;
        case 0x2dca7cu: goto label_2dca7c;
        case 0x2dca80u: goto label_2dca80;
        case 0x2dca84u: goto label_2dca84;
        case 0x2dca88u: goto label_2dca88;
        case 0x2dca8cu: goto label_2dca8c;
        case 0x2dca90u: goto label_2dca90;
        case 0x2dca94u: goto label_2dca94;
        case 0x2dca98u: goto label_2dca98;
        case 0x2dca9cu: goto label_2dca9c;
        case 0x2dcaa0u: goto label_2dcaa0;
        case 0x2dcaa4u: goto label_2dcaa4;
        case 0x2dcaa8u: goto label_2dcaa8;
        case 0x2dcaacu: goto label_2dcaac;
        case 0x2dcab0u: goto label_2dcab0;
        case 0x2dcab4u: goto label_2dcab4;
        case 0x2dcab8u: goto label_2dcab8;
        case 0x2dcabcu: goto label_2dcabc;
        case 0x2dcac0u: goto label_2dcac0;
        case 0x2dcac4u: goto label_2dcac4;
        case 0x2dcac8u: goto label_2dcac8;
        case 0x2dcaccu: goto label_2dcacc;
        case 0x2dcad0u: goto label_2dcad0;
        case 0x2dcad4u: goto label_2dcad4;
        case 0x2dcad8u: goto label_2dcad8;
        case 0x2dcadcu: goto label_2dcadc;
        case 0x2dcae0u: goto label_2dcae0;
        case 0x2dcae4u: goto label_2dcae4;
        case 0x2dcae8u: goto label_2dcae8;
        case 0x2dcaecu: goto label_2dcaec;
        case 0x2dcaf0u: goto label_2dcaf0;
        case 0x2dcaf4u: goto label_2dcaf4;
        case 0x2dcaf8u: goto label_2dcaf8;
        case 0x2dcafcu: goto label_2dcafc;
        case 0x2dcb00u: goto label_2dcb00;
        case 0x2dcb04u: goto label_2dcb04;
        case 0x2dcb08u: goto label_2dcb08;
        case 0x2dcb0cu: goto label_2dcb0c;
        case 0x2dcb10u: goto label_2dcb10;
        case 0x2dcb14u: goto label_2dcb14;
        case 0x2dcb18u: goto label_2dcb18;
        case 0x2dcb1cu: goto label_2dcb1c;
        case 0x2dcb20u: goto label_2dcb20;
        case 0x2dcb24u: goto label_2dcb24;
        case 0x2dcb28u: goto label_2dcb28;
        case 0x2dcb2cu: goto label_2dcb2c;
        case 0x2dcb30u: goto label_2dcb30;
        case 0x2dcb34u: goto label_2dcb34;
        case 0x2dcb38u: goto label_2dcb38;
        case 0x2dcb3cu: goto label_2dcb3c;
        case 0x2dcb40u: goto label_2dcb40;
        case 0x2dcb44u: goto label_2dcb44;
        case 0x2dcb48u: goto label_2dcb48;
        case 0x2dcb4cu: goto label_2dcb4c;
        case 0x2dcb50u: goto label_2dcb50;
        case 0x2dcb54u: goto label_2dcb54;
        case 0x2dcb58u: goto label_2dcb58;
        case 0x2dcb5cu: goto label_2dcb5c;
        case 0x2dcb60u: goto label_2dcb60;
        case 0x2dcb64u: goto label_2dcb64;
        case 0x2dcb68u: goto label_2dcb68;
        case 0x2dcb6cu: goto label_2dcb6c;
        case 0x2dcb70u: goto label_2dcb70;
        case 0x2dcb74u: goto label_2dcb74;
        case 0x2dcb78u: goto label_2dcb78;
        case 0x2dcb7cu: goto label_2dcb7c;
        case 0x2dcb80u: goto label_2dcb80;
        case 0x2dcb84u: goto label_2dcb84;
        case 0x2dcb88u: goto label_2dcb88;
        case 0x2dcb8cu: goto label_2dcb8c;
        case 0x2dcb90u: goto label_2dcb90;
        case 0x2dcb94u: goto label_2dcb94;
        case 0x2dcb98u: goto label_2dcb98;
        case 0x2dcb9cu: goto label_2dcb9c;
        case 0x2dcba0u: goto label_2dcba0;
        case 0x2dcba4u: goto label_2dcba4;
        case 0x2dcba8u: goto label_2dcba8;
        case 0x2dcbacu: goto label_2dcbac;
        case 0x2dcbb0u: goto label_2dcbb0;
        case 0x2dcbb4u: goto label_2dcbb4;
        case 0x2dcbb8u: goto label_2dcbb8;
        case 0x2dcbbcu: goto label_2dcbbc;
        case 0x2dcbc0u: goto label_2dcbc0;
        case 0x2dcbc4u: goto label_2dcbc4;
        case 0x2dcbc8u: goto label_2dcbc8;
        case 0x2dcbccu: goto label_2dcbcc;
        case 0x2dcbd0u: goto label_2dcbd0;
        case 0x2dcbd4u: goto label_2dcbd4;
        case 0x2dcbd8u: goto label_2dcbd8;
        case 0x2dcbdcu: goto label_2dcbdc;
        case 0x2dcbe0u: goto label_2dcbe0;
        case 0x2dcbe4u: goto label_2dcbe4;
        case 0x2dcbe8u: goto label_2dcbe8;
        case 0x2dcbecu: goto label_2dcbec;
        case 0x2dcbf0u: goto label_2dcbf0;
        case 0x2dcbf4u: goto label_2dcbf4;
        case 0x2dcbf8u: goto label_2dcbf8;
        case 0x2dcbfcu: goto label_2dcbfc;
        case 0x2dcc00u: goto label_2dcc00;
        case 0x2dcc04u: goto label_2dcc04;
        case 0x2dcc08u: goto label_2dcc08;
        case 0x2dcc0cu: goto label_2dcc0c;
        case 0x2dcc10u: goto label_2dcc10;
        case 0x2dcc14u: goto label_2dcc14;
        case 0x2dcc18u: goto label_2dcc18;
        case 0x2dcc1cu: goto label_2dcc1c;
        case 0x2dcc20u: goto label_2dcc20;
        case 0x2dcc24u: goto label_2dcc24;
        case 0x2dcc28u: goto label_2dcc28;
        case 0x2dcc2cu: goto label_2dcc2c;
        case 0x2dcc30u: goto label_2dcc30;
        case 0x2dcc34u: goto label_2dcc34;
        case 0x2dcc38u: goto label_2dcc38;
        case 0x2dcc3cu: goto label_2dcc3c;
        case 0x2dcc40u: goto label_2dcc40;
        case 0x2dcc44u: goto label_2dcc44;
        case 0x2dcc48u: goto label_2dcc48;
        case 0x2dcc4cu: goto label_2dcc4c;
        case 0x2dcc50u: goto label_2dcc50;
        case 0x2dcc54u: goto label_2dcc54;
        case 0x2dcc58u: goto label_2dcc58;
        case 0x2dcc5cu: goto label_2dcc5c;
        case 0x2dcc60u: goto label_2dcc60;
        case 0x2dcc64u: goto label_2dcc64;
        case 0x2dcc68u: goto label_2dcc68;
        case 0x2dcc6cu: goto label_2dcc6c;
        case 0x2dcc70u: goto label_2dcc70;
        case 0x2dcc74u: goto label_2dcc74;
        case 0x2dcc78u: goto label_2dcc78;
        case 0x2dcc7cu: goto label_2dcc7c;
        case 0x2dcc80u: goto label_2dcc80;
        case 0x2dcc84u: goto label_2dcc84;
        case 0x2dcc88u: goto label_2dcc88;
        case 0x2dcc8cu: goto label_2dcc8c;
        case 0x2dcc90u: goto label_2dcc90;
        case 0x2dcc94u: goto label_2dcc94;
        case 0x2dcc98u: goto label_2dcc98;
        case 0x2dcc9cu: goto label_2dcc9c;
        case 0x2dcca0u: goto label_2dcca0;
        case 0x2dcca4u: goto label_2dcca4;
        case 0x2dcca8u: goto label_2dcca8;
        case 0x2dccacu: goto label_2dccac;
        case 0x2dccb0u: goto label_2dccb0;
        case 0x2dccb4u: goto label_2dccb4;
        case 0x2dccb8u: goto label_2dccb8;
        case 0x2dccbcu: goto label_2dccbc;
        case 0x2dccc0u: goto label_2dccc0;
        case 0x2dccc4u: goto label_2dccc4;
        case 0x2dccc8u: goto label_2dccc8;
        case 0x2dccccu: goto label_2dcccc;
        case 0x2dccd0u: goto label_2dccd0;
        case 0x2dccd4u: goto label_2dccd4;
        case 0x2dccd8u: goto label_2dccd8;
        case 0x2dccdcu: goto label_2dccdc;
        case 0x2dcce0u: goto label_2dcce0;
        case 0x2dcce4u: goto label_2dcce4;
        case 0x2dcce8u: goto label_2dcce8;
        case 0x2dccecu: goto label_2dccec;
        case 0x2dccf0u: goto label_2dccf0;
        case 0x2dccf4u: goto label_2dccf4;
        case 0x2dccf8u: goto label_2dccf8;
        case 0x2dccfcu: goto label_2dccfc;
        case 0x2dcd00u: goto label_2dcd00;
        case 0x2dcd04u: goto label_2dcd04;
        case 0x2dcd08u: goto label_2dcd08;
        case 0x2dcd0cu: goto label_2dcd0c;
        case 0x2dcd10u: goto label_2dcd10;
        case 0x2dcd14u: goto label_2dcd14;
        case 0x2dcd18u: goto label_2dcd18;
        case 0x2dcd1cu: goto label_2dcd1c;
        case 0x2dcd20u: goto label_2dcd20;
        case 0x2dcd24u: goto label_2dcd24;
        case 0x2dcd28u: goto label_2dcd28;
        case 0x2dcd2cu: goto label_2dcd2c;
        case 0x2dcd30u: goto label_2dcd30;
        case 0x2dcd34u: goto label_2dcd34;
        case 0x2dcd38u: goto label_2dcd38;
        case 0x2dcd3cu: goto label_2dcd3c;
        case 0x2dcd40u: goto label_2dcd40;
        case 0x2dcd44u: goto label_2dcd44;
        case 0x2dcd48u: goto label_2dcd48;
        case 0x2dcd4cu: goto label_2dcd4c;
        case 0x2dcd50u: goto label_2dcd50;
        case 0x2dcd54u: goto label_2dcd54;
        case 0x2dcd58u: goto label_2dcd58;
        case 0x2dcd5cu: goto label_2dcd5c;
        case 0x2dcd60u: goto label_2dcd60;
        case 0x2dcd64u: goto label_2dcd64;
        case 0x2dcd68u: goto label_2dcd68;
        case 0x2dcd6cu: goto label_2dcd6c;
        case 0x2dcd70u: goto label_2dcd70;
        case 0x2dcd74u: goto label_2dcd74;
        case 0x2dcd78u: goto label_2dcd78;
        case 0x2dcd7cu: goto label_2dcd7c;
        case 0x2dcd80u: goto label_2dcd80;
        case 0x2dcd84u: goto label_2dcd84;
        case 0x2dcd88u: goto label_2dcd88;
        case 0x2dcd8cu: goto label_2dcd8c;
        case 0x2dcd90u: goto label_2dcd90;
        case 0x2dcd94u: goto label_2dcd94;
        case 0x2dcd98u: goto label_2dcd98;
        case 0x2dcd9cu: goto label_2dcd9c;
        case 0x2dcda0u: goto label_2dcda0;
        case 0x2dcda4u: goto label_2dcda4;
        case 0x2dcda8u: goto label_2dcda8;
        case 0x2dcdacu: goto label_2dcdac;
        case 0x2dcdb0u: goto label_2dcdb0;
        case 0x2dcdb4u: goto label_2dcdb4;
        case 0x2dcdb8u: goto label_2dcdb8;
        case 0x2dcdbcu: goto label_2dcdbc;
        case 0x2dcdc0u: goto label_2dcdc0;
        case 0x2dcdc4u: goto label_2dcdc4;
        case 0x2dcdc8u: goto label_2dcdc8;
        case 0x2dcdccu: goto label_2dcdcc;
        case 0x2dcdd0u: goto label_2dcdd0;
        case 0x2dcdd4u: goto label_2dcdd4;
        case 0x2dcdd8u: goto label_2dcdd8;
        case 0x2dcddcu: goto label_2dcddc;
        case 0x2dcde0u: goto label_2dcde0;
        case 0x2dcde4u: goto label_2dcde4;
        case 0x2dcde8u: goto label_2dcde8;
        case 0x2dcdecu: goto label_2dcdec;
        case 0x2dcdf0u: goto label_2dcdf0;
        case 0x2dcdf4u: goto label_2dcdf4;
        case 0x2dcdf8u: goto label_2dcdf8;
        case 0x2dcdfcu: goto label_2dcdfc;
        case 0x2dce00u: goto label_2dce00;
        case 0x2dce04u: goto label_2dce04;
        case 0x2dce08u: goto label_2dce08;
        case 0x2dce0cu: goto label_2dce0c;
        case 0x2dce10u: goto label_2dce10;
        case 0x2dce14u: goto label_2dce14;
        case 0x2dce18u: goto label_2dce18;
        case 0x2dce1cu: goto label_2dce1c;
        case 0x2dce20u: goto label_2dce20;
        case 0x2dce24u: goto label_2dce24;
        case 0x2dce28u: goto label_2dce28;
        case 0x2dce2cu: goto label_2dce2c;
        case 0x2dce30u: goto label_2dce30;
        case 0x2dce34u: goto label_2dce34;
        case 0x2dce38u: goto label_2dce38;
        case 0x2dce3cu: goto label_2dce3c;
        case 0x2dce40u: goto label_2dce40;
        case 0x2dce44u: goto label_2dce44;
        case 0x2dce48u: goto label_2dce48;
        case 0x2dce4cu: goto label_2dce4c;
        case 0x2dce50u: goto label_2dce50;
        case 0x2dce54u: goto label_2dce54;
        case 0x2dce58u: goto label_2dce58;
        case 0x2dce5cu: goto label_2dce5c;
        case 0x2dce60u: goto label_2dce60;
        case 0x2dce64u: goto label_2dce64;
        case 0x2dce68u: goto label_2dce68;
        case 0x2dce6cu: goto label_2dce6c;
        case 0x2dce70u: goto label_2dce70;
        case 0x2dce74u: goto label_2dce74;
        case 0x2dce78u: goto label_2dce78;
        case 0x2dce7cu: goto label_2dce7c;
        case 0x2dce80u: goto label_2dce80;
        case 0x2dce84u: goto label_2dce84;
        case 0x2dce88u: goto label_2dce88;
        case 0x2dce8cu: goto label_2dce8c;
        case 0x2dce90u: goto label_2dce90;
        case 0x2dce94u: goto label_2dce94;
        case 0x2dce98u: goto label_2dce98;
        case 0x2dce9cu: goto label_2dce9c;
        case 0x2dcea0u: goto label_2dcea0;
        case 0x2dcea4u: goto label_2dcea4;
        case 0x2dcea8u: goto label_2dcea8;
        case 0x2dceacu: goto label_2dceac;
        case 0x2dceb0u: goto label_2dceb0;
        case 0x2dceb4u: goto label_2dceb4;
        case 0x2dceb8u: goto label_2dceb8;
        case 0x2dcebcu: goto label_2dcebc;
        case 0x2dcec0u: goto label_2dcec0;
        case 0x2dcec4u: goto label_2dcec4;
        case 0x2dcec8u: goto label_2dcec8;
        case 0x2dceccu: goto label_2dcecc;
        case 0x2dced0u: goto label_2dced0;
        case 0x2dced4u: goto label_2dced4;
        case 0x2dced8u: goto label_2dced8;
        case 0x2dcedcu: goto label_2dcedc;
        case 0x2dcee0u: goto label_2dcee0;
        case 0x2dcee4u: goto label_2dcee4;
        case 0x2dcee8u: goto label_2dcee8;
        case 0x2dceecu: goto label_2dceec;
        case 0x2dcef0u: goto label_2dcef0;
        case 0x2dcef4u: goto label_2dcef4;
        case 0x2dcef8u: goto label_2dcef8;
        case 0x2dcefcu: goto label_2dcefc;
        case 0x2dcf00u: goto label_2dcf00;
        case 0x2dcf04u: goto label_2dcf04;
        case 0x2dcf08u: goto label_2dcf08;
        case 0x2dcf0cu: goto label_2dcf0c;
        case 0x2dcf10u: goto label_2dcf10;
        case 0x2dcf14u: goto label_2dcf14;
        case 0x2dcf18u: goto label_2dcf18;
        case 0x2dcf1cu: goto label_2dcf1c;
        case 0x2dcf20u: goto label_2dcf20;
        case 0x2dcf24u: goto label_2dcf24;
        case 0x2dcf28u: goto label_2dcf28;
        case 0x2dcf2cu: goto label_2dcf2c;
        case 0x2dcf30u: goto label_2dcf30;
        case 0x2dcf34u: goto label_2dcf34;
        case 0x2dcf38u: goto label_2dcf38;
        case 0x2dcf3cu: goto label_2dcf3c;
        case 0x2dcf40u: goto label_2dcf40;
        case 0x2dcf44u: goto label_2dcf44;
        case 0x2dcf48u: goto label_2dcf48;
        case 0x2dcf4cu: goto label_2dcf4c;
        case 0x2dcf50u: goto label_2dcf50;
        case 0x2dcf54u: goto label_2dcf54;
        case 0x2dcf58u: goto label_2dcf58;
        case 0x2dcf5cu: goto label_2dcf5c;
        case 0x2dcf60u: goto label_2dcf60;
        case 0x2dcf64u: goto label_2dcf64;
        case 0x2dcf68u: goto label_2dcf68;
        case 0x2dcf6cu: goto label_2dcf6c;
        case 0x2dcf70u: goto label_2dcf70;
        case 0x2dcf74u: goto label_2dcf74;
        case 0x2dcf78u: goto label_2dcf78;
        case 0x2dcf7cu: goto label_2dcf7c;
        case 0x2dcf80u: goto label_2dcf80;
        case 0x2dcf84u: goto label_2dcf84;
        case 0x2dcf88u: goto label_2dcf88;
        case 0x2dcf8cu: goto label_2dcf8c;
        case 0x2dcf90u: goto label_2dcf90;
        case 0x2dcf94u: goto label_2dcf94;
        case 0x2dcf98u: goto label_2dcf98;
        case 0x2dcf9cu: goto label_2dcf9c;
        case 0x2dcfa0u: goto label_2dcfa0;
        case 0x2dcfa4u: goto label_2dcfa4;
        case 0x2dcfa8u: goto label_2dcfa8;
        case 0x2dcfacu: goto label_2dcfac;
        case 0x2dcfb0u: goto label_2dcfb0;
        case 0x2dcfb4u: goto label_2dcfb4;
        case 0x2dcfb8u: goto label_2dcfb8;
        case 0x2dcfbcu: goto label_2dcfbc;
        case 0x2dcfc0u: goto label_2dcfc0;
        case 0x2dcfc4u: goto label_2dcfc4;
        case 0x2dcfc8u: goto label_2dcfc8;
        case 0x2dcfccu: goto label_2dcfcc;
        case 0x2dcfd0u: goto label_2dcfd0;
        case 0x2dcfd4u: goto label_2dcfd4;
        case 0x2dcfd8u: goto label_2dcfd8;
        case 0x2dcfdcu: goto label_2dcfdc;
        case 0x2dcfe0u: goto label_2dcfe0;
        case 0x2dcfe4u: goto label_2dcfe4;
        case 0x2dcfe8u: goto label_2dcfe8;
        case 0x2dcfecu: goto label_2dcfec;
        case 0x2dcff0u: goto label_2dcff0;
        case 0x2dcff4u: goto label_2dcff4;
        case 0x2dcff8u: goto label_2dcff8;
        case 0x2dcffcu: goto label_2dcffc;
        case 0x2dd000u: goto label_2dd000;
        case 0x2dd004u: goto label_2dd004;
        case 0x2dd008u: goto label_2dd008;
        case 0x2dd00cu: goto label_2dd00c;
        case 0x2dd010u: goto label_2dd010;
        case 0x2dd014u: goto label_2dd014;
        case 0x2dd018u: goto label_2dd018;
        case 0x2dd01cu: goto label_2dd01c;
        case 0x2dd020u: goto label_2dd020;
        case 0x2dd024u: goto label_2dd024;
        case 0x2dd028u: goto label_2dd028;
        case 0x2dd02cu: goto label_2dd02c;
        case 0x2dd030u: goto label_2dd030;
        case 0x2dd034u: goto label_2dd034;
        case 0x2dd038u: goto label_2dd038;
        case 0x2dd03cu: goto label_2dd03c;
        case 0x2dd040u: goto label_2dd040;
        case 0x2dd044u: goto label_2dd044;
        case 0x2dd048u: goto label_2dd048;
        case 0x2dd04cu: goto label_2dd04c;
        case 0x2dd050u: goto label_2dd050;
        case 0x2dd054u: goto label_2dd054;
        case 0x2dd058u: goto label_2dd058;
        case 0x2dd05cu: goto label_2dd05c;
        case 0x2dd060u: goto label_2dd060;
        case 0x2dd064u: goto label_2dd064;
        case 0x2dd068u: goto label_2dd068;
        case 0x2dd06cu: goto label_2dd06c;
        case 0x2dd070u: goto label_2dd070;
        case 0x2dd074u: goto label_2dd074;
        case 0x2dd078u: goto label_2dd078;
        case 0x2dd07cu: goto label_2dd07c;
        case 0x2dd080u: goto label_2dd080;
        case 0x2dd084u: goto label_2dd084;
        case 0x2dd088u: goto label_2dd088;
        case 0x2dd08cu: goto label_2dd08c;
        case 0x2dd090u: goto label_2dd090;
        case 0x2dd094u: goto label_2dd094;
        case 0x2dd098u: goto label_2dd098;
        case 0x2dd09cu: goto label_2dd09c;
        case 0x2dd0a0u: goto label_2dd0a0;
        case 0x2dd0a4u: goto label_2dd0a4;
        case 0x2dd0a8u: goto label_2dd0a8;
        case 0x2dd0acu: goto label_2dd0ac;
        case 0x2dd0b0u: goto label_2dd0b0;
        case 0x2dd0b4u: goto label_2dd0b4;
        case 0x2dd0b8u: goto label_2dd0b8;
        case 0x2dd0bcu: goto label_2dd0bc;
        case 0x2dd0c0u: goto label_2dd0c0;
        case 0x2dd0c4u: goto label_2dd0c4;
        case 0x2dd0c8u: goto label_2dd0c8;
        case 0x2dd0ccu: goto label_2dd0cc;
        case 0x2dd0d0u: goto label_2dd0d0;
        case 0x2dd0d4u: goto label_2dd0d4;
        case 0x2dd0d8u: goto label_2dd0d8;
        case 0x2dd0dcu: goto label_2dd0dc;
        case 0x2dd0e0u: goto label_2dd0e0;
        case 0x2dd0e4u: goto label_2dd0e4;
        case 0x2dd0e8u: goto label_2dd0e8;
        case 0x2dd0ecu: goto label_2dd0ec;
        case 0x2dd0f0u: goto label_2dd0f0;
        case 0x2dd0f4u: goto label_2dd0f4;
        case 0x2dd0f8u: goto label_2dd0f8;
        case 0x2dd0fcu: goto label_2dd0fc;
        case 0x2dd100u: goto label_2dd100;
        case 0x2dd104u: goto label_2dd104;
        case 0x2dd108u: goto label_2dd108;
        case 0x2dd10cu: goto label_2dd10c;
        case 0x2dd110u: goto label_2dd110;
        case 0x2dd114u: goto label_2dd114;
        case 0x2dd118u: goto label_2dd118;
        case 0x2dd11cu: goto label_2dd11c;
        case 0x2dd120u: goto label_2dd120;
        case 0x2dd124u: goto label_2dd124;
        case 0x2dd128u: goto label_2dd128;
        case 0x2dd12cu: goto label_2dd12c;
        case 0x2dd130u: goto label_2dd130;
        case 0x2dd134u: goto label_2dd134;
        case 0x2dd138u: goto label_2dd138;
        case 0x2dd13cu: goto label_2dd13c;
        case 0x2dd140u: goto label_2dd140;
        case 0x2dd144u: goto label_2dd144;
        case 0x2dd148u: goto label_2dd148;
        case 0x2dd14cu: goto label_2dd14c;
        case 0x2dd150u: goto label_2dd150;
        case 0x2dd154u: goto label_2dd154;
        case 0x2dd158u: goto label_2dd158;
        case 0x2dd15cu: goto label_2dd15c;
        case 0x2dd160u: goto label_2dd160;
        case 0x2dd164u: goto label_2dd164;
        case 0x2dd168u: goto label_2dd168;
        case 0x2dd16cu: goto label_2dd16c;
        case 0x2dd170u: goto label_2dd170;
        case 0x2dd174u: goto label_2dd174;
        case 0x2dd178u: goto label_2dd178;
        case 0x2dd17cu: goto label_2dd17c;
        case 0x2dd180u: goto label_2dd180;
        case 0x2dd184u: goto label_2dd184;
        case 0x2dd188u: goto label_2dd188;
        case 0x2dd18cu: goto label_2dd18c;
        case 0x2dd190u: goto label_2dd190;
        case 0x2dd194u: goto label_2dd194;
        case 0x2dd198u: goto label_2dd198;
        case 0x2dd19cu: goto label_2dd19c;
        case 0x2dd1a0u: goto label_2dd1a0;
        case 0x2dd1a4u: goto label_2dd1a4;
        case 0x2dd1a8u: goto label_2dd1a8;
        case 0x2dd1acu: goto label_2dd1ac;
        case 0x2dd1b0u: goto label_2dd1b0;
        case 0x2dd1b4u: goto label_2dd1b4;
        case 0x2dd1b8u: goto label_2dd1b8;
        case 0x2dd1bcu: goto label_2dd1bc;
        case 0x2dd1c0u: goto label_2dd1c0;
        case 0x2dd1c4u: goto label_2dd1c4;
        case 0x2dd1c8u: goto label_2dd1c8;
        case 0x2dd1ccu: goto label_2dd1cc;
        case 0x2dd1d0u: goto label_2dd1d0;
        case 0x2dd1d4u: goto label_2dd1d4;
        case 0x2dd1d8u: goto label_2dd1d8;
        case 0x2dd1dcu: goto label_2dd1dc;
        case 0x2dd1e0u: goto label_2dd1e0;
        case 0x2dd1e4u: goto label_2dd1e4;
        case 0x2dd1e8u: goto label_2dd1e8;
        case 0x2dd1ecu: goto label_2dd1ec;
        case 0x2dd1f0u: goto label_2dd1f0;
        case 0x2dd1f4u: goto label_2dd1f4;
        case 0x2dd1f8u: goto label_2dd1f8;
        case 0x2dd1fcu: goto label_2dd1fc;
        case 0x2dd200u: goto label_2dd200;
        case 0x2dd204u: goto label_2dd204;
        case 0x2dd208u: goto label_2dd208;
        case 0x2dd20cu: goto label_2dd20c;
        case 0x2dd210u: goto label_2dd210;
        case 0x2dd214u: goto label_2dd214;
        case 0x2dd218u: goto label_2dd218;
        case 0x2dd21cu: goto label_2dd21c;
        case 0x2dd220u: goto label_2dd220;
        case 0x2dd224u: goto label_2dd224;
        case 0x2dd228u: goto label_2dd228;
        case 0x2dd22cu: goto label_2dd22c;
        case 0x2dd230u: goto label_2dd230;
        case 0x2dd234u: goto label_2dd234;
        case 0x2dd238u: goto label_2dd238;
        case 0x2dd23cu: goto label_2dd23c;
        case 0x2dd240u: goto label_2dd240;
        case 0x2dd244u: goto label_2dd244;
        case 0x2dd248u: goto label_2dd248;
        case 0x2dd24cu: goto label_2dd24c;
        case 0x2dd250u: goto label_2dd250;
        case 0x2dd254u: goto label_2dd254;
        case 0x2dd258u: goto label_2dd258;
        case 0x2dd25cu: goto label_2dd25c;
        case 0x2dd260u: goto label_2dd260;
        case 0x2dd264u: goto label_2dd264;
        case 0x2dd268u: goto label_2dd268;
        case 0x2dd26cu: goto label_2dd26c;
        case 0x2dd270u: goto label_2dd270;
        case 0x2dd274u: goto label_2dd274;
        case 0x2dd278u: goto label_2dd278;
        case 0x2dd27cu: goto label_2dd27c;
        case 0x2dd280u: goto label_2dd280;
        case 0x2dd284u: goto label_2dd284;
        case 0x2dd288u: goto label_2dd288;
        case 0x2dd28cu: goto label_2dd28c;
        case 0x2dd290u: goto label_2dd290;
        case 0x2dd294u: goto label_2dd294;
        case 0x2dd298u: goto label_2dd298;
        case 0x2dd29cu: goto label_2dd29c;
        case 0x2dd2a0u: goto label_2dd2a0;
        case 0x2dd2a4u: goto label_2dd2a4;
        case 0x2dd2a8u: goto label_2dd2a8;
        case 0x2dd2acu: goto label_2dd2ac;
        case 0x2dd2b0u: goto label_2dd2b0;
        case 0x2dd2b4u: goto label_2dd2b4;
        case 0x2dd2b8u: goto label_2dd2b8;
        case 0x2dd2bcu: goto label_2dd2bc;
        case 0x2dd2c0u: goto label_2dd2c0;
        case 0x2dd2c4u: goto label_2dd2c4;
        case 0x2dd2c8u: goto label_2dd2c8;
        case 0x2dd2ccu: goto label_2dd2cc;
        case 0x2dd2d0u: goto label_2dd2d0;
        case 0x2dd2d4u: goto label_2dd2d4;
        case 0x2dd2d8u: goto label_2dd2d8;
        case 0x2dd2dcu: goto label_2dd2dc;
        case 0x2dd2e0u: goto label_2dd2e0;
        case 0x2dd2e4u: goto label_2dd2e4;
        case 0x2dd2e8u: goto label_2dd2e8;
        case 0x2dd2ecu: goto label_2dd2ec;
        case 0x2dd2f0u: goto label_2dd2f0;
        case 0x2dd2f4u: goto label_2dd2f4;
        case 0x2dd2f8u: goto label_2dd2f8;
        case 0x2dd2fcu: goto label_2dd2fc;
        case 0x2dd300u: goto label_2dd300;
        case 0x2dd304u: goto label_2dd304;
        case 0x2dd308u: goto label_2dd308;
        case 0x2dd30cu: goto label_2dd30c;
        case 0x2dd310u: goto label_2dd310;
        case 0x2dd314u: goto label_2dd314;
        case 0x2dd318u: goto label_2dd318;
        case 0x2dd31cu: goto label_2dd31c;
        case 0x2dd320u: goto label_2dd320;
        case 0x2dd324u: goto label_2dd324;
        case 0x2dd328u: goto label_2dd328;
        case 0x2dd32cu: goto label_2dd32c;
        case 0x2dd330u: goto label_2dd330;
        case 0x2dd334u: goto label_2dd334;
        case 0x2dd338u: goto label_2dd338;
        case 0x2dd33cu: goto label_2dd33c;
        case 0x2dd340u: goto label_2dd340;
        case 0x2dd344u: goto label_2dd344;
        case 0x2dd348u: goto label_2dd348;
        case 0x2dd34cu: goto label_2dd34c;
        case 0x2dd350u: goto label_2dd350;
        case 0x2dd354u: goto label_2dd354;
        case 0x2dd358u: goto label_2dd358;
        case 0x2dd35cu: goto label_2dd35c;
        case 0x2dd360u: goto label_2dd360;
        case 0x2dd364u: goto label_2dd364;
        case 0x2dd368u: goto label_2dd368;
        case 0x2dd36cu: goto label_2dd36c;
        case 0x2dd370u: goto label_2dd370;
        case 0x2dd374u: goto label_2dd374;
        case 0x2dd378u: goto label_2dd378;
        case 0x2dd37cu: goto label_2dd37c;
        case 0x2dd380u: goto label_2dd380;
        case 0x2dd384u: goto label_2dd384;
        case 0x2dd388u: goto label_2dd388;
        case 0x2dd38cu: goto label_2dd38c;
        case 0x2dd390u: goto label_2dd390;
        case 0x2dd394u: goto label_2dd394;
        case 0x2dd398u: goto label_2dd398;
        case 0x2dd39cu: goto label_2dd39c;
        case 0x2dd3a0u: goto label_2dd3a0;
        case 0x2dd3a4u: goto label_2dd3a4;
        case 0x2dd3a8u: goto label_2dd3a8;
        case 0x2dd3acu: goto label_2dd3ac;
        case 0x2dd3b0u: goto label_2dd3b0;
        case 0x2dd3b4u: goto label_2dd3b4;
        case 0x2dd3b8u: goto label_2dd3b8;
        case 0x2dd3bcu: goto label_2dd3bc;
        case 0x2dd3c0u: goto label_2dd3c0;
        case 0x2dd3c4u: goto label_2dd3c4;
        case 0x2dd3c8u: goto label_2dd3c8;
        case 0x2dd3ccu: goto label_2dd3cc;
        case 0x2dd3d0u: goto label_2dd3d0;
        case 0x2dd3d4u: goto label_2dd3d4;
        case 0x2dd3d8u: goto label_2dd3d8;
        case 0x2dd3dcu: goto label_2dd3dc;
        case 0x2dd3e0u: goto label_2dd3e0;
        case 0x2dd3e4u: goto label_2dd3e4;
        case 0x2dd3e8u: goto label_2dd3e8;
        case 0x2dd3ecu: goto label_2dd3ec;
        case 0x2dd3f0u: goto label_2dd3f0;
        case 0x2dd3f4u: goto label_2dd3f4;
        case 0x2dd3f8u: goto label_2dd3f8;
        case 0x2dd3fcu: goto label_2dd3fc;
        case 0x2dd400u: goto label_2dd400;
        case 0x2dd404u: goto label_2dd404;
        case 0x2dd408u: goto label_2dd408;
        case 0x2dd40cu: goto label_2dd40c;
        case 0x2dd410u: goto label_2dd410;
        case 0x2dd414u: goto label_2dd414;
        case 0x2dd418u: goto label_2dd418;
        case 0x2dd41cu: goto label_2dd41c;
        case 0x2dd420u: goto label_2dd420;
        case 0x2dd424u: goto label_2dd424;
        case 0x2dd428u: goto label_2dd428;
        case 0x2dd42cu: goto label_2dd42c;
        case 0x2dd430u: goto label_2dd430;
        case 0x2dd434u: goto label_2dd434;
        case 0x2dd438u: goto label_2dd438;
        case 0x2dd43cu: goto label_2dd43c;
        case 0x2dd440u: goto label_2dd440;
        case 0x2dd444u: goto label_2dd444;
        case 0x2dd448u: goto label_2dd448;
        case 0x2dd44cu: goto label_2dd44c;
        case 0x2dd450u: goto label_2dd450;
        case 0x2dd454u: goto label_2dd454;
        case 0x2dd458u: goto label_2dd458;
        case 0x2dd45cu: goto label_2dd45c;
        case 0x2dd460u: goto label_2dd460;
        case 0x2dd464u: goto label_2dd464;
        case 0x2dd468u: goto label_2dd468;
        case 0x2dd46cu: goto label_2dd46c;
        case 0x2dd470u: goto label_2dd470;
        case 0x2dd474u: goto label_2dd474;
        case 0x2dd478u: goto label_2dd478;
        case 0x2dd47cu: goto label_2dd47c;
        case 0x2dd480u: goto label_2dd480;
        case 0x2dd484u: goto label_2dd484;
        case 0x2dd488u: goto label_2dd488;
        case 0x2dd48cu: goto label_2dd48c;
        case 0x2dd490u: goto label_2dd490;
        case 0x2dd494u: goto label_2dd494;
        case 0x2dd498u: goto label_2dd498;
        case 0x2dd49cu: goto label_2dd49c;
        case 0x2dd4a0u: goto label_2dd4a0;
        case 0x2dd4a4u: goto label_2dd4a4;
        case 0x2dd4a8u: goto label_2dd4a8;
        case 0x2dd4acu: goto label_2dd4ac;
        case 0x2dd4b0u: goto label_2dd4b0;
        case 0x2dd4b4u: goto label_2dd4b4;
        case 0x2dd4b8u: goto label_2dd4b8;
        case 0x2dd4bcu: goto label_2dd4bc;
        case 0x2dd4c0u: goto label_2dd4c0;
        case 0x2dd4c4u: goto label_2dd4c4;
        case 0x2dd4c8u: goto label_2dd4c8;
        case 0x2dd4ccu: goto label_2dd4cc;
        case 0x2dd4d0u: goto label_2dd4d0;
        case 0x2dd4d4u: goto label_2dd4d4;
        case 0x2dd4d8u: goto label_2dd4d8;
        case 0x2dd4dcu: goto label_2dd4dc;
        case 0x2dd4e0u: goto label_2dd4e0;
        case 0x2dd4e4u: goto label_2dd4e4;
        case 0x2dd4e8u: goto label_2dd4e8;
        case 0x2dd4ecu: goto label_2dd4ec;
        case 0x2dd4f0u: goto label_2dd4f0;
        case 0x2dd4f4u: goto label_2dd4f4;
        case 0x2dd4f8u: goto label_2dd4f8;
        case 0x2dd4fcu: goto label_2dd4fc;
        case 0x2dd500u: goto label_2dd500;
        case 0x2dd504u: goto label_2dd504;
        case 0x2dd508u: goto label_2dd508;
        case 0x2dd50cu: goto label_2dd50c;
        case 0x2dd510u: goto label_2dd510;
        case 0x2dd514u: goto label_2dd514;
        case 0x2dd518u: goto label_2dd518;
        case 0x2dd51cu: goto label_2dd51c;
        case 0x2dd520u: goto label_2dd520;
        case 0x2dd524u: goto label_2dd524;
        case 0x2dd528u: goto label_2dd528;
        case 0x2dd52cu: goto label_2dd52c;
        case 0x2dd530u: goto label_2dd530;
        case 0x2dd534u: goto label_2dd534;
        case 0x2dd538u: goto label_2dd538;
        case 0x2dd53cu: goto label_2dd53c;
        case 0x2dd540u: goto label_2dd540;
        case 0x2dd544u: goto label_2dd544;
        case 0x2dd548u: goto label_2dd548;
        case 0x2dd54cu: goto label_2dd54c;
        case 0x2dd550u: goto label_2dd550;
        case 0x2dd554u: goto label_2dd554;
        case 0x2dd558u: goto label_2dd558;
        case 0x2dd55cu: goto label_2dd55c;
        case 0x2dd560u: goto label_2dd560;
        case 0x2dd564u: goto label_2dd564;
        case 0x2dd568u: goto label_2dd568;
        case 0x2dd56cu: goto label_2dd56c;
        case 0x2dd570u: goto label_2dd570;
        case 0x2dd574u: goto label_2dd574;
        case 0x2dd578u: goto label_2dd578;
        case 0x2dd57cu: goto label_2dd57c;
        case 0x2dd580u: goto label_2dd580;
        case 0x2dd584u: goto label_2dd584;
        case 0x2dd588u: goto label_2dd588;
        case 0x2dd58cu: goto label_2dd58c;
        case 0x2dd590u: goto label_2dd590;
        case 0x2dd594u: goto label_2dd594;
        case 0x2dd598u: goto label_2dd598;
        case 0x2dd59cu: goto label_2dd59c;
        case 0x2dd5a0u: goto label_2dd5a0;
        case 0x2dd5a4u: goto label_2dd5a4;
        case 0x2dd5a8u: goto label_2dd5a8;
        case 0x2dd5acu: goto label_2dd5ac;
        case 0x2dd5b0u: goto label_2dd5b0;
        case 0x2dd5b4u: goto label_2dd5b4;
        case 0x2dd5b8u: goto label_2dd5b8;
        case 0x2dd5bcu: goto label_2dd5bc;
        case 0x2dd5c0u: goto label_2dd5c0;
        case 0x2dd5c4u: goto label_2dd5c4;
        case 0x2dd5c8u: goto label_2dd5c8;
        case 0x2dd5ccu: goto label_2dd5cc;
        case 0x2dd5d0u: goto label_2dd5d0;
        case 0x2dd5d4u: goto label_2dd5d4;
        case 0x2dd5d8u: goto label_2dd5d8;
        case 0x2dd5dcu: goto label_2dd5dc;
        case 0x2dd5e0u: goto label_2dd5e0;
        case 0x2dd5e4u: goto label_2dd5e4;
        case 0x2dd5e8u: goto label_2dd5e8;
        case 0x2dd5ecu: goto label_2dd5ec;
        case 0x2dd5f0u: goto label_2dd5f0;
        case 0x2dd5f4u: goto label_2dd5f4;
        case 0x2dd5f8u: goto label_2dd5f8;
        case 0x2dd5fcu: goto label_2dd5fc;
        case 0x2dd600u: goto label_2dd600;
        case 0x2dd604u: goto label_2dd604;
        case 0x2dd608u: goto label_2dd608;
        case 0x2dd60cu: goto label_2dd60c;
        case 0x2dd610u: goto label_2dd610;
        case 0x2dd614u: goto label_2dd614;
        case 0x2dd618u: goto label_2dd618;
        case 0x2dd61cu: goto label_2dd61c;
        case 0x2dd620u: goto label_2dd620;
        case 0x2dd624u: goto label_2dd624;
        case 0x2dd628u: goto label_2dd628;
        case 0x2dd62cu: goto label_2dd62c;
        case 0x2dd630u: goto label_2dd630;
        case 0x2dd634u: goto label_2dd634;
        case 0x2dd638u: goto label_2dd638;
        case 0x2dd63cu: goto label_2dd63c;
        case 0x2dd640u: goto label_2dd640;
        case 0x2dd644u: goto label_2dd644;
        case 0x2dd648u: goto label_2dd648;
        case 0x2dd64cu: goto label_2dd64c;
        case 0x2dd650u: goto label_2dd650;
        case 0x2dd654u: goto label_2dd654;
        case 0x2dd658u: goto label_2dd658;
        case 0x2dd65cu: goto label_2dd65c;
        case 0x2dd660u: goto label_2dd660;
        case 0x2dd664u: goto label_2dd664;
        case 0x2dd668u: goto label_2dd668;
        case 0x2dd66cu: goto label_2dd66c;
        case 0x2dd670u: goto label_2dd670;
        case 0x2dd674u: goto label_2dd674;
        case 0x2dd678u: goto label_2dd678;
        case 0x2dd67cu: goto label_2dd67c;
        case 0x2dd680u: goto label_2dd680;
        case 0x2dd684u: goto label_2dd684;
        case 0x2dd688u: goto label_2dd688;
        case 0x2dd68cu: goto label_2dd68c;
        case 0x2dd690u: goto label_2dd690;
        case 0x2dd694u: goto label_2dd694;
        case 0x2dd698u: goto label_2dd698;
        case 0x2dd69cu: goto label_2dd69c;
        case 0x2dd6a0u: goto label_2dd6a0;
        case 0x2dd6a4u: goto label_2dd6a4;
        case 0x2dd6a8u: goto label_2dd6a8;
        case 0x2dd6acu: goto label_2dd6ac;
        case 0x2dd6b0u: goto label_2dd6b0;
        case 0x2dd6b4u: goto label_2dd6b4;
        case 0x2dd6b8u: goto label_2dd6b8;
        case 0x2dd6bcu: goto label_2dd6bc;
        case 0x2dd6c0u: goto label_2dd6c0;
        case 0x2dd6c4u: goto label_2dd6c4;
        case 0x2dd6c8u: goto label_2dd6c8;
        case 0x2dd6ccu: goto label_2dd6cc;
        case 0x2dd6d0u: goto label_2dd6d0;
        case 0x2dd6d4u: goto label_2dd6d4;
        case 0x2dd6d8u: goto label_2dd6d8;
        case 0x2dd6dcu: goto label_2dd6dc;
        case 0x2dd6e0u: goto label_2dd6e0;
        case 0x2dd6e4u: goto label_2dd6e4;
        case 0x2dd6e8u: goto label_2dd6e8;
        case 0x2dd6ecu: goto label_2dd6ec;
        case 0x2dd6f0u: goto label_2dd6f0;
        case 0x2dd6f4u: goto label_2dd6f4;
        case 0x2dd6f8u: goto label_2dd6f8;
        case 0x2dd6fcu: goto label_2dd6fc;
        case 0x2dd700u: goto label_2dd700;
        case 0x2dd704u: goto label_2dd704;
        case 0x2dd708u: goto label_2dd708;
        case 0x2dd70cu: goto label_2dd70c;
        case 0x2dd710u: goto label_2dd710;
        case 0x2dd714u: goto label_2dd714;
        case 0x2dd718u: goto label_2dd718;
        case 0x2dd71cu: goto label_2dd71c;
        case 0x2dd720u: goto label_2dd720;
        case 0x2dd724u: goto label_2dd724;
        case 0x2dd728u: goto label_2dd728;
        case 0x2dd72cu: goto label_2dd72c;
        case 0x2dd730u: goto label_2dd730;
        case 0x2dd734u: goto label_2dd734;
        case 0x2dd738u: goto label_2dd738;
        case 0x2dd73cu: goto label_2dd73c;
        case 0x2dd740u: goto label_2dd740;
        case 0x2dd744u: goto label_2dd744;
        case 0x2dd748u: goto label_2dd748;
        case 0x2dd74cu: goto label_2dd74c;
        case 0x2dd750u: goto label_2dd750;
        case 0x2dd754u: goto label_2dd754;
        case 0x2dd758u: goto label_2dd758;
        case 0x2dd75cu: goto label_2dd75c;
        case 0x2dd760u: goto label_2dd760;
        case 0x2dd764u: goto label_2dd764;
        case 0x2dd768u: goto label_2dd768;
        case 0x2dd76cu: goto label_2dd76c;
        case 0x2dd770u: goto label_2dd770;
        case 0x2dd774u: goto label_2dd774;
        case 0x2dd778u: goto label_2dd778;
        case 0x2dd77cu: goto label_2dd77c;
        case 0x2dd780u: goto label_2dd780;
        case 0x2dd784u: goto label_2dd784;
        case 0x2dd788u: goto label_2dd788;
        case 0x2dd78cu: goto label_2dd78c;
        case 0x2dd790u: goto label_2dd790;
        case 0x2dd794u: goto label_2dd794;
        case 0x2dd798u: goto label_2dd798;
        case 0x2dd79cu: goto label_2dd79c;
        case 0x2dd7a0u: goto label_2dd7a0;
        case 0x2dd7a4u: goto label_2dd7a4;
        case 0x2dd7a8u: goto label_2dd7a8;
        case 0x2dd7acu: goto label_2dd7ac;
        case 0x2dd7b0u: goto label_2dd7b0;
        case 0x2dd7b4u: goto label_2dd7b4;
        case 0x2dd7b8u: goto label_2dd7b8;
        case 0x2dd7bcu: goto label_2dd7bc;
        case 0x2dd7c0u: goto label_2dd7c0;
        case 0x2dd7c4u: goto label_2dd7c4;
        case 0x2dd7c8u: goto label_2dd7c8;
        case 0x2dd7ccu: goto label_2dd7cc;
        case 0x2dd7d0u: goto label_2dd7d0;
        case 0x2dd7d4u: goto label_2dd7d4;
        case 0x2dd7d8u: goto label_2dd7d8;
        case 0x2dd7dcu: goto label_2dd7dc;
        case 0x2dd7e0u: goto label_2dd7e0;
        case 0x2dd7e4u: goto label_2dd7e4;
        case 0x2dd7e8u: goto label_2dd7e8;
        case 0x2dd7ecu: goto label_2dd7ec;
        case 0x2dd7f0u: goto label_2dd7f0;
        case 0x2dd7f4u: goto label_2dd7f4;
        case 0x2dd7f8u: goto label_2dd7f8;
        case 0x2dd7fcu: goto label_2dd7fc;
        case 0x2dd800u: goto label_2dd800;
        case 0x2dd804u: goto label_2dd804;
        case 0x2dd808u: goto label_2dd808;
        case 0x2dd80cu: goto label_2dd80c;
        case 0x2dd810u: goto label_2dd810;
        case 0x2dd814u: goto label_2dd814;
        case 0x2dd818u: goto label_2dd818;
        case 0x2dd81cu: goto label_2dd81c;
        case 0x2dd820u: goto label_2dd820;
        case 0x2dd824u: goto label_2dd824;
        case 0x2dd828u: goto label_2dd828;
        case 0x2dd82cu: goto label_2dd82c;
        case 0x2dd830u: goto label_2dd830;
        case 0x2dd834u: goto label_2dd834;
        case 0x2dd838u: goto label_2dd838;
        case 0x2dd83cu: goto label_2dd83c;
        case 0x2dd840u: goto label_2dd840;
        case 0x2dd844u: goto label_2dd844;
        case 0x2dd848u: goto label_2dd848;
        case 0x2dd84cu: goto label_2dd84c;
        case 0x2dd850u: goto label_2dd850;
        case 0x2dd854u: goto label_2dd854;
        case 0x2dd858u: goto label_2dd858;
        case 0x2dd85cu: goto label_2dd85c;
        case 0x2dd860u: goto label_2dd860;
        case 0x2dd864u: goto label_2dd864;
        case 0x2dd868u: goto label_2dd868;
        case 0x2dd86cu: goto label_2dd86c;
        case 0x2dd870u: goto label_2dd870;
        case 0x2dd874u: goto label_2dd874;
        case 0x2dd878u: goto label_2dd878;
        case 0x2dd87cu: goto label_2dd87c;
        case 0x2dd880u: goto label_2dd880;
        case 0x2dd884u: goto label_2dd884;
        case 0x2dd888u: goto label_2dd888;
        case 0x2dd88cu: goto label_2dd88c;
        case 0x2dd890u: goto label_2dd890;
        case 0x2dd894u: goto label_2dd894;
        case 0x2dd898u: goto label_2dd898;
        case 0x2dd89cu: goto label_2dd89c;
        case 0x2dd8a0u: goto label_2dd8a0;
        case 0x2dd8a4u: goto label_2dd8a4;
        case 0x2dd8a8u: goto label_2dd8a8;
        case 0x2dd8acu: goto label_2dd8ac;
        case 0x2dd8b0u: goto label_2dd8b0;
        case 0x2dd8b4u: goto label_2dd8b4;
        case 0x2dd8b8u: goto label_2dd8b8;
        case 0x2dd8bcu: goto label_2dd8bc;
        case 0x2dd8c0u: goto label_2dd8c0;
        case 0x2dd8c4u: goto label_2dd8c4;
        case 0x2dd8c8u: goto label_2dd8c8;
        case 0x2dd8ccu: goto label_2dd8cc;
        case 0x2dd8d0u: goto label_2dd8d0;
        case 0x2dd8d4u: goto label_2dd8d4;
        case 0x2dd8d8u: goto label_2dd8d8;
        case 0x2dd8dcu: goto label_2dd8dc;
        case 0x2dd8e0u: goto label_2dd8e0;
        case 0x2dd8e4u: goto label_2dd8e4;
        case 0x2dd8e8u: goto label_2dd8e8;
        case 0x2dd8ecu: goto label_2dd8ec;
        case 0x2dd8f0u: goto label_2dd8f0;
        case 0x2dd8f4u: goto label_2dd8f4;
        case 0x2dd8f8u: goto label_2dd8f8;
        case 0x2dd8fcu: goto label_2dd8fc;
        case 0x2dd900u: goto label_2dd900;
        case 0x2dd904u: goto label_2dd904;
        case 0x2dd908u: goto label_2dd908;
        case 0x2dd90cu: goto label_2dd90c;
        case 0x2dd910u: goto label_2dd910;
        case 0x2dd914u: goto label_2dd914;
        case 0x2dd918u: goto label_2dd918;
        case 0x2dd91cu: goto label_2dd91c;
        case 0x2dd920u: goto label_2dd920;
        case 0x2dd924u: goto label_2dd924;
        case 0x2dd928u: goto label_2dd928;
        case 0x2dd92cu: goto label_2dd92c;
        case 0x2dd930u: goto label_2dd930;
        case 0x2dd934u: goto label_2dd934;
        case 0x2dd938u: goto label_2dd938;
        case 0x2dd93cu: goto label_2dd93c;
        case 0x2dd940u: goto label_2dd940;
        case 0x2dd944u: goto label_2dd944;
        case 0x2dd948u: goto label_2dd948;
        case 0x2dd94cu: goto label_2dd94c;
        case 0x2dd950u: goto label_2dd950;
        case 0x2dd954u: goto label_2dd954;
        case 0x2dd958u: goto label_2dd958;
        case 0x2dd95cu: goto label_2dd95c;
        case 0x2dd960u: goto label_2dd960;
        case 0x2dd964u: goto label_2dd964;
        case 0x2dd968u: goto label_2dd968;
        case 0x2dd96cu: goto label_2dd96c;
        case 0x2dd970u: goto label_2dd970;
        case 0x2dd974u: goto label_2dd974;
        case 0x2dd978u: goto label_2dd978;
        case 0x2dd97cu: goto label_2dd97c;
        case 0x2dd980u: goto label_2dd980;
        case 0x2dd984u: goto label_2dd984;
        case 0x2dd988u: goto label_2dd988;
        case 0x2dd98cu: goto label_2dd98c;
        case 0x2dd990u: goto label_2dd990;
        case 0x2dd994u: goto label_2dd994;
        case 0x2dd998u: goto label_2dd998;
        case 0x2dd99cu: goto label_2dd99c;
        case 0x2dd9a0u: goto label_2dd9a0;
        case 0x2dd9a4u: goto label_2dd9a4;
        case 0x2dd9a8u: goto label_2dd9a8;
        case 0x2dd9acu: goto label_2dd9ac;
        case 0x2dd9b0u: goto label_2dd9b0;
        case 0x2dd9b4u: goto label_2dd9b4;
        case 0x2dd9b8u: goto label_2dd9b8;
        case 0x2dd9bcu: goto label_2dd9bc;
        case 0x2dd9c0u: goto label_2dd9c0;
        case 0x2dd9c4u: goto label_2dd9c4;
        case 0x2dd9c8u: goto label_2dd9c8;
        case 0x2dd9ccu: goto label_2dd9cc;
        case 0x2dd9d0u: goto label_2dd9d0;
        case 0x2dd9d4u: goto label_2dd9d4;
        case 0x2dd9d8u: goto label_2dd9d8;
        case 0x2dd9dcu: goto label_2dd9dc;
        case 0x2dd9e0u: goto label_2dd9e0;
        case 0x2dd9e4u: goto label_2dd9e4;
        case 0x2dd9e8u: goto label_2dd9e8;
        case 0x2dd9ecu: goto label_2dd9ec;
        case 0x2dd9f0u: goto label_2dd9f0;
        case 0x2dd9f4u: goto label_2dd9f4;
        case 0x2dd9f8u: goto label_2dd9f8;
        case 0x2dd9fcu: goto label_2dd9fc;
        case 0x2dda00u: goto label_2dda00;
        case 0x2dda04u: goto label_2dda04;
        case 0x2dda08u: goto label_2dda08;
        case 0x2dda0cu: goto label_2dda0c;
        case 0x2dda10u: goto label_2dda10;
        case 0x2dda14u: goto label_2dda14;
        case 0x2dda18u: goto label_2dda18;
        case 0x2dda1cu: goto label_2dda1c;
        default: break;
    }

    ctx->pc = 0x2dc7a8u;

label_2dc7a8:
    // 0x2dc7a8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x2dc7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_2dc7ac:
    // 0x2dc7ac: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2dc7acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dc7b0:
    // 0x2dc7b0: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x2dc7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
label_2dc7b4:
    // 0x2dc7b4: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x2dc7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
label_2dc7b8:
    // 0x2dc7b8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2dc7b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2dc7bc:
    // 0x2dc7bc: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x2dc7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
label_2dc7c0:
    // 0x2dc7c0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2dc7c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2dc7c4:
    // 0x2dc7c4: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x2dc7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
label_2dc7c8:
    // 0x2dc7c8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2dc7c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2dc7cc:
    // 0x2dc7cc: 0xafa90034  sw          $t1, 0x34($sp)
    ctx->pc = 0x2dc7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 9));
label_2dc7d0:
    // 0x2dc7d0: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x2dc7d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_2dc7d4:
    // 0x2dc7d4: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x2dc7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
label_2dc7d8:
    // 0x2dc7d8: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x2dc7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
label_2dc7dc:
    // 0x2dc7dc: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x2dc7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
label_2dc7e0:
    // 0x2dc7e0: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x2dc7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
label_2dc7e4:
    // 0x2dc7e4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2dc7e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dc7e8:
    // 0x2dc7e8: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x2dc7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
label_2dc7ec:
    // 0x2dc7ec: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2dc7ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dc7f0:
    // 0x2dc7f0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2dc7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_2dc7f4:
    // 0x2dc7f4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2dc7f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dc7f8:
    // 0x2dc7f8: 0xc0b6e8c  jal         func_2DBA30
label_2dc7fc:
    if (ctx->pc == 0x2DC7FCu) {
        ctx->pc = 0x2DC7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC7F8u;
        // 0x2dc7fc: 0xe7b40100  swc1        $f20, 0x100($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC800u;
        goto label_2dc800;
    }
    ctx->pc = 0x2DC7F8u;
    SET_GPR_U32(ctx, 31, 0x2DC800u);
    ctx->pc = 0x2DC7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC7F8u;
    // 0x2dc7fc: 0xe7b40100  swc1        $f20, 0x100($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2DC7F8u, 0x2DC800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC800u;
label_2dc800:
    // 0x2dc800: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x2dc800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
label_2dc804:
    // 0x2dc804: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2dc804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2dc808:
    // 0x2dc808: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2dc808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2dc80c:
    // 0x2dc80c: 0x1040045a  beqz        $v0, . + 4 + (0x45A << 2)
label_2dc810:
    if (ctx->pc == 0x2DC810u) {
        ctx->pc = 0x2DC814u;
        goto label_2dc814;
    }
    ctx->pc = 0x2DC80Cu;
    {
        const bool branch_taken_0x2dc80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc80c) {
            ctx->pc = 0x2DD978u;
            goto label_2dd978;
        }
    }
    ctx->pc = 0x2DC814u;
label_2dc814:
    // 0x2dc814: 0xc0c6870  jal         func_31A1C0
label_2dc818:
    if (ctx->pc == 0x2DC818u) {
        ctx->pc = 0x2DC818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC814u;
        // 0x2dc818: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC81Cu;
        goto label_2dc81c;
    }
    ctx->pc = 0x2DC814u;
    SET_GPR_U32(ctx, 31, 0x2DC81Cu);
    ctx->pc = 0x2DC818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC814u;
    // 0x2dc818: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A1C0u, 0x2DC814u, 0x2DC81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC81Cu;
label_2dc81c:
    // 0x2dc81c: 0x10400456  beqz        $v0, . + 4 + (0x456 << 2)
label_2dc820:
    if (ctx->pc == 0x2DC820u) {
        ctx->pc = 0x2DC820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC81Cu;
        // 0x2dc820: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC824u;
        goto label_2dc824;
    }
    ctx->pc = 0x2DC81Cu;
    {
        const bool branch_taken_0x2dc81c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC81Cu;
        // 0x2dc820: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc81c) {
            ctx->pc = 0x2DD978u;
            goto label_2dd978;
        }
    }
    ctx->pc = 0x2DC824u;
label_2dc824:
    // 0x2dc824: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2dc824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dc828:
    // 0x2dc828: 0x24a581a0  addiu       $a1, $a1, -0x7E60
    ctx->pc = 0x2dc828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934944));
label_2dc82c:
    // 0x2dc82c: 0xc1eba04  jal         func_7AE810
label_2dc830:
    if (ctx->pc == 0x2DC830u) {
        ctx->pc = 0x2DC830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC82Cu;
        // 0x2dc830: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC834u;
        goto label_2dc834;
    }
    ctx->pc = 0x2DC82Cu;
    SET_GPR_U32(ctx, 31, 0x2DC834u);
    ctx->pc = 0x2DC830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC82Cu;
    // 0x2dc830: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2DC82Cu, 0x2DC834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC834u;
label_2dc834:
    // 0x2dc834: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_2dc838:
    if (ctx->pc == 0x2DC838u) {
        ctx->pc = 0x2DC838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC834u;
        // 0x2dc838: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC83Cu;
        goto label_2dc83c;
    }
    ctx->pc = 0x2DC834u;
    {
        const bool branch_taken_0x2dc834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc834) {
            ctx->pc = 0x2DC838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC834u;
            // 0x2dc838: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC858u;
            goto label_2dc858;
        }
    }
    ctx->pc = 0x2DC83Cu;
label_2dc83c:
    // 0x2dc83c: 0xc0b614a  jal         func_2D8528
label_2dc840:
    if (ctx->pc == 0x2DC840u) {
        ctx->pc = 0x2DC840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC83Cu;
        // 0x2dc840: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC844u;
        goto label_2dc844;
    }
    ctx->pc = 0x2DC83Cu;
    SET_GPR_U32(ctx, 31, 0x2DC844u);
    ctx->pc = 0x2DC840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC83Cu;
    // 0x2dc840: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2DC83Cu, 0x2DC844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC844u;
label_2dc844:
    // 0x2dc844: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2dc844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dc848:
    // 0x2dc848: 0xc0c4b14  jal         func_312C50
label_2dc84c:
    if (ctx->pc == 0x2DC84Cu) {
        ctx->pc = 0x2DC84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC848u;
        // 0x2dc84c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC850u;
        goto label_2dc850;
    }
    ctx->pc = 0x2DC848u;
    SET_GPR_U32(ctx, 31, 0x2DC850u);
    ctx->pc = 0x2DC84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC848u;
    // 0x2dc84c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312C50u, 0x2DC848u, 0x2DC850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC850u;
label_2dc850:
    // 0x2dc850: 0x100003a6  b           . + 4 + (0x3A6 << 2)
label_2dc854:
    if (ctx->pc == 0x2DC854u) {
        ctx->pc = 0x2DC854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC850u;
        // 0x2dc854: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC858u;
        goto label_2dc858;
    }
    ctx->pc = 0x2DC850u;
    {
        const bool branch_taken_0x2dc850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC850u;
        // 0x2dc854: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc850) {
            ctx->pc = 0x2DD6ECu;
            goto label_2dd6ec;
        }
    }
    ctx->pc = 0x2DC858u;
label_2dc858:
    // 0x2dc858: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2dc858u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2dc85c:
    // 0x2dc85c: 0x24a581a8  addiu       $a1, $a1, -0x7E58
    ctx->pc = 0x2dc85cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934952));
label_2dc860:
    // 0x2dc860: 0xc1eba04  jal         func_7AE810
label_2dc864:
    if (ctx->pc == 0x2DC864u) {
        ctx->pc = 0x2DC864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC860u;
        // 0x2dc864: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC868u;
        goto label_2dc868;
    }
    ctx->pc = 0x2DC860u;
    SET_GPR_U32(ctx, 31, 0x2DC868u);
    ctx->pc = 0x2DC864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC860u;
    // 0x2dc864: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2DC860u, 0x2DC868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC868u;
label_2dc868:
    // 0x2dc868: 0x54400053  bnel        $v0, $zero, . + 4 + (0x53 << 2)
label_2dc86c:
    if (ctx->pc == 0x2DC86Cu) {
        ctx->pc = 0x2DC86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC868u;
        // 0x2dc86c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC870u;
        goto label_2dc870;
    }
    ctx->pc = 0x2DC868u;
    {
        const bool branch_taken_0x2dc868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc868) {
            ctx->pc = 0x2DC86Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC868u;
            // 0x2dc86c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC9B8u;
            goto label_2dc9b8;
        }
    }
    ctx->pc = 0x2DC870u;
label_2dc870:
    // 0x2dc870: 0xc0b614a  jal         func_2D8528
label_2dc874:
    if (ctx->pc == 0x2DC874u) {
        ctx->pc = 0x2DC874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC870u;
        // 0x2dc874: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC878u;
        goto label_2dc878;
    }
    ctx->pc = 0x2DC870u;
    SET_GPR_U32(ctx, 31, 0x2DC878u);
    ctx->pc = 0x2DC874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC870u;
    // 0x2dc874: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2DC870u, 0x2DC878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC878u;
label_2dc878:
    // 0x2dc878: 0xc0bc364  jal         func_2F0D90
label_2dc87c:
    if (ctx->pc == 0x2DC87Cu) {
        ctx->pc = 0x2DC87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC878u;
        // 0x2dc87c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC880u;
        goto label_2dc880;
    }
    ctx->pc = 0x2DC878u;
    SET_GPR_U32(ctx, 31, 0x2DC880u);
    ctx->pc = 0x2DC87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC878u;
    // 0x2dc87c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0D90u, 0x2DC878u, 0x2DC880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC880u;
label_2dc880:
    // 0x2dc880: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2dc880u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dc884:
    // 0x2dc884: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dc884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dc888:
    // 0x2dc888: 0x16620039  bne         $s3, $v0, . + 4 + (0x39 << 2)
label_2dc88c:
    if (ctx->pc == 0x2DC88Cu) {
        ctx->pc = 0x2DC88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC888u;
        // 0x2dc88c: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC890u;
        goto label_2dc890;
    }
    ctx->pc = 0x2DC888u;
    {
        const bool branch_taken_0x2dc888 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DC88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC888u;
        // 0x2dc88c: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc888) {
            ctx->pc = 0x2DC970u;
            goto label_2dc970;
        }
    }
    ctx->pc = 0x2DC890u;
label_2dc890:
    // 0x2dc890: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dc890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dc894:
    // 0x2dc894: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dc894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dc898:
    // 0x2dc898: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dc898u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dc89c:
    // 0x2dc89c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dc89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dc8a0:
    // 0x2dc8a0: 0x8c45fffc  lw          $a1, -0x4($v0)
    ctx->pc = 0x2dc8a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2dc8a4:
    // 0x2dc8a4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2dc8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2dc8a8:
    // 0x2dc8a8: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2dc8a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2dc8ac:
    // 0x2dc8ac: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
label_2dc8b0:
    if (ctx->pc == 0x2DC8B0u) {
        ctx->pc = 0x2DC8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC8ACu;
        // 0x2dc8b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC8B4u;
        goto label_2dc8b4;
    }
    ctx->pc = 0x2DC8ACu;
    {
        const bool branch_taken_0x2dc8ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x2DC8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC8ACu;
        // 0x2dc8b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc8ac) {
            ctx->pc = 0x2DC8BCu;
            goto label_2dc8bc;
        }
    }
    ctx->pc = 0x2DC8B4u;
label_2dc8b4:
    // 0x2dc8b4: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2dc8b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2dc8b8:
    // 0x2dc8b8: 0x262300b  movn        $a2, $s3, $v0
    ctx->pc = 0x2dc8b8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 19));
label_2dc8bc:
    // 0x2dc8bc: 0x50c00005  beql        $a2, $zero, . + 4 + (0x5 << 2)
label_2dc8c0:
    if (ctx->pc == 0x2DC8C0u) {
        ctx->pc = 0x2DC8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC8BCu;
        // 0x2dc8c0: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC8C4u;
        goto label_2dc8c4;
    }
    ctx->pc = 0x2DC8BCu;
    {
        const bool branch_taken_0x2dc8bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc8bc) {
            ctx->pc = 0x2DC8C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC8BCu;
            // 0x2dc8c0: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC8D4u;
            goto label_2dc8d4;
        }
    }
    ctx->pc = 0x2DC8C4u;
label_2dc8c4:
    // 0x2dc8c4: 0xc0c5b7a  jal         func_316DE8
label_2dc8c8:
    if (ctx->pc == 0x2DC8C8u) {
        ctx->pc = 0x2DC8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC8C4u;
        // 0x2dc8c8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC8CCu;
        goto label_2dc8cc;
    }
    ctx->pc = 0x2DC8C4u;
    SET_GPR_U32(ctx, 31, 0x2DC8CCu);
    ctx->pc = 0x2DC8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC8C4u;
    // 0x2dc8c8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2DC8C4u, 0x2DC8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC8CCu;
label_2dc8cc:
    // 0x2dc8cc: 0x441001c  bgez        $v0, . + 4 + (0x1C << 2)
label_2dc8d0:
    if (ctx->pc == 0x2DC8D0u) {
        ctx->pc = 0x2DC8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC8CCu;
        // 0x2dc8d0: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC8D4u;
        goto label_2dc8d4;
    }
    ctx->pc = 0x2DC8CCu;
    {
        const bool branch_taken_0x2dc8cc = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x2DC8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC8CCu;
        // 0x2dc8d0: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc8cc) {
            ctx->pc = 0x2DC940u;
            goto label_2dc940;
        }
    }
    ctx->pc = 0x2DC8D4u;
label_2dc8d4:
    // 0x2dc8d4: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dc8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dc8d8:
    // 0x2dc8d8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2dc8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2dc8dc:
    // 0x2dc8dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dc8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dc8e0:
    // 0x2dc8e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dc8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dc8e4:
    // 0x2dc8e4: 0x8c45fffc  lw          $a1, -0x4($v0)
    ctx->pc = 0x2dc8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2dc8e8:
    // 0x2dc8e8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2dc8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2dc8ec:
    // 0x2dc8ec: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2dc8ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2dc8f0:
    // 0x2dc8f0: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
label_2dc8f4:
    if (ctx->pc == 0x2DC8F4u) {
        ctx->pc = 0x2DC8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC8F0u;
        // 0x2dc8f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC8F8u;
        goto label_2dc8f8;
    }
    ctx->pc = 0x2DC8F0u;
    {
        const bool branch_taken_0x2dc8f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x2DC8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC8F0u;
        // 0x2dc8f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc8f0) {
            ctx->pc = 0x2DC900u;
            goto label_2dc900;
        }
    }
    ctx->pc = 0x2DC8F8u;
label_2dc8f8:
    // 0x2dc8f8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2dc8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2dc8fc:
    // 0x2dc8fc: 0x262300b  movn        $a2, $s3, $v0
    ctx->pc = 0x2dc8fcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 19));
label_2dc900:
    // 0x2dc900: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_2dc904:
    if (ctx->pc == 0x2DC904u) {
        ctx->pc = 0x2DC908u;
        goto label_2dc908;
    }
    ctx->pc = 0x2DC900u;
    {
        const bool branch_taken_0x2dc900 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc900) {
            ctx->pc = 0x2DC970u;
            goto label_2dc970;
        }
    }
    ctx->pc = 0x2DC908u;
label_2dc908:
    // 0x2dc908: 0xc0c5bba  jal         func_316EE8
label_2dc90c:
    if (ctx->pc == 0x2DC90Cu) {
        ctx->pc = 0x2DC90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC908u;
        // 0x2dc90c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC910u;
        goto label_2dc910;
    }
    ctx->pc = 0x2DC908u;
    SET_GPR_U32(ctx, 31, 0x2DC910u);
    ctx->pc = 0x2DC90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC908u;
    // 0x2dc90c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DC908u, 0x2DC910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC910u;
label_2dc910:
    // 0x2dc910: 0xc1e0fe0  jal         func_783F80
label_2dc914:
    if (ctx->pc == 0x2DC914u) {
        ctx->pc = 0x2DC914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC910u;
        // 0x2dc914: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC918u;
        goto label_2dc918;
    }
    ctx->pc = 0x2DC910u;
    SET_GPR_U32(ctx, 31, 0x2DC918u);
    ctx->pc = 0x2DC914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC910u;
    // 0x2dc914: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x2DC910u, 0x2DC918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC918u;
label_2dc918:
    // 0x2dc918: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
    ctx->pc = 0x2dc918u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
label_2dc91c:
    // 0x2dc91c: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x2dc91cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
label_2dc920:
    // 0x2dc920: 0xc20cb22  jal         func_832C88
label_2dc924:
    if (ctx->pc == 0x2DC924u) {
        ctx->pc = 0x2DC924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC920u;
        // 0x2dc924: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC928u;
        goto label_2dc928;
    }
    ctx->pc = 0x2DC920u;
    SET_GPR_U32(ctx, 31, 0x2DC928u);
    ctx->pc = 0x2DC924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC920u;
    // 0x2dc924: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x832C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832C88u, 0x2DC920u, 0x2DC928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC928u;
label_2dc928:
    // 0x2dc928: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2dc928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dc92c:
    // 0x2dc92c: 0xc1e0e66  jal         func_783998
label_2dc930:
    if (ctx->pc == 0x2DC930u) {
        ctx->pc = 0x2DC930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC92Cu;
        // 0x2dc930: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC934u;
        goto label_2dc934;
    }
    ctx->pc = 0x2DC92Cu;
    SET_GPR_U32(ctx, 31, 0x2DC934u);
    ctx->pc = 0x2DC930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC92Cu;
    // 0x2dc930: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x2DC92Cu, 0x2DC934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC934u;
label_2dc934:
    // 0x2dc934: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_2dc938:
    if (ctx->pc == 0x2DC938u) {
        ctx->pc = 0x2DC93Cu;
        goto label_2dc93c;
    }
    ctx->pc = 0x2DC934u;
    {
        const bool branch_taken_0x2dc934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc934) {
            ctx->pc = 0x2DC970u;
            goto label_2dc970;
        }
    }
    ctx->pc = 0x2DC93Cu;
label_2dc93c:
    // 0x2dc93c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dc93cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dc940:
    // 0x2dc940: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dc940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dc944:
    // 0x2dc944: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dc944u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dc948:
    // 0x2dc948: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dc948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dc94c:
    // 0x2dc94c: 0xc0c5b7a  jal         func_316DE8
label_2dc950:
    if (ctx->pc == 0x2DC950u) {
        ctx->pc = 0x2DC950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC94Cu;
        // 0x2dc950: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC954u;
        goto label_2dc954;
    }
    ctx->pc = 0x2DC94Cu;
    SET_GPR_U32(ctx, 31, 0x2DC954u);
    ctx->pc = 0x2DC950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC94Cu;
    // 0x2dc950: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2DC94Cu, 0x2DC954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC954u;
label_2dc954:
    // 0x2dc954: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2dc954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2dc958:
    // 0x2dc958: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x2dc958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dc95c:
    // 0x2dc95c: 0x8c6643dc  lw          $a2, 0x43DC($v1)
    ctx->pc = 0x2dc95cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2dc960:
    // 0x2dc960: 0xc0bc4c6  jal         func_2F1318
label_2dc964:
    if (ctx->pc == 0x2DC964u) {
        ctx->pc = 0x2DC964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC960u;
        // 0x2dc964: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC968u;
        goto label_2dc968;
    }
    ctx->pc = 0x2DC960u;
    SET_GPR_U32(ctx, 31, 0x2DC968u);
    ctx->pc = 0x2DC964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC960u;
    // 0x2dc964: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2DC960u, 0x2DC968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC968u;
label_2dc968:
    // 0x2dc968: 0x10000360  b           . + 4 + (0x360 << 2)
label_2dc96c:
    if (ctx->pc == 0x2DC96Cu) {
        ctx->pc = 0x2DC96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC968u;
        // 0x2dc96c: 0x220a02d  daddu       $s4, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC970u;
        goto label_2dc970;
    }
    ctx->pc = 0x2DC968u;
    {
        const bool branch_taken_0x2dc968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC968u;
        // 0x2dc96c: 0x220a02d  daddu       $s4, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc968) {
            ctx->pc = 0x2DD6ECu;
            goto label_2dd6ec;
        }
    }
    ctx->pc = 0x2DC970u;
label_2dc970:
    // 0x2dc970: 0x1a60000f  blez        $s3, . + 4 + (0xF << 2)
label_2dc974:
    if (ctx->pc == 0x2DC974u) {
        ctx->pc = 0x2DC974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC970u;
        // 0x2dc974: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC978u;
        goto label_2dc978;
    }
    ctx->pc = 0x2DC970u;
    {
        const bool branch_taken_0x2dc970 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x2DC974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC970u;
        // 0x2dc974: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc970) {
            ctx->pc = 0x2DC9B0u;
            goto label_2dc9b0;
        }
    }
    ctx->pc = 0x2DC978u;
label_2dc978:
    // 0x2dc978: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dc978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dc97c:
    // 0x2dc97c: 0x0  nop
    ctx->pc = 0x2dc97cu;
    // NOP
label_2dc980:
    // 0x2dc980: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2dc980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dc984:
    // 0x2dc984: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dc984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dc988:
    // 0x2dc988: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2dc988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2dc98c:
    // 0x2dc98c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2dc98cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2dc990:
    // 0x2dc990: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dc990u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dc994:
    // 0x2dc994: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dc994u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2dc998:
    // 0x2dc998: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dc998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dc99c:
    // 0x2dc99c: 0xc0bc4c6  jal         func_2F1318
label_2dc9a0:
    if (ctx->pc == 0x2DC9A0u) {
        ctx->pc = 0x2DC9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC99Cu;
        // 0x2dc9a0: 0x8c46fffc  lw          $a2, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC9A4u;
        goto label_2dc9a4;
    }
    ctx->pc = 0x2DC99Cu;
    SET_GPR_U32(ctx, 31, 0x2DC9A4u);
    ctx->pc = 0x2DC9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC99Cu;
    // 0x2dc9a0: 0x8c46fffc  lw          $a2, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2DC99Cu, 0x2DC9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC9A4u;
label_2dc9a4:
    // 0x2dc9a4: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x2dc9a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_2dc9a8:
    // 0x2dc9a8: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
label_2dc9ac:
    if (ctx->pc == 0x2DC9ACu) {
        ctx->pc = 0x2DC9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC9A8u;
        // 0x2dc9ac: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC9B0u;
        goto label_2dc9b0;
    }
    ctx->pc = 0x2DC9A8u;
    {
        const bool branch_taken_0x2dc9a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc9a8) {
            ctx->pc = 0x2DC9ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC9A8u;
            // 0x2dc9ac: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dc980;
        }
    }
    ctx->pc = 0x2DC9B0u;
label_2dc9b0:
    // 0x2dc9b0: 0x1000034e  b           . + 4 + (0x34E << 2)
label_2dc9b4:
    if (ctx->pc == 0x2DC9B4u) {
        ctx->pc = 0x2DC9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC9B0u;
        // 0x2dc9b4: 0x220a02d  daddu       $s4, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC9B8u;
        goto label_2dc9b8;
    }
    ctx->pc = 0x2DC9B0u;
    {
        const bool branch_taken_0x2dc9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC9B0u;
        // 0x2dc9b4: 0x220a02d  daddu       $s4, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc9b0) {
            ctx->pc = 0x2DD6ECu;
            goto label_2dd6ec;
        }
    }
    ctx->pc = 0x2DC9B8u;
label_2dc9b8:
    // 0x2dc9b8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2dc9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2dc9bc:
    // 0x2dc9bc: 0x24a581b0  addiu       $a1, $a1, -0x7E50
    ctx->pc = 0x2dc9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934960));
label_2dc9c0:
    // 0x2dc9c0: 0xc1eba04  jal         func_7AE810
label_2dc9c4:
    if (ctx->pc == 0x2DC9C4u) {
        ctx->pc = 0x2DC9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC9C0u;
        // 0x2dc9c4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC9C8u;
        goto label_2dc9c8;
    }
    ctx->pc = 0x2DC9C0u;
    SET_GPR_U32(ctx, 31, 0x2DC9C8u);
    ctx->pc = 0x2DC9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC9C0u;
    // 0x2dc9c4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2DC9C0u, 0x2DC9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC9C8u;
label_2dc9c8:
    // 0x2dc9c8: 0x54400071  bnel        $v0, $zero, . + 4 + (0x71 << 2)
label_2dc9cc:
    if (ctx->pc == 0x2DC9CCu) {
        ctx->pc = 0x2DC9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC9C8u;
        // 0x2dc9cc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC9D0u;
        goto label_2dc9d0;
    }
    ctx->pc = 0x2DC9C8u;
    {
        const bool branch_taken_0x2dc9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc9c8) {
            ctx->pc = 0x2DC9CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC9C8u;
            // 0x2dc9cc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DCB90u;
            goto label_2dcb90;
        }
    }
    ctx->pc = 0x2DC9D0u;
label_2dc9d0:
    // 0x2dc9d0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dc9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dc9d4:
    // 0x2dc9d4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2dc9d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2dc9d8:
    // 0x2dc9d8: 0x94432cc8  lhu         $v1, 0x2CC8($v0)
    ctx->pc = 0x2dc9d8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 11464)));
label_2dc9dc:
    // 0x2dc9dc: 0x24442cc8  addiu       $a0, $v0, 0x2CC8
    ctx->pc = 0x2dc9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_2dc9e0:
    // 0x2dc9e0: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2dc9e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2dc9e4:
    // 0x2dc9e4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2dc9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2dc9e8:
    // 0x2dc9e8: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2dc9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_2dc9ec:
    // 0x2dc9ec: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_2dc9f0:
    if (ctx->pc == 0x2DC9F0u) {
        ctx->pc = 0x2DC9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC9ECu;
        // 0x2dc9f0: 0xa4432cc8  sh          $v1, 0x2CC8($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC9F4u;
        goto label_2dc9f4;
    }
    ctx->pc = 0x2DC9ECu;
    {
        const bool branch_taken_0x2dc9ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC9ECu;
        // 0x2dc9f0: 0xa4432cc8  sh          $v1, 0x2CC8($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc9ec) {
            ctx->pc = 0x2DCA78u;
            goto label_2dca78;
        }
    }
    ctx->pc = 0x2DC9F4u;
label_2dc9f4:
    // 0x2dc9f4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2dc9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dc9f8:
    // 0x2dc9f8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dc9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dc9fc:
    // 0x2dc9fc: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2dc9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2dca00:
    // 0x2dca00: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2dca00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2dca04:
    // 0x2dca04: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2dca04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2dca08:
    // 0x2dca08: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2dca08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2dca0c:
    // 0x2dca0c: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2dca0cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2dca10:
    // 0x2dca10: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2dca10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2dca14:
    // 0x2dca14: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2dca14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dca18:
    // 0x2dca18: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2dca18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2dca1c:
    // 0x2dca1c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2dca1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2dca20:
    // 0x2dca20: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2dca24:
    if (ctx->pc == 0x2DCA24u) {
        ctx->pc = 0x2DCA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCA20u;
        // 0x2dca24: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCA28u;
        goto label_2dca28;
    }
    ctx->pc = 0x2DCA20u;
    {
        const bool branch_taken_0x2dca20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dca20) {
            ctx->pc = 0x2DCA24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCA20u;
            // 0x2dca24: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DCA3Cu;
            goto label_2dca3c;
        }
    }
    ctx->pc = 0x2DCA28u;
label_2dca28:
    // 0x2dca28: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2dca28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2dca2c:
    // 0x2dca2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2dca2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2dca30:
    // 0x2dca30: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2dca30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2dca34:
    // 0x2dca34: 0x10000006  b           . + 4 + (0x6 << 2)
label_2dca38:
    if (ctx->pc == 0x2DCA38u) {
        ctx->pc = 0x2DCA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCA34u;
        // 0x2dca38: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCA3Cu;
        goto label_2dca3c;
    }
    ctx->pc = 0x2DCA34u;
    {
        const bool branch_taken_0x2dca34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCA34u;
        // 0x2dca38: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dca34) {
            ctx->pc = 0x2DCA50u;
            goto label_2dca50;
        }
    }
    ctx->pc = 0x2DCA3Cu;
label_2dca3c:
    // 0x2dca3c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2dca3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2dca40:
    // 0x2dca40: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2dca40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2dca44:
    // 0x2dca44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2dca44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2dca48:
    // 0x2dca48: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2dca48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2dca4c:
    // 0x2dca4c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2dca4cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2dca50:
    // 0x2dca50: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2dca50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2dca54:
    // 0x2dca54: 0xc0c9d22  jal         func_327488
label_2dca58:
    if (ctx->pc == 0x2DCA58u) {
        ctx->pc = 0x2DCA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCA54u;
        // 0x2dca58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCA5Cu;
        goto label_2dca5c;
    }
    ctx->pc = 0x2DCA54u;
    SET_GPR_U32(ctx, 31, 0x2DCA5Cu);
    ctx->pc = 0x2DCA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCA54u;
    // 0x2dca58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2DCA54u, 0x2DCA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCA5Cu;
label_2dca5c:
    // 0x2dca5c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_2dca60:
    if (ctx->pc == 0x2DCA60u) {
        ctx->pc = 0x2DCA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCA5Cu;
        // 0x2dca60: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCA64u;
        goto label_2dca64;
    }
    ctx->pc = 0x2DCA5Cu;
    {
        const bool branch_taken_0x2dca5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dca5c) {
            ctx->pc = 0x2DCA60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCA5Cu;
            // 0x2dca60: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DCA94u;
            goto label_2dca94;
        }
    }
    ctx->pc = 0x2DCA64u;
label_2dca64:
    // 0x2dca64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2dca64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2dca68:
    // 0x2dca68: 0xc0c7c90  jal         func_31F240
label_2dca6c:
    if (ctx->pc == 0x2DCA6Cu) {
        ctx->pc = 0x2DCA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCA68u;
        // 0x2dca6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCA70u;
        goto label_2dca70;
    }
    ctx->pc = 0x2DCA68u;
    SET_GPR_U32(ctx, 31, 0x2DCA70u);
    ctx->pc = 0x2DCA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCA68u;
    // 0x2dca6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2DCA68u, 0x2DCA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCA70u;
label_2dca70:
    // 0x2dca70: 0x10000008  b           . + 4 + (0x8 << 2)
label_2dca74:
    if (ctx->pc == 0x2DCA74u) {
        ctx->pc = 0x2DCA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCA70u;
        // 0x2dca74: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCA78u;
        goto label_2dca78;
    }
    ctx->pc = 0x2DCA70u;
    {
        const bool branch_taken_0x2dca70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCA70u;
        // 0x2dca74: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dca70) {
            ctx->pc = 0x2DCA94u;
            goto label_2dca94;
        }
    }
    ctx->pc = 0x2DCA78u;
label_2dca78:
    // 0x2dca78: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2dca78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2dca7c:
    // 0x2dca7c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2dca7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2dca80:
    // 0x2dca80: 0x40f809  jalr        $v0
label_2dca84:
    if (ctx->pc == 0x2DCA84u) {
        ctx->pc = 0x2DCA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCA80u;
        // 0x2dca84: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCA88u;
        goto label_2dca88;
    }
    ctx->pc = 0x2DCA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DCA88u);
        ctx->pc = 0x2DCA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCA80u;
        // 0x2dca84: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DCA80u, 0x2DCA88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DCA88u;
label_2dca88:
    // 0x2dca88: 0xc0c4dba  jal         func_3136E8
label_2dca8c:
    if (ctx->pc == 0x2DCA8Cu) {
        ctx->pc = 0x2DCA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCA88u;
        // 0x2dca8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCA90u;
        goto label_2dca90;
    }
    ctx->pc = 0x2DCA88u;
    SET_GPR_U32(ctx, 31, 0x2DCA90u);
    ctx->pc = 0x2DCA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCA88u;
    // 0x2dca8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2DCA88u, 0x2DCA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCA90u;
label_2dca90:
    // 0x2dca90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2dca90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dca94:
    // 0x2dca94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dca94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dca98:
    // 0x2dca98: 0x16620009  bne         $s3, $v0, . + 4 + (0x9 << 2)
label_2dca9c:
    if (ctx->pc == 0x2DCA9Cu) {
        ctx->pc = 0x2DCA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCA98u;
        // 0x2dca9c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCAA0u;
        goto label_2dcaa0;
    }
    ctx->pc = 0x2DCA98u;
    {
        const bool branch_taken_0x2dca98 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DCA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCA98u;
        // 0x2dca9c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dca98) {
            ctx->pc = 0x2DCAC0u;
            goto label_2dcac0;
        }
    }
    ctx->pc = 0x2DCAA0u;
label_2dcaa0:
    // 0x2dcaa0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dcaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dcaa4:
    // 0x2dcaa4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2dcaa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2dcaa8:
    // 0x2dcaa8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dcaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dcaac:
    // 0x2dcaac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dcaacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dcab0:
    // 0x2dcab0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dcab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dcab4:
    // 0x2dcab4: 0xc0c5c68  jal         func_3171A0
label_2dcab8:
    if (ctx->pc == 0x2DCAB8u) {
        ctx->pc = 0x2DCAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCAB4u;
        // 0x2dcab8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCABCu;
        goto label_2dcabc;
    }
    ctx->pc = 0x2DCAB4u;
    SET_GPR_U32(ctx, 31, 0x2DCABCu);
    ctx->pc = 0x2DCAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCAB4u;
    // 0x2dcab8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2DCAB4u, 0x2DCABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCABCu;
label_2dcabc:
    // 0x2dcabc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2dcabcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2dcac0:
    // 0x2dcac0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2dcac0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2dcac4:
    // 0x2dcac4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2dcac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2dcac8:
    // 0x2dcac8: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2dcac8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2dcacc:
    // 0x2dcacc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2dcaccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2dcad0:
    // 0x2dcad0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2dcad0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2dcad4:
    // 0x2dcad4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dcad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dcad8:
    // 0x2dcad8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dcad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dcadc:
    // 0x2dcadc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2dcae0:
    if (ctx->pc == 0x2DCAE0u) {
        ctx->pc = 0x2DCAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCADCu;
        // 0x2dcae0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCAE4u;
        goto label_2dcae4;
    }
    ctx->pc = 0x2DCADCu;
    {
        const bool branch_taken_0x2dcadc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DCAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCADCu;
        // 0x2dcae0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcadc) {
            ctx->pc = 0x2DCAF8u;
            goto label_2dcaf8;
        }
    }
    ctx->pc = 0x2DCAE4u;
label_2dcae4:
    // 0x2dcae4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dcae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dcae8:
    // 0x2dcae8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2dcae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2dcaec:
    // 0x2dcaec: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2dcaecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2dcaf0:
    // 0x2dcaf0: 0xa0f809  jalr        $a1
label_2dcaf4:
    if (ctx->pc == 0x2DCAF4u) {
        ctx->pc = 0x2DCAF8u;
        goto label_2dcaf8;
    }
    ctx->pc = 0x2DCAF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DCAF8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DCAF0u, 0x2DCAF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DCAF8u;
label_2dcaf8:
    // 0x2dcaf8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dcaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dcafc:
    // 0x2dcafc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2dcafcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2dcb00:
    // 0x2dcb00: 0x8c442c6c  lw          $a0, 0x2C6C($v0)
    ctx->pc = 0x2dcb00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11372)));
label_2dcb04:
    // 0x2dcb04: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x2dcb04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_2dcb08:
    // 0x2dcb08: 0x24a54408  addiu       $a1, $a1, 0x4408
    ctx->pc = 0x2dcb08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17416));
label_2dcb0c:
    // 0x2dcb0c: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x2dcb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_2dcb10:
    // 0x2dcb10: 0x24a50274  addiu       $a1, $a1, 0x274
    ctx->pc = 0x2dcb10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 628));
label_2dcb14:
    // 0x2dcb14: 0xc0c45ce  jal         func_311738
label_2dcb18:
    if (ctx->pc == 0x2DCB18u) {
        ctx->pc = 0x2DCB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCB14u;
        // 0x2dcb18: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCB1Cu;
        goto label_2dcb1c;
    }
    ctx->pc = 0x2DCB14u;
    SET_GPR_U32(ctx, 31, 0x2DCB1Cu);
    ctx->pc = 0x2DCB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCB14u;
    // 0x2dcb18: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2DCB14u, 0x2DCB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCB1Cu;
label_2dcb1c:
    // 0x2dcb1c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x2dcb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
label_2dcb20:
    // 0x2dcb20: 0xc0b614a  jal         func_2D8528
label_2dcb24:
    if (ctx->pc == 0x2DCB24u) {
        ctx->pc = 0x2DCB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCB20u;
        // 0x2dcb24: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCB28u;
        goto label_2dcb28;
    }
    ctx->pc = 0x2DCB20u;
    SET_GPR_U32(ctx, 31, 0x2DCB28u);
    ctx->pc = 0x2DCB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCB20u;
    // 0x2dcb24: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2DCB20u, 0x2DCB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCB28u;
label_2dcb28:
    // 0x2dcb28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dcb28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dcb2c:
    // 0x2dcb2c: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x2dcb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2dcb30:
    // 0x2dcb30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dcb30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dcb34:
    // 0x2dcb34: 0xc0ca318  jal         func_328C60
label_2dcb38:
    if (ctx->pc == 0x2DCB38u) {
        ctx->pc = 0x2DCB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCB34u;
        // 0x2dcb38: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCB3Cu;
        goto label_2dcb3c;
    }
    ctx->pc = 0x2DCB34u;
    SET_GPR_U32(ctx, 31, 0x2DCB3Cu);
    ctx->pc = 0x2DCB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCB34u;
    // 0x2dcb38: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DCB34u, 0x2DCB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCB3Cu;
label_2dcb3c:
    // 0x2dcb3c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2dcb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2dcb40:
    // 0x2dcb40: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2dcb40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2dcb44:
    // 0x2dcb44: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2dcb44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2dcb48:
    // 0x2dcb48: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2dcb48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2dcb4c:
    // 0x2dcb4c: 0xc0c447a  jal         func_3111E8
label_2dcb50:
    if (ctx->pc == 0x2DCB50u) {
        ctx->pc = 0x2DCB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCB4Cu;
        // 0x2dcb50: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCB54u;
        goto label_2dcb54;
    }
    ctx->pc = 0x2DCB4Cu;
    SET_GPR_U32(ctx, 31, 0x2DCB54u);
    ctx->pc = 0x2DCB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCB4Cu;
    // 0x2dcb50: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2DCB4Cu, 0x2DCB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCB54u;
label_2dcb54:
    // 0x2dcb54: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x2dcb54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_2dcb58:
    // 0x2dcb58: 0x2404feff  addiu       $a0, $zero, -0x101
    ctx->pc = 0x2dcb58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2dcb5c:
    // 0x2dcb5c: 0x2406fdff  addiu       $a2, $zero, -0x201
    ctx->pc = 0x2dcb5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2dcb60:
    // 0x2dcb60: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dcb60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dcb64:
    // 0x2dcb64: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2dcb64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2dcb68:
    // 0x2dcb68: 0x24426a68  addiu       $v0, $v0, 0x6A68
    ctx->pc = 0x2dcb68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27240));
label_2dcb6c:
    // 0x2dcb6c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2dcb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2dcb70:
    // 0x2dcb70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2dcb70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2dcb74:
    // 0x2dcb74: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2dcb74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_2dcb78:
    // 0x2dcb78: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x2dcb78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2dcb7c:
    // 0x2dcb7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dcb7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dcb80:
    // 0x2dcb80: 0xc0c9de8  jal         func_3277A0
label_2dcb84:
    if (ctx->pc == 0x2DCB84u) {
        ctx->pc = 0x2DCB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCB80u;
        // 0x2dcb84: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCB88u;
        goto label_2dcb88;
    }
    ctx->pc = 0x2DCB80u;
    SET_GPR_U32(ctx, 31, 0x2DCB88u);
    ctx->pc = 0x2DCB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCB80u;
    // 0x2dcb84: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3277A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3277A0u, 0x2DCB80u, 0x2DCB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCB88u;
label_2dcb88:
    // 0x2dcb88: 0x10000296  b           . + 4 + (0x296 << 2)
label_2dcb8c:
    if (ctx->pc == 0x2DCB8Cu) {
        ctx->pc = 0x2DCB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCB88u;
        // 0x2dcb8c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCB90u;
        goto label_2dcb90;
    }
    ctx->pc = 0x2DCB88u;
    {
        const bool branch_taken_0x2dcb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCB88u;
        // 0x2dcb8c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcb88) {
            ctx->pc = 0x2DD5E4u;
            goto label_2dd5e4;
        }
    }
    ctx->pc = 0x2DCB90u;
label_2dcb90:
    // 0x2dcb90: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2dcb90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2dcb94:
    // 0x2dcb94: 0x24a581b8  addiu       $a1, $a1, -0x7E48
    ctx->pc = 0x2dcb94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934968));
label_2dcb98:
    // 0x2dcb98: 0xc1eba04  jal         func_7AE810
label_2dcb9c:
    if (ctx->pc == 0x2DCB9Cu) {
        ctx->pc = 0x2DCB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCB98u;
        // 0x2dcb9c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCBA0u;
        goto label_2dcba0;
    }
    ctx->pc = 0x2DCB98u;
    SET_GPR_U32(ctx, 31, 0x2DCBA0u);
    ctx->pc = 0x2DCB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCB98u;
    // 0x2dcb9c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2DCB98u, 0x2DCBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCBA0u;
label_2dcba0:
    // 0x2dcba0: 0x544000b9  bnel        $v0, $zero, . + 4 + (0xB9 << 2)
label_2dcba4:
    if (ctx->pc == 0x2DCBA4u) {
        ctx->pc = 0x2DCBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCBA0u;
        // 0x2dcba4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCBA8u;
        goto label_2dcba8;
    }
    ctx->pc = 0x2DCBA0u;
    {
        const bool branch_taken_0x2dcba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dcba0) {
            ctx->pc = 0x2DCBA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCBA0u;
            // 0x2dcba4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DCE88u;
            goto label_2dce88;
        }
    }
    ctx->pc = 0x2DCBA8u;
label_2dcba8:
    // 0x2dcba8: 0xc0b614a  jal         func_2D8528
label_2dcbac:
    if (ctx->pc == 0x2DCBACu) {
        ctx->pc = 0x2DCBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCBA8u;
        // 0x2dcbac: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCBB0u;
        goto label_2dcbb0;
    }
    ctx->pc = 0x2DCBA8u;
    SET_GPR_U32(ctx, 31, 0x2DCBB0u);
    ctx->pc = 0x2DCBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCBA8u;
    // 0x2dcbac: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2DCBA8u, 0x2DCBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCBB0u;
label_2dcbb0:
    // 0x2dcbb0: 0x1a600009  blez        $s3, . + 4 + (0x9 << 2)
label_2dcbb4:
    if (ctx->pc == 0x2DCBB4u) {
        ctx->pc = 0x2DCBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCBB0u;
        // 0x2dcbb4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCBB8u;
        goto label_2dcbb8;
    }
    ctx->pc = 0x2DCBB0u;
    {
        const bool branch_taken_0x2dcbb0 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x2DCBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCBB0u;
        // 0x2dcbb4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcbb0) {
            ctx->pc = 0x2DCBD8u;
            goto label_2dcbd8;
        }
    }
    ctx->pc = 0x2DCBB8u;
label_2dcbb8:
    // 0x2dcbb8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dcbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dcbbc:
    // 0x2dcbbc: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dcbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dcbc0:
    // 0x2dcbc0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dcbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dcbc4:
    // 0x2dcbc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dcbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dcbc8:
    // 0x2dcbc8: 0xc0c5b7a  jal         func_316DE8
label_2dcbcc:
    if (ctx->pc == 0x2DCBCCu) {
        ctx->pc = 0x2DCBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCBC8u;
        // 0x2dcbcc: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCBD0u;
        goto label_2dcbd0;
    }
    ctx->pc = 0x2DCBC8u;
    SET_GPR_U32(ctx, 31, 0x2DCBD0u);
    ctx->pc = 0x2DCBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCBC8u;
    // 0x2dcbcc: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2DCBC8u, 0x2DCBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCBD0u;
label_2dcbd0:
    // 0x2dcbd0: 0x10000003  b           . + 4 + (0x3 << 2)
label_2dcbd4:
    if (ctx->pc == 0x2DCBD4u) {
        ctx->pc = 0x2DCBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCBD0u;
        // 0x2dcbd4: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCBD8u;
        goto label_2dcbd8;
    }
    ctx->pc = 0x2DCBD0u;
    {
        const bool branch_taken_0x2dcbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCBD0u;
        // 0x2dcbd4: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcbd0) {
            ctx->pc = 0x2DCBE0u;
            goto label_2dcbe0;
        }
    }
    ctx->pc = 0x2DCBD8u;
label_2dcbd8:
    // 0x2dcbd8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2dcbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2dcbdc:
    // 0x2dcbdc: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x2dcbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
label_2dcbe0:
    // 0x2dcbe0: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x2dcbe0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
label_2dcbe4:
    // 0x2dcbe4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_2dcbe8:
    if (ctx->pc == 0x2DCBE8u) {
        ctx->pc = 0x2DCBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCBE4u;
        // 0x2dcbe8: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCBECu;
        goto label_2dcbec;
    }
    ctx->pc = 0x2DCBE4u;
    {
        const bool branch_taken_0x2dcbe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DCBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCBE4u;
        // 0x2dcbe8: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcbe4) {
            ctx->pc = 0x2DCC10u;
            goto label_2dcc10;
        }
    }
    ctx->pc = 0x2DCBECu;
label_2dcbec:
    // 0x2dcbec: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dcbecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dcbf0:
    // 0x2dcbf0: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dcbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dcbf4:
    // 0x2dcbf4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dcbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dcbf8:
    // 0x2dcbf8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dcbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dcbfc:
    // 0x2dcbfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dcbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dcc00:
    // 0x2dcc00: 0xc0c5b7a  jal         func_316DE8
label_2dcc04:
    if (ctx->pc == 0x2DCC04u) {
        ctx->pc = 0x2DCC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCC00u;
        // 0x2dcc04: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCC08u;
        goto label_2dcc08;
    }
    ctx->pc = 0x2DCC00u;
    SET_GPR_U32(ctx, 31, 0x2DCC08u);
    ctx->pc = 0x2DCC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCC00u;
    // 0x2dcc04: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2DCC00u, 0x2DCC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCC08u;
label_2dcc08:
    // 0x2dcc08: 0x10000002  b           . + 4 + (0x2 << 2)
label_2dcc0c:
    if (ctx->pc == 0x2DCC0Cu) {
        ctx->pc = 0x2DCC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCC08u;
        // 0x2dcc0c: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCC10u;
        goto label_2dcc10;
    }
    ctx->pc = 0x2DCC08u;
    {
        const bool branch_taken_0x2dcc08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCC08u;
        // 0x2dcc0c: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcc08) {
            ctx->pc = 0x2DCC14u;
            goto label_2dcc14;
        }
    }
    ctx->pc = 0x2DCC10u;
label_2dcc10:
    // 0x2dcc10: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x2dcc10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_2dcc14:
    // 0x2dcc14: 0x2a620003  slti        $v0, $s3, 0x3
    ctx->pc = 0x2dcc14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)3) ? 1 : 0);
label_2dcc18:
    // 0x2dcc18: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_2dcc1c:
    if (ctx->pc == 0x2DCC1Cu) {
        ctx->pc = 0x2DCC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCC18u;
        // 0x2dcc1c: 0x241effff  addiu       $fp, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCC20u;
        goto label_2dcc20;
    }
    ctx->pc = 0x2DCC18u;
    {
        const bool branch_taken_0x2dcc18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DCC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCC18u;
        // 0x2dcc1c: 0x241effff  addiu       $fp, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcc18) {
            ctx->pc = 0x2DCC40u;
            goto label_2dcc40;
        }
    }
    ctx->pc = 0x2DCC20u;
label_2dcc20:
    // 0x2dcc20: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dcc20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dcc24:
    // 0x2dcc24: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dcc24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dcc28:
    // 0x2dcc28: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2dcc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2dcc2c:
    // 0x2dcc2c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dcc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dcc30:
    // 0x2dcc30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dcc30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dcc34:
    // 0x2dcc34: 0xc0c5b7a  jal         func_316DE8
label_2dcc38:
    if (ctx->pc == 0x2DCC38u) {
        ctx->pc = 0x2DCC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCC34u;
        // 0x2dcc38: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCC3Cu;
        goto label_2dcc3c;
    }
    ctx->pc = 0x2DCC34u;
    SET_GPR_U32(ctx, 31, 0x2DCC3Cu);
    ctx->pc = 0x2DCC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCC34u;
    // 0x2dcc38: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2DCC34u, 0x2DCC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCC3Cu;
label_2dcc3c:
    // 0x2dcc3c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x2dcc3cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dcc40:
    // 0x2dcc40: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x2dcc40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
label_2dcc44:
    // 0x2dcc44: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_2dcc48:
    if (ctx->pc == 0x2DCC48u) {
        ctx->pc = 0x2DCC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCC44u;
        // 0x2dcc48: 0x2417ffff  addiu       $s7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCC4Cu;
        goto label_2dcc4c;
    }
    ctx->pc = 0x2DCC44u;
    {
        const bool branch_taken_0x2dcc44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DCC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCC44u;
        // 0x2dcc48: 0x2417ffff  addiu       $s7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcc44) {
            ctx->pc = 0x2DCC6Cu;
            goto label_2dcc6c;
        }
    }
    ctx->pc = 0x2DCC4Cu;
label_2dcc4c:
    // 0x2dcc4c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dcc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dcc50:
    // 0x2dcc50: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dcc50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dcc54:
    // 0x2dcc54: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x2dcc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_2dcc58:
    // 0x2dcc58: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dcc58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dcc5c:
    // 0x2dcc5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dcc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dcc60:
    // 0x2dcc60: 0xc0c5b7a  jal         func_316DE8
label_2dcc64:
    if (ctx->pc == 0x2DCC64u) {
        ctx->pc = 0x2DCC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCC60u;
        // 0x2dcc64: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCC68u;
        goto label_2dcc68;
    }
    ctx->pc = 0x2DCC60u;
    SET_GPR_U32(ctx, 31, 0x2DCC68u);
    ctx->pc = 0x2DCC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCC60u;
    // 0x2dcc64: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2DCC60u, 0x2DCC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCC68u;
label_2dcc68:
    // 0x2dcc68: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2dcc68u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dcc6c:
    // 0x2dcc6c: 0x2a620005  slti        $v0, $s3, 0x5
    ctx->pc = 0x2dcc6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
label_2dcc70:
    // 0x2dcc70: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_2dcc74:
    if (ctx->pc == 0x2DCC74u) {
        ctx->pc = 0x2DCC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCC70u;
        // 0x2dcc74: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCC78u;
        goto label_2dcc78;
    }
    ctx->pc = 0x2DCC70u;
    {
        const bool branch_taken_0x2dcc70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DCC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCC70u;
        // 0x2dcc74: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcc70) {
            ctx->pc = 0x2DCC98u;
            goto label_2dcc98;
        }
    }
    ctx->pc = 0x2DCC78u;
label_2dcc78:
    // 0x2dcc78: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dcc78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dcc7c:
    // 0x2dcc7c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dcc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dcc80:
    // 0x2dcc80: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x2dcc80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_2dcc84:
    // 0x2dcc84: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dcc84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dcc88:
    // 0x2dcc88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dcc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dcc8c:
    // 0x2dcc8c: 0xc0c5b7a  jal         func_316DE8
label_2dcc90:
    if (ctx->pc == 0x2DCC90u) {
        ctx->pc = 0x2DCC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCC8Cu;
        // 0x2dcc90: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCC94u;
        goto label_2dcc94;
    }
    ctx->pc = 0x2DCC8Cu;
    SET_GPR_U32(ctx, 31, 0x2DCC94u);
    ctx->pc = 0x2DCC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCC8Cu;
    // 0x2dcc90: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2DCC8Cu, 0x2DCC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCC94u;
label_2dcc94:
    // 0x2dcc94: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2dcc94u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dcc98:
    // 0x2dcc98: 0x2a620006  slti        $v0, $s3, 0x6
    ctx->pc = 0x2dcc98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)6) ? 1 : 0);
label_2dcc9c:
    // 0x2dcc9c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_2dcca0:
    if (ctx->pc == 0x2DCCA0u) {
        ctx->pc = 0x2DCCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCC9Cu;
        // 0x2dcca0: 0x2415ffff  addiu       $s5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCCA4u;
        goto label_2dcca4;
    }
    ctx->pc = 0x2DCC9Cu;
    {
        const bool branch_taken_0x2dcc9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DCCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCC9Cu;
        // 0x2dcca0: 0x2415ffff  addiu       $s5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcc9c) {
            ctx->pc = 0x2DCCC4u;
            goto label_2dccc4;
        }
    }
    ctx->pc = 0x2DCCA4u;
label_2dcca4:
    // 0x2dcca4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dcca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dcca8:
    // 0x2dcca8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dcca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dccac:
    // 0x2dccac: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x2dccacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
label_2dccb0:
    // 0x2dccb0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dccb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dccb4:
    // 0x2dccb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dccb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dccb8:
    // 0x2dccb8: 0xc0c5b7a  jal         func_316DE8
label_2dccbc:
    if (ctx->pc == 0x2DCCBCu) {
        ctx->pc = 0x2DCCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCCB8u;
        // 0x2dccbc: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCCC0u;
        goto label_2dccc0;
    }
    ctx->pc = 0x2DCCB8u;
    SET_GPR_U32(ctx, 31, 0x2DCCC0u);
    ctx->pc = 0x2DCCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCCB8u;
    // 0x2dccbc: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2DCCB8u, 0x2DCCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCCC0u;
label_2dccc0:
    // 0x2dccc0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2dccc0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dccc4:
    // 0x2dccc4: 0x2a620007  slti        $v0, $s3, 0x7
    ctx->pc = 0x2dccc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)7) ? 1 : 0);
label_2dccc8:
    // 0x2dccc8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_2dcccc:
    if (ctx->pc == 0x2DCCCCu) {
        ctx->pc = 0x2DCCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCCC8u;
        // 0x2dcccc: 0x2414ffff  addiu       $s4, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCCD0u;
        goto label_2dccd0;
    }
    ctx->pc = 0x2DCCC8u;
    {
        const bool branch_taken_0x2dccc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DCCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCCC8u;
        // 0x2dcccc: 0x2414ffff  addiu       $s4, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dccc8) {
            ctx->pc = 0x2DCCF0u;
            goto label_2dccf0;
        }
    }
    ctx->pc = 0x2DCCD0u;
label_2dccd0:
    // 0x2dccd0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dccd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dccd4:
    // 0x2dccd4: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dccd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dccd8:
    // 0x2dccd8: 0x2442fffa  addiu       $v0, $v0, -0x6
    ctx->pc = 0x2dccd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
label_2dccdc:
    // 0x2dccdc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dccdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dcce0:
    // 0x2dcce0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dcce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dcce4:
    // 0x2dcce4: 0xc0c5b7a  jal         func_316DE8
label_2dcce8:
    if (ctx->pc == 0x2DCCE8u) {
        ctx->pc = 0x2DCCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCCE4u;
        // 0x2dcce8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCCECu;
        goto label_2dccec;
    }
    ctx->pc = 0x2DCCE4u;
    SET_GPR_U32(ctx, 31, 0x2DCCECu);
    ctx->pc = 0x2DCCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCCE4u;
    // 0x2dcce8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2DCCE4u, 0x2DCCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCCECu;
label_2dccec:
    // 0x2dccec: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2dccecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dccf0:
    // 0x2dccf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2dccf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2dccf4:
    // 0x2dccf4: 0xc0ca318  jal         func_328C60
label_2dccf8:
    if (ctx->pc == 0x2DCCF8u) {
        ctx->pc = 0x2DCCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCCF4u;
        // 0x2dccf8: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCCFCu;
        goto label_2dccfc;
    }
    ctx->pc = 0x2DCCF4u;
    SET_GPR_U32(ctx, 31, 0x2DCCFCu);
    ctx->pc = 0x2DCCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCCF4u;
    // 0x2dccf8: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DCCF4u, 0x2DCCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCCFCu;
label_2dccfc:
    // 0x2dccfc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2dccfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2dcd00:
    // 0x2dcd00: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x2dcd00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_2dcd04:
    // 0x2dcd04: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2dcd04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2dcd08:
    // 0x2dcd08: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2dcd08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2dcd0c:
    // 0x2dcd0c: 0xc0c447a  jal         func_3111E8
label_2dcd10:
    if (ctx->pc == 0x2DCD10u) {
        ctx->pc = 0x2DCD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCD0Cu;
        // 0x2dcd10: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCD14u;
        goto label_2dcd14;
    }
    ctx->pc = 0x2DCD0Cu;
    SET_GPR_U32(ctx, 31, 0x2DCD14u);
    ctx->pc = 0x2DCD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCD0Cu;
    // 0x2dcd10: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2DCD0Cu, 0x2DCD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCD14u;
label_2dcd14:
    // 0x2dcd14: 0xa2200018  sb          $zero, 0x18($s1)
    ctx->pc = 0x2dcd14u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
label_2dcd18:
    // 0x2dcd18: 0x2404feff  addiu       $a0, $zero, -0x101
    ctx->pc = 0x2dcd18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2dcd1c:
    // 0x2dcd1c: 0x2405fdff  addiu       $a1, $zero, -0x201
    ctx->pc = 0x2dcd1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2dcd20:
    // 0x2dcd20: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dcd20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dcd24:
    // 0x2dcd24: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x2dcd24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_2dcd28:
    // 0x2dcd28: 0x24426e60  addiu       $v0, $v0, 0x6E60
    ctx->pc = 0x2dcd28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28256));
label_2dcd2c:
    // 0x2dcd2c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x2dcd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_2dcd30:
    // 0x2dcd30: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x2dcd30u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
label_2dcd34:
    // 0x2dcd34: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2dcd34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_2dcd38:
    // 0x2dcd38: 0xae20005c  sw          $zero, 0x5C($s1)
    ctx->pc = 0x2dcd38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
label_2dcd3c:
    // 0x2dcd3c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x2dcd3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_2dcd40:
    // 0x2dcd40: 0x26103058  addiu       $s0, $s0, 0x3058
    ctx->pc = 0x2dcd40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12376));
label_2dcd44:
    // 0x2dcd44: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x2dcd44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_2dcd48:
    // 0x2dcd48: 0x2624001c  addiu       $a0, $s1, 0x1C
    ctx->pc = 0x2dcd48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_2dcd4c:
    // 0x2dcd4c: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x2dcd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_2dcd50:
    // 0x2dcd50: 0x40f809  jalr        $v0
label_2dcd54:
    if (ctx->pc == 0x2DCD54u) {
        ctx->pc = 0x2DCD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCD50u;
        // 0x2dcd54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCD58u;
        goto label_2dcd58;
    }
    ctx->pc = 0x2DCD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DCD58u);
        ctx->pc = 0x2DCD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCD50u;
        // 0x2dcd54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DCD50u, 0x2DCD58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DCD58u;
label_2dcd58:
    // 0x2dcd58: 0x8e030090  lw          $v1, 0x90($s0)
    ctx->pc = 0x2dcd58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_2dcd5c:
    // 0x2dcd5c: 0x2624003c  addiu       $a0, $s1, 0x3C
    ctx->pc = 0x2dcd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
label_2dcd60:
    // 0x2dcd60: 0x60f809  jalr        $v1
label_2dcd64:
    if (ctx->pc == 0x2DCD64u) {
        ctx->pc = 0x2DCD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCD60u;
        // 0x2dcd64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCD68u;
        goto label_2dcd68;
    }
    ctx->pc = 0x2DCD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DCD68u);
        ctx->pc = 0x2DCD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCD60u;
        // 0x2dcd64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DCD60u, 0x2DCD68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DCD68u;
label_2dcd68:
    // 0x2dcd68: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x2dcd68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_2dcd6c:
    // 0x2dcd6c: 0x8e23004c  lw          $v1, 0x4C($s1)
    ctx->pc = 0x2dcd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_2dcd70:
    // 0x2dcd70: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x2dcd70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_2dcd74:
    // 0x2dcd74: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_2dcd78:
    if (ctx->pc == 0x2DCD78u) {
        ctx->pc = 0x2DCD7Cu;
        goto label_2dcd7c;
    }
    ctx->pc = 0x2DCD74u;
    {
        const bool branch_taken_0x2dcd74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dcd74) {
            ctx->pc = 0x2DCD90u;
            goto label_2dcd90;
        }
    }
    ctx->pc = 0x2DCD7Cu;
label_2dcd7c:
    // 0x2dcd7c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2dcd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2dcd80:
    // 0x2dcd80: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x2dcd80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_2dcd84:
    // 0x2dcd84: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x2dcd84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_2dcd88:
    // 0x2dcd88: 0x10000019  b           . + 4 + (0x19 << 2)
label_2dcd8c:
    if (ctx->pc == 0x2DCD8Cu) {
        ctx->pc = 0x2DCD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCD88u;
        // 0x2dcd8c: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCD90u;
        goto label_2dcd90;
    }
    ctx->pc = 0x2DCD88u;
    {
        const bool branch_taken_0x2dcd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCD88u;
        // 0x2dcd8c: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcd88) {
            ctx->pc = 0x2DCDF0u;
            goto label_2dcdf0;
        }
    }
    ctx->pc = 0x2DCD90u;
label_2dcd90:
    // 0x2dcd90: 0x54830007  bnel        $a0, $v1, . + 4 + (0x7 << 2)
label_2dcd94:
    if (ctx->pc == 0x2DCD94u) {
        ctx->pc = 0x2DCD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCD90u;
        // 0x2dcd94: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCD98u;
        goto label_2dcd98;
    }
    ctx->pc = 0x2DCD90u;
    {
        const bool branch_taken_0x2dcd90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2dcd90) {
            ctx->pc = 0x2DCD94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCD90u;
            // 0x2dcd94: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DCDB0u;
            goto label_2dcdb0;
        }
    }
    ctx->pc = 0x2DCD98u;
label_2dcd98:
    // 0x2dcd98: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x2dcd98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2dcd9c:
    // 0x2dcd9c: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x2dcd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_2dcda0:
    // 0x2dcda0: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x2dcda0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_2dcda4:
    // 0x2dcda4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
label_2dcda8:
    if (ctx->pc == 0x2DCDA8u) {
        ctx->pc = 0x2DCDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCDA4u;
        // 0x2dcda8: 0x831023  subu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCDACu;
        goto label_2dcdac;
    }
    ctx->pc = 0x2DCDA4u;
    {
        const bool branch_taken_0x2dcda4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DCDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCDA4u;
        // 0x2dcda8: 0x831023  subu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcda4) {
            ctx->pc = 0x2DCDF0u;
            goto label_2dcdf0;
        }
    }
    ctx->pc = 0x2DCDACu;
label_2dcdac:
    // 0x2dcdac: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x2dcdacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_2dcdb0:
    // 0x2dcdb0: 0x8e23004c  lw          $v1, 0x4C($s1)
    ctx->pc = 0x2dcdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_2dcdb4:
    // 0x2dcdb4: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x2dcdb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2dcdb8:
    // 0x2dcdb8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_2dcdbc:
    if (ctx->pc == 0x2DCDBCu) {
        ctx->pc = 0x2DCDC0u;
        goto label_2dcdc0;
    }
    ctx->pc = 0x2DCDB8u;
    {
        const bool branch_taken_0x2dcdb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dcdb8) {
            ctx->pc = 0x2DCDD4u;
            goto label_2dcdd4;
        }
    }
    ctx->pc = 0x2DCDC0u;
label_2dcdc0:
    // 0x2dcdc0: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2dcdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2dcdc4:
    // 0x2dcdc4: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x2dcdc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_2dcdc8:
    // 0x2dcdc8: 0x2442ffe8  addiu       $v0, $v0, -0x18
    ctx->pc = 0x2dcdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967272));
label_2dcdcc:
    // 0x2dcdcc: 0x10000008  b           . + 4 + (0x8 << 2)
label_2dcdd0:
    if (ctx->pc == 0x2DCDD0u) {
        ctx->pc = 0x2DCDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCDCCu;
        // 0x2dcdd0: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCDD4u;
        goto label_2dcdd4;
    }
    ctx->pc = 0x2DCDCCu;
    {
        const bool branch_taken_0x2dcdcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCDCCu;
        // 0x2dcdd0: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcdcc) {
            ctx->pc = 0x2DCDF0u;
            goto label_2dcdf0;
        }
    }
    ctx->pc = 0x2DCDD4u;
label_2dcdd4:
    // 0x2dcdd4: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
label_2dcdd8:
    if (ctx->pc == 0x2DCDD8u) {
        ctx->pc = 0x2DCDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCDD4u;
        // 0x2dcdd8: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCDDCu;
        goto label_2dcddc;
    }
    ctx->pc = 0x2DCDD4u;
    {
        const bool branch_taken_0x2dcdd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x2DCDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCDD4u;
        // 0x2dcdd8: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcdd4) {
            ctx->pc = 0x2DCDF8u;
            goto label_2dcdf8;
        }
    }
    ctx->pc = 0x2DCDDCu;
label_2dcddc:
    // 0x2dcddc: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x2dcddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2dcde0:
    // 0x2dcde0: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x2dcde0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_2dcde4:
    // 0x2dcde4: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x2dcde4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2dcde8:
    // 0x2dcde8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2dcdec:
    if (ctx->pc == 0x2DCDECu) {
        ctx->pc = 0x2DCDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCDE8u;
        // 0x2dcdec: 0x831023  subu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCDF0u;
        goto label_2dcdf0;
    }
    ctx->pc = 0x2DCDE8u;
    {
        const bool branch_taken_0x2dcde8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCDE8u;
        // 0x2dcdec: 0x831023  subu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcde8) {
            ctx->pc = 0x2DCDF4u;
            goto label_2dcdf4;
        }
    }
    ctx->pc = 0x2DCDF0u;
label_2dcdf0:
    // 0x2dcdf0: 0xae22005c  sw          $v0, 0x5C($s1)
    ctx->pc = 0x2dcdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 2));
label_2dcdf4:
    // 0x2dcdf4: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x2dcdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_2dcdf8:
    // 0x2dcdf8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2dcdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2dcdfc:
    // 0x2dcdfc: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
label_2dce00:
    if (ctx->pc == 0x2DCE00u) {
        ctx->pc = 0x2DCE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCDFCu;
        // 0x2dce00: 0x8e220034  lw          $v0, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCE04u;
        goto label_2dce04;
    }
    ctx->pc = 0x2DCDFCu;
    {
        const bool branch_taken_0x2dcdfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2dcdfc) {
            ctx->pc = 0x2DCE00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCDFCu;
            // 0x2dce00: 0x8e220034  lw          $v0, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DCE04u;
            goto label_2dce04;
        }
    }
    ctx->pc = 0x2DCE04u;
label_2dce04:
    // 0x2dce04: 0xae220034  sw          $v0, 0x34($s1)
    ctx->pc = 0x2dce04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
label_2dce08:
    // 0x2dce08: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x2dce08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_2dce0c:
    // 0x2dce0c: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
label_2dce10:
    if (ctx->pc == 0x2DCE10u) {
        ctx->pc = 0x2DCE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCE0Cu;
        // 0x2dce10: 0x8e220030  lw          $v0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCE14u;
        goto label_2dce14;
    }
    ctx->pc = 0x2DCE0Cu;
    {
        const bool branch_taken_0x2dce0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2dce0c) {
            ctx->pc = 0x2DCE10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCE0Cu;
            // 0x2dce10: 0x8e220030  lw          $v0, 0x30($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DCE14u;
            goto label_2dce14;
        }
    }
    ctx->pc = 0x2DCE14u;
label_2dce14:
    // 0x2dce14: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x2dce14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_2dce18:
    // 0x2dce18: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x2dce18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2dce1c:
    // 0x2dce1c: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
label_2dce20:
    if (ctx->pc == 0x2DCE20u) {
        ctx->pc = 0x2DCE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCE1Cu;
        // 0x2dce20: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCE24u;
        goto label_2dce24;
    }
    ctx->pc = 0x2DCE1Cu;
    {
        const bool branch_taken_0x2dce1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2dce1c) {
            ctx->pc = 0x2DCE20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCE1Cu;
            // 0x2dce20: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DCE24u;
            goto label_2dce24;
        }
    }
    ctx->pc = 0x2DCE24u;
label_2dce24:
    // 0x2dce24: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x2dce24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_2dce28:
    // 0x2dce28: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x2dce28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2dce2c:
    // 0x2dce2c: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
label_2dce30:
    if (ctx->pc == 0x2DCE30u) {
        ctx->pc = 0x2DCE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCE2Cu;
        // 0x2dce30: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCE34u;
        goto label_2dce34;
    }
    ctx->pc = 0x2DCE2Cu;
    {
        const bool branch_taken_0x2dce2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2dce2c) {
            ctx->pc = 0x2DCE30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCE2Cu;
            // 0x2dce30: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DCE34u;
            goto label_2dce34;
        }
    }
    ctx->pc = 0x2DCE34u;
label_2dce34:
    // 0x2dce34: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x2dce34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
label_2dce38:
    // 0x2dce38: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x2dce38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2dce3c:
    // 0x2dce3c: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
label_2dce40:
    if (ctx->pc == 0x2DCE40u) {
        ctx->pc = 0x2DCE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCE3Cu;
        // 0x2dce40: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCE44u;
        goto label_2dce44;
    }
    ctx->pc = 0x2DCE3Cu;
    {
        const bool branch_taken_0x2dce3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2dce3c) {
            ctx->pc = 0x2DCE40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCE3Cu;
            // 0x2dce40: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DCE44u;
            goto label_2dce44;
        }
    }
    ctx->pc = 0x2DCE44u;
label_2dce44:
    // 0x2dce44: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x2dce44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
label_2dce48:
    // 0x2dce48: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x2dce48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2dce4c:
    // 0x2dce4c: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
label_2dce50:
    if (ctx->pc == 0x2DCE50u) {
        ctx->pc = 0x2DCE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCE4Cu;
        // 0x2dce50: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCE54u;
        goto label_2dce54;
    }
    ctx->pc = 0x2DCE4Cu;
    {
        const bool branch_taken_0x2dce4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2dce4c) {
            ctx->pc = 0x2DCE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCE4Cu;
            // 0x2dce50: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DCE54u;
            goto label_2dce54;
        }
    }
    ctx->pc = 0x2DCE54u;
label_2dce54:
    // 0x2dce54: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x2dce54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
label_2dce58:
    // 0x2dce58: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x2dce58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2dce5c:
    // 0x2dce5c: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
label_2dce60:
    if (ctx->pc == 0x2DCE60u) {
        ctx->pc = 0x2DCE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCE5Cu;
        // 0x2dce60: 0x8e220038  lw          $v0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCE64u;
        goto label_2dce64;
    }
    ctx->pc = 0x2DCE5Cu;
    {
        const bool branch_taken_0x2dce5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2dce5c) {
            ctx->pc = 0x2DCE60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCE5Cu;
            // 0x2dce60: 0x8e220038  lw          $v0, 0x38($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DCE64u;
            goto label_2dce64;
        }
    }
    ctx->pc = 0x2DCE64u;
label_2dce64:
    // 0x2dce64: 0x8e27005c  lw          $a3, 0x5C($s1)
    ctx->pc = 0x2dce64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_2dce68:
    // 0x2dce68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2dce68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2dce6c:
    // 0x2dce6c: 0xae220038  sw          $v0, 0x38($s1)
    ctx->pc = 0x2dce6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
label_2dce70:
    // 0x2dce70: 0x2625001c  addiu       $a1, $s1, 0x1C
    ctx->pc = 0x2dce70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_2dce74:
    // 0x2dce74: 0x2626003c  addiu       $a2, $s1, 0x3C
    ctx->pc = 0x2dce74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
label_2dce78:
    // 0x2dce78: 0xc0bf864  jal         func_2FE190
label_2dce7c:
    if (ctx->pc == 0x2DCE7Cu) {
        ctx->pc = 0x2DCE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCE78u;
        // 0x2dce7c: 0x220a02d  daddu       $s4, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCE80u;
        goto label_2dce80;
    }
    ctx->pc = 0x2DCE78u;
    SET_GPR_U32(ctx, 31, 0x2DCE80u);
    ctx->pc = 0x2DCE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCE78u;
    // 0x2dce7c: 0x220a02d  daddu       $s4, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE190u, 0x2DCE78u, 0x2DCE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCE80u;
label_2dce80:
    // 0x2dce80: 0x1000021b  b           . + 4 + (0x21B << 2)
label_2dce84:
    if (ctx->pc == 0x2DCE84u) {
        ctx->pc = 0x2DCE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCE80u;
        // 0x2dce84: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCE88u;
        goto label_2dce88;
    }
    ctx->pc = 0x2DCE80u;
    {
        const bool branch_taken_0x2dce80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCE80u;
        // 0x2dce84: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dce80) {
            ctx->pc = 0x2DD6F0u;
            goto label_2dd6f0;
        }
    }
    ctx->pc = 0x2DCE88u;
label_2dce88:
    // 0x2dce88: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2dce88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2dce8c:
    // 0x2dce8c: 0x24a581c0  addiu       $a1, $a1, -0x7E40
    ctx->pc = 0x2dce8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934976));
label_2dce90:
    // 0x2dce90: 0xc1eba04  jal         func_7AE810
label_2dce94:
    if (ctx->pc == 0x2DCE94u) {
        ctx->pc = 0x2DCE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCE90u;
        // 0x2dce94: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCE98u;
        goto label_2dce98;
    }
    ctx->pc = 0x2DCE90u;
    SET_GPR_U32(ctx, 31, 0x2DCE98u);
    ctx->pc = 0x2DCE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCE90u;
    // 0x2dce94: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2DCE90u, 0x2DCE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCE98u;
label_2dce98:
    // 0x2dce98: 0x54400119  bnel        $v0, $zero, . + 4 + (0x119 << 2)
label_2dce9c:
    if (ctx->pc == 0x2DCE9Cu) {
        ctx->pc = 0x2DCE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCE98u;
        // 0x2dce9c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCEA0u;
        goto label_2dcea0;
    }
    ctx->pc = 0x2DCE98u;
    {
        const bool branch_taken_0x2dce98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dce98) {
            ctx->pc = 0x2DCE9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCE98u;
            // 0x2dce9c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD300u;
            goto label_2dd300;
        }
    }
    ctx->pc = 0x2DCEA0u;
label_2dcea0:
    // 0x2dcea0: 0xc0b614a  jal         func_2D8528
label_2dcea4:
    if (ctx->pc == 0x2DCEA4u) {
        ctx->pc = 0x2DCEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCEA0u;
        // 0x2dcea4: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCEA8u;
        goto label_2dcea8;
    }
    ctx->pc = 0x2DCEA0u;
    SET_GPR_U32(ctx, 31, 0x2DCEA8u);
    ctx->pc = 0x2DCEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCEA0u;
    // 0x2dcea4: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2DCEA0u, 0x2DCEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCEA8u;
label_2dcea8:
    // 0x2dcea8: 0x1a600007  blez        $s3, . + 4 + (0x7 << 2)
label_2dceac:
    if (ctx->pc == 0x2DCEACu) {
        ctx->pc = 0x2DCEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCEA8u;
        // 0x2dceac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCEB0u;
        goto label_2dceb0;
    }
    ctx->pc = 0x2DCEA8u;
    {
        const bool branch_taken_0x2dcea8 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x2DCEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCEA8u;
        // 0x2dceac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcea8) {
            ctx->pc = 0x2DCEC8u;
            goto label_2dcec8;
        }
    }
    ctx->pc = 0x2DCEB0u;
label_2dceb0:
    // 0x2dceb0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dceb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dceb4:
    // 0x2dceb4: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dceb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dceb8:
    // 0x2dceb8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dceb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dcebc:
    // 0x2dcebc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dcebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dcec0:
    // 0x2dcec0: 0x10000003  b           . + 4 + (0x3 << 2)
label_2dcec4:
    if (ctx->pc == 0x2DCEC4u) {
        ctx->pc = 0x2DCEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCEC0u;
        // 0x2dcec4: 0x8c42fffc  lw          $v0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCEC8u;
        goto label_2dcec8;
    }
    ctx->pc = 0x2DCEC0u;
    {
        const bool branch_taken_0x2dcec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCEC0u;
        // 0x2dcec4: 0x8c42fffc  lw          $v0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcec0) {
            ctx->pc = 0x2DCED0u;
            goto label_2dced0;
        }
    }
    ctx->pc = 0x2DCEC8u;
label_2dcec8:
    // 0x2dcec8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2dcec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2dcecc:
    // 0x2dcecc: 0x8c4243dc  lw          $v0, 0x43DC($v0)
    ctx->pc = 0x2dceccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2dced0:
    // 0x2dced0: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x2dced0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_2dced4:
    // 0x2dced4: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x2dced4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
label_2dced8:
    // 0x2dced8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_2dcedc:
    if (ctx->pc == 0x2DCEDCu) {
        ctx->pc = 0x2DCEE0u;
        goto label_2dcee0;
    }
    ctx->pc = 0x2DCED8u;
    {
        const bool branch_taken_0x2dced8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dced8) {
            ctx->pc = 0x2DCF04u;
            goto label_2dcf04;
        }
    }
    ctx->pc = 0x2DCEE0u;
label_2dcee0:
    // 0x2dcee0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dcee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dcee4:
    // 0x2dcee4: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dcee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dcee8:
    // 0x2dcee8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dcee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dceec:
    // 0x2dceec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dceecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dcef0:
    // 0x2dcef0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dcef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dcef4:
    // 0x2dcef4: 0xc0c5bba  jal         func_316EE8
label_2dcef8:
    if (ctx->pc == 0x2DCEF8u) {
        ctx->pc = 0x2DCEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCEF4u;
        // 0x2dcef8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCEFCu;
        goto label_2dcefc;
    }
    ctx->pc = 0x2DCEF4u;
    SET_GPR_U32(ctx, 31, 0x2DCEFCu);
    ctx->pc = 0x2DCEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCEF4u;
    // 0x2dcef8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DCEF4u, 0x2DCEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCEFCu;
label_2dcefc:
    // 0x2dcefc: 0x10000003  b           . + 4 + (0x3 << 2)
label_2dcf00:
    if (ctx->pc == 0x2DCF00u) {
        ctx->pc = 0x2DCF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCEFCu;
        // 0x2dcf00: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCF04u;
        goto label_2dcf04;
    }
    ctx->pc = 0x2DCEFCu;
    {
        const bool branch_taken_0x2dcefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCEFCu;
        // 0x2dcf00: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcefc) {
            ctx->pc = 0x2DCF0Cu;
            goto label_2dcf0c;
        }
    }
    ctx->pc = 0x2DCF04u;
label_2dcf04:
    // 0x2dcf04: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x2dcf04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_2dcf08:
    // 0x2dcf08: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x2dcf08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2dcf0c:
    // 0x2dcf0c: 0x2a620003  slti        $v0, $s3, 0x3
    ctx->pc = 0x2dcf0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)3) ? 1 : 0);
label_2dcf10:
    // 0x2dcf10: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_2dcf14:
    if (ctx->pc == 0x2DCF14u) {
        ctx->pc = 0x2DCF18u;
        goto label_2dcf18;
    }
    ctx->pc = 0x2DCF10u;
    {
        const bool branch_taken_0x2dcf10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dcf10) {
            ctx->pc = 0x2DCF3Cu;
            goto label_2dcf3c;
        }
    }
    ctx->pc = 0x2DCF18u;
label_2dcf18:
    // 0x2dcf18: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dcf18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dcf1c:
    // 0x2dcf1c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dcf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dcf20:
    // 0x2dcf20: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2dcf20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2dcf24:
    // 0x2dcf24: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dcf24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dcf28:
    // 0x2dcf28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dcf28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dcf2c:
    // 0x2dcf2c: 0xc0c5b7a  jal         func_316DE8
label_2dcf30:
    if (ctx->pc == 0x2DCF30u) {
        ctx->pc = 0x2DCF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCF2Cu;
        // 0x2dcf30: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCF34u;
        goto label_2dcf34;
    }
    ctx->pc = 0x2DCF2Cu;
    SET_GPR_U32(ctx, 31, 0x2DCF34u);
    ctx->pc = 0x2DCF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCF2Cu;
    // 0x2dcf30: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2DCF2Cu, 0x2DCF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCF34u;
label_2dcf34:
    // 0x2dcf34: 0x10000003  b           . + 4 + (0x3 << 2)
label_2dcf38:
    if (ctx->pc == 0x2DCF38u) {
        ctx->pc = 0x2DCF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCF34u;
        // 0x2dcf38: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCF3Cu;
        goto label_2dcf3c;
    }
    ctx->pc = 0x2DCF34u;
    {
        const bool branch_taken_0x2dcf34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCF34u;
        // 0x2dcf38: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcf34) {
            ctx->pc = 0x2DCF44u;
            goto label_2dcf44;
        }
    }
    ctx->pc = 0x2DCF3Cu;
label_2dcf3c:
    // 0x2dcf3c: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x2dcf3cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
label_2dcf40:
    // 0x2dcf40: 0x3694ffff  ori         $s4, $s4, 0xFFFF
    ctx->pc = 0x2dcf40u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65535);
label_2dcf44:
    // 0x2dcf44: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x2dcf44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
label_2dcf48:
    // 0x2dcf48: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_2dcf4c:
    if (ctx->pc == 0x2DCF4Cu) {
        ctx->pc = 0x2DCF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCF48u;
        // 0x2dcf4c: 0x2417ffff  addiu       $s7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCF50u;
        goto label_2dcf50;
    }
    ctx->pc = 0x2DCF48u;
    {
        const bool branch_taken_0x2dcf48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DCF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCF48u;
        // 0x2dcf4c: 0x2417ffff  addiu       $s7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcf48) {
            ctx->pc = 0x2DCF70u;
            goto label_2dcf70;
        }
    }
    ctx->pc = 0x2DCF50u;
label_2dcf50:
    // 0x2dcf50: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dcf50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dcf54:
    // 0x2dcf54: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dcf54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dcf58:
    // 0x2dcf58: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x2dcf58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_2dcf5c:
    // 0x2dcf5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dcf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dcf60:
    // 0x2dcf60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dcf60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dcf64:
    // 0x2dcf64: 0xc0c5b7a  jal         func_316DE8
label_2dcf68:
    if (ctx->pc == 0x2DCF68u) {
        ctx->pc = 0x2DCF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCF64u;
        // 0x2dcf68: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCF6Cu;
        goto label_2dcf6c;
    }
    ctx->pc = 0x2DCF64u;
    SET_GPR_U32(ctx, 31, 0x2DCF6Cu);
    ctx->pc = 0x2DCF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCF64u;
    // 0x2dcf68: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2DCF64u, 0x2DCF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCF6Cu;
label_2dcf6c:
    // 0x2dcf6c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2dcf6cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dcf70:
    // 0x2dcf70: 0x2a620005  slti        $v0, $s3, 0x5
    ctx->pc = 0x2dcf70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
label_2dcf74:
    // 0x2dcf74: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_2dcf78:
    if (ctx->pc == 0x2DCF78u) {
        ctx->pc = 0x2DCF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCF74u;
        // 0x2dcf78: 0x241effff  addiu       $fp, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCF7Cu;
        goto label_2dcf7c;
    }
    ctx->pc = 0x2DCF74u;
    {
        const bool branch_taken_0x2dcf74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DCF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCF74u;
        // 0x2dcf78: 0x241effff  addiu       $fp, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcf74) {
            ctx->pc = 0x2DCF9Cu;
            goto label_2dcf9c;
        }
    }
    ctx->pc = 0x2DCF7Cu;
label_2dcf7c:
    // 0x2dcf7c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dcf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dcf80:
    // 0x2dcf80: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dcf80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dcf84:
    // 0x2dcf84: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x2dcf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_2dcf88:
    // 0x2dcf88: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dcf88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dcf8c:
    // 0x2dcf8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dcf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dcf90:
    // 0x2dcf90: 0xc0c5b7a  jal         func_316DE8
label_2dcf94:
    if (ctx->pc == 0x2DCF94u) {
        ctx->pc = 0x2DCF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCF90u;
        // 0x2dcf94: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCF98u;
        goto label_2dcf98;
    }
    ctx->pc = 0x2DCF90u;
    SET_GPR_U32(ctx, 31, 0x2DCF98u);
    ctx->pc = 0x2DCF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCF90u;
    // 0x2dcf94: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2DCF90u, 0x2DCF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCF98u;
label_2dcf98:
    // 0x2dcf98: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x2dcf98u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dcf9c:
    // 0x2dcf9c: 0x2a620006  slti        $v0, $s3, 0x6
    ctx->pc = 0x2dcf9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)6) ? 1 : 0);
label_2dcfa0:
    // 0x2dcfa0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_2dcfa4:
    if (ctx->pc == 0x2DCFA4u) {
        ctx->pc = 0x2DCFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCFA0u;
        // 0x2dcfa4: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCFA8u;
        goto label_2dcfa8;
    }
    ctx->pc = 0x2DCFA0u;
    {
        const bool branch_taken_0x2dcfa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DCFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCFA0u;
        // 0x2dcfa4: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcfa0) {
            ctx->pc = 0x2DCFC8u;
            goto label_2dcfc8;
        }
    }
    ctx->pc = 0x2DCFA8u;
label_2dcfa8:
    // 0x2dcfa8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dcfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dcfac:
    // 0x2dcfac: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dcfacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dcfb0:
    // 0x2dcfb0: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x2dcfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
label_2dcfb4:
    // 0x2dcfb4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dcfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dcfb8:
    // 0x2dcfb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dcfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dcfbc:
    // 0x2dcfbc: 0xc0c5b7a  jal         func_316DE8
label_2dcfc0:
    if (ctx->pc == 0x2DCFC0u) {
        ctx->pc = 0x2DCFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCFBCu;
        // 0x2dcfc0: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCFC4u;
        goto label_2dcfc4;
    }
    ctx->pc = 0x2DCFBCu;
    SET_GPR_U32(ctx, 31, 0x2DCFC4u);
    ctx->pc = 0x2DCFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCFBCu;
    // 0x2dcfc0: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2DCFBCu, 0x2DCFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCFC4u;
label_2dcfc4:
    // 0x2dcfc4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2dcfc4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dcfc8:
    // 0x2dcfc8: 0x2a620007  slti        $v0, $s3, 0x7
    ctx->pc = 0x2dcfc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)7) ? 1 : 0);
label_2dcfcc:
    // 0x2dcfcc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_2dcfd0:
    if (ctx->pc == 0x2DCFD0u) {
        ctx->pc = 0x2DCFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCFCCu;
        // 0x2dcfd0: 0x2a620008  slti        $v0, $s3, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCFD4u;
        goto label_2dcfd4;
    }
    ctx->pc = 0x2DCFCCu;
    {
        const bool branch_taken_0x2dcfcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DCFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCFCCu;
        // 0x2dcfd0: 0x2a620008  slti        $v0, $s3, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcfcc) {
            ctx->pc = 0x2DCFF4u;
            goto label_2dcff4;
        }
    }
    ctx->pc = 0x2DCFD4u;
label_2dcfd4:
    // 0x2dcfd4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dcfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dcfd8:
    // 0x2dcfd8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dcfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dcfdc:
    // 0x2dcfdc: 0x2442fffa  addiu       $v0, $v0, -0x6
    ctx->pc = 0x2dcfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
label_2dcfe0:
    // 0x2dcfe0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dcfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dcfe4:
    // 0x2dcfe4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dcfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dcfe8:
    // 0x2dcfe8: 0xc0c5b7a  jal         func_316DE8
label_2dcfec:
    if (ctx->pc == 0x2DCFECu) {
        ctx->pc = 0x2DCFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCFE8u;
        // 0x2dcfec: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCFF0u;
        goto label_2dcff0;
    }
    ctx->pc = 0x2DCFE8u;
    SET_GPR_U32(ctx, 31, 0x2DCFF0u);
    ctx->pc = 0x2DCFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCFE8u;
    // 0x2dcfec: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2DCFE8u, 0x2DCFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCFF0u;
label_2dcff0:
    // 0x2dcff0: 0x2a620008  slti        $v0, $s3, 0x8
    ctx->pc = 0x2dcff0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)8) ? 1 : 0);
label_2dcff4:
    // 0x2dcff4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_2dcff8:
    if (ctx->pc == 0x2DCFF8u) {
        ctx->pc = 0x2DCFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCFF4u;
        // 0x2dcff8: 0x2a620009  slti        $v0, $s3, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DCFFCu;
        goto label_2dcffc;
    }
    ctx->pc = 0x2DCFF4u;
    {
        const bool branch_taken_0x2dcff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DCFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCFF4u;
        // 0x2dcff8: 0x2a620009  slti        $v0, $s3, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcff4) {
            ctx->pc = 0x2DD01Cu;
            goto label_2dd01c;
        }
    }
    ctx->pc = 0x2DCFFCu;
label_2dcffc:
    // 0x2dcffc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dcffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dd000:
    // 0x2dd000: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dd000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dd004:
    // 0x2dd004: 0x2442fff9  addiu       $v0, $v0, -0x7
    ctx->pc = 0x2dd004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
label_2dd008:
    // 0x2dd008: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dd008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dd00c:
    // 0x2dd00c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dd00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dd010:
    // 0x2dd010: 0xc0c5b7a  jal         func_316DE8
label_2dd014:
    if (ctx->pc == 0x2DD014u) {
        ctx->pc = 0x2DD014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD010u;
        // 0x2dd014: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD018u;
        goto label_2dd018;
    }
    ctx->pc = 0x2DD010u;
    SET_GPR_U32(ctx, 31, 0x2DD018u);
    ctx->pc = 0x2DD014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD010u;
    // 0x2dd014: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2DD010u, 0x2DD018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD018u;
label_2dd018:
    // 0x2dd018: 0x2a620009  slti        $v0, $s3, 0x9
    ctx->pc = 0x2dd018u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
label_2dd01c:
    // 0x2dd01c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_2dd020:
    if (ctx->pc == 0x2DD020u) {
        ctx->pc = 0x2DD020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD01Cu;
        // 0x2dd020: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD024u;
        goto label_2dd024;
    }
    ctx->pc = 0x2DD01Cu;
    {
        const bool branch_taken_0x2dd01c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD01Cu;
        // 0x2dd020: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd01c) {
            ctx->pc = 0x2DD040u;
            goto label_2dd040;
        }
    }
    ctx->pc = 0x2DD024u;
label_2dd024:
    // 0x2dd024: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dd024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dd028:
    // 0x2dd028: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dd028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dd02c:
    // 0x2dd02c: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x2dd02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_2dd030:
    // 0x2dd030: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dd030u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dd034:
    // 0x2dd034: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dd034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dd038:
    // 0x2dd038: 0x10000002  b           . + 4 + (0x2 << 2)
label_2dd03c:
    if (ctx->pc == 0x2DD03Cu) {
        ctx->pc = 0x2DD03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD038u;
        // 0x2dd03c: 0x8c55fffc  lw          $s5, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD040u;
        goto label_2dd040;
    }
    ctx->pc = 0x2DD038u;
    {
        const bool branch_taken_0x2dd038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD038u;
        // 0x2dd03c: 0x8c55fffc  lw          $s5, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd038) {
            ctx->pc = 0x2DD044u;
            goto label_2dd044;
        }
    }
    ctx->pc = 0x2DD040u;
label_2dd040:
    // 0x2dd040: 0x8c5543dc  lw          $s5, 0x43DC($v0)
    ctx->pc = 0x2dd040u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2dd044:
    // 0x2dd044: 0x2a62000a  slti        $v0, $s3, 0xA
    ctx->pc = 0x2dd044u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)10) ? 1 : 0);
label_2dd048:
    // 0x2dd048: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_2dd04c:
    if (ctx->pc == 0x2DD04Cu) {
        ctx->pc = 0x2DD04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD048u;
        // 0x2dd04c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD050u;
        goto label_2dd050;
    }
    ctx->pc = 0x2DD048u;
    {
        const bool branch_taken_0x2dd048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD048u;
        // 0x2dd04c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd048) {
            ctx->pc = 0x2DD074u;
            goto label_2dd074;
        }
    }
    ctx->pc = 0x2DD050u;
label_2dd050:
    // 0x2dd050: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dd050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dd054:
    // 0x2dd054: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dd054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dd058:
    // 0x2dd058: 0x2442fff7  addiu       $v0, $v0, -0x9
    ctx->pc = 0x2dd058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967287));
label_2dd05c:
    // 0x2dd05c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dd05cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dd060:
    // 0x2dd060: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dd060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dd064:
    // 0x2dd064: 0xc0c5b7a  jal         func_316DE8
label_2dd068:
    if (ctx->pc == 0x2DD068u) {
        ctx->pc = 0x2DD068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD064u;
        // 0x2dd068: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD06Cu;
        goto label_2dd06c;
    }
    ctx->pc = 0x2DD064u;
    SET_GPR_U32(ctx, 31, 0x2DD06Cu);
    ctx->pc = 0x2DD068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD064u;
    // 0x2dd068: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2DD064u, 0x2DD06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD06Cu;
label_2dd06c:
    // 0x2dd06c: 0x10000002  b           . + 4 + (0x2 << 2)
label_2dd070:
    if (ctx->pc == 0x2DD070u) {
        ctx->pc = 0x2DD070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD06Cu;
        // 0x2dd070: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD074u;
        goto label_2dd074;
    }
    ctx->pc = 0x2DD06Cu;
    {
        const bool branch_taken_0x2dd06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD06Cu;
        // 0x2dd070: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd06c) {
            ctx->pc = 0x2DD078u;
            goto label_2dd078;
        }
    }
    ctx->pc = 0x2DD074u;
label_2dd074:
    // 0x2dd074: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x2dd074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
label_2dd078:
    // 0x2dd078: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x2dd078u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
label_2dd07c:
    // 0x2dd07c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_2dd080:
    if (ctx->pc == 0x2DD080u) {
        ctx->pc = 0x2DD080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD07Cu;
        // 0x2dd080: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD084u;
        goto label_2dd084;
    }
    ctx->pc = 0x2DD07Cu;
    {
        const bool branch_taken_0x2dd07c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD07Cu;
        // 0x2dd080: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd07c) {
            ctx->pc = 0x2DD0A8u;
            goto label_2dd0a8;
        }
    }
    ctx->pc = 0x2DD084u;
label_2dd084:
    // 0x2dd084: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dd084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dd088:
    // 0x2dd088: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dd088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dd08c:
    // 0x2dd08c: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x2dd08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
label_2dd090:
    // 0x2dd090: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dd090u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dd094:
    // 0x2dd094: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dd094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dd098:
    // 0x2dd098: 0xc0c5b7a  jal         func_316DE8
label_2dd09c:
    if (ctx->pc == 0x2DD09Cu) {
        ctx->pc = 0x2DD09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD098u;
        // 0x2dd09c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD0A0u;
        goto label_2dd0a0;
    }
    ctx->pc = 0x2DD098u;
    SET_GPR_U32(ctx, 31, 0x2DD0A0u);
    ctx->pc = 0x2DD09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD098u;
    // 0x2dd09c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2DD098u, 0x2DD0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD0A0u;
label_2dd0a0:
    // 0x2dd0a0: 0x10000002  b           . + 4 + (0x2 << 2)
label_2dd0a4:
    if (ctx->pc == 0x2DD0A4u) {
        ctx->pc = 0x2DD0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD0A0u;
        // 0x2dd0a4: 0xafa2004c  sw          $v0, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD0A8u;
        goto label_2dd0a8;
    }
    ctx->pc = 0x2DD0A0u;
    {
        const bool branch_taken_0x2dd0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD0A0u;
        // 0x2dd0a4: 0xafa2004c  sw          $v0, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd0a0) {
            ctx->pc = 0x2DD0ACu;
            goto label_2dd0ac;
        }
    }
    ctx->pc = 0x2DD0A8u;
label_2dd0a8:
    // 0x2dd0a8: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x2dd0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_2dd0ac:
    // 0x2dd0ac: 0x2a62000c  slti        $v0, $s3, 0xC
    ctx->pc = 0x2dd0acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)12) ? 1 : 0);
label_2dd0b0:
    // 0x2dd0b0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_2dd0b4:
    if (ctx->pc == 0x2DD0B4u) {
        ctx->pc = 0x2DD0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD0B0u;
        // 0x2dd0b4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD0B8u;
        goto label_2dd0b8;
    }
    ctx->pc = 0x2DD0B0u;
    {
        const bool branch_taken_0x2dd0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD0B0u;
        // 0x2dd0b4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd0b0) {
            ctx->pc = 0x2DD0DCu;
            goto label_2dd0dc;
        }
    }
    ctx->pc = 0x2DD0B8u;
label_2dd0b8:
    // 0x2dd0b8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dd0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dd0bc:
    // 0x2dd0bc: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dd0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dd0c0:
    // 0x2dd0c0: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x2dd0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
label_2dd0c4:
    // 0x2dd0c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dd0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dd0c8:
    // 0x2dd0c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dd0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dd0cc:
    // 0x2dd0cc: 0xc0c5b7a  jal         func_316DE8
label_2dd0d0:
    if (ctx->pc == 0x2DD0D0u) {
        ctx->pc = 0x2DD0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD0CCu;
        // 0x2dd0d0: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD0D4u;
        goto label_2dd0d4;
    }
    ctx->pc = 0x2DD0CCu;
    SET_GPR_U32(ctx, 31, 0x2DD0D4u);
    ctx->pc = 0x2DD0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD0CCu;
    // 0x2dd0d0: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2DD0CCu, 0x2DD0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD0D4u;
label_2dd0d4:
    // 0x2dd0d4: 0x10000002  b           . + 4 + (0x2 << 2)
label_2dd0d8:
    if (ctx->pc == 0x2DD0D8u) {
        ctx->pc = 0x2DD0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD0D4u;
        // 0x2dd0d8: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD0DCu;
        goto label_2dd0dc;
    }
    ctx->pc = 0x2DD0D4u;
    {
        const bool branch_taken_0x2dd0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD0D4u;
        // 0x2dd0d8: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd0d4) {
            ctx->pc = 0x2DD0E0u;
            goto label_2dd0e0;
        }
    }
    ctx->pc = 0x2DD0DCu;
label_2dd0dc:
    // 0x2dd0dc: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x2dd0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
label_2dd0e0:
    // 0x2dd0e0: 0x2a62000d  slti        $v0, $s3, 0xD
    ctx->pc = 0x2dd0e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)13) ? 1 : 0);
label_2dd0e4:
    // 0x2dd0e4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_2dd0e8:
    if (ctx->pc == 0x2DD0E8u) {
        ctx->pc = 0x2DD0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD0E4u;
        // 0x2dd0e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD0ECu;
        goto label_2dd0ec;
    }
    ctx->pc = 0x2DD0E4u;
    {
        const bool branch_taken_0x2dd0e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD0E4u;
        // 0x2dd0e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd0e4) {
            ctx->pc = 0x2DD10Cu;
            goto label_2dd10c;
        }
    }
    ctx->pc = 0x2DD0ECu;
label_2dd0ec:
    // 0x2dd0ec: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dd0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dd0f0:
    // 0x2dd0f0: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dd0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dd0f4:
    // 0x2dd0f4: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2dd0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2dd0f8:
    // 0x2dd0f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dd0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dd0fc:
    // 0x2dd0fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dd0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dd100:
    // 0x2dd100: 0xc0c5b7a  jal         func_316DE8
label_2dd104:
    if (ctx->pc == 0x2DD104u) {
        ctx->pc = 0x2DD104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD100u;
        // 0x2dd104: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD108u;
        goto label_2dd108;
    }
    ctx->pc = 0x2DD100u;
    SET_GPR_U32(ctx, 31, 0x2DD108u);
    ctx->pc = 0x2DD104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD100u;
    // 0x2dd104: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2DD100u, 0x2DD108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD108u;
label_2dd108:
    // 0x2dd108: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2dd108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2dd10c:
    // 0x2dd10c: 0xc0ca318  jal         func_328C60
label_2dd110:
    if (ctx->pc == 0x2DD110u) {
        ctx->pc = 0x2DD110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD10Cu;
        // 0x2dd110: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD114u;
        goto label_2dd114;
    }
    ctx->pc = 0x2DD10Cu;
    SET_GPR_U32(ctx, 31, 0x2DD114u);
    ctx->pc = 0x2DD110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD10Cu;
    // 0x2dd110: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DD10Cu, 0x2DD114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD114u;
label_2dd114:
    // 0x2dd114: 0x2630001c  addiu       $s0, $s1, 0x1C
    ctx->pc = 0x2dd114u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_2dd118:
    // 0x2dd118: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dd118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dd11c:
    // 0x2dd11c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2dd11cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2dd120:
    // 0x2dd120: 0x24427560  addiu       $v0, $v0, 0x7560
    ctx->pc = 0x2dd120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30048));
label_2dd124:
    // 0x2dd124: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x2dd124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_2dd128:
    // 0x2dd128: 0xc0c447a  jal         func_3111E8
label_2dd12c:
    if (ctx->pc == 0x2DD12Cu) {
        ctx->pc = 0x2DD12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD128u;
        // 0x2dd12c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD130u;
        goto label_2dd130;
    }
    ctx->pc = 0x2DD128u;
    SET_GPR_U32(ctx, 31, 0x2DD130u);
    ctx->pc = 0x2DD12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD128u;
    // 0x2dd12c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2DD128u, 0x2DD130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD130u;
label_2dd130:
    // 0x2dd130: 0xa2200018  sb          $zero, 0x18($s1)
    ctx->pc = 0x2dd130u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
label_2dd134:
    // 0x2dd134: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x2dd134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2dd138:
    // 0x2dd138: 0x2405fdff  addiu       $a1, $zero, -0x201
    ctx->pc = 0x2dd138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2dd13c:
    // 0x2dd13c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dd13cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dd140:
    // 0x2dd140: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x2dd140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_2dd144:
    // 0x2dd144: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x2dd144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
label_2dd148:
    // 0x2dd148: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x2dd148u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_2dd14c:
    // 0x2dd14c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dd14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dd150:
    // 0x2dd150: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x2dd150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2dd154:
    // 0x2dd154: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x2dd154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_2dd158:
    // 0x2dd158: 0xc0c9d28  jal         func_3274A0
label_2dd15c:
    if (ctx->pc == 0x2DD15Cu) {
        ctx->pc = 0x2DD15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD158u;
        // 0x2dd15c: 0xae230018  sw          $v1, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD160u;
        goto label_2dd160;
    }
    ctx->pc = 0x2DD158u;
    SET_GPR_U32(ctx, 31, 0x2DD160u);
    ctx->pc = 0x2DD15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD158u;
    // 0x2dd15c: 0xae230018  sw          $v1, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x2DD158u, 0x2DD160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD160u;
label_2dd160:
    // 0x2dd160: 0xe6140004  swc1        $f20, 0x4($s0)
    ctx->pc = 0x2dd160u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_2dd164:
    // 0x2dd164: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2dd164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2dd168:
    // 0x2dd168: 0x12820004  beq         $s4, $v0, . + 4 + (0x4 << 2)
label_2dd16c:
    if (ctx->pc == 0x2DD16Cu) {
        ctx->pc = 0x2DD16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD168u;
        // 0x2dd16c: 0xae140008  sw          $s4, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD170u;
        goto label_2dd170;
    }
    ctx->pc = 0x2DD168u;
    {
        const bool branch_taken_0x2dd168 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DD16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD168u;
        // 0x2dd16c: 0xae140008  sw          $s4, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd168) {
            ctx->pc = 0x2DD17Cu;
            goto label_2dd17c;
        }
    }
    ctx->pc = 0x2DD170u;
label_2dd170:
    // 0x2dd170: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x2dd170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
label_2dd174:
    // 0x2dd174: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x2dd174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
label_2dd178:
    // 0x2dd178: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2dd178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2dd17c:
    // 0x2dd17c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2dd17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2dd180:
    // 0x2dd180: 0x16e00004  bnez        $s7, . + 4 + (0x4 << 2)
label_2dd184:
    if (ctx->pc == 0x2DD184u) {
        ctx->pc = 0x2DD184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD180u;
        // 0x2dd184: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD188u;
        goto label_2dd188;
    }
    ctx->pc = 0x2DD180u;
    {
        const bool branch_taken_0x2dd180 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD180u;
        // 0x2dd184: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd180) {
            ctx->pc = 0x2DD194u;
            goto label_2dd194;
        }
    }
    ctx->pc = 0x2DD188u;
label_2dd188:
    // 0x2dd188: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2dd188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2dd18c:
    // 0x2dd18c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2dd18cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_2dd190:
    // 0x2dd190: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x2dd190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_2dd194:
    // 0x2dd194: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dd194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dd198:
    // 0x2dd198: 0x16e20005  bne         $s7, $v0, . + 4 + (0x5 << 2)
label_2dd19c:
    if (ctx->pc == 0x2DD19Cu) {
        ctx->pc = 0x2DD19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD198u;
        // 0x2dd19c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD1A0u;
        goto label_2dd1a0;
    }
    ctx->pc = 0x2DD198u;
    {
        const bool branch_taken_0x2dd198 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DD19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD198u;
        // 0x2dd19c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd198) {
            ctx->pc = 0x2DD1B0u;
            goto label_2dd1b0;
        }
    }
    ctx->pc = 0x2DD1A0u;
label_2dd1a0:
    // 0x2dd1a0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x2dd1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_2dd1a4:
    // 0x2dd1a4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2dd1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_2dd1a8:
    // 0x2dd1a8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2dd1a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_2dd1ac:
    // 0x2dd1ac: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x2dd1acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
label_2dd1b0:
    // 0x2dd1b0: 0x17c00005  bnez        $fp, . + 4 + (0x5 << 2)
label_2dd1b4:
    if (ctx->pc == 0x2DD1B4u) {
        ctx->pc = 0x2DD1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD1B0u;
        // 0x2dd1b4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD1B8u;
        goto label_2dd1b8;
    }
    ctx->pc = 0x2DD1B0u;
    {
        const bool branch_taken_0x2dd1b0 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD1B0u;
        // 0x2dd1b4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd1b0) {
            ctx->pc = 0x2DD1C8u;
            goto label_2dd1c8;
        }
    }
    ctx->pc = 0x2DD1B8u;
label_2dd1b8:
    // 0x2dd1b8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2dd1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_2dd1bc:
    // 0x2dd1bc: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x2dd1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_2dd1c0:
    // 0x2dd1c0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2dd1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_2dd1c4:
    // 0x2dd1c4: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x2dd1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_2dd1c8:
    // 0x2dd1c8: 0x17d40005  bne         $fp, $s4, . + 4 + (0x5 << 2)
label_2dd1cc:
    if (ctx->pc == 0x2DD1CCu) {
        ctx->pc = 0x2DD1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD1C8u;
        // 0x2dd1cc: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD1D0u;
        goto label_2dd1d0;
    }
    ctx->pc = 0x2DD1C8u;
    {
        const bool branch_taken_0x2dd1c8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 20));
        ctx->pc = 0x2DD1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD1C8u;
        // 0x2dd1cc: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd1c8) {
            ctx->pc = 0x2DD1E0u;
            goto label_2dd1e0;
        }
    }
    ctx->pc = 0x2DD1D0u;
label_2dd1d0:
    // 0x2dd1d0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x2dd1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_2dd1d4:
    // 0x2dd1d4: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x2dd1d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
label_2dd1d8:
    // 0x2dd1d8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2dd1d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_2dd1dc:
    // 0x2dd1dc: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x2dd1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
label_2dd1e0:
    // 0x2dd1e0: 0x16c00004  bnez        $s6, . + 4 + (0x4 << 2)
label_2dd1e4:
    if (ctx->pc == 0x2DD1E4u) {
        ctx->pc = 0x2DD1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD1E0u;
        // 0x2dd1e4: 0x3c030100  lui         $v1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD1E8u;
        goto label_2dd1e8;
    }
    ctx->pc = 0x2DD1E0u;
    {
        const bool branch_taken_0x2dd1e0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD1E0u;
        // 0x2dd1e4: 0x3c030100  lui         $v1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd1e0) {
            ctx->pc = 0x2DD1F4u;
            goto label_2dd1f4;
        }
    }
    ctx->pc = 0x2DD1E8u;
label_2dd1e8:
    // 0x2dd1e8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2dd1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_2dd1ec:
    // 0x2dd1ec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2dd1ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_2dd1f0:
    // 0x2dd1f0: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x2dd1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_2dd1f4:
    // 0x2dd1f4: 0x16d40007  bne         $s6, $s4, . + 4 + (0x7 << 2)
label_2dd1f8:
    if (ctx->pc == 0x2DD1F8u) {
        ctx->pc = 0x2DD1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD1F4u;
        // 0x2dd1f8: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD1FCu;
        goto label_2dd1fc;
    }
    ctx->pc = 0x2DD1F4u;
    {
        const bool branch_taken_0x2dd1f4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 20));
        ctx->pc = 0x2DD1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD1F4u;
        // 0x2dd1f8: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd1f4) {
            ctx->pc = 0x2DD214u;
            goto label_2dd214;
        }
    }
    ctx->pc = 0x2DD1FCu;
label_2dd1fc:
    // 0x2dd1fc: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x2dd1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_2dd200:
    // 0x2dd200: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x2dd200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
label_2dd204:
    // 0x2dd204: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x2dd204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
label_2dd208:
    // 0x2dd208: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2dd208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_2dd20c:
    // 0x2dd20c: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x2dd20cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
label_2dd210:
    // 0x2dd210: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x2dd210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2dd214:
    // 0x2dd214: 0xae040014  sw          $a0, 0x14($s0)
    ctx->pc = 0x2dd214u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
label_2dd218:
    // 0x2dd218: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x2dd218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_2dd21c:
    // 0x2dd21c: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x2dd21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_2dd220:
    // 0x2dd220: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x2dd220u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_2dd224:
    // 0x2dd224: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x2dd224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_2dd228:
    // 0x2dd228: 0xc0ca3f4  jal         func_328FD0
label_2dd22c:
    if (ctx->pc == 0x2DD22Cu) {
        ctx->pc = 0x2DD22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD228u;
        // 0x2dd22c: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD230u;
        goto label_2dd230;
    }
    ctx->pc = 0x2DD228u;
    SET_GPR_U32(ctx, 31, 0x2DD230u);
    ctx->pc = 0x2DD22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD228u;
    // 0x2dd22c: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2DD228u, 0x2DD230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD230u;
label_2dd230:
    // 0x2dd230: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2dd234:
    if (ctx->pc == 0x2DD234u) {
        ctx->pc = 0x2DD234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD230u;
        // 0x2dd234: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD238u;
        goto label_2dd238;
    }
    ctx->pc = 0x2DD230u;
    {
        const bool branch_taken_0x2dd230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD230u;
        // 0x2dd234: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd230) {
            ctx->pc = 0x2DD240u;
            goto label_2dd240;
        }
    }
    ctx->pc = 0x2DD238u;
label_2dd238:
    // 0x2dd238: 0xc0c5c68  jal         func_3171A0
label_2dd23c:
    if (ctx->pc == 0x2DD23Cu) {
        ctx->pc = 0x2DD23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD238u;
        // 0x2dd23c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD240u;
        goto label_2dd240;
    }
    ctx->pc = 0x2DD238u;
    SET_GPR_U32(ctx, 31, 0x2DD240u);
    ctx->pc = 0x2DD23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD238u;
    // 0x2dd23c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2DD238u, 0x2DD240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD240u;
label_2dd240:
    // 0x2dd240: 0xc0ca3f4  jal         func_328FD0
label_2dd244:
    if (ctx->pc == 0x2DD244u) {
        ctx->pc = 0x2DD244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD240u;
        // 0x2dd244: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD248u;
        goto label_2dd248;
    }
    ctx->pc = 0x2DD240u;
    SET_GPR_U32(ctx, 31, 0x2DD248u);
    ctx->pc = 0x2DD244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD240u;
    // 0x2dd244: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2DD240u, 0x2DD248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD248u;
label_2dd248:
    // 0x2dd248: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
label_2dd24c:
    if (ctx->pc == 0x2DD24Cu) {
        ctx->pc = 0x2DD24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD248u;
        // 0x2dd24c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD250u;
        goto label_2dd250;
    }
    ctx->pc = 0x2DD248u;
    {
        const bool branch_taken_0x2dd248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD248u;
        // 0x2dd24c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd248) {
            ctx->pc = 0x2DD2E8u;
            goto label_2dd2e8;
        }
    }
    ctx->pc = 0x2DD250u;
label_2dd250:
    // 0x2dd250: 0xc0c9d28  jal         func_3274A0
label_2dd254:
    if (ctx->pc == 0x2DD254u) {
        ctx->pc = 0x2DD254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD250u;
        // 0x2dd254: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD258u;
        goto label_2dd258;
    }
    ctx->pc = 0x2DD250u;
    SET_GPR_U32(ctx, 31, 0x2DD258u);
    ctx->pc = 0x2DD254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD250u;
    // 0x2dd254: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x2DD250u, 0x2DD258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD258u;
label_2dd258:
    // 0x2dd258: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2dd258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2dd25c:
    // 0x2dd25c: 0xc0c5c68  jal         func_3171A0
label_2dd260:
    if (ctx->pc == 0x2DD260u) {
        ctx->pc = 0x2DD260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD25Cu;
        // 0x2dd260: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD264u;
        goto label_2dd264;
    }
    ctx->pc = 0x2DD25Cu;
    SET_GPR_U32(ctx, 31, 0x2DD264u);
    ctx->pc = 0x2DD260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD25Cu;
    // 0x2dd260: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2DD25Cu, 0x2DD264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD264u;
label_2dd264:
    // 0x2dd264: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2dd264u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_2dd268:
    // 0x2dd268: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2dd268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2dd26c:
    // 0x2dd26c: 0xc0c9e2e  jal         func_3278B8
label_2dd270:
    if (ctx->pc == 0x2DD270u) {
        ctx->pc = 0x2DD270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD26Cu;
        // 0x2dd270: 0x24a57d40  addiu       $a1, $a1, 0x7D40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32064));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD274u;
        goto label_2dd274;
    }
    ctx->pc = 0x2DD26Cu;
    SET_GPR_U32(ctx, 31, 0x2DD274u);
    ctx->pc = 0x2DD270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD26Cu;
    // 0x2dd270: 0x24a57d40  addiu       $a1, $a1, 0x7D40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3278B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3278B8u, 0x2DD26Cu, 0x2DD274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD274u;
label_2dd274:
    // 0x2dd274: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
label_2dd278:
    if (ctx->pc == 0x2DD278u) {
        ctx->pc = 0x2DD278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD274u;
        // 0x2dd278: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD27Cu;
        goto label_2dd27c;
    }
    ctx->pc = 0x2DD274u;
    {
        const bool branch_taken_0x2dd274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dd274) {
            ctx->pc = 0x2DD278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DD274u;
            // 0x2dd278: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD2D4u;
            goto label_2dd2d4;
        }
    }
    ctx->pc = 0x2DD27Cu;
label_2dd27c:
    // 0x2dd27c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2dd27cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_2dd280:
    // 0x2dd280: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2dd280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2dd284:
    // 0x2dd284: 0xc0c9e2e  jal         func_3278B8
label_2dd288:
    if (ctx->pc == 0x2DD288u) {
        ctx->pc = 0x2DD288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD284u;
        // 0x2dd288: 0x24a57d48  addiu       $a1, $a1, 0x7D48 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32072));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD28Cu;
        goto label_2dd28c;
    }
    ctx->pc = 0x2DD284u;
    SET_GPR_U32(ctx, 31, 0x2DD28Cu);
    ctx->pc = 0x2DD288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD284u;
    // 0x2dd288: 0x24a57d48  addiu       $a1, $a1, 0x7D48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3278B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3278B8u, 0x2DD284u, 0x2DD28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD28Cu;
label_2dd28c:
    // 0x2dd28c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2dd290:
    if (ctx->pc == 0x2DD290u) {
        ctx->pc = 0x2DD290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD28Cu;
        // 0x2dd290: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD294u;
        goto label_2dd294;
    }
    ctx->pc = 0x2DD28Cu;
    {
        const bool branch_taken_0x2dd28c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD28Cu;
        // 0x2dd290: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd28c) {
            ctx->pc = 0x2DD29Cu;
            goto label_2dd29c;
        }
    }
    ctx->pc = 0x2DD294u;
label_2dd294:
    // 0x2dd294: 0x1000000f  b           . + 4 + (0xF << 2)
label_2dd298:
    if (ctx->pc == 0x2DD298u) {
        ctx->pc = 0x2DD298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD294u;
        // 0x2dd298: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD29Cu;
        goto label_2dd29c;
    }
    ctx->pc = 0x2DD294u;
    {
        const bool branch_taken_0x2dd294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD294u;
        // 0x2dd298: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd294) {
            ctx->pc = 0x2DD2D4u;
            goto label_2dd2d4;
        }
    }
    ctx->pc = 0x2DD29Cu;
label_2dd29c:
    // 0x2dd29c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2dd29cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2dd2a0:
    // 0x2dd2a0: 0xc0c9e2e  jal         func_3278B8
label_2dd2a4:
    if (ctx->pc == 0x2DD2A4u) {
        ctx->pc = 0x2DD2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD2A0u;
        // 0x2dd2a4: 0x24a57d50  addiu       $a1, $a1, 0x7D50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32080));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD2A8u;
        goto label_2dd2a8;
    }
    ctx->pc = 0x2DD2A0u;
    SET_GPR_U32(ctx, 31, 0x2DD2A8u);
    ctx->pc = 0x2DD2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD2A0u;
    // 0x2dd2a4: 0x24a57d50  addiu       $a1, $a1, 0x7D50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3278B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3278B8u, 0x2DD2A0u, 0x2DD2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD2A8u;
label_2dd2a8:
    // 0x2dd2a8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_2dd2ac:
    if (ctx->pc == 0x2DD2ACu) {
        ctx->pc = 0x2DD2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD2A8u;
        // 0x2dd2ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD2B0u;
        goto label_2dd2b0;
    }
    ctx->pc = 0x2DD2A8u;
    {
        const bool branch_taken_0x2dd2a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD2A8u;
        // 0x2dd2ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd2a8) {
            ctx->pc = 0x2DD2D0u;
            goto label_2dd2d0;
        }
    }
    ctx->pc = 0x2DD2B0u;
label_2dd2b0:
    // 0x2dd2b0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2dd2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_2dd2b4:
    // 0x2dd2b4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2dd2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2dd2b8:
    // 0x2dd2b8: 0xc0c9e2e  jal         func_3278B8
label_2dd2bc:
    if (ctx->pc == 0x2DD2BCu) {
        ctx->pc = 0x2DD2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD2B8u;
        // 0x2dd2bc: 0x24a57d58  addiu       $a1, $a1, 0x7D58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD2C0u;
        goto label_2dd2c0;
    }
    ctx->pc = 0x2DD2B8u;
    SET_GPR_U32(ctx, 31, 0x2DD2C0u);
    ctx->pc = 0x2DD2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD2B8u;
    // 0x2dd2bc: 0x24a57d58  addiu       $a1, $a1, 0x7D58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3278B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3278B8u, 0x2DD2B8u, 0x2DD2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD2C0u;
label_2dd2c0:
    // 0x2dd2c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2dd2c4:
    if (ctx->pc == 0x2DD2C4u) {
        ctx->pc = 0x2DD2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD2C0u;
        // 0x2dd2c4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD2C8u;
        goto label_2dd2c8;
    }
    ctx->pc = 0x2DD2C0u;
    {
        const bool branch_taken_0x2dd2c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD2C0u;
        // 0x2dd2c4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd2c0) {
            ctx->pc = 0x2DD2D0u;
            goto label_2dd2d0;
        }
    }
    ctx->pc = 0x2DD2C8u;
label_2dd2c8:
    // 0x2dd2c8: 0x10000002  b           . + 4 + (0x2 << 2)
label_2dd2cc:
    if (ctx->pc == 0x2DD2CCu) {
        ctx->pc = 0x2DD2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD2C8u;
        // 0x2dd2cc: 0xae14000c  sw          $s4, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD2D0u;
        goto label_2dd2d0;
    }
    ctx->pc = 0x2DD2C8u;
    {
        const bool branch_taken_0x2dd2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD2C8u;
        // 0x2dd2cc: 0xae14000c  sw          $s4, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd2c8) {
            ctx->pc = 0x2DD2D4u;
            goto label_2dd2d4;
        }
    }
    ctx->pc = 0x2DD2D0u;
label_2dd2d0:
    // 0x2dd2d0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2dd2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_2dd2d4:
    // 0x2dd2d4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2dd2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2dd2d8:
    // 0x2dd2d8: 0xc0c9d42  jal         func_327508
label_2dd2dc:
    if (ctx->pc == 0x2DD2DCu) {
        ctx->pc = 0x2DD2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD2D8u;
        // 0x2dd2dc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD2E0u;
        goto label_2dd2e0;
    }
    ctx->pc = 0x2DD2D8u;
    SET_GPR_U32(ctx, 31, 0x2DD2E0u);
    ctx->pc = 0x2DD2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD2D8u;
    // 0x2dd2dc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x2DD2D8u, 0x2DD2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD2E0u;
label_2dd2e0:
    // 0x2dd2e0: 0x10000003  b           . + 4 + (0x3 << 2)
label_2dd2e4:
    if (ctx->pc == 0x2DD2E4u) {
        ctx->pc = 0x2DD2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD2E0u;
        // 0x2dd2e4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD2E8u;
        goto label_2dd2e8;
    }
    ctx->pc = 0x2DD2E0u;
    {
        const bool branch_taken_0x2dd2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD2E0u;
        // 0x2dd2e4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd2e0) {
            ctx->pc = 0x2DD2F0u;
            goto label_2dd2f0;
        }
    }
    ctx->pc = 0x2DD2E8u;
label_2dd2e8:
    // 0x2dd2e8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2dd2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_2dd2ec:
    // 0x2dd2ec: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dd2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dd2f0:
    // 0x2dd2f0: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x2dd2f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2dd2f4:
    // 0x2dd2f4: 0x24427340  addiu       $v0, $v0, 0x7340
    ctx->pc = 0x2dd2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29504));
label_2dd2f8:
    // 0x2dd2f8: 0x100000fc  b           . + 4 + (0xFC << 2)
label_2dd2fc:
    if (ctx->pc == 0x2DD2FCu) {
        ctx->pc = 0x2DD2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD2F8u;
        // 0x2dd2fc: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD300u;
        goto label_2dd300;
    }
    ctx->pc = 0x2DD2F8u;
    {
        const bool branch_taken_0x2dd2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD2F8u;
        // 0x2dd2fc: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd2f8) {
            ctx->pc = 0x2DD6ECu;
            goto label_2dd6ec;
        }
    }
    ctx->pc = 0x2DD300u;
label_2dd300:
    // 0x2dd300: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2dd300u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2dd304:
    // 0x2dd304: 0x24a581d0  addiu       $a1, $a1, -0x7E30
    ctx->pc = 0x2dd304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934992));
label_2dd308:
    // 0x2dd308: 0xc1eba04  jal         func_7AE810
label_2dd30c:
    if (ctx->pc == 0x2DD30Cu) {
        ctx->pc = 0x2DD30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD308u;
        // 0x2dd30c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD310u;
        goto label_2dd310;
    }
    ctx->pc = 0x2DD308u;
    SET_GPR_U32(ctx, 31, 0x2DD310u);
    ctx->pc = 0x2DD30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD308u;
    // 0x2dd30c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2DD308u, 0x2DD310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD310u;
label_2dd310:
    // 0x2dd310: 0x54400024  bnel        $v0, $zero, . + 4 + (0x24 << 2)
label_2dd314:
    if (ctx->pc == 0x2DD314u) {
        ctx->pc = 0x2DD314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD310u;
        // 0x2dd314: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD318u;
        goto label_2dd318;
    }
    ctx->pc = 0x2DD310u;
    {
        const bool branch_taken_0x2dd310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dd310) {
            ctx->pc = 0x2DD314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DD310u;
            // 0x2dd314: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD3A4u;
            goto label_2dd3a4;
        }
    }
    ctx->pc = 0x2DD318u;
label_2dd318:
    // 0x2dd318: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dd318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dd31c:
    // 0x2dd31c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dd31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dd320:
    // 0x2dd320: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2dd320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dd324:
    // 0x2dd324: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dd324u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dd328:
    // 0x2dd328: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dd328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dd32c:
    // 0x2dd32c: 0x8c50fffc  lw          $s0, -0x4($v0)
    ctx->pc = 0x2dd32cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2dd330:
    // 0x2dd330: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2dd330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dd334:
    // 0x2dd334: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x2dd334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2dd338:
    // 0x2dd338: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_2dd33c:
    if (ctx->pc == 0x2DD33Cu) {
        ctx->pc = 0x2DD33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD338u;
        // 0x2dd33c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD340u;
        goto label_2dd340;
    }
    ctx->pc = 0x2DD338u;
    {
        const bool branch_taken_0x2dd338 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x2DD33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD338u;
        // 0x2dd33c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd338) {
            ctx->pc = 0x2DD34Cu;
            goto label_2dd34c;
        }
    }
    ctx->pc = 0x2DD340u;
label_2dd340:
    // 0x2dd340: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2dd340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2dd344:
    // 0x2dd344: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2dd348:
    if (ctx->pc == 0x2DD348u) {
        ctx->pc = 0x2DD34Cu;
        goto label_2dd34c;
    }
    ctx->pc = 0x2DD344u;
    {
        const bool branch_taken_0x2dd344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2dd344) {
            ctx->pc = 0x2DD358u;
            goto label_2dd358;
        }
    }
    ctx->pc = 0x2DD34Cu;
label_2dd34c:
    // 0x2dd34c: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2dd34cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2dd350:
    // 0x2dd350: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2dd350u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dd354:
    // 0x2dd354: 0xa2300b  movn        $a2, $a1, $v0
    ctx->pc = 0x2dd354u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_2dd358:
    // 0x2dd358: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
label_2dd35c:
    if (ctx->pc == 0x2DD35Cu) {
        ctx->pc = 0x2DD35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD358u;
        // 0x2dd35c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD360u;
        goto label_2dd360;
    }
    ctx->pc = 0x2DD358u;
    {
        const bool branch_taken_0x2dd358 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD358u;
        // 0x2dd35c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd358) {
            ctx->pc = 0x2DD388u;
            goto label_2dd388;
        }
    }
    ctx->pc = 0x2DD360u;
label_2dd360:
    // 0x2dd360: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2dd360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dd364:
    // 0x2dd364: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2dd364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2dd368:
    // 0x2dd368: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
label_2dd36c:
    if (ctx->pc == 0x2DD36Cu) {
        ctx->pc = 0x2DD36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD368u;
        // 0x2dd36c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD370u;
        goto label_2dd370;
    }
    ctx->pc = 0x2DD368u;
    {
        const bool branch_taken_0x2dd368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2DD36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD368u;
        // 0x2dd36c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd368) {
            ctx->pc = 0x2DD374u;
            goto label_2dd374;
        }
    }
    ctx->pc = 0x2DD370u;
label_2dd370:
    // 0x2dd370: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x2dd370u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2dd374:
    // 0x2dd374: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x2dd374u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
label_2dd378:
    // 0x2dd378: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2dd378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dd37c:
    // 0x2dd37c: 0xc0b64f0  jal         func_2D93C0
label_2dd380:
    if (ctx->pc == 0x2DD380u) {
        ctx->pc = 0x2DD380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD37Cu;
        // 0x2dd380: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD384u;
        goto label_2dd384;
    }
    ctx->pc = 0x2DD37Cu;
    SET_GPR_U32(ctx, 31, 0x2DD384u);
    ctx->pc = 0x2DD380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD37Cu;
    // 0x2dd380: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D93C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D93C0u, 0x2DD37Cu, 0x2DD384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD384u;
label_2dd384:
    // 0x2dd384: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dd384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dd388:
    // 0x2dd388: 0xc0b614a  jal         func_2D8528
label_2dd38c:
    if (ctx->pc == 0x2DD38Cu) {
        ctx->pc = 0x2DD38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD388u;
        // 0x2dd38c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD390u;
        goto label_2dd390;
    }
    ctx->pc = 0x2DD388u;
    SET_GPR_U32(ctx, 31, 0x2DD390u);
    ctx->pc = 0x2DD38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD388u;
    // 0x2dd38c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2DD388u, 0x2DD390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD390u;
label_2dd390:
    // 0x2dd390: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2dd390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dd394:
    // 0x2dd394: 0xc0c6a24  jal         func_31A890
label_2dd398:
    if (ctx->pc == 0x2DD398u) {
        ctx->pc = 0x2DD398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD394u;
        // 0x2dd398: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD39Cu;
        goto label_2dd39c;
    }
    ctx->pc = 0x2DD394u;
    SET_GPR_U32(ctx, 31, 0x2DD39Cu);
    ctx->pc = 0x2DD398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD394u;
    // 0x2dd398: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A890u, 0x2DD394u, 0x2DD39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD39Cu;
label_2dd39c:
    // 0x2dd39c: 0x100000d3  b           . + 4 + (0xD3 << 2)
label_2dd3a0:
    if (ctx->pc == 0x2DD3A0u) {
        ctx->pc = 0x2DD3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD39Cu;
        // 0x2dd3a0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD3A4u;
        goto label_2dd3a4;
    }
    ctx->pc = 0x2DD39Cu;
    {
        const bool branch_taken_0x2dd39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD39Cu;
        // 0x2dd3a0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd39c) {
            ctx->pc = 0x2DD6ECu;
            goto label_2dd6ec;
        }
    }
    ctx->pc = 0x2DD3A4u;
label_2dd3a4:
    // 0x2dd3a4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2dd3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2dd3a8:
    // 0x2dd3a8: 0x24a581d8  addiu       $a1, $a1, -0x7E28
    ctx->pc = 0x2dd3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935000));
label_2dd3ac:
    // 0x2dd3ac: 0xc1eba04  jal         func_7AE810
label_2dd3b0:
    if (ctx->pc == 0x2DD3B0u) {
        ctx->pc = 0x2DD3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD3ACu;
        // 0x2dd3b0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD3B4u;
        goto label_2dd3b4;
    }
    ctx->pc = 0x2DD3ACu;
    SET_GPR_U32(ctx, 31, 0x2DD3B4u);
    ctx->pc = 0x2DD3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD3ACu;
    // 0x2dd3b0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2DD3ACu, 0x2DD3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD3B4u;
label_2dd3b4:
    // 0x2dd3b4: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
label_2dd3b8:
    if (ctx->pc == 0x2DD3B8u) {
        ctx->pc = 0x2DD3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD3B4u;
        // 0x2dd3b8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD3BCu;
        goto label_2dd3bc;
    }
    ctx->pc = 0x2DD3B4u;
    {
        const bool branch_taken_0x2dd3b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dd3b4) {
            ctx->pc = 0x2DD3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DD3B4u;
            // 0x2dd3b8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD414u;
            goto label_2dd414;
        }
    }
    ctx->pc = 0x2DD3BCu;
label_2dd3bc:
    // 0x2dd3bc: 0xc0b614a  jal         func_2D8528
label_2dd3c0:
    if (ctx->pc == 0x2DD3C0u) {
        ctx->pc = 0x2DD3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD3BCu;
        // 0x2dd3c0: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD3C4u;
        goto label_2dd3c4;
    }
    ctx->pc = 0x2DD3BCu;
    SET_GPR_U32(ctx, 31, 0x2DD3C4u);
    ctx->pc = 0x2DD3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD3BCu;
    // 0x2dd3c0: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2DD3BCu, 0x2DD3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD3C4u;
label_2dd3c4:
    // 0x2dd3c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dd3c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dd3c8:
    // 0x2dd3c8: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x2dd3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_2dd3cc:
    // 0x2dd3cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dd3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dd3d0:
    // 0x2dd3d0: 0xc0ca318  jal         func_328C60
label_2dd3d4:
    if (ctx->pc == 0x2DD3D4u) {
        ctx->pc = 0x2DD3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD3D0u;
        // 0x2dd3d4: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD3D8u;
        goto label_2dd3d8;
    }
    ctx->pc = 0x2DD3D0u;
    SET_GPR_U32(ctx, 31, 0x2DD3D8u);
    ctx->pc = 0x2DD3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD3D0u;
    // 0x2dd3d4: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DD3D0u, 0x2DD3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD3D8u;
label_2dd3d8:
    // 0x2dd3d8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2dd3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2dd3dc:
    // 0x2dd3dc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2dd3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2dd3e0:
    // 0x2dd3e0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2dd3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2dd3e4:
    // 0x2dd3e4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2dd3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2dd3e8:
    // 0x2dd3e8: 0xc0c447a  jal         func_3111E8
label_2dd3ec:
    if (ctx->pc == 0x2DD3ECu) {
        ctx->pc = 0x2DD3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD3E8u;
        // 0x2dd3ec: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD3F0u;
        goto label_2dd3f0;
    }
    ctx->pc = 0x2DD3E8u;
    SET_GPR_U32(ctx, 31, 0x2DD3F0u);
    ctx->pc = 0x2DD3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD3E8u;
    // 0x2dd3ec: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2DD3E8u, 0x2DD3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD3F0u;
label_2dd3f0:
    // 0x2dd3f0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x2dd3f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_2dd3f4:
    // 0x2dd3f4: 0x2404feff  addiu       $a0, $zero, -0x101
    ctx->pc = 0x2dd3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2dd3f8:
    // 0x2dd3f8: 0x2405fdff  addiu       $a1, $zero, -0x201
    ctx->pc = 0x2dd3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2dd3fc:
    // 0x2dd3fc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dd3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dd400:
    // 0x2dd400: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2dd400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2dd404:
    // 0x2dd404: 0x244269e0  addiu       $v0, $v0, 0x69E0
    ctx->pc = 0x2dd404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27104));
label_2dd408:
    // 0x2dd408: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2dd408u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2dd40c:
    // 0x2dd40c: 0x10000037  b           . + 4 + (0x37 << 2)
label_2dd410:
    if (ctx->pc == 0x2DD410u) {
        ctx->pc = 0x2DD410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD40Cu;
        // 0x2dd410: 0x641824  and         $v1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD414u;
        goto label_2dd414;
    }
    ctx->pc = 0x2DD40Cu;
    {
        const bool branch_taken_0x2dd40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD40Cu;
        // 0x2dd410: 0x641824  and         $v1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd40c) {
            ctx->pc = 0x2DD4ECu;
            goto label_2dd4ec;
        }
    }
    ctx->pc = 0x2DD414u;
label_2dd414:
    // 0x2dd414: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2dd414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2dd418:
    // 0x2dd418: 0x24a581e8  addiu       $a1, $a1, -0x7E18
    ctx->pc = 0x2dd418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935016));
label_2dd41c:
    // 0x2dd41c: 0xc1eba04  jal         func_7AE810
label_2dd420:
    if (ctx->pc == 0x2DD420u) {
        ctx->pc = 0x2DD420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD41Cu;
        // 0x2dd420: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD424u;
        goto label_2dd424;
    }
    ctx->pc = 0x2DD41Cu;
    SET_GPR_U32(ctx, 31, 0x2DD424u);
    ctx->pc = 0x2DD420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD41Cu;
    // 0x2dd420: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2DD41Cu, 0x2DD424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD424u;
label_2dd424:
    // 0x2dd424: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
label_2dd428:
    if (ctx->pc == 0x2DD428u) {
        ctx->pc = 0x2DD428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD424u;
        // 0x2dd428: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD42Cu;
        goto label_2dd42c;
    }
    ctx->pc = 0x2DD424u;
    {
        const bool branch_taken_0x2dd424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dd424) {
            ctx->pc = 0x2DD428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DD424u;
            // 0x2dd428: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD47Cu;
            goto label_2dd47c;
        }
    }
    ctx->pc = 0x2DD42Cu;
label_2dd42c:
    // 0x2dd42c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dd42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dd430:
    // 0x2dd430: 0x1662000a  bne         $s3, $v0, . + 4 + (0xA << 2)
label_2dd434:
    if (ctx->pc == 0x2DD434u) {
        ctx->pc = 0x2DD438u;
        goto label_2dd438;
    }
    ctx->pc = 0x2DD430u;
    {
        const bool branch_taken_0x2dd430 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x2dd430) {
            ctx->pc = 0x2DD45Cu;
            goto label_2dd45c;
        }
    }
    ctx->pc = 0x2DD438u;
label_2dd438:
    // 0x2dd438: 0xc0b614a  jal         func_2D8528
label_2dd43c:
    if (ctx->pc == 0x2DD43Cu) {
        ctx->pc = 0x2DD43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD438u;
        // 0x2dd43c: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD440u;
        goto label_2dd440;
    }
    ctx->pc = 0x2DD438u;
    SET_GPR_U32(ctx, 31, 0x2DD440u);
    ctx->pc = 0x2DD43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD438u;
    // 0x2dd43c: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2DD438u, 0x2DD440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD440u;
label_2dd440:
    // 0x2dd440: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2dd440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dd444:
    // 0x2dd444: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2dd444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dd448:
    // 0x2dd448: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x2dd448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dd44c:
    // 0x2dd44c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2dd44cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2dd450:
    // 0x2dd450: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2dd450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2dd454:
    // 0x2dd454: 0x10000005  b           . + 4 + (0x5 << 2)
label_2dd458:
    if (ctx->pc == 0x2DD458u) {
        ctx->pc = 0x2DD458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD454u;
        // 0x2dd458: 0x8c65fffc  lw          $a1, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD45Cu;
        goto label_2dd45c;
    }
    ctx->pc = 0x2DD454u;
    {
        const bool branch_taken_0x2dd454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD454u;
        // 0x2dd458: 0x8c65fffc  lw          $a1, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd454) {
            ctx->pc = 0x2DD46Cu;
            goto label_2dd46c;
        }
    }
    ctx->pc = 0x2DD45Cu;
label_2dd45c:
    // 0x2dd45c: 0xc0b614a  jal         func_2D8528
label_2dd460:
    if (ctx->pc == 0x2DD460u) {
        ctx->pc = 0x2DD460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD45Cu;
        // 0x2dd460: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD464u;
        goto label_2dd464;
    }
    ctx->pc = 0x2DD45Cu;
    SET_GPR_U32(ctx, 31, 0x2DD464u);
    ctx->pc = 0x2DD460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD45Cu;
    // 0x2dd460: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2DD45Cu, 0x2DD464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD464u;
label_2dd464:
    // 0x2dd464: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2dd464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dd468:
    // 0x2dd468: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2dd468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dd46c:
    // 0x2dd46c: 0xc0c7296  jal         func_31CA58
label_2dd470:
    if (ctx->pc == 0x2DD470u) {
        ctx->pc = 0x2DD474u;
        goto label_2dd474;
    }
    ctx->pc = 0x2DD46Cu;
    SET_GPR_U32(ctx, 31, 0x2DD474u);
    ctx->pc = 0x31CA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31CA58u, 0x2DD46Cu, 0x2DD474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD474u;
label_2dd474:
    // 0x2dd474: 0x1000009d  b           . + 4 + (0x9D << 2)
label_2dd478:
    if (ctx->pc == 0x2DD478u) {
        ctx->pc = 0x2DD478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD474u;
        // 0x2dd478: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD47Cu;
        goto label_2dd47c;
    }
    ctx->pc = 0x2DD474u;
    {
        const bool branch_taken_0x2dd474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD474u;
        // 0x2dd478: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd474) {
            ctx->pc = 0x2DD6ECu;
            goto label_2dd6ec;
        }
    }
    ctx->pc = 0x2DD47Cu;
label_2dd47c:
    // 0x2dd47c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2dd47cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2dd480:
    // 0x2dd480: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x2dd480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_2dd484:
    // 0x2dd484: 0xc1eba04  jal         func_7AE810
label_2dd488:
    if (ctx->pc == 0x2DD488u) {
        ctx->pc = 0x2DD488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD484u;
        // 0x2dd488: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD48Cu;
        goto label_2dd48c;
    }
    ctx->pc = 0x2DD484u;
    SET_GPR_U32(ctx, 31, 0x2DD48Cu);
    ctx->pc = 0x2DD488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD484u;
    // 0x2dd488: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2DD484u, 0x2DD48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD48Cu;
label_2dd48c:
    // 0x2dd48c: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
label_2dd490:
    if (ctx->pc == 0x2DD490u) {
        ctx->pc = 0x2DD490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD48Cu;
        // 0x2dd490: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD494u;
        goto label_2dd494;
    }
    ctx->pc = 0x2DD48Cu;
    {
        const bool branch_taken_0x2dd48c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dd48c) {
            ctx->pc = 0x2DD490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DD48Cu;
            // 0x2dd490: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD4F8u;
            goto label_2dd4f8;
        }
    }
    ctx->pc = 0x2DD494u;
label_2dd494:
    // 0x2dd494: 0xc0b614a  jal         func_2D8528
label_2dd498:
    if (ctx->pc == 0x2DD498u) {
        ctx->pc = 0x2DD498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD494u;
        // 0x2dd498: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD49Cu;
        goto label_2dd49c;
    }
    ctx->pc = 0x2DD494u;
    SET_GPR_U32(ctx, 31, 0x2DD49Cu);
    ctx->pc = 0x2DD498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD494u;
    // 0x2dd498: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2DD494u, 0x2DD49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD49Cu;
label_2dd49c:
    // 0x2dd49c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dd49cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dd4a0:
    // 0x2dd4a0: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x2dd4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
label_2dd4a4:
    // 0x2dd4a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dd4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dd4a8:
    // 0x2dd4a8: 0xc0ca318  jal         func_328C60
label_2dd4ac:
    if (ctx->pc == 0x2DD4ACu) {
        ctx->pc = 0x2DD4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD4A8u;
        // 0x2dd4ac: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD4B0u;
        goto label_2dd4b0;
    }
    ctx->pc = 0x2DD4A8u;
    SET_GPR_U32(ctx, 31, 0x2DD4B0u);
    ctx->pc = 0x2DD4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD4A8u;
    // 0x2dd4ac: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DD4A8u, 0x2DD4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD4B0u;
label_2dd4b0:
    // 0x2dd4b0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2dd4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2dd4b4:
    // 0x2dd4b4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2dd4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2dd4b8:
    // 0x2dd4b8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2dd4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2dd4bc:
    // 0x2dd4bc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2dd4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2dd4c0:
    // 0x2dd4c0: 0xc0c447a  jal         func_3111E8
label_2dd4c4:
    if (ctx->pc == 0x2DD4C4u) {
        ctx->pc = 0x2DD4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD4C0u;
        // 0x2dd4c4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD4C8u;
        goto label_2dd4c8;
    }
    ctx->pc = 0x2DD4C0u;
    SET_GPR_U32(ctx, 31, 0x2DD4C8u);
    ctx->pc = 0x2DD4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD4C0u;
    // 0x2dd4c4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2DD4C0u, 0x2DD4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD4C8u;
label_2dd4c8:
    // 0x2dd4c8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x2dd4c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_2dd4cc:
    // 0x2dd4cc: 0x2404feff  addiu       $a0, $zero, -0x101
    ctx->pc = 0x2dd4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2dd4d0:
    // 0x2dd4d0: 0x2405fdff  addiu       $a1, $zero, -0x201
    ctx->pc = 0x2dd4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2dd4d4:
    // 0x2dd4d4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dd4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dd4d8:
    // 0x2dd4d8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2dd4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2dd4dc:
    // 0x2dd4dc: 0x24427098  addiu       $v0, $v0, 0x7098
    ctx->pc = 0x2dd4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28824));
label_2dd4e0:
    // 0x2dd4e0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2dd4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2dd4e4:
    // 0x2dd4e4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2dd4e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_2dd4e8:
    // 0x2dd4e8: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x2dd4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_2dd4ec:
    // 0x2dd4ec: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x2dd4ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_2dd4f0:
    // 0x2dd4f0: 0x1000007e  b           . + 4 + (0x7E << 2)
label_2dd4f4:
    if (ctx->pc == 0x2DD4F4u) {
        ctx->pc = 0x2DD4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD4F0u;
        // 0x2dd4f4: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD4F8u;
        goto label_2dd4f8;
    }
    ctx->pc = 0x2DD4F0u;
    {
        const bool branch_taken_0x2dd4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD4F0u;
        // 0x2dd4f4: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd4f0) {
            ctx->pc = 0x2DD6ECu;
            goto label_2dd6ec;
        }
    }
    ctx->pc = 0x2DD4F8u;
label_2dd4f8:
    // 0x2dd4f8: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2dd4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
label_2dd4fc:
    // 0x2dd4fc: 0x24517d68  addiu       $s1, $v0, 0x7D68
    ctx->pc = 0x2dd4fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32104));
label_2dd500:
    // 0x2dd500: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x2dd500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_2dd504:
    // 0x2dd504: 0xc1eba04  jal         func_7AE810
label_2dd508:
    if (ctx->pc == 0x2DD508u) {
        ctx->pc = 0x2DD508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD504u;
        // 0x2dd508: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD50Cu;
        goto label_2dd50c;
    }
    ctx->pc = 0x2DD504u;
    SET_GPR_U32(ctx, 31, 0x2DD50Cu);
    ctx->pc = 0x2DD508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD504u;
    // 0x2dd508: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2DD504u, 0x2DD50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD50Cu;
label_2dd50c:
    // 0x2dd50c: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
label_2dd510:
    if (ctx->pc == 0x2DD510u) {
        ctx->pc = 0x2DD510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD50Cu;
        // 0x2dd510: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD514u;
        goto label_2dd514;
    }
    ctx->pc = 0x2DD50Cu;
    {
        const bool branch_taken_0x2dd50c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD50Cu;
        // 0x2dd510: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd50c) {
            ctx->pc = 0x2DD690u;
            goto label_2dd690;
        }
    }
    ctx->pc = 0x2DD514u;
label_2dd514:
    // 0x2dd514: 0x1662003f  bne         $s3, $v0, . + 4 + (0x3F << 2)
label_2dd518:
    if (ctx->pc == 0x2DD518u) {
        ctx->pc = 0x2DD518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD514u;
        // 0x2dd518: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD51Cu;
        goto label_2dd51c;
    }
    ctx->pc = 0x2DD514u;
    {
        const bool branch_taken_0x2dd514 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DD518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD514u;
        // 0x2dd518: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd514) {
            ctx->pc = 0x2DD614u;
            goto label_2dd614;
        }
    }
    ctx->pc = 0x2DD51Cu;
label_2dd51c:
    // 0x2dd51c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x2dd51cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_2dd520:
    // 0x2dd520: 0x94832cc8  lhu         $v1, 0x2CC8($a0)
    ctx->pc = 0x2dd520u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 11464)));
label_2dd524:
    // 0x2dd524: 0x24822cc8  addiu       $v0, $a0, 0x2CC8
    ctx->pc = 0x2dd524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_2dd528:
    // 0x2dd528: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2dd528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2dd52c:
    // 0x2dd52c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2dd52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2dd530:
    // 0x2dd530: 0xa4832cc8  sh          $v1, 0x2CC8($a0)
    ctx->pc = 0x2dd530u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2dd534:
    // 0x2dd534: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dd534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dd538:
    // 0x2dd538: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dd538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dd53c:
    // 0x2dd53c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dd53cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dd540:
    // 0x2dd540: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dd540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dd544:
    // 0x2dd544: 0xc0c5c68  jal         func_3171A0
label_2dd548:
    if (ctx->pc == 0x2DD548u) {
        ctx->pc = 0x2DD548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD544u;
        // 0x2dd548: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD54Cu;
        goto label_2dd54c;
    }
    ctx->pc = 0x2DD544u;
    SET_GPR_U32(ctx, 31, 0x2DD54Cu);
    ctx->pc = 0x2DD548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD544u;
    // 0x2dd548: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2DD544u, 0x2DD54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD54Cu;
label_2dd54c:
    // 0x2dd54c: 0xc0b614a  jal         func_2D8528
label_2dd550:
    if (ctx->pc == 0x2DD550u) {
        ctx->pc = 0x2DD550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD54Cu;
        // 0x2dd550: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD554u;
        goto label_2dd554;
    }
    ctx->pc = 0x2DD54Cu;
    SET_GPR_U32(ctx, 31, 0x2DD554u);
    ctx->pc = 0x2DD550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD54Cu;
    // 0x2dd550: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2DD54Cu, 0x2DD554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD554u;
label_2dd554:
    // 0x2dd554: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2dd554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2dd558:
    // 0x2dd558: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dd558u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dd55c:
    // 0x2dd55c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dd55cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dd560:
    // 0x2dd560: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x2dd560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_2dd564:
    // 0x2dd564: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2dd564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_2dd568:
    // 0x2dd568: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x2dd568u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dd56c:
    // 0x2dd56c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2dd56cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2dd570:
    // 0x2dd570: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2dd570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2dd574:
    // 0x2dd574: 0xc0ca318  jal         func_328C60
label_2dd578:
    if (ctx->pc == 0x2DD578u) {
        ctx->pc = 0x2DD578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD574u;
        // 0x2dd578: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD57Cu;
        goto label_2dd57c;
    }
    ctx->pc = 0x2DD574u;
    SET_GPR_U32(ctx, 31, 0x2DD57Cu);
    ctx->pc = 0x2DD578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD574u;
    // 0x2dd578: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DD574u, 0x2DD57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD57Cu;
label_2dd57c:
    // 0x2dd57c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2dd57cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2dd580:
    // 0x2dd580: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2dd580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2dd584:
    // 0x2dd584: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2dd584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2dd588:
    // 0x2dd588: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2dd588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2dd58c:
    // 0x2dd58c: 0xc0c447a  jal         func_3111E8
label_2dd590:
    if (ctx->pc == 0x2DD590u) {
        ctx->pc = 0x2DD590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD58Cu;
        // 0x2dd590: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD594u;
        goto label_2dd594;
    }
    ctx->pc = 0x2DD58Cu;
    SET_GPR_U32(ctx, 31, 0x2DD594u);
    ctx->pc = 0x2DD590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD58Cu;
    // 0x2dd590: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2DD58Cu, 0x2DD594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD594u;
label_2dd594:
    // 0x2dd594: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x2dd594u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_2dd598:
    // 0x2dd598: 0x2404feff  addiu       $a0, $zero, -0x101
    ctx->pc = 0x2dd598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2dd59c:
    // 0x2dd59c: 0x2406fdff  addiu       $a2, $zero, -0x201
    ctx->pc = 0x2dd59cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2dd5a0:
    // 0x2dd5a0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dd5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dd5a4:
    // 0x2dd5a4: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2dd5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2dd5a8:
    // 0x2dd5a8: 0x24427010  addiu       $v0, $v0, 0x7010
    ctx->pc = 0x2dd5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28688));
label_2dd5ac:
    // 0x2dd5ac: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2dd5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2dd5b0:
    // 0x2dd5b0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2dd5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2dd5b4:
    // 0x2dd5b4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2dd5b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_2dd5b8:
    // 0x2dd5b8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x2dd5b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2dd5bc:
    // 0x2dd5bc: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x2dd5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_2dd5c0:
    // 0x2dd5c0: 0xc0c9d3a  jal         func_3274E8
label_2dd5c4:
    if (ctx->pc == 0x2DD5C4u) {
        ctx->pc = 0x2DD5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD5C0u;
        // 0x2dd5c4: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD5C8u;
        goto label_2dd5c8;
    }
    ctx->pc = 0x2DD5C0u;
    SET_GPR_U32(ctx, 31, 0x2DD5C8u);
    ctx->pc = 0x2DD5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD5C0u;
    // 0x2dd5c4: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274E8u, 0x2DD5C0u, 0x2DD5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD5C8u;
label_2dd5c8:
    // 0x2dd5c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2dd5c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2dd5cc:
    // 0x2dd5cc: 0xc0c9d30  jal         func_3274C0
label_2dd5d0:
    if (ctx->pc == 0x2DD5D0u) {
        ctx->pc = 0x2DD5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD5CCu;
        // 0x2dd5d0: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD5D4u;
        goto label_2dd5d4;
    }
    ctx->pc = 0x2DD5CCu;
    SET_GPR_U32(ctx, 31, 0x2DD5D4u);
    ctx->pc = 0x2DD5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD5CCu;
    // 0x2dd5d0: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x2DD5CCu, 0x2DD5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD5D4u;
label_2dd5d4:
    // 0x2dd5d4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2dd5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2dd5d8:
    // 0x2dd5d8: 0xc0c9d42  jal         func_327508
label_2dd5dc:
    if (ctx->pc == 0x2DD5DCu) {
        ctx->pc = 0x2DD5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD5D8u;
        // 0x2dd5dc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD5E0u;
        goto label_2dd5e0;
    }
    ctx->pc = 0x2DD5D8u;
    SET_GPR_U32(ctx, 31, 0x2DD5E0u);
    ctx->pc = 0x2DD5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD5D8u;
    // 0x2dd5dc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x2DD5D8u, 0x2DD5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD5E0u;
label_2dd5e0:
    // 0x2dd5e0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2dd5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2dd5e4:
    // 0x2dd5e4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2dd5e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2dd5e8:
    // 0x2dd5e8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dd5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dd5ec:
    // 0x2dd5ec: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dd5ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dd5f0:
    // 0x2dd5f0: 0x1460003e  bnez        $v1, . + 4 + (0x3E << 2)
label_2dd5f4:
    if (ctx->pc == 0x2DD5F4u) {
        ctx->pc = 0x2DD5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD5F0u;
        // 0x2dd5f4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD5F8u;
        goto label_2dd5f8;
    }
    ctx->pc = 0x2DD5F0u;
    {
        const bool branch_taken_0x2dd5f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD5F0u;
        // 0x2dd5f4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd5f0) {
            ctx->pc = 0x2DD6ECu;
            goto label_2dd6ec;
        }
    }
    ctx->pc = 0x2DD5F8u;
label_2dd5f8:
    // 0x2dd5f8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dd5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dd5fc:
    // 0x2dd5fc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2dd5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2dd600:
    // 0x2dd600: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2dd600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2dd604:
    // 0x2dd604: 0xa0f809  jalr        $a1
label_2dd608:
    if (ctx->pc == 0x2DD608u) {
        ctx->pc = 0x2DD60Cu;
        goto label_2dd60c;
    }
    ctx->pc = 0x2DD604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DD60Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DD604u, 0x2DD60Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DD60Cu;
label_2dd60c:
    // 0x2dd60c: 0x10000038  b           . + 4 + (0x38 << 2)
label_2dd610:
    if (ctx->pc == 0x2DD610u) {
        ctx->pc = 0x2DD610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD60Cu;
        // 0x2dd610: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD614u;
        goto label_2dd614;
    }
    ctx->pc = 0x2DD60Cu;
    {
        const bool branch_taken_0x2dd60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD60Cu;
        // 0x2dd610: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd60c) {
            ctx->pc = 0x2DD6F0u;
            goto label_2dd6f0;
        }
    }
    ctx->pc = 0x2DD614u;
label_2dd614:
    // 0x2dd614: 0xc0b614a  jal         func_2D8528
label_2dd618:
    if (ctx->pc == 0x2DD618u) {
        ctx->pc = 0x2DD618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD614u;
        // 0x2dd618: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD61Cu;
        goto label_2dd61c;
    }
    ctx->pc = 0x2DD614u;
    SET_GPR_U32(ctx, 31, 0x2DD61Cu);
    ctx->pc = 0x2DD618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD614u;
    // 0x2dd618: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2DD614u, 0x2DD61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD61Cu;
label_2dd61c:
    // 0x2dd61c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dd61cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dd620:
    // 0x2dd620: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x2dd620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_2dd624:
    // 0x2dd624: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dd624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dd628:
    // 0x2dd628: 0xc0ca318  jal         func_328C60
label_2dd62c:
    if (ctx->pc == 0x2DD62Cu) {
        ctx->pc = 0x2DD62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD628u;
        // 0x2dd62c: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD630u;
        goto label_2dd630;
    }
    ctx->pc = 0x2DD628u;
    SET_GPR_U32(ctx, 31, 0x2DD630u);
    ctx->pc = 0x2DD62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD628u;
    // 0x2dd62c: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DD628u, 0x2DD630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD630u;
label_2dd630:
    // 0x2dd630: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2dd630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2dd634:
    // 0x2dd634: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2dd634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2dd638:
    // 0x2dd638: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2dd638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2dd63c:
    // 0x2dd63c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2dd63cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2dd640:
    // 0x2dd640: 0xc0c447a  jal         func_3111E8
label_2dd644:
    if (ctx->pc == 0x2DD644u) {
        ctx->pc = 0x2DD644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD640u;
        // 0x2dd644: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD648u;
        goto label_2dd648;
    }
    ctx->pc = 0x2DD640u;
    SET_GPR_U32(ctx, 31, 0x2DD648u);
    ctx->pc = 0x2DD644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD640u;
    // 0x2dd644: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2DD640u, 0x2DD648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD648u;
label_2dd648:
    // 0x2dd648: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x2dd648u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_2dd64c:
    // 0x2dd64c: 0x2405feff  addiu       $a1, $zero, -0x101
    ctx->pc = 0x2dd64cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2dd650:
    // 0x2dd650: 0x2406fdff  addiu       $a2, $zero, -0x201
    ctx->pc = 0x2dd650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2dd654:
    // 0x2dd654: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dd654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dd658:
    // 0x2dd658: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2dd658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2dd65c:
    // 0x2dd65c: 0x24427010  addiu       $v0, $v0, 0x7010
    ctx->pc = 0x2dd65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28688));
label_2dd660:
    // 0x2dd660: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x2dd660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_2dd664:
    // 0x2dd664: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2dd664u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2dd668:
    // 0x2dd668: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x2dd668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_2dd66c:
    // 0x2dd66c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x2dd66cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2dd670:
    // 0x2dd670: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2dd670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2dd674:
    // 0x2dd674: 0xc0c9d30  jal         func_3274C0
label_2dd678:
    if (ctx->pc == 0x2DD678u) {
        ctx->pc = 0x2DD678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD674u;
        // 0x2dd678: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD67Cu;
        goto label_2dd67c;
    }
    ctx->pc = 0x2DD674u;
    SET_GPR_U32(ctx, 31, 0x2DD67Cu);
    ctx->pc = 0x2DD678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD674u;
    // 0x2dd678: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x2DD674u, 0x2DD67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD67Cu;
label_2dd67c:
    // 0x2dd67c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2dd67cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2dd680:
    // 0x2dd680: 0xc0c9d30  jal         func_3274C0
label_2dd684:
    if (ctx->pc == 0x2DD684u) {
        ctx->pc = 0x2DD684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD680u;
        // 0x2dd684: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD688u;
        goto label_2dd688;
    }
    ctx->pc = 0x2DD680u;
    SET_GPR_U32(ctx, 31, 0x2DD688u);
    ctx->pc = 0x2DD684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD680u;
    // 0x2dd684: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x2DD680u, 0x2DD688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD688u;
label_2dd688:
    // 0x2dd688: 0x10000019  b           . + 4 + (0x19 << 2)
label_2dd68c:
    if (ctx->pc == 0x2DD68Cu) {
        ctx->pc = 0x2DD68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD688u;
        // 0x2dd68c: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD690u;
        goto label_2dd690;
    }
    ctx->pc = 0x2DD688u;
    {
        const bool branch_taken_0x2dd688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD688u;
        // 0x2dd68c: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd688) {
            ctx->pc = 0x2DD6F0u;
            goto label_2dd6f0;
        }
    }
    ctx->pc = 0x2DD690u;
label_2dd690:
    // 0x2dd690: 0xc0b614a  jal         func_2D8528
label_2dd694:
    if (ctx->pc == 0x2DD694u) {
        ctx->pc = 0x2DD694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD690u;
        // 0x2dd694: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD698u;
        goto label_2dd698;
    }
    ctx->pc = 0x2DD690u;
    SET_GPR_U32(ctx, 31, 0x2DD698u);
    ctx->pc = 0x2DD694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD690u;
    // 0x2dd694: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2DD690u, 0x2DD698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD698u;
label_2dd698:
    // 0x2dd698: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dd698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dd69c:
    // 0x2dd69c: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x2dd69cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_2dd6a0:
    // 0x2dd6a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dd6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dd6a4:
    // 0x2dd6a4: 0xc0ca318  jal         func_328C60
label_2dd6a8:
    if (ctx->pc == 0x2DD6A8u) {
        ctx->pc = 0x2DD6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD6A4u;
        // 0x2dd6a8: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD6ACu;
        goto label_2dd6ac;
    }
    ctx->pc = 0x2DD6A4u;
    SET_GPR_U32(ctx, 31, 0x2DD6ACu);
    ctx->pc = 0x2DD6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD6A4u;
    // 0x2dd6a8: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DD6A4u, 0x2DD6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD6ACu;
label_2dd6ac:
    // 0x2dd6ac: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2dd6acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2dd6b0:
    // 0x2dd6b0: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2dd6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2dd6b4:
    // 0x2dd6b4: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2dd6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2dd6b8:
    // 0x2dd6b8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2dd6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2dd6bc:
    // 0x2dd6bc: 0xc0c447a  jal         func_3111E8
label_2dd6c0:
    if (ctx->pc == 0x2DD6C0u) {
        ctx->pc = 0x2DD6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD6BCu;
        // 0x2dd6c0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD6C4u;
        goto label_2dd6c4;
    }
    ctx->pc = 0x2DD6BCu;
    SET_GPR_U32(ctx, 31, 0x2DD6C4u);
    ctx->pc = 0x2DD6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD6BCu;
    // 0x2dd6c0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2DD6BCu, 0x2DD6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD6C4u;
label_2dd6c4:
    // 0x2dd6c4: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x2dd6c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_2dd6c8:
    // 0x2dd6c8: 0x2405feff  addiu       $a1, $zero, -0x101
    ctx->pc = 0x2dd6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2dd6cc:
    // 0x2dd6cc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2dd6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2dd6d0:
    // 0x2dd6d0: 0x2404fdff  addiu       $a0, $zero, -0x201
    ctx->pc = 0x2dd6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2dd6d4:
    // 0x2dd6d4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2dd6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2dd6d8:
    // 0x2dd6d8: 0x246376f8  addiu       $v1, $v1, 0x76F8
    ctx->pc = 0x2dd6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30456));
label_2dd6dc:
    // 0x2dd6dc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2dd6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2dd6e0:
    // 0x2dd6e0: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x2dd6e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
label_2dd6e4:
    // 0x2dd6e4: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x2dd6e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_2dd6e8:
    // 0x2dd6e8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x2dd6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_2dd6ec:
    // 0x2dd6ec: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x2dd6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2dd6f0:
    // 0x2dd6f0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2dd6f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2dd6f4:
    // 0x2dd6f4: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x2dd6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2dd6f8:
    // 0x2dd6f8: 0xa0f809  jalr        $a1
label_2dd6fc:
    if (ctx->pc == 0x2DD6FCu) {
        ctx->pc = 0x2DD6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD6F8u;
        // 0x2dd6fc: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD700u;
        goto label_2dd700;
    }
    ctx->pc = 0x2DD6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DD700u);
        ctx->pc = 0x2DD6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD6F8u;
        // 0x2dd6fc: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DD6F8u, 0x2DD700u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DD700u;
label_2dd700:
    // 0x2dd700: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x2dd700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_2dd704:
    // 0x2dd704: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2dd704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2dd708:
    // 0x2dd708: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2dd708u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2dd70c:
    // 0x2dd70c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2dd70cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2dd710:
    // 0x2dd710: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x2dd710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_2dd714:
    // 0x2dd714: 0x40f809  jalr        $v0
label_2dd718:
    if (ctx->pc == 0x2DD718u) {
        ctx->pc = 0x2DD718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD714u;
        // 0x2dd718: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD71Cu;
        goto label_2dd71c;
    }
    ctx->pc = 0x2DD714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DD71Cu);
        ctx->pc = 0x2DD718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD714u;
        // 0x2dd718: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DD714u, 0x2DD71Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DD71Cu;
label_2dd71c:
    // 0x2dd71c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2dd71cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dd720:
    // 0x2dd720: 0x8e30000c  lw          $s0, 0xC($s1)
    ctx->pc = 0x2dd720u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2dd724:
    // 0x2dd724: 0x5600002f  bnel        $s0, $zero, . + 4 + (0x2F << 2)
label_2dd728:
    if (ctx->pc == 0x2DD728u) {
        ctx->pc = 0x2DD728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD724u;
        // 0x2dd728: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD72Cu;
        goto label_2dd72c;
    }
    ctx->pc = 0x2DD724u;
    {
        const bool branch_taken_0x2dd724 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dd724) {
            ctx->pc = 0x2DD728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DD724u;
            // 0x2dd728: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD7E4u;
            goto label_2dd7e4;
        }
    }
    ctx->pc = 0x2DD72Cu;
label_2dd72c:
    // 0x2dd72c: 0xc0b614a  jal         func_2D8528
label_2dd730:
    if (ctx->pc == 0x2DD730u) {
        ctx->pc = 0x2DD730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD72Cu;
        // 0x2dd730: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD734u;
        goto label_2dd734;
    }
    ctx->pc = 0x2DD72Cu;
    SET_GPR_U32(ctx, 31, 0x2DD734u);
    ctx->pc = 0x2DD730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD72Cu;
    // 0x2dd730: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2DD72Cu, 0x2DD734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD734u;
label_2dd734:
    // 0x2dd734: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dd734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dd738:
    // 0x2dd738: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x2dd738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_2dd73c:
    // 0x2dd73c: 0xc0ca318  jal         func_328C60
label_2dd740:
    if (ctx->pc == 0x2DD740u) {
        ctx->pc = 0x2DD740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD73Cu;
        // 0x2dd740: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD744u;
        goto label_2dd744;
    }
    ctx->pc = 0x2DD73Cu;
    SET_GPR_U32(ctx, 31, 0x2DD744u);
    ctx->pc = 0x2DD740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD73Cu;
    // 0x2dd740: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DD73Cu, 0x2DD744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD744u;
label_2dd744:
    // 0x2dd744: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2dd744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2dd748:
    // 0x2dd748: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2dd748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2dd74c:
    // 0x2dd74c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2dd74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2dd750:
    // 0x2dd750: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2dd750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2dd754:
    // 0x2dd754: 0xc0c447a  jal         func_3111E8
label_2dd758:
    if (ctx->pc == 0x2DD758u) {
        ctx->pc = 0x2DD758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD754u;
        // 0x2dd758: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD75Cu;
        goto label_2dd75c;
    }
    ctx->pc = 0x2DD754u;
    SET_GPR_U32(ctx, 31, 0x2DD75Cu);
    ctx->pc = 0x2DD758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD754u;
    // 0x2dd758: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2DD754u, 0x2DD75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD75Cu;
label_2dd75c:
    // 0x2dd75c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2dd75cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dd760:
    // 0x2dd760: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x2dd760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
label_2dd764:
    // 0x2dd764: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2dd764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2dd768:
    // 0x2dd768: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2dd768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2dd76c:
    // 0x2dd76c: 0x24637780  addiu       $v1, $v1, 0x7780
    ctx->pc = 0x2dd76cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30592));
label_2dd770:
    // 0x2dd770: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x2dd770u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_2dd774:
    // 0x2dd774: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2dd774u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2dd778:
    // 0x2dd778: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2dd778u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_2dd77c:
    // 0x2dd77c: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x2dd77cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_2dd780:
    // 0x2dd780: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_2dd784:
    if (ctx->pc == 0x2DD784u) {
        ctx->pc = 0x2DD784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD780u;
        // 0x2dd784: 0xae040018  sw          $a0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD788u;
        goto label_2dd788;
    }
    ctx->pc = 0x2DD780u;
    {
        const bool branch_taken_0x2dd780 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD780u;
        // 0x2dd784: 0xae040018  sw          $a0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd780) {
            ctx->pc = 0x2DD7A0u;
            goto label_2dd7a0;
        }
    }
    ctx->pc = 0x2DD788u;
label_2dd788:
    // 0x2dd788: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2dd788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2dd78c:
    // 0x2dd78c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2dd78cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2dd790:
    // 0x2dd790: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2dd790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2dd794:
    // 0x2dd794: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x2dd794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_2dd798:
    // 0x2dd798: 0x60f809  jalr        $v1
label_2dd79c:
    if (ctx->pc == 0x2DD79Cu) {
        ctx->pc = 0x2DD79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD798u;
        // 0x2dd79c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD7A0u;
        goto label_2dd7a0;
    }
    ctx->pc = 0x2DD798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DD7A0u);
        ctx->pc = 0x2DD79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD798u;
        // 0x2dd79c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DD798u, 0x2DD7A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DD7A0u;
label_2dd7a0:
    // 0x2dd7a0: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
label_2dd7a4:
    if (ctx->pc == 0x2DD7A4u) {
        ctx->pc = 0x2DD7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD7A0u;
        // 0x2dd7a4: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD7A8u;
        goto label_2dd7a8;
    }
    ctx->pc = 0x2DD7A0u;
    {
        const bool branch_taken_0x2dd7a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd7a0) {
            ctx->pc = 0x2DD7A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DD7A0u;
            // 0x2dd7a4: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD7C0u;
            goto label_2dd7c0;
        }
    }
    ctx->pc = 0x2DD7A8u;
label_2dd7a8:
    // 0x2dd7a8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2dd7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2dd7ac:
    // 0x2dd7ac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2dd7acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2dd7b0:
    // 0x2dd7b0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2dd7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2dd7b4:
    // 0x2dd7b4: 0x60f809  jalr        $v1
label_2dd7b8:
    if (ctx->pc == 0x2DD7B8u) {
        ctx->pc = 0x2DD7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD7B4u;
        // 0x2dd7b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD7BCu;
        goto label_2dd7bc;
    }
    ctx->pc = 0x2DD7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DD7BCu);
        ctx->pc = 0x2DD7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD7B4u;
        // 0x2dd7b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DD7B4u, 0x2DD7BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DD7BCu;
label_2dd7bc:
    // 0x2dd7bc: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x2dd7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2dd7c0:
    // 0x2dd7c0: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_2dd7c4:
    if (ctx->pc == 0x2DD7C4u) {
        ctx->pc = 0x2DD7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD7C0u;
        // 0x2dd7c4: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD7C8u;
        goto label_2dd7c8;
    }
    ctx->pc = 0x2DD7C0u;
    {
        const bool branch_taken_0x2dd7c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd7c0) {
            ctx->pc = 0x2DD7C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DD7C0u;
            // 0x2dd7c4: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD7E0u;
            goto label_2dd7e0;
        }
    }
    ctx->pc = 0x2DD7C8u;
label_2dd7c8:
    // 0x2dd7c8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2dd7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2dd7cc:
    // 0x2dd7cc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2dd7ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2dd7d0:
    // 0x2dd7d0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2dd7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2dd7d4:
    // 0x2dd7d4: 0x60f809  jalr        $v1
label_2dd7d8:
    if (ctx->pc == 0x2DD7D8u) {
        ctx->pc = 0x2DD7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD7D4u;
        // 0x2dd7d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD7DCu;
        goto label_2dd7dc;
    }
    ctx->pc = 0x2DD7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DD7DCu);
        ctx->pc = 0x2DD7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD7D4u;
        // 0x2dd7d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DD7D4u, 0x2DD7DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DD7DCu;
label_2dd7dc:
    // 0x2dd7dc: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x2dd7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_2dd7e0:
    // 0x2dd7e0: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x2dd7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2dd7e4:
    // 0x2dd7e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2dd7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dd7e8:
    // 0x2dd7e8: 0x26910008  addiu       $s1, $s4, 0x8
    ctx->pc = 0x2dd7e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_2dd7ec:
    // 0x2dd7ec: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x2dd7ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_2dd7f0:
    // 0x2dd7f0: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x2dd7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_2dd7f4:
    // 0x2dd7f4: 0x60f809  jalr        $v1
label_2dd7f8:
    if (ctx->pc == 0x2DD7F8u) {
        ctx->pc = 0x2DD7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD7F4u;
        // 0x2dd7f8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD7FCu;
        goto label_2dd7fc;
    }
    ctx->pc = 0x2DD7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DD7FCu);
        ctx->pc = 0x2DD7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD7F4u;
        // 0x2dd7f8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DD7F4u, 0x2DD7FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DD7FCu;
label_2dd7fc:
    // 0x2dd7fc: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x2dd7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_2dd800:
    // 0x2dd800: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x2dd800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
label_2dd804:
    // 0x2dd804: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_2dd808:
    if (ctx->pc == 0x2DD808u) {
        ctx->pc = 0x2DD808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD804u;
        // 0x2dd808: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD80Cu;
        goto label_2dd80c;
    }
    ctx->pc = 0x2DD804u;
    {
        const bool branch_taken_0x2dd804 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD804u;
        // 0x2dd808: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd804) {
            ctx->pc = 0x2DD820u;
            goto label_2dd820;
        }
    }
    ctx->pc = 0x2DD80Cu;
label_2dd80c:
    // 0x2dd80c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2dd80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2dd810:
    // 0x2dd810: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2dd810u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2dd814:
    // 0x2dd814: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2dd814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2dd818:
    // 0x2dd818: 0x60f809  jalr        $v1
label_2dd81c:
    if (ctx->pc == 0x2DD81Cu) {
        ctx->pc = 0x2DD81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD818u;
        // 0x2dd81c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD820u;
        goto label_2dd820;
    }
    ctx->pc = 0x2DD818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DD820u);
        ctx->pc = 0x2DD81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD818u;
        // 0x2dd81c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DD818u, 0x2DD820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DD820u;
label_2dd820:
    // 0x2dd820: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x2dd820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2dd824:
    // 0x2dd824: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_2dd828:
    if (ctx->pc == 0x2DD828u) {
        ctx->pc = 0x2DD828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD824u;
        // 0x2dd828: 0xae300008  sw          $s0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD82Cu;
        goto label_2dd82c;
    }
    ctx->pc = 0x2DD824u;
    {
        const bool branch_taken_0x2dd824 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd824) {
            ctx->pc = 0x2DD828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DD824u;
            // 0x2dd828: 0xae300008  sw          $s0, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD844u;
            goto label_2dd844;
        }
    }
    ctx->pc = 0x2DD82Cu;
label_2dd82c:
    // 0x2dd82c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2dd82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2dd830:
    // 0x2dd830: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2dd830u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2dd834:
    // 0x2dd834: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2dd834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2dd838:
    // 0x2dd838: 0x60f809  jalr        $v1
label_2dd83c:
    if (ctx->pc == 0x2DD83Cu) {
        ctx->pc = 0x2DD83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD838u;
        // 0x2dd83c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD840u;
        goto label_2dd840;
    }
    ctx->pc = 0x2DD838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DD840u);
        ctx->pc = 0x2DD83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD838u;
        // 0x2dd83c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DD838u, 0x2DD840u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DD840u;
label_2dd840:
    // 0x2dd840: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x2dd840u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
label_2dd844:
    // 0x2dd844: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x2dd844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_2dd848:
    // 0x2dd848: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x2dd848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_2dd84c:
    // 0x2dd84c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2dd84cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2dd850:
    // 0x2dd850: 0x3064003f  andi        $a0, $v1, 0x3F
    ctx->pc = 0x2dd850u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2dd854:
    // 0x2dd854: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2dd858:
    if (ctx->pc == 0x2DD858u) {
        ctx->pc = 0x2DD858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD854u;
        // 0x2dd858: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD85Cu;
        goto label_2dd85c;
    }
    ctx->pc = 0x2DD854u;
    {
        const bool branch_taken_0x2dd854 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DD858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD854u;
        // 0x2dd858: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd854) {
            ctx->pc = 0x2DD864u;
            goto label_2dd864;
        }
    }
    ctx->pc = 0x2DD85Cu;
label_2dd85c:
    // 0x2dd85c: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2dd85cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2dd860:
    // 0x2dd860: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2dd860u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dd864:
    // 0x2dd864: 0x54a00009  bnel        $a1, $zero, . + 4 + (0x9 << 2)
label_2dd868:
    if (ctx->pc == 0x2DD868u) {
        ctx->pc = 0x2DD868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD864u;
        // 0x2dd868: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD86Cu;
        goto label_2dd86c;
    }
    ctx->pc = 0x2DD864u;
    {
        const bool branch_taken_0x2dd864 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dd864) {
            ctx->pc = 0x2DD868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DD864u;
            // 0x2dd868: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD88Cu;
            goto label_2dd88c;
        }
    }
    ctx->pc = 0x2DD86Cu;
label_2dd86c:
    // 0x2dd86c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2dd86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2dd870:
    // 0x2dd870: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2dd874:
    if (ctx->pc == 0x2DD874u) {
        ctx->pc = 0x2DD874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD870u;
        // 0x2dd874: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD878u;
        goto label_2dd878;
    }
    ctx->pc = 0x2DD870u;
    {
        const bool branch_taken_0x2dd870 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DD874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD870u;
        // 0x2dd874: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd870) {
            ctx->pc = 0x2DD880u;
            goto label_2dd880;
        }
    }
    ctx->pc = 0x2DD878u;
label_2dd878:
    // 0x2dd878: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2dd878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2dd87c:
    // 0x2dd87c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2dd87cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dd880:
    // 0x2dd880: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_2dd884:
    if (ctx->pc == 0x2DD884u) {
        ctx->pc = 0x2DD884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD880u;
        // 0x2dd884: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD888u;
        goto label_2dd888;
    }
    ctx->pc = 0x2DD880u;
    {
        const bool branch_taken_0x2dd880 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD880u;
        // 0x2dd884: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd880) {
            ctx->pc = 0x2DD8ACu;
            goto label_2dd8ac;
        }
    }
    ctx->pc = 0x2DD888u;
label_2dd888:
    // 0x2dd888: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x2dd888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_2dd88c:
    // 0x2dd88c: 0xc0c69aa  jal         func_31A6A8
label_2dd890:
    if (ctx->pc == 0x2DD890u) {
        ctx->pc = 0x2DD890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD88Cu;
        // 0x2dd890: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD894u;
        goto label_2dd894;
    }
    ctx->pc = 0x2DD88Cu;
    SET_GPR_U32(ctx, 31, 0x2DD894u);
    ctx->pc = 0x2DD890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD88Cu;
    // 0x2dd890: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A6A8u, 0x2DD88Cu, 0x2DD894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD894u;
label_2dd894:
    // 0x2dd894: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x2dd894u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2dd898:
    // 0x2dd898: 0x18c00003  blez        $a2, . + 4 + (0x3 << 2)
label_2dd89c:
    if (ctx->pc == 0x2DD89Cu) {
        ctx->pc = 0x2DD89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD898u;
        // 0x2dd89c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD8A0u;
        goto label_2dd8a0;
    }
    ctx->pc = 0x2DD898u;
    {
        const bool branch_taken_0x2dd898 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x2DD89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD898u;
        // 0x2dd89c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd898) {
            ctx->pc = 0x2DD8A8u;
            goto label_2dd8a8;
        }
    }
    ctx->pc = 0x2DD8A0u;
label_2dd8a0:
    // 0x2dd8a0: 0xc0c6988  jal         func_31A620
label_2dd8a4:
    if (ctx->pc == 0x2DD8A4u) {
        ctx->pc = 0x2DD8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD8A0u;
        // 0x2dd8a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD8A8u;
        goto label_2dd8a8;
    }
    ctx->pc = 0x2DD8A0u;
    SET_GPR_U32(ctx, 31, 0x2DD8A8u);
    ctx->pc = 0x2DD8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD8A0u;
    // 0x2dd8a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A620u, 0x2DD8A0u, 0x2DD8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD8A8u;
label_2dd8a8:
    // 0x2dd8a8: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x2dd8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_2dd8ac:
    // 0x2dd8ac: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
label_2dd8b0:
    if (ctx->pc == 0x2DD8B0u) {
        ctx->pc = 0x2DD8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD8ACu;
        // 0x2dd8b0: 0x26500024  addiu       $s0, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD8B4u;
        goto label_2dd8b4;
    }
    ctx->pc = 0x2DD8ACu;
    {
        const bool branch_taken_0x2dd8ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD8ACu;
        // 0x2dd8b0: 0x26500024  addiu       $s0, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd8ac) {
            ctx->pc = 0x2DD964u;
            goto label_2dd964;
        }
    }
    ctx->pc = 0x2DD8B4u;
label_2dd8b4:
    // 0x2dd8b4: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x2dd8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_2dd8b8:
    // 0x2dd8b8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2dd8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dd8bc:
    // 0x2dd8bc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2dd8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2dd8c0:
    // 0x2dd8c0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2dd8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2dd8c4:
    // 0x2dd8c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2dd8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2dd8c8:
    // 0x2dd8c8: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x2dd8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
label_2dd8cc:
    // 0x2dd8cc: 0xae430024  sw          $v1, 0x24($s2)
    ctx->pc = 0x2dd8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
label_2dd8d0:
    // 0x2dd8d0: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x2dd8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2dd8d4:
    // 0x2dd8d4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2dd8d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2dd8d8:
    // 0x2dd8d8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2dd8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2dd8dc:
    // 0x2dd8dc: 0x60f809  jalr        $v1
label_2dd8e0:
    if (ctx->pc == 0x2DD8E0u) {
        ctx->pc = 0x2DD8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD8DCu;
        // 0x2dd8e0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD8E4u;
        goto label_2dd8e4;
    }
    ctx->pc = 0x2DD8DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DD8E4u);
        ctx->pc = 0x2DD8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD8DCu;
        // 0x2dd8e0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DD8DCu, 0x2DD8E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DD8E4u;
label_2dd8e4:
    // 0x2dd8e4: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x2dd8e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_2dd8e8:
    // 0x2dd8e8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2dd8e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2dd8ec:
    // 0x2dd8ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2dd8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2dd8f0:
    // 0x2dd8f0: 0xc0b7014  jal         func_2DC050
label_2dd8f4:
    if (ctx->pc == 0x2DD8F4u) {
        ctx->pc = 0x2DD8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD8F0u;
        // 0x2dd8f4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD8F8u;
        goto label_2dd8f8;
    }
    ctx->pc = 0x2DD8F0u;
    SET_GPR_U32(ctx, 31, 0x2DD8F8u);
    ctx->pc = 0x2DD8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD8F0u;
    // 0x2dd8f4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC050u, 0x2DD8F0u, 0x2DD8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD8F8u;
label_2dd8f8:
    // 0x2dd8f8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dd8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dd8fc:
    // 0x2dd8fc: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2dd900:
    if (ctx->pc == 0x2DD900u) {
        ctx->pc = 0x2DD900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD8FCu;
        // 0x2dd900: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD904u;
        goto label_2dd904;
    }
    ctx->pc = 0x2DD8FCu;
    {
        const bool branch_taken_0x2dd8fc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2DD900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD8FCu;
        // 0x2dd900: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd8fc) {
            ctx->pc = 0x2DD930u;
            goto label_2dd930;
        }
    }
    ctx->pc = 0x2DD904u;
label_2dd904:
    // 0x2dd904: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dd904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dd908:
    // 0x2dd908: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dd908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dd90c:
    // 0x2dd90c: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2dd90cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2dd910:
    // 0x2dd910: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2dd910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dd914:
    // 0x2dd914: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2dd914u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2dd918:
    // 0x2dd918: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2dd918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2dd91c:
    // 0x2dd91c: 0xa0f809  jalr        $a1
label_2dd920:
    if (ctx->pc == 0x2DD920u) {
        ctx->pc = 0x2DD920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD91Cu;
        // 0x2dd920: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD924u;
        goto label_2dd924;
    }
    ctx->pc = 0x2DD91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DD924u);
        ctx->pc = 0x2DD920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD91Cu;
        // 0x2dd920: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DD91Cu, 0x2DD924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DD924u;
label_2dd924:
    // 0x2dd924: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dd924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dd928:
    // 0x2dd928: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dd928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dd92c:
    // 0x2dd92c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2dd92cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2dd930:
    // 0x2dd930: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x2dd930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_2dd934:
    // 0x2dd934: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2dd934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dd938:
    // 0x2dd938: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dd938u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dd93c:
    // 0x2dd93c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dd93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dd940:
    // 0x2dd940: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2dd940u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2dd944:
    // 0x2dd944: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2dd944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dd948:
    // 0x2dd948: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2dd948u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2dd94c:
    // 0x2dd94c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2dd94cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2dd950:
    // 0x2dd950: 0xa0f809  jalr        $a1
label_2dd954:
    if (ctx->pc == 0x2DD954u) {
        ctx->pc = 0x2DD954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD950u;
        // 0x2dd954: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD958u;
        goto label_2dd958;
    }
    ctx->pc = 0x2DD950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DD958u);
        ctx->pc = 0x2DD954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD950u;
        // 0x2dd954: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DD950u, 0x2DD958u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DD958u;
label_2dd958:
    // 0x2dd958: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x2dd958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_2dd95c:
    // 0x2dd95c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dd95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dd960:
    // 0x2dd960: 0xae420024  sw          $v0, 0x24($s2)
    ctx->pc = 0x2dd960u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
label_2dd964:
    // 0x2dd964: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x2dd964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_2dd968:
    // 0x2dd968: 0x2403fdff  addiu       $v1, $zero, -0x201
    ctx->pc = 0x2dd968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2dd96c:
    // 0x2dd96c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2dd96cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2dd970:
    // 0x2dd970: 0x1000001c  b           . + 4 + (0x1C << 2)
label_2dd974:
    if (ctx->pc == 0x2DD974u) {
        ctx->pc = 0x2DD974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD970u;
        // 0x2dd974: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD978u;
        goto label_2dd978;
    }
    ctx->pc = 0x2DD970u;
    {
        const bool branch_taken_0x2dd970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD970u;
        // 0x2dd974: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd970) {
            ctx->pc = 0x2DD9E4u;
            goto label_2dd9e4;
        }
    }
    ctx->pc = 0x2DD978u;
label_2dd978:
    // 0x2dd978: 0x1a60001b  blez        $s3, . + 4 + (0x1B << 2)
label_2dd97c:
    if (ctx->pc == 0x2DD97Cu) {
        ctx->pc = 0x2DD97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD978u;
        // 0x2dd97c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD980u;
        goto label_2dd980;
    }
    ctx->pc = 0x2DD978u;
    {
        const bool branch_taken_0x2dd978 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x2DD97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD978u;
        // 0x2dd97c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd978) {
            ctx->pc = 0x2DD9E8u;
            goto label_2dd9e8;
        }
    }
    ctx->pc = 0x2DD980u;
label_2dd980:
    // 0x2dd980: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dd980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dd984:
    // 0x2dd984: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x2dd984u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_2dd988:
    // 0x2dd988: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
label_2dd98c:
    if (ctx->pc == 0x2DD98Cu) {
        ctx->pc = 0x2DD98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD988u;
        // 0x2dd98c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD990u;
        goto label_2dd990;
    }
    ctx->pc = 0x2DD988u;
    {
        const bool branch_taken_0x2dd988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD988u;
        // 0x2dd98c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd988) {
            ctx->pc = 0x2DD9E8u;
            goto label_2dd9e8;
        }
    }
    ctx->pc = 0x2DD990u;
label_2dd990:
    // 0x2dd990: 0x1a600011  blez        $s3, . + 4 + (0x11 << 2)
label_2dd994:
    if (ctx->pc == 0x2DD994u) {
        ctx->pc = 0x2DD994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD990u;
        // 0x2dd994: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD998u;
        goto label_2dd998;
    }
    ctx->pc = 0x2DD990u;
    {
        const bool branch_taken_0x2dd990 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x2DD994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD990u;
        // 0x2dd994: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd990) {
            ctx->pc = 0x2DD9D8u;
            goto label_2dd9d8;
        }
    }
    ctx->pc = 0x2DD998u;
label_2dd998:
    // 0x2dd998: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dd998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dd99c:
    // 0x2dd99c: 0x0  nop
    ctx->pc = 0x2dd99cu;
    // NOP
label_2dd9a0:
    // 0x2dd9a0: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dd9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dd9a4:
    // 0x2dd9a4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2dd9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2dd9a8:
    // 0x2dd9a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dd9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dd9ac:
    // 0x2dd9ac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dd9acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2dd9b0:
    // 0x2dd9b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dd9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dd9b4:
    // 0x2dd9b4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2dd9b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2dd9b8:
    // 0x2dd9b8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2dd9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dd9bc:
    // 0x2dd9bc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2dd9bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2dd9c0:
    // 0x2dd9c0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2dd9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2dd9c4:
    // 0x2dd9c4: 0xa0f809  jalr        $a1
label_2dd9c8:
    if (ctx->pc == 0x2DD9C8u) {
        ctx->pc = 0x2DD9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD9C4u;
        // 0x2dd9c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD9CCu;
        goto label_2dd9cc;
    }
    ctx->pc = 0x2DD9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DD9CCu);
        ctx->pc = 0x2DD9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD9C4u;
        // 0x2dd9c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DD9C4u, 0x2DD9CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DD9CCu;
label_2dd9cc:
    // 0x2dd9cc: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2dd9ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2dd9d0:
    // 0x2dd9d0: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
label_2dd9d4:
    if (ctx->pc == 0x2DD9D4u) {
        ctx->pc = 0x2DD9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD9D0u;
        // 0x2dd9d4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DD9D8u;
        goto label_2dd9d8;
    }
    ctx->pc = 0x2DD9D0u;
    {
        const bool branch_taken_0x2dd9d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd9d0) {
            ctx->pc = 0x2DD9D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DD9D0u;
            // 0x2dd9d4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD9A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dd9a0;
        }
    }
    ctx->pc = 0x2DD9D8u;
label_2dd9d8:
    // 0x2dd9d8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dd9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dd9dc:
    // 0x2dd9dc: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x2dd9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_2dd9e0:
    // 0x2dd9e0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2dd9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2dd9e4:
    // 0x2dd9e4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x2dd9e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2dd9e8:
    // 0x2dd9e8: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x2dd9e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_2dd9ec:
    // 0x2dd9ec: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x2dd9ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_2dd9f0:
    // 0x2dd9f0: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x2dd9f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_2dd9f4:
    // 0x2dd9f4: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x2dd9f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_2dd9f8:
    // 0x2dd9f8: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x2dd9f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2dd9fc:
    // 0x2dd9fc: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x2dd9fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2dda00:
    // 0x2dda00: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x2dda00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2dda04:
    // 0x2dda04: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x2dda04u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2dda08:
    // 0x2dda08: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x2dda08u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2dda0c:
    // 0x2dda0c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2dda0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2dda10:
    // 0x2dda10: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x2dda10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2dda14:
    // 0x2dda14: 0x3e00008  jr          $ra
label_2dda18:
    if (ctx->pc == 0x2DDA18u) {
        ctx->pc = 0x2DDA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDA14u;
        // 0x2dda18: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDA1Cu;
        goto label_2dda1c;
    }
    ctx->pc = 0x2DDA14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DDA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDA14u;
        // 0x2dda18: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DDA14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DDA1Cu;
label_2dda1c:
    // 0x2dda1c: 0x0  nop
    ctx->pc = 0x2dda1cu;
    // NOP
}
