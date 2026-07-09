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

// Function: sub_0034C770
// Address: 0x34c770 - 0x34d2a0
void sub_0034C770_0x34c770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034C770_0x34c770");
#endif

    switch (ctx->pc) {
        case 0x34c770u: goto label_34c770;
        case 0x34c774u: goto label_34c774;
        case 0x34c778u: goto label_34c778;
        case 0x34c77cu: goto label_34c77c;
        case 0x34c780u: goto label_34c780;
        case 0x34c784u: goto label_34c784;
        case 0x34c788u: goto label_34c788;
        case 0x34c78cu: goto label_34c78c;
        case 0x34c790u: goto label_34c790;
        case 0x34c794u: goto label_34c794;
        case 0x34c798u: goto label_34c798;
        case 0x34c79cu: goto label_34c79c;
        case 0x34c7a0u: goto label_34c7a0;
        case 0x34c7a4u: goto label_34c7a4;
        case 0x34c7a8u: goto label_34c7a8;
        case 0x34c7acu: goto label_34c7ac;
        case 0x34c7b0u: goto label_34c7b0;
        case 0x34c7b4u: goto label_34c7b4;
        case 0x34c7b8u: goto label_34c7b8;
        case 0x34c7bcu: goto label_34c7bc;
        case 0x34c7c0u: goto label_34c7c0;
        case 0x34c7c4u: goto label_34c7c4;
        case 0x34c7c8u: goto label_34c7c8;
        case 0x34c7ccu: goto label_34c7cc;
        case 0x34c7d0u: goto label_34c7d0;
        case 0x34c7d4u: goto label_34c7d4;
        case 0x34c7d8u: goto label_34c7d8;
        case 0x34c7dcu: goto label_34c7dc;
        case 0x34c7e0u: goto label_34c7e0;
        case 0x34c7e4u: goto label_34c7e4;
        case 0x34c7e8u: goto label_34c7e8;
        case 0x34c7ecu: goto label_34c7ec;
        case 0x34c7f0u: goto label_34c7f0;
        case 0x34c7f4u: goto label_34c7f4;
        case 0x34c7f8u: goto label_34c7f8;
        case 0x34c7fcu: goto label_34c7fc;
        case 0x34c800u: goto label_34c800;
        case 0x34c804u: goto label_34c804;
        case 0x34c808u: goto label_34c808;
        case 0x34c80cu: goto label_34c80c;
        case 0x34c810u: goto label_34c810;
        case 0x34c814u: goto label_34c814;
        case 0x34c818u: goto label_34c818;
        case 0x34c81cu: goto label_34c81c;
        case 0x34c820u: goto label_34c820;
        case 0x34c824u: goto label_34c824;
        case 0x34c828u: goto label_34c828;
        case 0x34c82cu: goto label_34c82c;
        case 0x34c830u: goto label_34c830;
        case 0x34c834u: goto label_34c834;
        case 0x34c838u: goto label_34c838;
        case 0x34c83cu: goto label_34c83c;
        case 0x34c840u: goto label_34c840;
        case 0x34c844u: goto label_34c844;
        case 0x34c848u: goto label_34c848;
        case 0x34c84cu: goto label_34c84c;
        case 0x34c850u: goto label_34c850;
        case 0x34c854u: goto label_34c854;
        case 0x34c858u: goto label_34c858;
        case 0x34c85cu: goto label_34c85c;
        case 0x34c860u: goto label_34c860;
        case 0x34c864u: goto label_34c864;
        case 0x34c868u: goto label_34c868;
        case 0x34c86cu: goto label_34c86c;
        case 0x34c870u: goto label_34c870;
        case 0x34c874u: goto label_34c874;
        case 0x34c878u: goto label_34c878;
        case 0x34c87cu: goto label_34c87c;
        case 0x34c880u: goto label_34c880;
        case 0x34c884u: goto label_34c884;
        case 0x34c888u: goto label_34c888;
        case 0x34c88cu: goto label_34c88c;
        case 0x34c890u: goto label_34c890;
        case 0x34c894u: goto label_34c894;
        case 0x34c898u: goto label_34c898;
        case 0x34c89cu: goto label_34c89c;
        case 0x34c8a0u: goto label_34c8a0;
        case 0x34c8a4u: goto label_34c8a4;
        case 0x34c8a8u: goto label_34c8a8;
        case 0x34c8acu: goto label_34c8ac;
        case 0x34c8b0u: goto label_34c8b0;
        case 0x34c8b4u: goto label_34c8b4;
        case 0x34c8b8u: goto label_34c8b8;
        case 0x34c8bcu: goto label_34c8bc;
        case 0x34c8c0u: goto label_34c8c0;
        case 0x34c8c4u: goto label_34c8c4;
        case 0x34c8c8u: goto label_34c8c8;
        case 0x34c8ccu: goto label_34c8cc;
        case 0x34c8d0u: goto label_34c8d0;
        case 0x34c8d4u: goto label_34c8d4;
        case 0x34c8d8u: goto label_34c8d8;
        case 0x34c8dcu: goto label_34c8dc;
        case 0x34c8e0u: goto label_34c8e0;
        case 0x34c8e4u: goto label_34c8e4;
        case 0x34c8e8u: goto label_34c8e8;
        case 0x34c8ecu: goto label_34c8ec;
        case 0x34c8f0u: goto label_34c8f0;
        case 0x34c8f4u: goto label_34c8f4;
        case 0x34c8f8u: goto label_34c8f8;
        case 0x34c8fcu: goto label_34c8fc;
        case 0x34c900u: goto label_34c900;
        case 0x34c904u: goto label_34c904;
        case 0x34c908u: goto label_34c908;
        case 0x34c90cu: goto label_34c90c;
        case 0x34c910u: goto label_34c910;
        case 0x34c914u: goto label_34c914;
        case 0x34c918u: goto label_34c918;
        case 0x34c91cu: goto label_34c91c;
        case 0x34c920u: goto label_34c920;
        case 0x34c924u: goto label_34c924;
        case 0x34c928u: goto label_34c928;
        case 0x34c92cu: goto label_34c92c;
        case 0x34c930u: goto label_34c930;
        case 0x34c934u: goto label_34c934;
        case 0x34c938u: goto label_34c938;
        case 0x34c93cu: goto label_34c93c;
        case 0x34c940u: goto label_34c940;
        case 0x34c944u: goto label_34c944;
        case 0x34c948u: goto label_34c948;
        case 0x34c94cu: goto label_34c94c;
        case 0x34c950u: goto label_34c950;
        case 0x34c954u: goto label_34c954;
        case 0x34c958u: goto label_34c958;
        case 0x34c95cu: goto label_34c95c;
        case 0x34c960u: goto label_34c960;
        case 0x34c964u: goto label_34c964;
        case 0x34c968u: goto label_34c968;
        case 0x34c96cu: goto label_34c96c;
        case 0x34c970u: goto label_34c970;
        case 0x34c974u: goto label_34c974;
        case 0x34c978u: goto label_34c978;
        case 0x34c97cu: goto label_34c97c;
        case 0x34c980u: goto label_34c980;
        case 0x34c984u: goto label_34c984;
        case 0x34c988u: goto label_34c988;
        case 0x34c98cu: goto label_34c98c;
        case 0x34c990u: goto label_34c990;
        case 0x34c994u: goto label_34c994;
        case 0x34c998u: goto label_34c998;
        case 0x34c99cu: goto label_34c99c;
        case 0x34c9a0u: goto label_34c9a0;
        case 0x34c9a4u: goto label_34c9a4;
        case 0x34c9a8u: goto label_34c9a8;
        case 0x34c9acu: goto label_34c9ac;
        case 0x34c9b0u: goto label_34c9b0;
        case 0x34c9b4u: goto label_34c9b4;
        case 0x34c9b8u: goto label_34c9b8;
        case 0x34c9bcu: goto label_34c9bc;
        case 0x34c9c0u: goto label_34c9c0;
        case 0x34c9c4u: goto label_34c9c4;
        case 0x34c9c8u: goto label_34c9c8;
        case 0x34c9ccu: goto label_34c9cc;
        case 0x34c9d0u: goto label_34c9d0;
        case 0x34c9d4u: goto label_34c9d4;
        case 0x34c9d8u: goto label_34c9d8;
        case 0x34c9dcu: goto label_34c9dc;
        case 0x34c9e0u: goto label_34c9e0;
        case 0x34c9e4u: goto label_34c9e4;
        case 0x34c9e8u: goto label_34c9e8;
        case 0x34c9ecu: goto label_34c9ec;
        case 0x34c9f0u: goto label_34c9f0;
        case 0x34c9f4u: goto label_34c9f4;
        case 0x34c9f8u: goto label_34c9f8;
        case 0x34c9fcu: goto label_34c9fc;
        case 0x34ca00u: goto label_34ca00;
        case 0x34ca04u: goto label_34ca04;
        case 0x34ca08u: goto label_34ca08;
        case 0x34ca0cu: goto label_34ca0c;
        case 0x34ca10u: goto label_34ca10;
        case 0x34ca14u: goto label_34ca14;
        case 0x34ca18u: goto label_34ca18;
        case 0x34ca1cu: goto label_34ca1c;
        case 0x34ca20u: goto label_34ca20;
        case 0x34ca24u: goto label_34ca24;
        case 0x34ca28u: goto label_34ca28;
        case 0x34ca2cu: goto label_34ca2c;
        case 0x34ca30u: goto label_34ca30;
        case 0x34ca34u: goto label_34ca34;
        case 0x34ca38u: goto label_34ca38;
        case 0x34ca3cu: goto label_34ca3c;
        case 0x34ca40u: goto label_34ca40;
        case 0x34ca44u: goto label_34ca44;
        case 0x34ca48u: goto label_34ca48;
        case 0x34ca4cu: goto label_34ca4c;
        case 0x34ca50u: goto label_34ca50;
        case 0x34ca54u: goto label_34ca54;
        case 0x34ca58u: goto label_34ca58;
        case 0x34ca5cu: goto label_34ca5c;
        case 0x34ca60u: goto label_34ca60;
        case 0x34ca64u: goto label_34ca64;
        case 0x34ca68u: goto label_34ca68;
        case 0x34ca6cu: goto label_34ca6c;
        case 0x34ca70u: goto label_34ca70;
        case 0x34ca74u: goto label_34ca74;
        case 0x34ca78u: goto label_34ca78;
        case 0x34ca7cu: goto label_34ca7c;
        case 0x34ca80u: goto label_34ca80;
        case 0x34ca84u: goto label_34ca84;
        case 0x34ca88u: goto label_34ca88;
        case 0x34ca8cu: goto label_34ca8c;
        case 0x34ca90u: goto label_34ca90;
        case 0x34ca94u: goto label_34ca94;
        case 0x34ca98u: goto label_34ca98;
        case 0x34ca9cu: goto label_34ca9c;
        case 0x34caa0u: goto label_34caa0;
        case 0x34caa4u: goto label_34caa4;
        case 0x34caa8u: goto label_34caa8;
        case 0x34caacu: goto label_34caac;
        case 0x34cab0u: goto label_34cab0;
        case 0x34cab4u: goto label_34cab4;
        case 0x34cab8u: goto label_34cab8;
        case 0x34cabcu: goto label_34cabc;
        case 0x34cac0u: goto label_34cac0;
        case 0x34cac4u: goto label_34cac4;
        case 0x34cac8u: goto label_34cac8;
        case 0x34caccu: goto label_34cacc;
        case 0x34cad0u: goto label_34cad0;
        case 0x34cad4u: goto label_34cad4;
        case 0x34cad8u: goto label_34cad8;
        case 0x34cadcu: goto label_34cadc;
        case 0x34cae0u: goto label_34cae0;
        case 0x34cae4u: goto label_34cae4;
        case 0x34cae8u: goto label_34cae8;
        case 0x34caecu: goto label_34caec;
        case 0x34caf0u: goto label_34caf0;
        case 0x34caf4u: goto label_34caf4;
        case 0x34caf8u: goto label_34caf8;
        case 0x34cafcu: goto label_34cafc;
        case 0x34cb00u: goto label_34cb00;
        case 0x34cb04u: goto label_34cb04;
        case 0x34cb08u: goto label_34cb08;
        case 0x34cb0cu: goto label_34cb0c;
        case 0x34cb10u: goto label_34cb10;
        case 0x34cb14u: goto label_34cb14;
        case 0x34cb18u: goto label_34cb18;
        case 0x34cb1cu: goto label_34cb1c;
        case 0x34cb20u: goto label_34cb20;
        case 0x34cb24u: goto label_34cb24;
        case 0x34cb28u: goto label_34cb28;
        case 0x34cb2cu: goto label_34cb2c;
        case 0x34cb30u: goto label_34cb30;
        case 0x34cb34u: goto label_34cb34;
        case 0x34cb38u: goto label_34cb38;
        case 0x34cb3cu: goto label_34cb3c;
        case 0x34cb40u: goto label_34cb40;
        case 0x34cb44u: goto label_34cb44;
        case 0x34cb48u: goto label_34cb48;
        case 0x34cb4cu: goto label_34cb4c;
        case 0x34cb50u: goto label_34cb50;
        case 0x34cb54u: goto label_34cb54;
        case 0x34cb58u: goto label_34cb58;
        case 0x34cb5cu: goto label_34cb5c;
        case 0x34cb60u: goto label_34cb60;
        case 0x34cb64u: goto label_34cb64;
        case 0x34cb68u: goto label_34cb68;
        case 0x34cb6cu: goto label_34cb6c;
        case 0x34cb70u: goto label_34cb70;
        case 0x34cb74u: goto label_34cb74;
        case 0x34cb78u: goto label_34cb78;
        case 0x34cb7cu: goto label_34cb7c;
        case 0x34cb80u: goto label_34cb80;
        case 0x34cb84u: goto label_34cb84;
        case 0x34cb88u: goto label_34cb88;
        case 0x34cb8cu: goto label_34cb8c;
        case 0x34cb90u: goto label_34cb90;
        case 0x34cb94u: goto label_34cb94;
        case 0x34cb98u: goto label_34cb98;
        case 0x34cb9cu: goto label_34cb9c;
        case 0x34cba0u: goto label_34cba0;
        case 0x34cba4u: goto label_34cba4;
        case 0x34cba8u: goto label_34cba8;
        case 0x34cbacu: goto label_34cbac;
        case 0x34cbb0u: goto label_34cbb0;
        case 0x34cbb4u: goto label_34cbb4;
        case 0x34cbb8u: goto label_34cbb8;
        case 0x34cbbcu: goto label_34cbbc;
        case 0x34cbc0u: goto label_34cbc0;
        case 0x34cbc4u: goto label_34cbc4;
        case 0x34cbc8u: goto label_34cbc8;
        case 0x34cbccu: goto label_34cbcc;
        case 0x34cbd0u: goto label_34cbd0;
        case 0x34cbd4u: goto label_34cbd4;
        case 0x34cbd8u: goto label_34cbd8;
        case 0x34cbdcu: goto label_34cbdc;
        case 0x34cbe0u: goto label_34cbe0;
        case 0x34cbe4u: goto label_34cbe4;
        case 0x34cbe8u: goto label_34cbe8;
        case 0x34cbecu: goto label_34cbec;
        case 0x34cbf0u: goto label_34cbf0;
        case 0x34cbf4u: goto label_34cbf4;
        case 0x34cbf8u: goto label_34cbf8;
        case 0x34cbfcu: goto label_34cbfc;
        case 0x34cc00u: goto label_34cc00;
        case 0x34cc04u: goto label_34cc04;
        case 0x34cc08u: goto label_34cc08;
        case 0x34cc0cu: goto label_34cc0c;
        case 0x34cc10u: goto label_34cc10;
        case 0x34cc14u: goto label_34cc14;
        case 0x34cc18u: goto label_34cc18;
        case 0x34cc1cu: goto label_34cc1c;
        case 0x34cc20u: goto label_34cc20;
        case 0x34cc24u: goto label_34cc24;
        case 0x34cc28u: goto label_34cc28;
        case 0x34cc2cu: goto label_34cc2c;
        case 0x34cc30u: goto label_34cc30;
        case 0x34cc34u: goto label_34cc34;
        case 0x34cc38u: goto label_34cc38;
        case 0x34cc3cu: goto label_34cc3c;
        case 0x34cc40u: goto label_34cc40;
        case 0x34cc44u: goto label_34cc44;
        case 0x34cc48u: goto label_34cc48;
        case 0x34cc4cu: goto label_34cc4c;
        case 0x34cc50u: goto label_34cc50;
        case 0x34cc54u: goto label_34cc54;
        case 0x34cc58u: goto label_34cc58;
        case 0x34cc5cu: goto label_34cc5c;
        case 0x34cc60u: goto label_34cc60;
        case 0x34cc64u: goto label_34cc64;
        case 0x34cc68u: goto label_34cc68;
        case 0x34cc6cu: goto label_34cc6c;
        case 0x34cc70u: goto label_34cc70;
        case 0x34cc74u: goto label_34cc74;
        case 0x34cc78u: goto label_34cc78;
        case 0x34cc7cu: goto label_34cc7c;
        case 0x34cc80u: goto label_34cc80;
        case 0x34cc84u: goto label_34cc84;
        case 0x34cc88u: goto label_34cc88;
        case 0x34cc8cu: goto label_34cc8c;
        case 0x34cc90u: goto label_34cc90;
        case 0x34cc94u: goto label_34cc94;
        case 0x34cc98u: goto label_34cc98;
        case 0x34cc9cu: goto label_34cc9c;
        case 0x34cca0u: goto label_34cca0;
        case 0x34cca4u: goto label_34cca4;
        case 0x34cca8u: goto label_34cca8;
        case 0x34ccacu: goto label_34ccac;
        case 0x34ccb0u: goto label_34ccb0;
        case 0x34ccb4u: goto label_34ccb4;
        case 0x34ccb8u: goto label_34ccb8;
        case 0x34ccbcu: goto label_34ccbc;
        case 0x34ccc0u: goto label_34ccc0;
        case 0x34ccc4u: goto label_34ccc4;
        case 0x34ccc8u: goto label_34ccc8;
        case 0x34ccccu: goto label_34cccc;
        case 0x34ccd0u: goto label_34ccd0;
        case 0x34ccd4u: goto label_34ccd4;
        case 0x34ccd8u: goto label_34ccd8;
        case 0x34ccdcu: goto label_34ccdc;
        case 0x34cce0u: goto label_34cce0;
        case 0x34cce4u: goto label_34cce4;
        case 0x34cce8u: goto label_34cce8;
        case 0x34ccecu: goto label_34ccec;
        case 0x34ccf0u: goto label_34ccf0;
        case 0x34ccf4u: goto label_34ccf4;
        case 0x34ccf8u: goto label_34ccf8;
        case 0x34ccfcu: goto label_34ccfc;
        case 0x34cd00u: goto label_34cd00;
        case 0x34cd04u: goto label_34cd04;
        case 0x34cd08u: goto label_34cd08;
        case 0x34cd0cu: goto label_34cd0c;
        case 0x34cd10u: goto label_34cd10;
        case 0x34cd14u: goto label_34cd14;
        case 0x34cd18u: goto label_34cd18;
        case 0x34cd1cu: goto label_34cd1c;
        case 0x34cd20u: goto label_34cd20;
        case 0x34cd24u: goto label_34cd24;
        case 0x34cd28u: goto label_34cd28;
        case 0x34cd2cu: goto label_34cd2c;
        case 0x34cd30u: goto label_34cd30;
        case 0x34cd34u: goto label_34cd34;
        case 0x34cd38u: goto label_34cd38;
        case 0x34cd3cu: goto label_34cd3c;
        case 0x34cd40u: goto label_34cd40;
        case 0x34cd44u: goto label_34cd44;
        case 0x34cd48u: goto label_34cd48;
        case 0x34cd4cu: goto label_34cd4c;
        case 0x34cd50u: goto label_34cd50;
        case 0x34cd54u: goto label_34cd54;
        case 0x34cd58u: goto label_34cd58;
        case 0x34cd5cu: goto label_34cd5c;
        case 0x34cd60u: goto label_34cd60;
        case 0x34cd64u: goto label_34cd64;
        case 0x34cd68u: goto label_34cd68;
        case 0x34cd6cu: goto label_34cd6c;
        case 0x34cd70u: goto label_34cd70;
        case 0x34cd74u: goto label_34cd74;
        case 0x34cd78u: goto label_34cd78;
        case 0x34cd7cu: goto label_34cd7c;
        case 0x34cd80u: goto label_34cd80;
        case 0x34cd84u: goto label_34cd84;
        case 0x34cd88u: goto label_34cd88;
        case 0x34cd8cu: goto label_34cd8c;
        case 0x34cd90u: goto label_34cd90;
        case 0x34cd94u: goto label_34cd94;
        case 0x34cd98u: goto label_34cd98;
        case 0x34cd9cu: goto label_34cd9c;
        case 0x34cda0u: goto label_34cda0;
        case 0x34cda4u: goto label_34cda4;
        case 0x34cda8u: goto label_34cda8;
        case 0x34cdacu: goto label_34cdac;
        case 0x34cdb0u: goto label_34cdb0;
        case 0x34cdb4u: goto label_34cdb4;
        case 0x34cdb8u: goto label_34cdb8;
        case 0x34cdbcu: goto label_34cdbc;
        case 0x34cdc0u: goto label_34cdc0;
        case 0x34cdc4u: goto label_34cdc4;
        case 0x34cdc8u: goto label_34cdc8;
        case 0x34cdccu: goto label_34cdcc;
        case 0x34cdd0u: goto label_34cdd0;
        case 0x34cdd4u: goto label_34cdd4;
        case 0x34cdd8u: goto label_34cdd8;
        case 0x34cddcu: goto label_34cddc;
        case 0x34cde0u: goto label_34cde0;
        case 0x34cde4u: goto label_34cde4;
        case 0x34cde8u: goto label_34cde8;
        case 0x34cdecu: goto label_34cdec;
        case 0x34cdf0u: goto label_34cdf0;
        case 0x34cdf4u: goto label_34cdf4;
        case 0x34cdf8u: goto label_34cdf8;
        case 0x34cdfcu: goto label_34cdfc;
        case 0x34ce00u: goto label_34ce00;
        case 0x34ce04u: goto label_34ce04;
        case 0x34ce08u: goto label_34ce08;
        case 0x34ce0cu: goto label_34ce0c;
        case 0x34ce10u: goto label_34ce10;
        case 0x34ce14u: goto label_34ce14;
        case 0x34ce18u: goto label_34ce18;
        case 0x34ce1cu: goto label_34ce1c;
        case 0x34ce20u: goto label_34ce20;
        case 0x34ce24u: goto label_34ce24;
        case 0x34ce28u: goto label_34ce28;
        case 0x34ce2cu: goto label_34ce2c;
        case 0x34ce30u: goto label_34ce30;
        case 0x34ce34u: goto label_34ce34;
        case 0x34ce38u: goto label_34ce38;
        case 0x34ce3cu: goto label_34ce3c;
        case 0x34ce40u: goto label_34ce40;
        case 0x34ce44u: goto label_34ce44;
        case 0x34ce48u: goto label_34ce48;
        case 0x34ce4cu: goto label_34ce4c;
        case 0x34ce50u: goto label_34ce50;
        case 0x34ce54u: goto label_34ce54;
        case 0x34ce58u: goto label_34ce58;
        case 0x34ce5cu: goto label_34ce5c;
        case 0x34ce60u: goto label_34ce60;
        case 0x34ce64u: goto label_34ce64;
        case 0x34ce68u: goto label_34ce68;
        case 0x34ce6cu: goto label_34ce6c;
        case 0x34ce70u: goto label_34ce70;
        case 0x34ce74u: goto label_34ce74;
        case 0x34ce78u: goto label_34ce78;
        case 0x34ce7cu: goto label_34ce7c;
        case 0x34ce80u: goto label_34ce80;
        case 0x34ce84u: goto label_34ce84;
        case 0x34ce88u: goto label_34ce88;
        case 0x34ce8cu: goto label_34ce8c;
        case 0x34ce90u: goto label_34ce90;
        case 0x34ce94u: goto label_34ce94;
        case 0x34ce98u: goto label_34ce98;
        case 0x34ce9cu: goto label_34ce9c;
        case 0x34cea0u: goto label_34cea0;
        case 0x34cea4u: goto label_34cea4;
        case 0x34cea8u: goto label_34cea8;
        case 0x34ceacu: goto label_34ceac;
        case 0x34ceb0u: goto label_34ceb0;
        case 0x34ceb4u: goto label_34ceb4;
        case 0x34ceb8u: goto label_34ceb8;
        case 0x34cebcu: goto label_34cebc;
        case 0x34cec0u: goto label_34cec0;
        case 0x34cec4u: goto label_34cec4;
        case 0x34cec8u: goto label_34cec8;
        case 0x34ceccu: goto label_34cecc;
        case 0x34ced0u: goto label_34ced0;
        case 0x34ced4u: goto label_34ced4;
        case 0x34ced8u: goto label_34ced8;
        case 0x34cedcu: goto label_34cedc;
        case 0x34cee0u: goto label_34cee0;
        case 0x34cee4u: goto label_34cee4;
        case 0x34cee8u: goto label_34cee8;
        case 0x34ceecu: goto label_34ceec;
        case 0x34cef0u: goto label_34cef0;
        case 0x34cef4u: goto label_34cef4;
        case 0x34cef8u: goto label_34cef8;
        case 0x34cefcu: goto label_34cefc;
        case 0x34cf00u: goto label_34cf00;
        case 0x34cf04u: goto label_34cf04;
        case 0x34cf08u: goto label_34cf08;
        case 0x34cf0cu: goto label_34cf0c;
        case 0x34cf10u: goto label_34cf10;
        case 0x34cf14u: goto label_34cf14;
        case 0x34cf18u: goto label_34cf18;
        case 0x34cf1cu: goto label_34cf1c;
        case 0x34cf20u: goto label_34cf20;
        case 0x34cf24u: goto label_34cf24;
        case 0x34cf28u: goto label_34cf28;
        case 0x34cf2cu: goto label_34cf2c;
        case 0x34cf30u: goto label_34cf30;
        case 0x34cf34u: goto label_34cf34;
        case 0x34cf38u: goto label_34cf38;
        case 0x34cf3cu: goto label_34cf3c;
        case 0x34cf40u: goto label_34cf40;
        case 0x34cf44u: goto label_34cf44;
        case 0x34cf48u: goto label_34cf48;
        case 0x34cf4cu: goto label_34cf4c;
        case 0x34cf50u: goto label_34cf50;
        case 0x34cf54u: goto label_34cf54;
        case 0x34cf58u: goto label_34cf58;
        case 0x34cf5cu: goto label_34cf5c;
        case 0x34cf60u: goto label_34cf60;
        case 0x34cf64u: goto label_34cf64;
        case 0x34cf68u: goto label_34cf68;
        case 0x34cf6cu: goto label_34cf6c;
        case 0x34cf70u: goto label_34cf70;
        case 0x34cf74u: goto label_34cf74;
        case 0x34cf78u: goto label_34cf78;
        case 0x34cf7cu: goto label_34cf7c;
        case 0x34cf80u: goto label_34cf80;
        case 0x34cf84u: goto label_34cf84;
        case 0x34cf88u: goto label_34cf88;
        case 0x34cf8cu: goto label_34cf8c;
        case 0x34cf90u: goto label_34cf90;
        case 0x34cf94u: goto label_34cf94;
        case 0x34cf98u: goto label_34cf98;
        case 0x34cf9cu: goto label_34cf9c;
        case 0x34cfa0u: goto label_34cfa0;
        case 0x34cfa4u: goto label_34cfa4;
        case 0x34cfa8u: goto label_34cfa8;
        case 0x34cfacu: goto label_34cfac;
        case 0x34cfb0u: goto label_34cfb0;
        case 0x34cfb4u: goto label_34cfb4;
        case 0x34cfb8u: goto label_34cfb8;
        case 0x34cfbcu: goto label_34cfbc;
        case 0x34cfc0u: goto label_34cfc0;
        case 0x34cfc4u: goto label_34cfc4;
        case 0x34cfc8u: goto label_34cfc8;
        case 0x34cfccu: goto label_34cfcc;
        case 0x34cfd0u: goto label_34cfd0;
        case 0x34cfd4u: goto label_34cfd4;
        case 0x34cfd8u: goto label_34cfd8;
        case 0x34cfdcu: goto label_34cfdc;
        case 0x34cfe0u: goto label_34cfe0;
        case 0x34cfe4u: goto label_34cfe4;
        case 0x34cfe8u: goto label_34cfe8;
        case 0x34cfecu: goto label_34cfec;
        case 0x34cff0u: goto label_34cff0;
        case 0x34cff4u: goto label_34cff4;
        case 0x34cff8u: goto label_34cff8;
        case 0x34cffcu: goto label_34cffc;
        case 0x34d000u: goto label_34d000;
        case 0x34d004u: goto label_34d004;
        case 0x34d008u: goto label_34d008;
        case 0x34d00cu: goto label_34d00c;
        case 0x34d010u: goto label_34d010;
        case 0x34d014u: goto label_34d014;
        case 0x34d018u: goto label_34d018;
        case 0x34d01cu: goto label_34d01c;
        case 0x34d020u: goto label_34d020;
        case 0x34d024u: goto label_34d024;
        case 0x34d028u: goto label_34d028;
        case 0x34d02cu: goto label_34d02c;
        case 0x34d030u: goto label_34d030;
        case 0x34d034u: goto label_34d034;
        case 0x34d038u: goto label_34d038;
        case 0x34d03cu: goto label_34d03c;
        case 0x34d040u: goto label_34d040;
        case 0x34d044u: goto label_34d044;
        case 0x34d048u: goto label_34d048;
        case 0x34d04cu: goto label_34d04c;
        case 0x34d050u: goto label_34d050;
        case 0x34d054u: goto label_34d054;
        case 0x34d058u: goto label_34d058;
        case 0x34d05cu: goto label_34d05c;
        case 0x34d060u: goto label_34d060;
        case 0x34d064u: goto label_34d064;
        case 0x34d068u: goto label_34d068;
        case 0x34d06cu: goto label_34d06c;
        case 0x34d070u: goto label_34d070;
        case 0x34d074u: goto label_34d074;
        case 0x34d078u: goto label_34d078;
        case 0x34d07cu: goto label_34d07c;
        case 0x34d080u: goto label_34d080;
        case 0x34d084u: goto label_34d084;
        case 0x34d088u: goto label_34d088;
        case 0x34d08cu: goto label_34d08c;
        case 0x34d090u: goto label_34d090;
        case 0x34d094u: goto label_34d094;
        case 0x34d098u: goto label_34d098;
        case 0x34d09cu: goto label_34d09c;
        case 0x34d0a0u: goto label_34d0a0;
        case 0x34d0a4u: goto label_34d0a4;
        case 0x34d0a8u: goto label_34d0a8;
        case 0x34d0acu: goto label_34d0ac;
        case 0x34d0b0u: goto label_34d0b0;
        case 0x34d0b4u: goto label_34d0b4;
        case 0x34d0b8u: goto label_34d0b8;
        case 0x34d0bcu: goto label_34d0bc;
        case 0x34d0c0u: goto label_34d0c0;
        case 0x34d0c4u: goto label_34d0c4;
        case 0x34d0c8u: goto label_34d0c8;
        case 0x34d0ccu: goto label_34d0cc;
        case 0x34d0d0u: goto label_34d0d0;
        case 0x34d0d4u: goto label_34d0d4;
        case 0x34d0d8u: goto label_34d0d8;
        case 0x34d0dcu: goto label_34d0dc;
        case 0x34d0e0u: goto label_34d0e0;
        case 0x34d0e4u: goto label_34d0e4;
        case 0x34d0e8u: goto label_34d0e8;
        case 0x34d0ecu: goto label_34d0ec;
        case 0x34d0f0u: goto label_34d0f0;
        case 0x34d0f4u: goto label_34d0f4;
        case 0x34d0f8u: goto label_34d0f8;
        case 0x34d0fcu: goto label_34d0fc;
        case 0x34d100u: goto label_34d100;
        case 0x34d104u: goto label_34d104;
        case 0x34d108u: goto label_34d108;
        case 0x34d10cu: goto label_34d10c;
        case 0x34d110u: goto label_34d110;
        case 0x34d114u: goto label_34d114;
        case 0x34d118u: goto label_34d118;
        case 0x34d11cu: goto label_34d11c;
        case 0x34d120u: goto label_34d120;
        case 0x34d124u: goto label_34d124;
        case 0x34d128u: goto label_34d128;
        case 0x34d12cu: goto label_34d12c;
        case 0x34d130u: goto label_34d130;
        case 0x34d134u: goto label_34d134;
        case 0x34d138u: goto label_34d138;
        case 0x34d13cu: goto label_34d13c;
        case 0x34d140u: goto label_34d140;
        case 0x34d144u: goto label_34d144;
        case 0x34d148u: goto label_34d148;
        case 0x34d14cu: goto label_34d14c;
        case 0x34d150u: goto label_34d150;
        case 0x34d154u: goto label_34d154;
        case 0x34d158u: goto label_34d158;
        case 0x34d15cu: goto label_34d15c;
        case 0x34d160u: goto label_34d160;
        case 0x34d164u: goto label_34d164;
        case 0x34d168u: goto label_34d168;
        case 0x34d16cu: goto label_34d16c;
        case 0x34d170u: goto label_34d170;
        case 0x34d174u: goto label_34d174;
        case 0x34d178u: goto label_34d178;
        case 0x34d17cu: goto label_34d17c;
        case 0x34d180u: goto label_34d180;
        case 0x34d184u: goto label_34d184;
        case 0x34d188u: goto label_34d188;
        case 0x34d18cu: goto label_34d18c;
        case 0x34d190u: goto label_34d190;
        case 0x34d194u: goto label_34d194;
        case 0x34d198u: goto label_34d198;
        case 0x34d19cu: goto label_34d19c;
        case 0x34d1a0u: goto label_34d1a0;
        case 0x34d1a4u: goto label_34d1a4;
        case 0x34d1a8u: goto label_34d1a8;
        case 0x34d1acu: goto label_34d1ac;
        case 0x34d1b0u: goto label_34d1b0;
        case 0x34d1b4u: goto label_34d1b4;
        case 0x34d1b8u: goto label_34d1b8;
        case 0x34d1bcu: goto label_34d1bc;
        case 0x34d1c0u: goto label_34d1c0;
        case 0x34d1c4u: goto label_34d1c4;
        case 0x34d1c8u: goto label_34d1c8;
        case 0x34d1ccu: goto label_34d1cc;
        case 0x34d1d0u: goto label_34d1d0;
        case 0x34d1d4u: goto label_34d1d4;
        case 0x34d1d8u: goto label_34d1d8;
        case 0x34d1dcu: goto label_34d1dc;
        case 0x34d1e0u: goto label_34d1e0;
        case 0x34d1e4u: goto label_34d1e4;
        case 0x34d1e8u: goto label_34d1e8;
        case 0x34d1ecu: goto label_34d1ec;
        case 0x34d1f0u: goto label_34d1f0;
        case 0x34d1f4u: goto label_34d1f4;
        case 0x34d1f8u: goto label_34d1f8;
        case 0x34d1fcu: goto label_34d1fc;
        case 0x34d200u: goto label_34d200;
        case 0x34d204u: goto label_34d204;
        case 0x34d208u: goto label_34d208;
        case 0x34d20cu: goto label_34d20c;
        case 0x34d210u: goto label_34d210;
        case 0x34d214u: goto label_34d214;
        case 0x34d218u: goto label_34d218;
        case 0x34d21cu: goto label_34d21c;
        case 0x34d220u: goto label_34d220;
        case 0x34d224u: goto label_34d224;
        case 0x34d228u: goto label_34d228;
        case 0x34d22cu: goto label_34d22c;
        case 0x34d230u: goto label_34d230;
        case 0x34d234u: goto label_34d234;
        case 0x34d238u: goto label_34d238;
        case 0x34d23cu: goto label_34d23c;
        case 0x34d240u: goto label_34d240;
        case 0x34d244u: goto label_34d244;
        case 0x34d248u: goto label_34d248;
        case 0x34d24cu: goto label_34d24c;
        case 0x34d250u: goto label_34d250;
        case 0x34d254u: goto label_34d254;
        case 0x34d258u: goto label_34d258;
        case 0x34d25cu: goto label_34d25c;
        case 0x34d260u: goto label_34d260;
        case 0x34d264u: goto label_34d264;
        case 0x34d268u: goto label_34d268;
        case 0x34d26cu: goto label_34d26c;
        case 0x34d270u: goto label_34d270;
        case 0x34d274u: goto label_34d274;
        case 0x34d278u: goto label_34d278;
        case 0x34d27cu: goto label_34d27c;
        case 0x34d280u: goto label_34d280;
        case 0x34d284u: goto label_34d284;
        case 0x34d288u: goto label_34d288;
        case 0x34d28cu: goto label_34d28c;
        case 0x34d290u: goto label_34d290;
        case 0x34d294u: goto label_34d294;
        case 0x34d298u: goto label_34d298;
        case 0x34d29cu: goto label_34d29c;
        default: break;
    }

    ctx->pc = 0x34c770u;

label_34c770:
    // 0x34c770: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34c770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_34c774:
    // 0x34c774: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34c774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_34c778:
    // 0x34c778: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34c778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_34c77c:
    // 0x34c77c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34c77cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34c780:
    // 0x34c780: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34c780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34c784:
    // 0x34c784: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x34c784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_34c788:
    // 0x34c788: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_34c78c:
    if (ctx->pc == 0x34C78Cu) {
        ctx->pc = 0x34C78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C788u;
        // 0x34c78c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C790u;
        goto label_34c790;
    }
    ctx->pc = 0x34C788u;
    {
        const bool branch_taken_0x34c788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C788u;
        // 0x34c78c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c788) {
            ctx->pc = 0x34C798u;
            goto label_34c798;
        }
    }
    ctx->pc = 0x34C790u;
label_34c790:
    // 0x34c790: 0xc0d3154  jal         func_34C550
label_34c794:
    if (ctx->pc == 0x34C794u) {
        ctx->pc = 0x34C794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C790u;
        // 0x34c794: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C798u;
        goto label_34c798;
    }
    ctx->pc = 0x34C790u;
    SET_GPR_U32(ctx, 31, 0x34C798u);
    ctx->pc = 0x34C794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C790u;
    // 0x34c794: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C550u, 0x34C790u, 0x34C798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C798u;
label_34c798:
    // 0x34c798: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x34c798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_34c79c:
    // 0x34c79c: 0xc0d30c2  jal         func_34C308
label_34c7a0:
    if (ctx->pc == 0x34C7A0u) {
        ctx->pc = 0x34C7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C79Cu;
        // 0x34c7a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C7A4u;
        goto label_34c7a4;
    }
    ctx->pc = 0x34C79Cu;
    SET_GPR_U32(ctx, 31, 0x34C7A4u);
    ctx->pc = 0x34C7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C79Cu;
    // 0x34c7a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C308u, 0x34C79Cu, 0x34C7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C7A4u;
label_34c7a4:
    // 0x34c7a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34c7a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34c7a8:
    // 0x34c7a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34c7a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34c7ac:
    // 0x34c7ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34c7acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34c7b0:
    // 0x34c7b0: 0x3e00008  jr          $ra
label_34c7b4:
    if (ctx->pc == 0x34C7B4u) {
        ctx->pc = 0x34C7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C7B0u;
        // 0x34c7b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C7B8u;
        goto label_34c7b8;
    }
    ctx->pc = 0x34C7B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34C7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C7B0u;
        // 0x34c7b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C7B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34C7B8u;
label_34c7b8:
    // 0x34c7b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x34c7b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_34c7bc:
    // 0x34c7bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x34c7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_34c7c0:
    // 0x34c7c0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x34c7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_34c7c4:
    // 0x34c7c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34c7c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34c7c8:
    // 0x34c7c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x34c7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_34c7cc:
    // 0x34c7cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34c7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_34c7d0:
    // 0x34c7d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34c7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34c7d4:
    // 0x34c7d4: 0xc115ad6  jal         func_456B58
label_34c7d8:
    if (ctx->pc == 0x34C7D8u) {
        ctx->pc = 0x34C7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C7D4u;
        // 0x34c7d8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C7DCu;
        goto label_34c7dc;
    }
    ctx->pc = 0x34C7D4u;
    SET_GPR_U32(ctx, 31, 0x34C7DCu);
    ctx->pc = 0x34C7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C7D4u;
    // 0x34c7d8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34C7D4u, 0x34C7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C7DCu;
label_34c7dc:
    // 0x34c7dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34c7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34c7e0:
    // 0x34c7e0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34c7e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34c7e4:
    // 0x34c7e4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34c7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34c7e8:
    // 0x34c7e8: 0xa0f809  jalr        $a1
label_34c7ec:
    if (ctx->pc == 0x34C7ECu) {
        ctx->pc = 0x34C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C7E8u;
        // 0x34c7ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C7F0u;
        goto label_34c7f0;
    }
    ctx->pc = 0x34C7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34C7F0u);
        ctx->pc = 0x34C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C7E8u;
        // 0x34c7ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C7E8u, 0x34C7F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34C7F0u;
label_34c7f0:
    // 0x34c7f0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34c7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34c7f4:
    // 0x34c7f4: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34c7f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34c7f8:
    // 0x34c7f8: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34c7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34c7fc:
    // 0x34c7fc: 0xa0f809  jalr        $a1
label_34c800:
    if (ctx->pc == 0x34C800u) {
        ctx->pc = 0x34C800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C7FCu;
        // 0x34c800: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C804u;
        goto label_34c804;
    }
    ctx->pc = 0x34C7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34C804u);
        ctx->pc = 0x34C800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C7FCu;
        // 0x34c800: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C7FCu, 0x34C804u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34C804u;
label_34c804:
    // 0x34c804: 0x1602001a  bne         $s0, $v0, . + 4 + (0x1A << 2)
label_34c808:
    if (ctx->pc == 0x34C808u) {
        ctx->pc = 0x34C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C804u;
        // 0x34c808: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C80Cu;
        goto label_34c80c;
    }
    ctx->pc = 0x34C804u;
    {
        const bool branch_taken_0x34c804 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x34C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C804u;
        // 0x34c808: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c804) {
            ctx->pc = 0x34C870u;
            goto label_34c870;
        }
    }
    ctx->pc = 0x34C80Cu;
label_34c80c:
    // 0x34c80c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34c80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34c810:
    // 0x34c810: 0xc0d374e  jal         func_34DD38
label_34c814:
    if (ctx->pc == 0x34C814u) {
        ctx->pc = 0x34C814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C810u;
        // 0x34c814: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C818u;
        goto label_34c818;
    }
    ctx->pc = 0x34C810u;
    SET_GPR_U32(ctx, 31, 0x34C818u);
    ctx->pc = 0x34C814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C810u;
    // 0x34c814: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34DD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34DD38u, 0x34C810u, 0x34C818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C818u;
label_34c818:
    // 0x34c818: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x34c818u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_34c81c:
    // 0x34c81c: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_34c820:
    if (ctx->pc == 0x34C820u) {
        ctx->pc = 0x34C820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C81Cu;
        // 0x34c820: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C824u;
        goto label_34c824;
    }
    ctx->pc = 0x34C81Cu;
    {
        const bool branch_taken_0x34c81c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C81Cu;
        // 0x34c820: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c81c) {
            ctx->pc = 0x34C85Cu;
            goto label_34c85c;
        }
    }
    ctx->pc = 0x34C824u;
label_34c824:
    // 0x34c824: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34c824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c828:
    // 0x34c828: 0xc117016  jal         func_45C058
label_34c82c:
    if (ctx->pc == 0x34C82Cu) {
        ctx->pc = 0x34C82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C828u;
        // 0x34c82c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C830u;
        goto label_34c830;
    }
    ctx->pc = 0x34C828u;
    SET_GPR_U32(ctx, 31, 0x34C830u);
    ctx->pc = 0x34C82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C828u;
    // 0x34c82c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34C828u, 0x34C830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C830u;
label_34c830:
    // 0x34c830: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34c830u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34c834:
    // 0x34c834: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x34c834u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34c838:
    // 0x34c838: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34c838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34c83c:
    // 0x34c83c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34c83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34c840:
    // 0x34c840: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34c840u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34c844:
    // 0x34c844: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34c844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34c848:
    // 0x34c848: 0x60f809  jalr        $v1
label_34c84c:
    if (ctx->pc == 0x34C84Cu) {
        ctx->pc = 0x34C84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C848u;
        // 0x34c84c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C850u;
        goto label_34c850;
    }
    ctx->pc = 0x34C848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34C850u);
        ctx->pc = 0x34C84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C848u;
        // 0x34c84c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C848u, 0x34C850u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34C850u;
label_34c850:
    // 0x34c850: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x34c850u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_34c854:
    // 0x34c854: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_34c858:
    if (ctx->pc == 0x34C858u) {
        ctx->pc = 0x34C858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C854u;
        // 0x34c858: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C85Cu;
        goto label_34c85c;
    }
    ctx->pc = 0x34C854u;
    {
        const bool branch_taken_0x34c854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34C858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C854u;
        // 0x34c858: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c854) {
            ctx->pc = 0x34C828u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34c828;
        }
    }
    ctx->pc = 0x34C85Cu;
label_34c85c:
    // 0x34c85c: 0xc0d36d6  jal         func_34DB58
label_34c860:
    if (ctx->pc == 0x34C860u) {
        ctx->pc = 0x34C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C85Cu;
        // 0x34c860: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C864u;
        goto label_34c864;
    }
    ctx->pc = 0x34C85Cu;
    SET_GPR_U32(ctx, 31, 0x34C864u);
    ctx->pc = 0x34C860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C85Cu;
    // 0x34c860: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34DB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34DB58u, 0x34C85Cu, 0x34C864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C864u;
label_34c864:
    // 0x34c864: 0xc0d3648  jal         func_34D920
label_34c868:
    if (ctx->pc == 0x34C868u) {
        ctx->pc = 0x34C868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C864u;
        // 0x34c868: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C86Cu;
        goto label_34c86c;
    }
    ctx->pc = 0x34C864u;
    SET_GPR_U32(ctx, 31, 0x34C86Cu);
    ctx->pc = 0x34C868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C864u;
    // 0x34c868: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34D920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34D920u, 0x34C864u, 0x34C86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C86Cu;
label_34c86c:
    // 0x34c86c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x34c86cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34c870:
    // 0x34c870: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x34c870u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34c874:
    // 0x34c874: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34c874u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34c878:
    // 0x34c878: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x34c878u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34c87c:
    // 0x34c87c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34c87cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34c880:
    // 0x34c880: 0x3e00008  jr          $ra
label_34c884:
    if (ctx->pc == 0x34C884u) {
        ctx->pc = 0x34C884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C880u;
        // 0x34c884: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C888u;
        goto label_34c888;
    }
    ctx->pc = 0x34C880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34C884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C880u;
        // 0x34c884: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34C888u;
label_34c888:
    // 0x34c888: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x34c888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_34c88c:
    // 0x34c88c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34c88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34c890:
    // 0x34c890: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x34c890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_34c894:
    // 0x34c894: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34c894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34c898:
    // 0x34c898: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x34c898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_34c89c:
    // 0x34c89c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34c89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_34c8a0:
    // 0x34c8a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34c8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34c8a4:
    // 0x34c8a4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x34c8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_34c8a8:
    // 0x34c8a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34c8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34c8ac:
    // 0x34c8ac: 0xc1171ac  jal         func_45C6B0
label_34c8b0:
    if (ctx->pc == 0x34C8B0u) {
        ctx->pc = 0x34C8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C8ACu;
        // 0x34c8b0: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C8B4u;
        goto label_34c8b4;
    }
    ctx->pc = 0x34C8ACu;
    SET_GPR_U32(ctx, 31, 0x34C8B4u);
    ctx->pc = 0x34C8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C8ACu;
    // 0x34c8b0: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x34C8ACu, 0x34C8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C8B4u;
label_34c8b4:
    // 0x34c8b4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34c8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34c8b8:
    // 0x34c8b8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x34c8b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_34c8bc:
    // 0x34c8bc: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x34c8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34c8c0:
    // 0x34c8c0: 0xa0f809  jalr        $a1
label_34c8c4:
    if (ctx->pc == 0x34C8C4u) {
        ctx->pc = 0x34C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C8C0u;
        // 0x34c8c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C8C8u;
        goto label_34c8c8;
    }
    ctx->pc = 0x34C8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34C8C8u);
        ctx->pc = 0x34C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C8C0u;
        // 0x34c8c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C8C0u, 0x34C8C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34C8C8u;
label_34c8c8:
    // 0x34c8c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_34c8cc:
    if (ctx->pc == 0x34C8CCu) {
        ctx->pc = 0x34C8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C8C8u;
        // 0x34c8cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C8D0u;
        goto label_34c8d0;
    }
    ctx->pc = 0x34C8C8u;
    {
        const bool branch_taken_0x34c8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C8C8u;
        // 0x34c8cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c8c8) {
            ctx->pc = 0x34C8D8u;
            goto label_34c8d8;
        }
    }
    ctx->pc = 0x34C8D0u;
label_34c8d0:
    // 0x34c8d0: 0x5602005a  bnel        $s0, $v0, . + 4 + (0x5A << 2)
label_34c8d4:
    if (ctx->pc == 0x34C8D4u) {
        ctx->pc = 0x34C8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C8D0u;
        // 0x34c8d4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C8D8u;
        goto label_34c8d8;
    }
    ctx->pc = 0x34C8D0u;
    {
        const bool branch_taken_0x34c8d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x34c8d0) {
            ctx->pc = 0x34C8D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34C8D0u;
            // 0x34c8d4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34CA3Cu;
            goto label_34ca3c;
        }
    }
    ctx->pc = 0x34C8D8u;
label_34c8d8:
    // 0x34c8d8: 0xc117a02  jal         func_45E808
label_34c8dc:
    if (ctx->pc == 0x34C8DCu) {
        ctx->pc = 0x34C8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C8D8u;
        // 0x34c8dc: 0x26b40008  addiu       $s4, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C8E0u;
        goto label_34c8e0;
    }
    ctx->pc = 0x34C8D8u;
    SET_GPR_U32(ctx, 31, 0x34C8E0u);
    ctx->pc = 0x34C8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C8D8u;
    // 0x34c8dc: 0x26b40008  addiu       $s4, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34C8D8u, 0x34C8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C8E0u;
label_34c8e0:
    // 0x34c8e0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x34c8e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c8e4:
    // 0x34c8e4: 0xc117170  jal         func_45C5C0
label_34c8e8:
    if (ctx->pc == 0x34C8E8u) {
        ctx->pc = 0x34C8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C8E4u;
        // 0x34c8e8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C8ECu;
        goto label_34c8ec;
    }
    ctx->pc = 0x34C8E4u;
    SET_GPR_U32(ctx, 31, 0x34C8ECu);
    ctx->pc = 0x34C8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C8E4u;
    // 0x34c8e8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34C8E4u, 0x34C8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C8ECu;
label_34c8ec:
    // 0x34c8ec: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34c8ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c8f0:
    // 0x34c8f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34c8f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34c8f4:
    // 0x34c8f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34c8f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34c8f8:
    // 0x34c8f8: 0xc115ce6  jal         func_457398
label_34c8fc:
    if (ctx->pc == 0x34C8FCu) {
        ctx->pc = 0x34C8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C8F8u;
        // 0x34c8fc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C900u;
        goto label_34c900;
    }
    ctx->pc = 0x34C8F8u;
    SET_GPR_U32(ctx, 31, 0x34C900u);
    ctx->pc = 0x34C8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C8F8u;
    // 0x34c8fc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34C8F8u, 0x34C900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C900u;
label_34c900:
    // 0x34c900: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34c900u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c904:
    // 0x34c904: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34c904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c908:
    // 0x34c908: 0xc115cd0  jal         func_457340
label_34c90c:
    if (ctx->pc == 0x34C90Cu) {
        ctx->pc = 0x34C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C908u;
        // 0x34c90c: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C910u;
        goto label_34c910;
    }
    ctx->pc = 0x34C908u;
    SET_GPR_U32(ctx, 31, 0x34C910u);
    ctx->pc = 0x34C90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C908u;
    // 0x34c90c: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x34C908u, 0x34C910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C910u;
label_34c910:
    // 0x34c910: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x34c910u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_34c914:
    // 0x34c914: 0x24635b40  addiu       $v1, $v1, 0x5B40
    ctx->pc = 0x34c914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23360));
label_34c918:
    // 0x34c918: 0xc117170  jal         func_45C5C0
label_34c91c:
    if (ctx->pc == 0x34C91Cu) {
        ctx->pc = 0x34C91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C918u;
        // 0x34c91c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C920u;
        goto label_34c920;
    }
    ctx->pc = 0x34C918u;
    SET_GPR_U32(ctx, 31, 0x34C920u);
    ctx->pc = 0x34C91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C918u;
    // 0x34c91c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34C918u, 0x34C920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C920u;
label_34c920:
    // 0x34c920: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34c920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c924:
    // 0x34c924: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34c924u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34c928:
    // 0x34c928: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34c92c:
    // 0x34c92c: 0xc116ece  jal         func_45BB38
label_34c930:
    if (ctx->pc == 0x34C930u) {
        ctx->pc = 0x34C930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C92Cu;
        // 0x34c930: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C934u;
        goto label_34c934;
    }
    ctx->pc = 0x34C92Cu;
    SET_GPR_U32(ctx, 31, 0x34C934u);
    ctx->pc = 0x34C930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C92Cu;
    // 0x34c930: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x34C92Cu, 0x34C934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C934u;
label_34c934:
    // 0x34c934: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34c938:
    // 0x34c938: 0xc117a4c  jal         func_45E930
label_34c93c:
    if (ctx->pc == 0x34C93Cu) {
        ctx->pc = 0x34C93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C938u;
        // 0x34c93c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C940u;
        goto label_34c940;
    }
    ctx->pc = 0x34C938u;
    SET_GPR_U32(ctx, 31, 0x34C940u);
    ctx->pc = 0x34C93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C938u;
    // 0x34c93c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34C938u, 0x34C940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C940u;
label_34c940:
    // 0x34c940: 0xc117a02  jal         func_45E808
label_34c944:
    if (ctx->pc == 0x34C944u) {
        ctx->pc = 0x34C944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C940u;
        // 0x34c944: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C948u;
        goto label_34c948;
    }
    ctx->pc = 0x34C940u;
    SET_GPR_U32(ctx, 31, 0x34C948u);
    ctx->pc = 0x34C944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C940u;
    // 0x34c944: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34C940u, 0x34C948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C948u;
label_34c948:
    // 0x34c948: 0xc117170  jal         func_45C5C0
label_34c94c:
    if (ctx->pc == 0x34C94Cu) {
        ctx->pc = 0x34C94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C948u;
        // 0x34c94c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C950u;
        goto label_34c950;
    }
    ctx->pc = 0x34C948u;
    SET_GPR_U32(ctx, 31, 0x34C950u);
    ctx->pc = 0x34C94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C948u;
    // 0x34c94c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34C948u, 0x34C950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C950u;
label_34c950:
    // 0x34c950: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34c950u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c954:
    // 0x34c954: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34c954u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34c958:
    // 0x34c958: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34c958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34c95c:
    // 0x34c95c: 0xc115ce6  jal         func_457398
label_34c960:
    if (ctx->pc == 0x34C960u) {
        ctx->pc = 0x34C960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C95Cu;
        // 0x34c960: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C964u;
        goto label_34c964;
    }
    ctx->pc = 0x34C95Cu;
    SET_GPR_U32(ctx, 31, 0x34C964u);
    ctx->pc = 0x34C960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C95Cu;
    // 0x34c960: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34C95Cu, 0x34C964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C964u;
label_34c964:
    // 0x34c964: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34c964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c968:
    // 0x34c968: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34c968u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34c96c:
    // 0x34c96c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34c96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c970:
    // 0x34c970: 0xc0d24e2  jal         func_349388
label_34c974:
    if (ctx->pc == 0x34C974u) {
        ctx->pc = 0x34C974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C970u;
        // 0x34c974: 0x24a5fc68  addiu       $a1, $a1, -0x398 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C978u;
        goto label_34c978;
    }
    ctx->pc = 0x34C970u;
    SET_GPR_U32(ctx, 31, 0x34C978u);
    ctx->pc = 0x34C974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C970u;
    // 0x34c974: 0x24a5fc68  addiu       $a1, $a1, -0x398 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x34C970u, 0x34C978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C978u;
label_34c978:
    // 0x34c978: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34c978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34c97c:
    // 0x34c97c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34c980:
    // 0x34c980: 0x24638aa8  addiu       $v1, $v1, -0x7558
    ctx->pc = 0x34c980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937256));
label_34c984:
    // 0x34c984: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34c984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c988:
    // 0x34c988: 0xc117a4c  jal         func_45E930
label_34c98c:
    if (ctx->pc == 0x34C98Cu) {
        ctx->pc = 0x34C98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C988u;
        // 0x34c98c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C990u;
        goto label_34c990;
    }
    ctx->pc = 0x34C988u;
    SET_GPR_U32(ctx, 31, 0x34C990u);
    ctx->pc = 0x34C98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C988u;
    // 0x34c98c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34C988u, 0x34C990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C990u;
label_34c990:
    // 0x34c990: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x34c990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c994:
    // 0x34c994: 0xc116f22  jal         func_45BC88
label_34c998:
    if (ctx->pc == 0x34C998u) {
        ctx->pc = 0x34C998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C994u;
        // 0x34c998: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C99Cu;
        goto label_34c99c;
    }
    ctx->pc = 0x34C994u;
    SET_GPR_U32(ctx, 31, 0x34C99Cu);
    ctx->pc = 0x34C998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C994u;
    // 0x34c998: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x34C994u, 0x34C99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C99Cu;
label_34c99c:
    // 0x34c99c: 0xc117a02  jal         func_45E808
label_34c9a0:
    if (ctx->pc == 0x34C9A0u) {
        ctx->pc = 0x34C9A4u;
        goto label_34c9a4;
    }
    ctx->pc = 0x34C99Cu;
    SET_GPR_U32(ctx, 31, 0x34C9A4u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34C99Cu, 0x34C9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C9A4u;
label_34c9a4:
    // 0x34c9a4: 0xc117170  jal         func_45C5C0
label_34c9a8:
    if (ctx->pc == 0x34C9A8u) {
        ctx->pc = 0x34C9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C9A4u;
        // 0x34c9a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C9ACu;
        goto label_34c9ac;
    }
    ctx->pc = 0x34C9A4u;
    SET_GPR_U32(ctx, 31, 0x34C9ACu);
    ctx->pc = 0x34C9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C9A4u;
    // 0x34c9a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34C9A4u, 0x34C9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C9ACu;
label_34c9ac:
    // 0x34c9ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34c9acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34c9b0:
    // 0x34c9b0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34c9b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c9b4:
    // 0x34c9b4: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x34c9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_34c9b8:
    // 0x34c9b8: 0xc115ce6  jal         func_457398
label_34c9bc:
    if (ctx->pc == 0x34C9BCu) {
        ctx->pc = 0x34C9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C9B8u;
        // 0x34c9bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C9C0u;
        goto label_34c9c0;
    }
    ctx->pc = 0x34C9B8u;
    SET_GPR_U32(ctx, 31, 0x34C9C0u);
    ctx->pc = 0x34C9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C9B8u;
    // 0x34c9bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34C9B8u, 0x34C9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C9C0u;
label_34c9c0:
    // 0x34c9c0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34c9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34c9c4:
    // 0x34c9c4: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x34c9c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_34c9c8:
    // 0x34c9c8: 0x24a5fc80  addiu       $a1, $a1, -0x380
    ctx->pc = 0x34c9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966400));
label_34c9cc:
    // 0x34c9cc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x34c9ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34c9d0:
    // 0x34c9d0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x34c9d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34c9d4:
    // 0x34c9d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x34c9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c9d8:
    // 0x34c9d8: 0xc0d250c  jal         func_349430
label_34c9dc:
    if (ctx->pc == 0x34C9DCu) {
        ctx->pc = 0x34C9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C9D8u;
        // 0x34c9dc: 0x24c6e780  addiu       $a2, $a2, -0x1880 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C9E0u;
        goto label_34c9e0;
    }
    ctx->pc = 0x34C9D8u;
    SET_GPR_U32(ctx, 31, 0x34C9E0u);
    ctx->pc = 0x34C9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C9D8u;
    // 0x34c9dc: 0x24c6e780  addiu       $a2, $a2, -0x1880 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349430u, 0x34C9D8u, 0x34C9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C9E0u;
label_34c9e0:
    // 0x34c9e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34c9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c9e4:
    // 0x34c9e4: 0xc117a4c  jal         func_45E930
label_34c9e8:
    if (ctx->pc == 0x34C9E8u) {
        ctx->pc = 0x34C9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C9E4u;
        // 0x34c9e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C9ECu;
        goto label_34c9ec;
    }
    ctx->pc = 0x34C9E4u;
    SET_GPR_U32(ctx, 31, 0x34C9ECu);
    ctx->pc = 0x34C9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C9E4u;
    // 0x34c9e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34C9E4u, 0x34C9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C9ECu;
label_34c9ec:
    // 0x34c9ec: 0x8e90000c  lw          $s0, 0xC($s4)
    ctx->pc = 0x34c9ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_34c9f0:
    // 0x34c9f0: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
label_34c9f4:
    if (ctx->pc == 0x34C9F4u) {
        ctx->pc = 0x34C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C9F0u;
        // 0x34c9f4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C9F8u;
        goto label_34c9f8;
    }
    ctx->pc = 0x34C9F0u;
    {
        const bool branch_taken_0x34c9f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C9F0u;
        // 0x34c9f4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c9f0) {
            ctx->pc = 0x34CA38u;
            goto label_34ca38;
        }
    }
    ctx->pc = 0x34C9F8u;
label_34c9f8:
    // 0x34c9f8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34c9f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34c9fc:
    // 0x34c9fc: 0x0  nop
    ctx->pc = 0x34c9fcu;
    // NOP
label_34ca00:
    // 0x34ca00: 0xc117016  jal         func_45C058
label_34ca04:
    if (ctx->pc == 0x34CA04u) {
        ctx->pc = 0x34CA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA00u;
        // 0x34ca04: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CA08u;
        goto label_34ca08;
    }
    ctx->pc = 0x34CA00u;
    SET_GPR_U32(ctx, 31, 0x34CA08u);
    ctx->pc = 0x34CA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CA00u;
    // 0x34ca04: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34CA00u, 0x34CA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CA08u;
label_34ca08:
    // 0x34ca08: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x34ca08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_34ca0c:
    // 0x34ca0c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x34ca0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34ca10:
    // 0x34ca10: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x34ca10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_34ca14:
    // 0x34ca14: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34ca14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34ca18:
    // 0x34ca18: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x34ca18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_34ca1c:
    // 0x34ca1c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x34ca1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_34ca20:
    // 0x34ca20: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x34ca20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_34ca24:
    // 0x34ca24: 0x60f809  jalr        $v1
label_34ca28:
    if (ctx->pc == 0x34CA28u) {
        ctx->pc = 0x34CA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA24u;
        // 0x34ca28: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CA2Cu;
        goto label_34ca2c;
    }
    ctx->pc = 0x34CA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34CA2Cu);
        ctx->pc = 0x34CA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA24u;
        // 0x34ca28: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CA24u, 0x34CA2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CA2Cu;
label_34ca2c:
    // 0x34ca2c: 0x270102b  sltu        $v0, $s3, $s0
    ctx->pc = 0x34ca2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_34ca30:
    // 0x34ca30: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_34ca34:
    if (ctx->pc == 0x34CA34u) {
        ctx->pc = 0x34CA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA30u;
        // 0x34ca34: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CA38u;
        goto label_34ca38;
    }
    ctx->pc = 0x34CA30u;
    {
        const bool branch_taken_0x34ca30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34CA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA30u;
        // 0x34ca34: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ca30) {
            ctx->pc = 0x34CA00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34ca00;
        }
    }
    ctx->pc = 0x34CA38u;
label_34ca38:
    // 0x34ca38: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34ca38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34ca3c:
    // 0x34ca3c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34ca3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34ca40:
    // 0x34ca40: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x34ca40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34ca44:
    // 0x34ca44: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34ca44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34ca48:
    // 0x34ca48: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x34ca48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34ca4c:
    // 0x34ca4c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x34ca4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34ca50:
    // 0x34ca50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34ca50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34ca54:
    // 0x34ca54: 0x3e00008  jr          $ra
label_34ca58:
    if (ctx->pc == 0x34CA58u) {
        ctx->pc = 0x34CA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA54u;
        // 0x34ca58: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CA5Cu;
        goto label_34ca5c;
    }
    ctx->pc = 0x34CA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34CA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA54u;
        // 0x34ca58: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34CA5Cu;
label_34ca5c:
    // 0x34ca5c: 0x0  nop
    ctx->pc = 0x34ca5cu;
    // NOP
label_34ca60:
    // 0x34ca60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x34ca60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_34ca64:
    // 0x34ca64: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34ca64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_34ca68:
    // 0x34ca68: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x34ca68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_34ca6c:
    // 0x34ca6c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x34ca6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34ca70:
    // 0x34ca70: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x34ca70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_34ca74:
    // 0x34ca74: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x34ca74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_34ca78:
    // 0x34ca78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34ca78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34ca7c:
    // 0x34ca7c: 0xc1171ac  jal         func_45C6B0
label_34ca80:
    if (ctx->pc == 0x34CA80u) {
        ctx->pc = 0x34CA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA7Cu;
        // 0x34ca80: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CA84u;
        goto label_34ca84;
    }
    ctx->pc = 0x34CA7Cu;
    SET_GPR_U32(ctx, 31, 0x34CA84u);
    ctx->pc = 0x34CA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CA7Cu;
    // 0x34ca80: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x34CA7Cu, 0x34CA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CA84u;
label_34ca84:
    // 0x34ca84: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34ca84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34ca88:
    // 0x34ca88: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x34ca88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_34ca8c:
    // 0x34ca8c: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x34ca8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34ca90:
    // 0x34ca90: 0xa0f809  jalr        $a1
label_34ca94:
    if (ctx->pc == 0x34CA94u) {
        ctx->pc = 0x34CA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA90u;
        // 0x34ca94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CA98u;
        goto label_34ca98;
    }
    ctx->pc = 0x34CA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34CA98u);
        ctx->pc = 0x34CA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA90u;
        // 0x34ca94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CA90u, 0x34CA98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CA98u;
label_34ca98:
    // 0x34ca98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34ca98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34ca9c:
    // 0x34ca9c: 0x1443002b  bne         $v0, $v1, . + 4 + (0x2B << 2)
label_34caa0:
    if (ctx->pc == 0x34CAA0u) {
        ctx->pc = 0x34CAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA9Cu;
        // 0x34caa0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CAA4u;
        goto label_34caa4;
    }
    ctx->pc = 0x34CA9Cu;
    {
        const bool branch_taken_0x34ca9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x34CAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA9Cu;
        // 0x34caa0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ca9c) {
            ctx->pc = 0x34CB4Cu;
            goto label_34cb4c;
        }
    }
    ctx->pc = 0x34CAA4u;
label_34caa4:
    // 0x34caa4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x34caa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_34caa8:
    // 0x34caa8: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x34caa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_34caac:
    // 0x34caac: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x34caacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_34cab0:
    // 0x34cab0: 0x40f809  jalr        $v0
label_34cab4:
    if (ctx->pc == 0x34CAB4u) {
        ctx->pc = 0x34CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CAB0u;
        // 0x34cab4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CAB8u;
        goto label_34cab8;
    }
    ctx->pc = 0x34CAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34CAB8u);
        ctx->pc = 0x34CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CAB0u;
        // 0x34cab4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CAB0u, 0x34CAB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CAB8u;
label_34cab8:
    // 0x34cab8: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
label_34cabc:
    if (ctx->pc == 0x34CABCu) {
        ctx->pc = 0x34CABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CAB8u;
        // 0x34cabc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CAC0u;
        goto label_34cac0;
    }
    ctx->pc = 0x34CAB8u;
    {
        const bool branch_taken_0x34cab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34CABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CAB8u;
        // 0x34cabc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cab8) {
            ctx->pc = 0x34CB4Cu;
            goto label_34cb4c;
        }
    }
    ctx->pc = 0x34CAC0u;
label_34cac0:
    // 0x34cac0: 0xc115ad6  jal         func_456B58
label_34cac4:
    if (ctx->pc == 0x34CAC4u) {
        ctx->pc = 0x34CAC8u;
        goto label_34cac8;
    }
    ctx->pc = 0x34CAC0u;
    SET_GPR_U32(ctx, 31, 0x34CAC8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34CAC0u, 0x34CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CAC8u;
label_34cac8:
    // 0x34cac8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34cac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34cacc:
    // 0x34cacc: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34caccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34cad0:
    // 0x34cad0: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34cad0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34cad4:
    // 0x34cad4: 0xa0f809  jalr        $a1
label_34cad8:
    if (ctx->pc == 0x34CAD8u) {
        ctx->pc = 0x34CAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CAD4u;
        // 0x34cad8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CADCu;
        goto label_34cadc;
    }
    ctx->pc = 0x34CAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34CADCu);
        ctx->pc = 0x34CAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CAD4u;
        // 0x34cad8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CAD4u, 0x34CADCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CADCu;
label_34cadc:
    // 0x34cadc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34cadcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34cae0:
    // 0x34cae0: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34cae0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34cae4:
    // 0x34cae4: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34cae4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34cae8:
    // 0x34cae8: 0xa0f809  jalr        $a1
label_34caec:
    if (ctx->pc == 0x34CAECu) {
        ctx->pc = 0x34CAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CAE8u;
        // 0x34caec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CAF0u;
        goto label_34caf0;
    }
    ctx->pc = 0x34CAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34CAF0u);
        ctx->pc = 0x34CAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CAE8u;
        // 0x34caec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CAE8u, 0x34CAF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CAF0u;
label_34caf0:
    // 0x34caf0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x34caf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34caf4:
    // 0x34caf4: 0x10a00015  beqz        $a1, . + 4 + (0x15 << 2)
label_34caf8:
    if (ctx->pc == 0x34CAF8u) {
        ctx->pc = 0x34CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CAF4u;
        // 0x34caf8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CAFCu;
        goto label_34cafc;
    }
    ctx->pc = 0x34CAF4u;
    {
        const bool branch_taken_0x34caf4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x34CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CAF4u;
        // 0x34caf8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34caf4) {
            ctx->pc = 0x34CB4Cu;
            goto label_34cb4c;
        }
    }
    ctx->pc = 0x34CAFCu;
label_34cafc:
    // 0x34cafc: 0x8cb00004  lw          $s0, 0x4($a1)
    ctx->pc = 0x34cafcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34cb00:
    // 0x34cb00: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x34cb00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_34cb04:
    // 0x34cb04: 0x861100c0  lh          $s1, 0xC0($s0)
    ctx->pc = 0x34cb04u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 192)));
label_34cb08:
    // 0x34cb08: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34cb08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34cb0c:
    // 0x34cb0c: 0x261000c0  addiu       $s0, $s0, 0xC0
    ctx->pc = 0x34cb0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
label_34cb10:
    // 0x34cb10: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34cb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34cb14:
    // 0x34cb14: 0xb18821  addu        $s1, $a1, $s1
    ctx->pc = 0x34cb14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
label_34cb18:
    // 0x34cb18: 0x40f809  jalr        $v0
label_34cb1c:
    if (ctx->pc == 0x34CB1Cu) {
        ctx->pc = 0x34CB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CB18u;
        // 0x34cb1c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CB20u;
        goto label_34cb20;
    }
    ctx->pc = 0x34CB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34CB20u);
        ctx->pc = 0x34CB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CB18u;
        // 0x34cb1c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CB18u, 0x34CB20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CB20u;
label_34cb20:
    // 0x34cb20: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34cb20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34cb24:
    // 0x34cb24: 0x26460034  addiu       $a2, $s2, 0x34
    ctx->pc = 0x34cb24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
label_34cb28:
    // 0x34cb28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34cb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34cb2c:
    // 0x34cb2c: 0x60f809  jalr        $v1
label_34cb30:
    if (ctx->pc == 0x34CB30u) {
        ctx->pc = 0x34CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CB2Cu;
        // 0x34cb30: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CB34u;
        goto label_34cb34;
    }
    ctx->pc = 0x34CB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34CB34u);
        ctx->pc = 0x34CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CB2Cu;
        // 0x34cb30: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CB2Cu, 0x34CB34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CB34u;
label_34cb34:
    // 0x34cb34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34cb34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34cb38:
    // 0x34cb38: 0x8e44004c  lw          $a0, 0x4C($s2)
    ctx->pc = 0x34cb38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_34cb3c:
    // 0x34cb3c: 0xc115d5a  jal         func_457568
label_34cb40:
    if (ctx->pc == 0x34CB40u) {
        ctx->pc = 0x34CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CB3Cu;
        // 0x34cb40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CB44u;
        goto label_34cb44;
    }
    ctx->pc = 0x34CB3Cu;
    SET_GPR_U32(ctx, 31, 0x34CB44u);
    ctx->pc = 0x34CB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CB3Cu;
    // 0x34cb40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34CB3Cu, 0x34CB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CB44u;
label_34cb44:
    // 0x34cb44: 0xae50004c  sw          $s0, 0x4C($s2)
    ctx->pc = 0x34cb44u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 16));
label_34cb48:
    // 0x34cb48: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x34cb48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34cb4c:
    // 0x34cb4c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x34cb4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34cb50:
    // 0x34cb50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34cb50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34cb54:
    // 0x34cb54: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x34cb54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34cb58:
    // 0x34cb58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34cb58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34cb5c:
    // 0x34cb5c: 0x3e00008  jr          $ra
label_34cb60:
    if (ctx->pc == 0x34CB60u) {
        ctx->pc = 0x34CB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CB5Cu;
        // 0x34cb60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CB64u;
        goto label_34cb64;
    }
    ctx->pc = 0x34CB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34CB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CB5Cu;
        // 0x34cb60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CB5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34CB64u;
label_34cb64:
    // 0x34cb64: 0x0  nop
    ctx->pc = 0x34cb64u;
    // NOP
label_34cb68:
    // 0x34cb68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x34cb68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_34cb6c:
    // 0x34cb6c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x34cb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_34cb70:
    // 0x34cb70: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x34cb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_34cb74:
    // 0x34cb74: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34cb74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34cb78:
    // 0x34cb78: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x34cb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_34cb7c:
    // 0x34cb7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34cb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_34cb80:
    // 0x34cb80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34cb80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34cb84:
    // 0x34cb84: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x34cb84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_34cb88:
    // 0x34cb88: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x34cb88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_34cb8c:
    // 0x34cb8c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x34cb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34cb90:
    // 0x34cb90: 0x40f809  jalr        $v0
label_34cb94:
    if (ctx->pc == 0x34CB94u) {
        ctx->pc = 0x34CB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CB90u;
        // 0x34cb94: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CB98u;
        goto label_34cb98;
    }
    ctx->pc = 0x34CB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34CB98u);
        ctx->pc = 0x34CB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CB90u;
        // 0x34cb94: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CB90u, 0x34CB98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CB98u;
label_34cb98:
    // 0x34cb98: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34cb98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34cb9c:
    // 0x34cb9c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34cb9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34cba0:
    // 0x34cba0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x34cba0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34cba4:
    // 0x34cba4: 0xa0f809  jalr        $a1
label_34cba8:
    if (ctx->pc == 0x34CBA8u) {
        ctx->pc = 0x34CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CBA4u;
        // 0x34cba8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CBACu;
        goto label_34cbac;
    }
    ctx->pc = 0x34CBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34CBACu);
        ctx->pc = 0x34CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CBA4u;
        // 0x34cba8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CBA4u, 0x34CBACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CBACu;
label_34cbac:
    // 0x34cbac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34cbacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34cbb0:
    // 0x34cbb0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34cbb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34cbb4:
    // 0x34cbb4: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x34cbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34cbb8:
    // 0x34cbb8: 0xa0f809  jalr        $a1
label_34cbbc:
    if (ctx->pc == 0x34CBBCu) {
        ctx->pc = 0x34CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CBB8u;
        // 0x34cbbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CBC0u;
        goto label_34cbc0;
    }
    ctx->pc = 0x34CBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34CBC0u);
        ctx->pc = 0x34CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CBB8u;
        // 0x34cbbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CBB8u, 0x34CBC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CBC0u;
label_34cbc0:
    // 0x34cbc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34cbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34cbc4:
    // 0x34cbc4: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
label_34cbc8:
    if (ctx->pc == 0x34CBC8u) {
        ctx->pc = 0x34CBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CBC4u;
        // 0x34cbc8: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CBCCu;
        goto label_34cbcc;
    }
    ctx->pc = 0x34CBC4u;
    {
        const bool branch_taken_0x34cbc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x34CBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CBC4u;
        // 0x34cbc8: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cbc4) {
            ctx->pc = 0x34CC18u;
            goto label_34cc18;
        }
    }
    ctx->pc = 0x34CBCCu;
label_34cbcc:
    // 0x34cbcc: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x34cbccu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_34cbd0:
    // 0x34cbd0: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
label_34cbd4:
    if (ctx->pc == 0x34CBD4u) {
        ctx->pc = 0x34CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CBD0u;
        // 0x34cbd4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CBD8u;
        goto label_34cbd8;
    }
    ctx->pc = 0x34CBD0u;
    {
        const bool branch_taken_0x34cbd0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CBD0u;
        // 0x34cbd4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cbd0) {
            ctx->pc = 0x34CC18u;
            goto label_34cc18;
        }
    }
    ctx->pc = 0x34CBD8u;
label_34cbd8:
    // 0x34cbd8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34cbd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34cbdc:
    // 0x34cbdc: 0x0  nop
    ctx->pc = 0x34cbdcu;
    // NOP
label_34cbe0:
    // 0x34cbe0: 0xc117016  jal         func_45C058
label_34cbe4:
    if (ctx->pc == 0x34CBE4u) {
        ctx->pc = 0x34CBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CBE0u;
        // 0x34cbe4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CBE8u;
        goto label_34cbe8;
    }
    ctx->pc = 0x34CBE0u;
    SET_GPR_U32(ctx, 31, 0x34CBE8u);
    ctx->pc = 0x34CBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CBE0u;
    // 0x34cbe4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34CBE0u, 0x34CBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CBE8u;
label_34cbe8:
    // 0x34cbe8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34cbe8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34cbec:
    // 0x34cbec: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x34cbecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34cbf0:
    // 0x34cbf0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34cbf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34cbf4:
    // 0x34cbf4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x34cbf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34cbf8:
    // 0x34cbf8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x34cbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_34cbfc:
    // 0x34cbfc: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x34cbfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_34cc00:
    // 0x34cc00: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x34cc00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_34cc04:
    // 0x34cc04: 0x60f809  jalr        $v1
label_34cc08:
    if (ctx->pc == 0x34CC08u) {
        ctx->pc = 0x34CC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC04u;
        // 0x34cc08: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CC0Cu;
        goto label_34cc0c;
    }
    ctx->pc = 0x34CC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34CC0Cu);
        ctx->pc = 0x34CC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC04u;
        // 0x34cc08: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CC04u, 0x34CC0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CC0Cu;
label_34cc0c:
    // 0x34cc0c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x34cc0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_34cc10:
    // 0x34cc10: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_34cc14:
    if (ctx->pc == 0x34CC14u) {
        ctx->pc = 0x34CC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC10u;
        // 0x34cc14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CC18u;
        goto label_34cc18;
    }
    ctx->pc = 0x34CC10u;
    {
        const bool branch_taken_0x34cc10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34CC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC10u;
        // 0x34cc14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cc10) {
            ctx->pc = 0x34CBE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34cbe0;
        }
    }
    ctx->pc = 0x34CC18u;
label_34cc18:
    // 0x34cc18: 0xc0d36d6  jal         func_34DB58
label_34cc1c:
    if (ctx->pc == 0x34CC1Cu) {
        ctx->pc = 0x34CC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC18u;
        // 0x34cc1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CC20u;
        goto label_34cc20;
    }
    ctx->pc = 0x34CC18u;
    SET_GPR_U32(ctx, 31, 0x34CC20u);
    ctx->pc = 0x34CC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CC18u;
    // 0x34cc1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34DB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34DB58u, 0x34CC18u, 0x34CC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CC20u;
label_34cc20:
    // 0x34cc20: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x34cc20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34cc24:
    // 0x34cc24: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x34cc24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34cc28:
    // 0x34cc28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34cc28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34cc2c:
    // 0x34cc2c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x34cc2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34cc30:
    // 0x34cc30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34cc30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34cc34:
    // 0x34cc34: 0x3e00008  jr          $ra
label_34cc38:
    if (ctx->pc == 0x34CC38u) {
        ctx->pc = 0x34CC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC34u;
        // 0x34cc38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CC3Cu;
        goto label_34cc3c;
    }
    ctx->pc = 0x34CC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34CC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC34u;
        // 0x34cc38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CC34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34CC3Cu;
label_34cc3c:
    // 0x34cc3c: 0x0  nop
    ctx->pc = 0x34cc3cu;
    // NOP
label_34cc40:
    // 0x34cc40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x34cc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_34cc44:
    // 0x34cc44: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x34cc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_34cc48:
    // 0x34cc48: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x34cc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_34cc4c:
    // 0x34cc4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34cc4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34cc50:
    // 0x34cc50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34cc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_34cc54:
    // 0x34cc54: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x34cc54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_34cc58:
    // 0x34cc58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34cc58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34cc5c:
    // 0x34cc5c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34cc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34cc60:
    // 0x34cc60: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x34cc60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_34cc64:
    // 0x34cc64: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x34cc64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34cc68:
    // 0x34cc68: 0x40f809  jalr        $v0
label_34cc6c:
    if (ctx->pc == 0x34CC6Cu) {
        ctx->pc = 0x34CC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC68u;
        // 0x34cc6c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CC70u;
        goto label_34cc70;
    }
    ctx->pc = 0x34CC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34CC70u);
        ctx->pc = 0x34CC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC68u;
        // 0x34cc6c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CC68u, 0x34CC70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CC70u;
label_34cc70:
    // 0x34cc70: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34cc70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34cc74:
    // 0x34cc74: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34cc74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34cc78:
    // 0x34cc78: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x34cc78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34cc7c:
    // 0x34cc7c: 0xa0f809  jalr        $a1
label_34cc80:
    if (ctx->pc == 0x34CC80u) {
        ctx->pc = 0x34CC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC7Cu;
        // 0x34cc80: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CC84u;
        goto label_34cc84;
    }
    ctx->pc = 0x34CC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34CC84u);
        ctx->pc = 0x34CC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC7Cu;
        // 0x34cc80: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CC7Cu, 0x34CC84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CC84u;
label_34cc84:
    // 0x34cc84: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34cc84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34cc88:
    // 0x34cc88: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34cc88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34cc8c:
    // 0x34cc8c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x34cc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34cc90:
    // 0x34cc90: 0xa0f809  jalr        $a1
label_34cc94:
    if (ctx->pc == 0x34CC94u) {
        ctx->pc = 0x34CC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC90u;
        // 0x34cc94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CC98u;
        goto label_34cc98;
    }
    ctx->pc = 0x34CC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34CC98u);
        ctx->pc = 0x34CC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC90u;
        // 0x34cc94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CC90u, 0x34CC98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CC98u;
label_34cc98:
    // 0x34cc98: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x34cc98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_34cc9c:
    // 0x34cc9c: 0x54430015  bnel        $v0, $v1, . + 4 + (0x15 << 2)
label_34cca0:
    if (ctx->pc == 0x34CCA0u) {
        ctx->pc = 0x34CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC9Cu;
        // 0x34cca0: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CCA4u;
        goto label_34cca4;
    }
    ctx->pc = 0x34CC9Cu;
    {
        const bool branch_taken_0x34cc9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x34cc9c) {
            ctx->pc = 0x34CCA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34CC9Cu;
            // 0x34cca0: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34CCF4u;
            goto label_34ccf4;
        }
    }
    ctx->pc = 0x34CCA4u;
label_34cca4:
    // 0x34cca4: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x34cca4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_34cca8:
    // 0x34cca8: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x34cca8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_34ccac:
    // 0x34ccac: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
label_34ccb0:
    if (ctx->pc == 0x34CCB0u) {
        ctx->pc = 0x34CCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CCACu;
        // 0x34ccb0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CCB4u;
        goto label_34ccb4;
    }
    ctx->pc = 0x34CCACu;
    {
        const bool branch_taken_0x34ccac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x34CCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CCACu;
        // 0x34ccb0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ccac) {
            ctx->pc = 0x34CCF0u;
            goto label_34ccf0;
        }
    }
    ctx->pc = 0x34CCB4u;
label_34ccb4:
    // 0x34ccb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34ccb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34ccb8:
    // 0x34ccb8: 0xc117016  jal         func_45C058
label_34ccbc:
    if (ctx->pc == 0x34CCBCu) {
        ctx->pc = 0x34CCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CCB8u;
        // 0x34ccbc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CCC0u;
        goto label_34ccc0;
    }
    ctx->pc = 0x34CCB8u;
    SET_GPR_U32(ctx, 31, 0x34CCC0u);
    ctx->pc = 0x34CCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CCB8u;
    // 0x34ccbc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34CCB8u, 0x34CCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CCC0u;
label_34ccc0:
    // 0x34ccc0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34ccc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34ccc4:
    // 0x34ccc4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x34ccc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34ccc8:
    // 0x34ccc8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34ccc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34cccc:
    // 0x34cccc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x34ccccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34ccd0:
    // 0x34ccd0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x34ccd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_34ccd4:
    // 0x34ccd4: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x34ccd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_34ccd8:
    // 0x34ccd8: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x34ccd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_34ccdc:
    // 0x34ccdc: 0x60f809  jalr        $v1
label_34cce0:
    if (ctx->pc == 0x34CCE0u) {
        ctx->pc = 0x34CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CCDCu;
        // 0x34cce0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CCE4u;
        goto label_34cce4;
    }
    ctx->pc = 0x34CCDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34CCE4u);
        ctx->pc = 0x34CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CCDCu;
        // 0x34cce0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CCDCu, 0x34CCE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CCE4u;
label_34cce4:
    // 0x34cce4: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x34cce4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_34cce8:
    // 0x34cce8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_34ccec:
    if (ctx->pc == 0x34CCECu) {
        ctx->pc = 0x34CCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CCE8u;
        // 0x34ccec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CCF0u;
        goto label_34ccf0;
    }
    ctx->pc = 0x34CCE8u;
    {
        const bool branch_taken_0x34cce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34CCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CCE8u;
        // 0x34ccec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cce8) {
            ctx->pc = 0x34CCB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34ccb8;
        }
    }
    ctx->pc = 0x34CCF0u;
label_34ccf0:
    // 0x34ccf0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34ccf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34ccf4:
    // 0x34ccf4: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x34ccf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_34ccf8:
    // 0x34ccf8: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x34ccf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_34ccfc:
    // 0x34ccfc: 0x40f809  jalr        $v0
label_34cd00:
    if (ctx->pc == 0x34CD00u) {
        ctx->pc = 0x34CD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CCFCu;
        // 0x34cd00: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CD04u;
        goto label_34cd04;
    }
    ctx->pc = 0x34CCFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34CD04u);
        ctx->pc = 0x34CD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CCFCu;
        // 0x34cd00: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CCFCu, 0x34CD04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CD04u;
label_34cd04:
    // 0x34cd04: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
label_34cd08:
    if (ctx->pc == 0x34CD08u) {
        ctx->pc = 0x34CD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD04u;
        // 0x34cd08: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CD0Cu;
        goto label_34cd0c;
    }
    ctx->pc = 0x34CD04u;
    {
        const bool branch_taken_0x34cd04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34cd04) {
            ctx->pc = 0x34CD08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34CD04u;
            // 0x34cd08: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34CD68u;
            goto label_34cd68;
        }
    }
    ctx->pc = 0x34CD0Cu;
label_34cd0c:
    // 0x34cd0c: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x34cd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_34cd10:
    // 0x34cd10: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_34cd14:
    if (ctx->pc == 0x34CD14u) {
        ctx->pc = 0x34CD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD10u;
        // 0x34cd14: 0x26330008  addiu       $s3, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CD18u;
        goto label_34cd18;
    }
    ctx->pc = 0x34CD10u;
    {
        const bool branch_taken_0x34cd10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34CD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD10u;
        // 0x34cd14: 0x26330008  addiu       $s3, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cd10) {
            ctx->pc = 0x34CD64u;
            goto label_34cd64;
        }
    }
    ctx->pc = 0x34CD18u;
label_34cd18:
    // 0x34cd18: 0xae200038  sw          $zero, 0x38($s1)
    ctx->pc = 0x34cd18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
label_34cd1c:
    // 0x34cd1c: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x34cd1cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_34cd20:
    // 0x34cd20: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
label_34cd24:
    if (ctx->pc == 0x34CD24u) {
        ctx->pc = 0x34CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD20u;
        // 0x34cd24: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CD28u;
        goto label_34cd28;
    }
    ctx->pc = 0x34CD20u;
    {
        const bool branch_taken_0x34cd20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x34CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD20u;
        // 0x34cd24: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cd20) {
            ctx->pc = 0x34CD64u;
            goto label_34cd64;
        }
    }
    ctx->pc = 0x34CD28u;
label_34cd28:
    // 0x34cd28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34cd28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34cd2c:
    // 0x34cd2c: 0x0  nop
    ctx->pc = 0x34cd2cu;
    // NOP
label_34cd30:
    // 0x34cd30: 0xc117016  jal         func_45C058
label_34cd34:
    if (ctx->pc == 0x34CD34u) {
        ctx->pc = 0x34CD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD30u;
        // 0x34cd34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CD38u;
        goto label_34cd38;
    }
    ctx->pc = 0x34CD30u;
    SET_GPR_U32(ctx, 31, 0x34CD38u);
    ctx->pc = 0x34CD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CD30u;
    // 0x34cd34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34CD30u, 0x34CD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CD38u;
label_34cd38:
    // 0x34cd38: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34cd38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34cd3c:
    // 0x34cd3c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x34cd3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34cd40:
    // 0x34cd40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34cd40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34cd44:
    // 0x34cd44: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34cd44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34cd48:
    // 0x34cd48: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x34cd48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_34cd4c:
    // 0x34cd4c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x34cd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_34cd50:
    // 0x34cd50: 0x60f809  jalr        $v1
label_34cd54:
    if (ctx->pc == 0x34CD54u) {
        ctx->pc = 0x34CD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD50u;
        // 0x34cd54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CD58u;
        goto label_34cd58;
    }
    ctx->pc = 0x34CD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34CD58u);
        ctx->pc = 0x34CD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD50u;
        // 0x34cd54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CD50u, 0x34CD58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CD58u;
label_34cd58:
    // 0x34cd58: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x34cd58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_34cd5c:
    // 0x34cd5c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_34cd60:
    if (ctx->pc == 0x34CD60u) {
        ctx->pc = 0x34CD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD5Cu;
        // 0x34cd60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CD64u;
        goto label_34cd64;
    }
    ctx->pc = 0x34CD5Cu;
    {
        const bool branch_taken_0x34cd5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34CD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD5Cu;
        // 0x34cd60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cd5c) {
            ctx->pc = 0x34CD30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34cd30;
        }
    }
    ctx->pc = 0x34CD64u;
label_34cd64:
    // 0x34cd64: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x34cd64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34cd68:
    // 0x34cd68: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x34cd68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34cd6c:
    // 0x34cd6c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34cd6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34cd70:
    // 0x34cd70: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x34cd70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34cd74:
    // 0x34cd74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34cd74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34cd78:
    // 0x34cd78: 0x3e00008  jr          $ra
label_34cd7c:
    if (ctx->pc == 0x34CD7Cu) {
        ctx->pc = 0x34CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD78u;
        // 0x34cd7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CD80u;
        goto label_34cd80;
    }
    ctx->pc = 0x34CD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD78u;
        // 0x34cd7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CD78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34CD80u;
label_34cd80:
    // 0x34cd80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x34cd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_34cd84:
    // 0x34cd84: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x34cd84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_34cd88:
    // 0x34cd88: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x34cd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_34cd8c:
    // 0x34cd8c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34cd8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34cd90:
    // 0x34cd90: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x34cd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_34cd94:
    // 0x34cd94: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x34cd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_34cd98:
    // 0x34cd98: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x34cd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_34cd9c:
    // 0x34cd9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34cd9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34cda0:
    // 0x34cda0: 0xc115ad6  jal         func_456B58
label_34cda4:
    if (ctx->pc == 0x34CDA4u) {
        ctx->pc = 0x34CDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CDA0u;
        // 0x34cda4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CDA8u;
        goto label_34cda8;
    }
    ctx->pc = 0x34CDA0u;
    SET_GPR_U32(ctx, 31, 0x34CDA8u);
    ctx->pc = 0x34CDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CDA0u;
    // 0x34cda4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34CDA0u, 0x34CDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CDA8u;
label_34cda8:
    // 0x34cda8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34cda8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34cdac:
    // 0x34cdac: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34cdacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34cdb0:
    // 0x34cdb0: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34cdb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34cdb4:
    // 0x34cdb4: 0xa0f809  jalr        $a1
label_34cdb8:
    if (ctx->pc == 0x34CDB8u) {
        ctx->pc = 0x34CDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CDB4u;
        // 0x34cdb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CDBCu;
        goto label_34cdbc;
    }
    ctx->pc = 0x34CDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34CDBCu);
        ctx->pc = 0x34CDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CDB4u;
        // 0x34cdb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CDB4u, 0x34CDBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CDBCu;
label_34cdbc:
    // 0x34cdbc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34cdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34cdc0:
    // 0x34cdc0: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34cdc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34cdc4:
    // 0x34cdc4: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34cdc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34cdc8:
    // 0x34cdc8: 0xa0f809  jalr        $a1
label_34cdcc:
    if (ctx->pc == 0x34CDCCu) {
        ctx->pc = 0x34CDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CDC8u;
        // 0x34cdcc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CDD0u;
        goto label_34cdd0;
    }
    ctx->pc = 0x34CDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34CDD0u);
        ctx->pc = 0x34CDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CDC8u;
        // 0x34cdcc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CDC8u, 0x34CDD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CDD0u;
label_34cdd0:
    // 0x34cdd0: 0x16820027  bne         $s4, $v0, . + 4 + (0x27 << 2)
label_34cdd4:
    if (ctx->pc == 0x34CDD4u) {
        ctx->pc = 0x34CDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CDD0u;
        // 0x34cdd4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CDD8u;
        goto label_34cdd8;
    }
    ctx->pc = 0x34CDD0u;
    {
        const bool branch_taken_0x34cdd0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x34CDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CDD0u;
        // 0x34cdd4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cdd0) {
            ctx->pc = 0x34CE70u;
            goto label_34ce70;
        }
    }
    ctx->pc = 0x34CDD8u;
label_34cdd8:
    // 0x34cdd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34cdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34cddc:
    // 0x34cddc: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x34cddcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_34cde0:
    // 0x34cde0: 0xae620050  sw          $v0, 0x50($s3)
    ctx->pc = 0x34cde0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 2));
label_34cde4:
    // 0x34cde4: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x34cde4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_34cde8:
    // 0x34cde8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x34cde8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34cdec:
    // 0x34cdec: 0x26720008  addiu       $s2, $s3, 0x8
    ctx->pc = 0x34cdecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_34cdf0:
    // 0x34cdf0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x34cdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34cdf4:
    // 0x34cdf4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x34cdf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34cdf8:
    // 0x34cdf8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x34cdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_34cdfc:
    // 0x34cdfc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x34cdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_34ce00:
    // 0x34ce00: 0xc0d47d2  jal         func_351F48
label_34ce04:
    if (ctx->pc == 0x34CE04u) {
        ctx->pc = 0x34CE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE00u;
        // 0x34ce04: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CE08u;
        goto label_34ce08;
    }
    ctx->pc = 0x34CE00u;
    SET_GPR_U32(ctx, 31, 0x34CE08u);
    ctx->pc = 0x34CE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CE00u;
    // 0x34ce04: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351F48u, 0x34CE00u, 0x34CE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CE08u;
label_34ce08:
    // 0x34ce08: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x34ce08u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_34ce0c:
    // 0x34ce0c: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_34ce10:
    if (ctx->pc == 0x34CE10u) {
        ctx->pc = 0x34CE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE0Cu;
        // 0x34ce10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CE14u;
        goto label_34ce14;
    }
    ctx->pc = 0x34CE0Cu;
    {
        const bool branch_taken_0x34ce0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34CE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE0Cu;
        // 0x34ce10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ce0c) {
            ctx->pc = 0x34CE4Cu;
            goto label_34ce4c;
        }
    }
    ctx->pc = 0x34CE14u;
label_34ce14:
    // 0x34ce14: 0x0  nop
    ctx->pc = 0x34ce14u;
    // NOP
label_34ce18:
    // 0x34ce18: 0xc117016  jal         func_45C058
label_34ce1c:
    if (ctx->pc == 0x34CE1Cu) {
        ctx->pc = 0x34CE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE18u;
        // 0x34ce1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CE20u;
        goto label_34ce20;
    }
    ctx->pc = 0x34CE18u;
    SET_GPR_U32(ctx, 31, 0x34CE20u);
    ctx->pc = 0x34CE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CE18u;
    // 0x34ce1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34CE18u, 0x34CE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CE20u;
label_34ce20:
    // 0x34ce20: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34ce20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34ce24:
    // 0x34ce24: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x34ce24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34ce28:
    // 0x34ce28: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34ce28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34ce2c:
    // 0x34ce2c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34ce2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34ce30:
    // 0x34ce30: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x34ce30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_34ce34:
    // 0x34ce34: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x34ce34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_34ce38:
    // 0x34ce38: 0x60f809  jalr        $v1
label_34ce3c:
    if (ctx->pc == 0x34CE3Cu) {
        ctx->pc = 0x34CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE38u;
        // 0x34ce3c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CE40u;
        goto label_34ce40;
    }
    ctx->pc = 0x34CE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34CE40u);
        ctx->pc = 0x34CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE38u;
        // 0x34ce3c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CE38u, 0x34CE40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CE40u;
label_34ce40:
    // 0x34ce40: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x34ce40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_34ce44:
    // 0x34ce44: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_34ce48:
    if (ctx->pc == 0x34CE48u) {
        ctx->pc = 0x34CE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE44u;
        // 0x34ce48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CE4Cu;
        goto label_34ce4c;
    }
    ctx->pc = 0x34CE44u;
    {
        const bool branch_taken_0x34ce44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34CE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE44u;
        // 0x34ce48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ce44) {
            ctx->pc = 0x34CE18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34ce18;
        }
    }
    ctx->pc = 0x34CE4Cu;
label_34ce4c:
    // 0x34ce4c: 0xc1171a0  jal         func_45C680
label_34ce50:
    if (ctx->pc == 0x34CE50u) {
        ctx->pc = 0x34CE54u;
        goto label_34ce54;
    }
    ctx->pc = 0x34CE4Cu;
    SET_GPR_U32(ctx, 31, 0x34CE54u);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x34CE4Cu, 0x34CE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CE54u;
label_34ce54:
    // 0x34ce54: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34ce54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34ce58:
    // 0x34ce58: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x34ce58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34ce5c:
    // 0x34ce5c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x34ce5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_34ce60:
    // 0x34ce60: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x34ce60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_34ce64:
    // 0x34ce64: 0xc0f809  jalr        $a2
label_34ce68:
    if (ctx->pc == 0x34CE68u) {
        ctx->pc = 0x34CE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE64u;
        // 0x34ce68: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CE6Cu;
        goto label_34ce6c;
    }
    ctx->pc = 0x34CE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x34CE6Cu);
        ctx->pc = 0x34CE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE64u;
        // 0x34ce68: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CE64u, 0x34CE6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CE6Cu;
label_34ce6c:
    // 0x34ce6c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x34ce6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34ce70:
    // 0x34ce70: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x34ce70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34ce74:
    // 0x34ce74: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x34ce74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34ce78:
    // 0x34ce78: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x34ce78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34ce7c:
    // 0x34ce7c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x34ce7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34ce80:
    // 0x34ce80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34ce80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34ce84:
    // 0x34ce84: 0x3e00008  jr          $ra
label_34ce88:
    if (ctx->pc == 0x34CE88u) {
        ctx->pc = 0x34CE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE84u;
        // 0x34ce88: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CE8Cu;
        goto label_34ce8c;
    }
    ctx->pc = 0x34CE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34CE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE84u;
        // 0x34ce88: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34CE8Cu;
label_34ce8c:
    // 0x34ce8c: 0x0  nop
    ctx->pc = 0x34ce8cu;
    // NOP
label_34ce90:
    // 0x34ce90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x34ce90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_34ce94:
    // 0x34ce94: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x34ce94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_34ce98:
    // 0x34ce98: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x34ce98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_34ce9c:
    // 0x34ce9c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34ce9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34cea0:
    // 0x34cea0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x34cea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_34cea4:
    // 0x34cea4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x34cea4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_34cea8:
    // 0x34cea8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x34cea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_34ceac:
    // 0x34ceac: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x34ceacu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ceb0:
    // 0x34ceb0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x34ceb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_34ceb4:
    // 0x34ceb4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x34ceb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_34ceb8:
    // 0x34ceb8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x34ceb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_34cebc:
    // 0x34cebc: 0x12800076  beqz        $s4, . + 4 + (0x76 << 2)
label_34cec0:
    if (ctx->pc == 0x34CEC0u) {
        ctx->pc = 0x34CEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CEBCu;
        // 0x34cec0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CEC4u;
        goto label_34cec4;
    }
    ctx->pc = 0x34CEBCu;
    {
        const bool branch_taken_0x34cebc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x34CEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CEBCu;
        // 0x34cec0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cebc) {
            ctx->pc = 0x34D098u;
            goto label_34d098;
        }
    }
    ctx->pc = 0x34CEC4u;
label_34cec4:
    // 0x34cec4: 0x6800075  bltz        $s4, . + 4 + (0x75 << 2)
label_34cec8:
    if (ctx->pc == 0x34CEC8u) {
        ctx->pc = 0x34CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CEC4u;
        // 0x34cec8: 0x2a820003  slti        $v0, $s4, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CECCu;
        goto label_34cecc;
    }
    ctx->pc = 0x34CEC4u;
    {
        const bool branch_taken_0x34cec4 = (GPR_S32(ctx, 20) < 0);
        ctx->pc = 0x34CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CEC4u;
        // 0x34cec8: 0x2a820003  slti        $v0, $s4, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cec4) {
            ctx->pc = 0x34D09Cu;
            goto label_34d09c;
        }
    }
    ctx->pc = 0x34CECCu;
label_34cecc:
    // 0x34cecc: 0x10400073  beqz        $v0, . + 4 + (0x73 << 2)
label_34ced0:
    if (ctx->pc == 0x34CED0u) {
        ctx->pc = 0x34CED4u;
        goto label_34ced4;
    }
    ctx->pc = 0x34CECCu;
    {
        const bool branch_taken_0x34cecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34cecc) {
            ctx->pc = 0x34D09Cu;
            goto label_34d09c;
        }
    }
    ctx->pc = 0x34CED4u;
label_34ced4:
    // 0x34ced4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x34ced4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_34ced8:
    // 0x34ced8: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x34ced8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_34cedc:
    // 0x34cedc: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x34cedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_34cee0:
    // 0x34cee0: 0x40f809  jalr        $v0
label_34cee4:
    if (ctx->pc == 0x34CEE4u) {
        ctx->pc = 0x34CEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CEE0u;
        // 0x34cee4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CEE8u;
        goto label_34cee8;
    }
    ctx->pc = 0x34CEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34CEE8u);
        ctx->pc = 0x34CEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CEE0u;
        // 0x34cee4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CEE0u, 0x34CEE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CEE8u;
label_34cee8:
    // 0x34cee8: 0x5440006c  bnel        $v0, $zero, . + 4 + (0x6C << 2)
label_34ceec:
    if (ctx->pc == 0x34CEECu) {
        ctx->pc = 0x34CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CEE8u;
        // 0x34ceec: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CEF0u;
        goto label_34cef0;
    }
    ctx->pc = 0x34CEE8u;
    {
        const bool branch_taken_0x34cee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34cee8) {
            ctx->pc = 0x34CEECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34CEE8u;
            // 0x34ceec: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34D09Cu;
            goto label_34d09c;
        }
    }
    ctx->pc = 0x34CEF0u;
label_34cef0:
    // 0x34cef0: 0xc117a02  jal         func_45E808
label_34cef4:
    if (ctx->pc == 0x34CEF4u) {
        ctx->pc = 0x34CEF8u;
        goto label_34cef8;
    }
    ctx->pc = 0x34CEF0u;
    SET_GPR_U32(ctx, 31, 0x34CEF8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34CEF0u, 0x34CEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CEF8u;
label_34cef8:
    // 0x34cef8: 0xc117170  jal         func_45C5C0
label_34cefc:
    if (ctx->pc == 0x34CEFCu) {
        ctx->pc = 0x34CEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CEF8u;
        // 0x34cefc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CF00u;
        goto label_34cf00;
    }
    ctx->pc = 0x34CEF8u;
    SET_GPR_U32(ctx, 31, 0x34CF00u);
    ctx->pc = 0x34CEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CEF8u;
    // 0x34cefc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34CEF8u, 0x34CF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF00u;
label_34cf00:
    // 0x34cf00: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34cf00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34cf04:
    // 0x34cf04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34cf04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34cf08:
    // 0x34cf08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34cf08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34cf0c:
    // 0x34cf0c: 0xc115ce6  jal         func_457398
label_34cf10:
    if (ctx->pc == 0x34CF10u) {
        ctx->pc = 0x34CF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CF0Cu;
        // 0x34cf10: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CF14u;
        goto label_34cf14;
    }
    ctx->pc = 0x34CF0Cu;
    SET_GPR_U32(ctx, 31, 0x34CF14u);
    ctx->pc = 0x34CF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF0Cu;
    // 0x34cf10: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34CF0Cu, 0x34CF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF14u;
label_34cf14:
    // 0x34cf14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34cf14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34cf18:
    // 0x34cf18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34cf18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34cf1c:
    // 0x34cf1c: 0xc115cd0  jal         func_457340
label_34cf20:
    if (ctx->pc == 0x34CF20u) {
        ctx->pc = 0x34CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CF1Cu;
        // 0x34cf20: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CF24u;
        goto label_34cf24;
    }
    ctx->pc = 0x34CF1Cu;
    SET_GPR_U32(ctx, 31, 0x34CF24u);
    ctx->pc = 0x34CF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF1Cu;
    // 0x34cf20: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x34CF1Cu, 0x34CF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF24u;
label_34cf24:
    // 0x34cf24: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x34cf24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_34cf28:
    // 0x34cf28: 0x24635b40  addiu       $v1, $v1, 0x5B40
    ctx->pc = 0x34cf28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23360));
label_34cf2c:
    // 0x34cf2c: 0xc117170  jal         func_45C5C0
label_34cf30:
    if (ctx->pc == 0x34CF30u) {
        ctx->pc = 0x34CF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CF2Cu;
        // 0x34cf30: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CF34u;
        goto label_34cf34;
    }
    ctx->pc = 0x34CF2Cu;
    SET_GPR_U32(ctx, 31, 0x34CF34u);
    ctx->pc = 0x34CF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF2Cu;
    // 0x34cf30: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34CF2Cu, 0x34CF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF34u;
label_34cf34:
    // 0x34cf34: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34cf34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34cf38:
    // 0x34cf38: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34cf38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34cf3c:
    // 0x34cf3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34cf3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34cf40:
    // 0x34cf40: 0xc116ece  jal         func_45BB38
label_34cf44:
    if (ctx->pc == 0x34CF44u) {
        ctx->pc = 0x34CF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CF40u;
        // 0x34cf44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CF48u;
        goto label_34cf48;
    }
    ctx->pc = 0x34CF40u;
    SET_GPR_U32(ctx, 31, 0x34CF48u);
    ctx->pc = 0x34CF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF40u;
    // 0x34cf44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x34CF40u, 0x34CF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF48u;
label_34cf48:
    // 0x34cf48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34cf48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34cf4c:
    // 0x34cf4c: 0xc117a4c  jal         func_45E930
label_34cf50:
    if (ctx->pc == 0x34CF50u) {
        ctx->pc = 0x34CF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CF4Cu;
        // 0x34cf50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CF54u;
        goto label_34cf54;
    }
    ctx->pc = 0x34CF4Cu;
    SET_GPR_U32(ctx, 31, 0x34CF54u);
    ctx->pc = 0x34CF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF4Cu;
    // 0x34cf50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34CF4Cu, 0x34CF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF54u;
label_34cf54:
    // 0x34cf54: 0xc117a02  jal         func_45E808
label_34cf58:
    if (ctx->pc == 0x34CF58u) {
        ctx->pc = 0x34CF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CF54u;
        // 0x34cf58: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CF5Cu;
        goto label_34cf5c;
    }
    ctx->pc = 0x34CF54u;
    SET_GPR_U32(ctx, 31, 0x34CF5Cu);
    ctx->pc = 0x34CF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF54u;
    // 0x34cf58: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34CF54u, 0x34CF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF5Cu;
label_34cf5c:
    // 0x34cf5c: 0xc117170  jal         func_45C5C0
label_34cf60:
    if (ctx->pc == 0x34CF60u) {
        ctx->pc = 0x34CF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CF5Cu;
        // 0x34cf60: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CF64u;
        goto label_34cf64;
    }
    ctx->pc = 0x34CF5Cu;
    SET_GPR_U32(ctx, 31, 0x34CF64u);
    ctx->pc = 0x34CF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF5Cu;
    // 0x34cf60: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34CF5Cu, 0x34CF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF64u;
label_34cf64:
    // 0x34cf64: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34cf64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34cf68:
    // 0x34cf68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34cf68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34cf6c:
    // 0x34cf6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34cf6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34cf70:
    // 0x34cf70: 0xc115ce6  jal         func_457398
label_34cf74:
    if (ctx->pc == 0x34CF74u) {
        ctx->pc = 0x34CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CF70u;
        // 0x34cf74: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CF78u;
        goto label_34cf78;
    }
    ctx->pc = 0x34CF70u;
    SET_GPR_U32(ctx, 31, 0x34CF78u);
    ctx->pc = 0x34CF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF70u;
    // 0x34cf74: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34CF70u, 0x34CF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF78u;
label_34cf78:
    // 0x34cf78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34cf78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34cf7c:
    // 0x34cf7c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34cf7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34cf80:
    // 0x34cf80: 0x24a5fc68  addiu       $a1, $a1, -0x398
    ctx->pc = 0x34cf80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966376));
label_34cf84:
    // 0x34cf84: 0xc0d24e2  jal         func_349388
label_34cf88:
    if (ctx->pc == 0x34CF88u) {
        ctx->pc = 0x34CF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CF84u;
        // 0x34cf88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CF8Cu;
        goto label_34cf8c;
    }
    ctx->pc = 0x34CF84u;
    SET_GPR_U32(ctx, 31, 0x34CF8Cu);
    ctx->pc = 0x34CF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF84u;
    // 0x34cf88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x34CF84u, 0x34CF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF8Cu;
label_34cf8c:
    // 0x34cf8c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34cf8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34cf90:
    // 0x34cf90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34cf90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34cf94:
    // 0x34cf94: 0x24638ad0  addiu       $v1, $v1, -0x7530
    ctx->pc = 0x34cf94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937296));
label_34cf98:
    // 0x34cf98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34cf98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34cf9c:
    // 0x34cf9c: 0xc117a4c  jal         func_45E930
label_34cfa0:
    if (ctx->pc == 0x34CFA0u) {
        ctx->pc = 0x34CFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CF9Cu;
        // 0x34cfa0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CFA4u;
        goto label_34cfa4;
    }
    ctx->pc = 0x34CF9Cu;
    SET_GPR_U32(ctx, 31, 0x34CFA4u);
    ctx->pc = 0x34CFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF9Cu;
    // 0x34cfa0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34CF9Cu, 0x34CFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CFA4u;
label_34cfa4:
    // 0x34cfa4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x34cfa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34cfa8:
    // 0x34cfa8: 0xc116f22  jal         func_45BC88
label_34cfac:
    if (ctx->pc == 0x34CFACu) {
        ctx->pc = 0x34CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFA8u;
        // 0x34cfac: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CFB0u;
        goto label_34cfb0;
    }
    ctx->pc = 0x34CFA8u;
    SET_GPR_U32(ctx, 31, 0x34CFB0u);
    ctx->pc = 0x34CFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CFA8u;
    // 0x34cfac: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x34CFA8u, 0x34CFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CFB0u;
label_34cfb0:
    // 0x34cfb0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x34cfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_34cfb4:
    // 0x34cfb4: 0x16820003  bne         $s4, $v0, . + 4 + (0x3 << 2)
label_34cfb8:
    if (ctx->pc == 0x34CFB8u) {
        ctx->pc = 0x34CFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFB4u;
        // 0x34cfb8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CFBCu;
        goto label_34cfbc;
    }
    ctx->pc = 0x34CFB4u;
    {
        const bool branch_taken_0x34cfb4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x34CFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFB4u;
        // 0x34cfb8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cfb4) {
            ctx->pc = 0x34CFC4u;
            goto label_34cfc4;
        }
    }
    ctx->pc = 0x34CFBCu;
label_34cfbc:
    // 0x34cfbc: 0x1000000e  b           . + 4 + (0xE << 2)
label_34cfc0:
    if (ctx->pc == 0x34CFC0u) {
        ctx->pc = 0x34CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFBCu;
        // 0x34cfc0: 0x2454e790  addiu       $s4, $v0, -0x1870 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CFC4u;
        goto label_34cfc4;
    }
    ctx->pc = 0x34CFBCu;
    {
        const bool branch_taken_0x34cfbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFBCu;
        // 0x34cfc0: 0x2454e790  addiu       $s4, $v0, -0x1870 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cfbc) {
            ctx->pc = 0x34CFF8u;
            goto label_34cff8;
        }
    }
    ctx->pc = 0x34CFC4u;
label_34cfc4:
    // 0x34cfc4: 0xc1171ac  jal         func_45C6B0
label_34cfc8:
    if (ctx->pc == 0x34CFC8u) {
        ctx->pc = 0x34CFCCu;
        goto label_34cfcc;
    }
    ctx->pc = 0x34CFC4u;
    SET_GPR_U32(ctx, 31, 0x34CFCCu);
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x34CFC4u, 0x34CFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CFCCu;
label_34cfcc:
    // 0x34cfcc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34cfccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34cfd0:
    // 0x34cfd0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x34cfd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_34cfd4:
    // 0x34cfd4: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x34cfd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34cfd8:
    // 0x34cfd8: 0xa0f809  jalr        $a1
label_34cfdc:
    if (ctx->pc == 0x34CFDCu) {
        ctx->pc = 0x34CFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFD8u;
        // 0x34cfdc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CFE0u;
        goto label_34cfe0;
    }
    ctx->pc = 0x34CFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34CFE0u);
        ctx->pc = 0x34CFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFD8u;
        // 0x34cfdc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CFD8u, 0x34CFE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CFE0u;
label_34cfe0:
    // 0x34cfe0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_34cfe4:
    if (ctx->pc == 0x34CFE4u) {
        ctx->pc = 0x34CFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFE0u;
        // 0x34cfe4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CFE8u;
        goto label_34cfe8;
    }
    ctx->pc = 0x34CFE0u;
    {
        const bool branch_taken_0x34cfe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34CFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFE0u;
        // 0x34cfe4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cfe0) {
            ctx->pc = 0x34CFF4u;
            goto label_34cff4;
        }
    }
    ctx->pc = 0x34CFE8u;
label_34cfe8:
    // 0x34cfe8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x34cfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_34cfec:
    // 0x34cfec: 0x10000002  b           . + 4 + (0x2 << 2)
label_34cff0:
    if (ctx->pc == 0x34CFF0u) {
        ctx->pc = 0x34CFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFECu;
        // 0x34cff0: 0x2454fc88  addiu       $s4, $v0, -0x378 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CFF4u;
        goto label_34cff4;
    }
    ctx->pc = 0x34CFECu;
    {
        const bool branch_taken_0x34cfec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34CFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFECu;
        // 0x34cff0: 0x2454fc88  addiu       $s4, $v0, -0x378 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cfec) {
            ctx->pc = 0x34CFF8u;
            goto label_34cff8;
        }
    }
    ctx->pc = 0x34CFF4u;
label_34cff4:
    // 0x34cff4: 0x2454fc90  addiu       $s4, $v0, -0x370
    ctx->pc = 0x34cff4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966416));
label_34cff8:
    // 0x34cff8: 0xc117a02  jal         func_45E808
label_34cffc:
    if (ctx->pc == 0x34CFFCu) {
        ctx->pc = 0x34CFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFF8u;
        // 0x34cffc: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D000u;
        goto label_34d000;
    }
    ctx->pc = 0x34CFF8u;
    SET_GPR_U32(ctx, 31, 0x34D000u);
    ctx->pc = 0x34CFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CFF8u;
    // 0x34cffc: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34CFF8u, 0x34D000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D000u;
label_34d000:
    // 0x34d000: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34d000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34d004:
    // 0x34d004: 0xc117170  jal         func_45C5C0
label_34d008:
    if (ctx->pc == 0x34D008u) {
        ctx->pc = 0x34D008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D004u;
        // 0x34d008: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D00Cu;
        goto label_34d00c;
    }
    ctx->pc = 0x34D004u;
    SET_GPR_U32(ctx, 31, 0x34D00Cu);
    ctx->pc = 0x34D008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D004u;
    // 0x34d008: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34D004u, 0x34D00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D00Cu;
label_34d00c:
    // 0x34d00c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34d00cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34d010:
    // 0x34d010: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x34d010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_34d014:
    // 0x34d014: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34d014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34d018:
    // 0x34d018: 0xc115ce6  jal         func_457398
label_34d01c:
    if (ctx->pc == 0x34D01Cu) {
        ctx->pc = 0x34D01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D018u;
        // 0x34d01c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D020u;
        goto label_34d020;
    }
    ctx->pc = 0x34D018u;
    SET_GPR_U32(ctx, 31, 0x34D020u);
    ctx->pc = 0x34D01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D018u;
    // 0x34d01c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34D018u, 0x34D020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D020u;
label_34d020:
    // 0x34d020: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34d020u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34d024:
    // 0x34d024: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x34d024u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34d028:
    // 0x34d028: 0x24a5fc80  addiu       $a1, $a1, -0x380
    ctx->pc = 0x34d028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966400));
label_34d02c:
    // 0x34d02c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x34d02cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_34d030:
    // 0x34d030: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x34d030u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34d034:
    // 0x34d034: 0xc0d250c  jal         func_349430
label_34d038:
    if (ctx->pc == 0x34D038u) {
        ctx->pc = 0x34D038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D034u;
        // 0x34d038: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D03Cu;
        goto label_34d03c;
    }
    ctx->pc = 0x34D034u;
    SET_GPR_U32(ctx, 31, 0x34D03Cu);
    ctx->pc = 0x34D038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D034u;
    // 0x34d038: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349430u, 0x34D034u, 0x34D03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D03Cu;
label_34d03c:
    // 0x34d03c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34d03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34d040:
    // 0x34d040: 0xc117a4c  jal         func_45E930
label_34d044:
    if (ctx->pc == 0x34D044u) {
        ctx->pc = 0x34D044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D040u;
        // 0x34d044: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D048u;
        goto label_34d048;
    }
    ctx->pc = 0x34D040u;
    SET_GPR_U32(ctx, 31, 0x34D048u);
    ctx->pc = 0x34D044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D040u;
    // 0x34d044: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34D040u, 0x34D048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D048u;
label_34d048:
    // 0x34d048: 0x8e50000c  lw          $s0, 0xC($s2)
    ctx->pc = 0x34d048u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_34d04c:
    // 0x34d04c: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
label_34d050:
    if (ctx->pc == 0x34D050u) {
        ctx->pc = 0x34D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D04Cu;
        // 0x34d050: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D054u;
        goto label_34d054;
    }
    ctx->pc = 0x34D04Cu;
    {
        const bool branch_taken_0x34d04c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D04Cu;
        // 0x34d050: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d04c) {
            ctx->pc = 0x34D09Cu;
            goto label_34d09c;
        }
    }
    ctx->pc = 0x34D054u;
label_34d054:
    // 0x34d054: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34d054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34d058:
    // 0x34d058: 0xc117016  jal         func_45C058
label_34d05c:
    if (ctx->pc == 0x34D05Cu) {
        ctx->pc = 0x34D05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D058u;
        // 0x34d05c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D060u;
        goto label_34d060;
    }
    ctx->pc = 0x34D058u;
    SET_GPR_U32(ctx, 31, 0x34D060u);
    ctx->pc = 0x34D05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D058u;
    // 0x34d05c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34D058u, 0x34D060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D060u;
label_34d060:
    // 0x34d060: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x34d060u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_34d064:
    // 0x34d064: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x34d064u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34d068:
    // 0x34d068: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34d068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34d06c:
    // 0x34d06c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x34d06cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34d070:
    // 0x34d070: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x34d070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_34d074:
    // 0x34d074: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x34d074u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_34d078:
    // 0x34d078: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x34d078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_34d07c:
    // 0x34d07c: 0x60f809  jalr        $v1
label_34d080:
    if (ctx->pc == 0x34D080u) {
        ctx->pc = 0x34D080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D07Cu;
        // 0x34d080: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D084u;
        goto label_34d084;
    }
    ctx->pc = 0x34D07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34D084u);
        ctx->pc = 0x34D080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D07Cu;
        // 0x34d080: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D07Cu, 0x34D084u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D084u;
label_34d084:
    // 0x34d084: 0x230102b  sltu        $v0, $s1, $s0
    ctx->pc = 0x34d084u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_34d088:
    // 0x34d088: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_34d08c:
    if (ctx->pc == 0x34D08Cu) {
        ctx->pc = 0x34D08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D088u;
        // 0x34d08c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D090u;
        goto label_34d090;
    }
    ctx->pc = 0x34D088u;
    {
        const bool branch_taken_0x34d088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34D08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D088u;
        // 0x34d08c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d088) {
            ctx->pc = 0x34D058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34d058;
        }
    }
    ctx->pc = 0x34D090u;
label_34d090:
    // 0x34d090: 0x10000002  b           . + 4 + (0x2 << 2)
label_34d094:
    if (ctx->pc == 0x34D094u) {
        ctx->pc = 0x34D098u;
        goto label_34d098;
    }
    ctx->pc = 0x34D090u;
    {
        const bool branch_taken_0x34d090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34d090) {
            ctx->pc = 0x34D09Cu;
            goto label_34d09c;
        }
    }
    ctx->pc = 0x34D098u;
label_34d098:
    // 0x34d098: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x34d098u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34d09c:
    // 0x34d09c: 0x12c00013  beqz        $s6, . + 4 + (0x13 << 2)
label_34d0a0:
    if (ctx->pc == 0x34D0A0u) {
        ctx->pc = 0x34D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D09Cu;
        // 0x34d0a0: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D0A4u;
        goto label_34d0a4;
    }
    ctx->pc = 0x34D09Cu;
    {
        const bool branch_taken_0x34d09c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D09Cu;
        // 0x34d0a0: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d09c) {
            ctx->pc = 0x34D0ECu;
            goto label_34d0ec;
        }
    }
    ctx->pc = 0x34D0A4u;
label_34d0a4:
    // 0x34d0a4: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x34d0a4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_34d0a8:
    // 0x34d0a8: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_34d0ac:
    if (ctx->pc == 0x34D0ACu) {
        ctx->pc = 0x34D0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D0A8u;
        // 0x34d0ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D0B0u;
        goto label_34d0b0;
    }
    ctx->pc = 0x34D0A8u;
    {
        const bool branch_taken_0x34d0a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D0A8u;
        // 0x34d0ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d0a8) {
            ctx->pc = 0x34D0ECu;
            goto label_34d0ec;
        }
    }
    ctx->pc = 0x34D0B0u;
label_34d0b0:
    // 0x34d0b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34d0b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34d0b4:
    // 0x34d0b4: 0x0  nop
    ctx->pc = 0x34d0b4u;
    // NOP
label_34d0b8:
    // 0x34d0b8: 0xc117016  jal         func_45C058
label_34d0bc:
    if (ctx->pc == 0x34D0BCu) {
        ctx->pc = 0x34D0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D0B8u;
        // 0x34d0bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D0C0u;
        goto label_34d0c0;
    }
    ctx->pc = 0x34D0B8u;
    SET_GPR_U32(ctx, 31, 0x34D0C0u);
    ctx->pc = 0x34D0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D0B8u;
    // 0x34d0bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34D0B8u, 0x34D0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D0C0u;
label_34d0c0:
    // 0x34d0c0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34d0c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34d0c4:
    // 0x34d0c4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x34d0c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34d0c8:
    // 0x34d0c8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34d0c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34d0cc:
    // 0x34d0cc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34d0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34d0d0:
    // 0x34d0d0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x34d0d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_34d0d4:
    // 0x34d0d4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x34d0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_34d0d8:
    // 0x34d0d8: 0x60f809  jalr        $v1
label_34d0dc:
    if (ctx->pc == 0x34D0DCu) {
        ctx->pc = 0x34D0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D0D8u;
        // 0x34d0dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D0E0u;
        goto label_34d0e0;
    }
    ctx->pc = 0x34D0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34D0E0u);
        ctx->pc = 0x34D0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D0D8u;
        // 0x34d0dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D0D8u, 0x34D0E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D0E0u;
label_34d0e0:
    // 0x34d0e0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x34d0e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_34d0e4:
    // 0x34d0e4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_34d0e8:
    if (ctx->pc == 0x34D0E8u) {
        ctx->pc = 0x34D0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D0E4u;
        // 0x34d0e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D0ECu;
        goto label_34d0ec;
    }
    ctx->pc = 0x34D0E4u;
    {
        const bool branch_taken_0x34d0e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34D0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D0E4u;
        // 0x34d0e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d0e4) {
            ctx->pc = 0x34D0B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34d0b8;
        }
    }
    ctx->pc = 0x34D0ECu;
label_34d0ec:
    // 0x34d0ec: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x34d0ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_34d0f0:
    // 0x34d0f0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x34d0f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34d0f4:
    // 0x34d0f4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x34d0f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34d0f8:
    // 0x34d0f8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x34d0f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34d0fc:
    // 0x34d0fc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x34d0fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34d100:
    // 0x34d100: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x34d100u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34d104:
    // 0x34d104: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x34d104u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34d108:
    // 0x34d108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34d108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34d10c:
    // 0x34d10c: 0x3e00008  jr          $ra
label_34d110:
    if (ctx->pc == 0x34D110u) {
        ctx->pc = 0x34D110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D10Cu;
        // 0x34d110: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D114u;
        goto label_34d114;
    }
    ctx->pc = 0x34D10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34D110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D10Cu;
        // 0x34d110: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34D114u;
label_34d114:
    // 0x34d114: 0x0  nop
    ctx->pc = 0x34d114u;
    // NOP
label_34d118:
    // 0x34d118: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34d118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_34d11c:
    // 0x34d11c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34d11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_34d120:
    // 0x34d120: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34d120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_34d124:
    // 0x34d124: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34d124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34d128:
    // 0x34d128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34d128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34d12c:
    // 0x34d12c: 0xc115ad6  jal         func_456B58
label_34d130:
    if (ctx->pc == 0x34D130u) {
        ctx->pc = 0x34D130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D12Cu;
        // 0x34d130: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D134u;
        goto label_34d134;
    }
    ctx->pc = 0x34D12Cu;
    SET_GPR_U32(ctx, 31, 0x34D134u);
    ctx->pc = 0x34D130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D12Cu;
    // 0x34d130: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34D12Cu, 0x34D134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D134u;
label_34d134:
    // 0x34d134: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34d134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34d138:
    // 0x34d138: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34d138u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34d13c:
    // 0x34d13c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34d13cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34d140:
    // 0x34d140: 0xa0f809  jalr        $a1
label_34d144:
    if (ctx->pc == 0x34D144u) {
        ctx->pc = 0x34D144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D140u;
        // 0x34d144: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D148u;
        goto label_34d148;
    }
    ctx->pc = 0x34D140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D148u);
        ctx->pc = 0x34D144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D140u;
        // 0x34d144: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D140u, 0x34D148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D148u;
label_34d148:
    // 0x34d148: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34d148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34d14c:
    // 0x34d14c: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34d14cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34d150:
    // 0x34d150: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34d150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34d154:
    // 0x34d154: 0xa0f809  jalr        $a1
label_34d158:
    if (ctx->pc == 0x34D158u) {
        ctx->pc = 0x34D158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D154u;
        // 0x34d158: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D15Cu;
        goto label_34d15c;
    }
    ctx->pc = 0x34D154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D15Cu);
        ctx->pc = 0x34D158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D154u;
        // 0x34d158: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D154u, 0x34D15Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D15Cu;
label_34d15c:
    // 0x34d15c: 0x16020027  bne         $s0, $v0, . + 4 + (0x27 << 2)
label_34d160:
    if (ctx->pc == 0x34D160u) {
        ctx->pc = 0x34D160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D15Cu;
        // 0x34d160: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D164u;
        goto label_34d164;
    }
    ctx->pc = 0x34D15Cu;
    {
        const bool branch_taken_0x34d15c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x34D160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D15Cu;
        // 0x34d160: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d15c) {
            ctx->pc = 0x34D1FCu;
            goto label_34d1fc;
        }
    }
    ctx->pc = 0x34D164u;
label_34d164:
    // 0x34d164: 0xc117a02  jal         func_45E808
label_34d168:
    if (ctx->pc == 0x34D168u) {
        ctx->pc = 0x34D16Cu;
        goto label_34d16c;
    }
    ctx->pc = 0x34D164u;
    SET_GPR_U32(ctx, 31, 0x34D16Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34D164u, 0x34D16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D16Cu;
label_34d16c:
    // 0x34d16c: 0xc117170  jal         func_45C5C0
label_34d170:
    if (ctx->pc == 0x34D170u) {
        ctx->pc = 0x34D170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D16Cu;
        // 0x34d170: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D174u;
        goto label_34d174;
    }
    ctx->pc = 0x34D16Cu;
    SET_GPR_U32(ctx, 31, 0x34D174u);
    ctx->pc = 0x34D170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D16Cu;
    // 0x34d170: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34D16Cu, 0x34D174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D174u;
label_34d174:
    // 0x34d174: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34d174u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34d178:
    // 0x34d178: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34d178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34d17c:
    // 0x34d17c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34d17cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34d180:
    // 0x34d180: 0xc115ce6  jal         func_457398
label_34d184:
    if (ctx->pc == 0x34D184u) {
        ctx->pc = 0x34D184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D180u;
        // 0x34d184: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D188u;
        goto label_34d188;
    }
    ctx->pc = 0x34D180u;
    SET_GPR_U32(ctx, 31, 0x34D188u);
    ctx->pc = 0x34D184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D180u;
    // 0x34d184: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34D180u, 0x34D188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D188u;
label_34d188:
    // 0x34d188: 0xc0d3a52  jal         func_34E948
label_34d18c:
    if (ctx->pc == 0x34D18Cu) {
        ctx->pc = 0x34D18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D188u;
        // 0x34d18c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D190u;
        goto label_34d190;
    }
    ctx->pc = 0x34D188u;
    SET_GPR_U32(ctx, 31, 0x34D190u);
    ctx->pc = 0x34D18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D188u;
    // 0x34d18c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E948u, 0x34D188u, 0x34D190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D190u;
label_34d190:
    // 0x34d190: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34d190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34d194:
    // 0x34d194: 0xc117a4c  jal         func_45E930
label_34d198:
    if (ctx->pc == 0x34D198u) {
        ctx->pc = 0x34D198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D194u;
        // 0x34d198: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D19Cu;
        goto label_34d19c;
    }
    ctx->pc = 0x34D194u;
    SET_GPR_U32(ctx, 31, 0x34D19Cu);
    ctx->pc = 0x34D198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D194u;
    // 0x34d198: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34D194u, 0x34D19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D19Cu;
label_34d19c:
    // 0x34d19c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34d19cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34d1a0:
    // 0x34d1a0: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x34d1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_34d1a4:
    // 0x34d1a4: 0xc115d5a  jal         func_457568
label_34d1a8:
    if (ctx->pc == 0x34D1A8u) {
        ctx->pc = 0x34D1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D1A4u;
        // 0x34d1a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D1ACu;
        goto label_34d1ac;
    }
    ctx->pc = 0x34D1A4u;
    SET_GPR_U32(ctx, 31, 0x34D1ACu);
    ctx->pc = 0x34D1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D1A4u;
    // 0x34d1a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34D1A4u, 0x34D1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D1ACu;
label_34d1ac:
    // 0x34d1ac: 0xae300044  sw          $s0, 0x44($s1)
    ctx->pc = 0x34d1acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 16));
label_34d1b0:
    // 0x34d1b0: 0xc0d39a2  jal         func_34E688
label_34d1b4:
    if (ctx->pc == 0x34D1B4u) {
        ctx->pc = 0x34D1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D1B0u;
        // 0x34d1b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D1B8u;
        goto label_34d1b8;
    }
    ctx->pc = 0x34D1B0u;
    SET_GPR_U32(ctx, 31, 0x34D1B8u);
    ctx->pc = 0x34D1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D1B0u;
    // 0x34d1b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E688u, 0x34D1B0u, 0x34D1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D1B8u;
label_34d1b8:
    // 0x34d1b8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34d1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34d1bc:
    // 0x34d1bc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x34d1bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_34d1c0:
    // 0x34d1c0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x34d1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34d1c4:
    // 0x34d1c4: 0x40f809  jalr        $v0
label_34d1c8:
    if (ctx->pc == 0x34D1C8u) {
        ctx->pc = 0x34D1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D1C4u;
        // 0x34d1c8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D1CCu;
        goto label_34d1cc;
    }
    ctx->pc = 0x34D1C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34D1CCu);
        ctx->pc = 0x34D1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D1C4u;
        // 0x34d1c8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D1C4u, 0x34D1CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D1CCu;
label_34d1cc:
    // 0x34d1cc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34d1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34d1d0:
    // 0x34d1d0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34d1d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34d1d4:
    // 0x34d1d4: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x34d1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34d1d8:
    // 0x34d1d8: 0xa0f809  jalr        $a1
label_34d1dc:
    if (ctx->pc == 0x34D1DCu) {
        ctx->pc = 0x34D1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D1D8u;
        // 0x34d1dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D1E0u;
        goto label_34d1e0;
    }
    ctx->pc = 0x34D1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D1E0u);
        ctx->pc = 0x34D1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D1D8u;
        // 0x34d1dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D1D8u, 0x34D1E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D1E0u;
label_34d1e0:
    // 0x34d1e0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34d1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34d1e4:
    // 0x34d1e4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x34d1e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_34d1e8:
    // 0x34d1e8: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x34d1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_34d1ec:
    // 0x34d1ec: 0xa0f809  jalr        $a1
label_34d1f0:
    if (ctx->pc == 0x34D1F0u) {
        ctx->pc = 0x34D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D1ECu;
        // 0x34d1f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D1F4u;
        goto label_34d1f4;
    }
    ctx->pc = 0x34D1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D1F4u);
        ctx->pc = 0x34D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D1ECu;
        // 0x34d1f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D1ECu, 0x34D1F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D1F4u;
label_34d1f4:
    // 0x34d1f4: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x34d1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
label_34d1f8:
    // 0x34d1f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34d1f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34d1fc:
    // 0x34d1fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34d1fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34d200:
    // 0x34d200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34d200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34d204:
    // 0x34d204: 0x3e00008  jr          $ra
label_34d208:
    if (ctx->pc == 0x34D208u) {
        ctx->pc = 0x34D208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D204u;
        // 0x34d208: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D20Cu;
        goto label_34d20c;
    }
    ctx->pc = 0x34D204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34D208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D204u;
        // 0x34d208: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34D20Cu;
label_34d20c:
    // 0x34d20c: 0x0  nop
    ctx->pc = 0x34d20cu;
    // NOP
label_34d210:
    // 0x34d210: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x34d210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_34d214:
    // 0x34d214: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x34d214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_34d218:
    // 0x34d218: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x34d218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_34d21c:
    // 0x34d21c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34d21cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34d220:
    // 0x34d220: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x34d220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_34d224:
    // 0x34d224: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x34d224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34d228:
    // 0x34d228: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x34d228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_34d22c:
    // 0x34d22c: 0x26720008  addiu       $s2, $s3, 0x8
    ctx->pc = 0x34d22cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_34d230:
    // 0x34d230: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34d230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34d234:
    // 0x34d234: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x34d234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_34d238:
    // 0x34d238: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x34d238u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_34d23c:
    // 0x34d23c: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_34d240:
    if (ctx->pc == 0x34D240u) {
        ctx->pc = 0x34D240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D23Cu;
        // 0x34d240: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D244u;
        goto label_34d244;
    }
    ctx->pc = 0x34D23Cu;
    {
        const bool branch_taken_0x34d23c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D23Cu;
        // 0x34d240: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d23c) {
            ctx->pc = 0x34D280u;
            goto label_34d280;
        }
    }
    ctx->pc = 0x34D244u;
label_34d244:
    // 0x34d244: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34d244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34d248:
    // 0x34d248: 0xc117016  jal         func_45C058
label_34d24c:
    if (ctx->pc == 0x34D24Cu) {
        ctx->pc = 0x34D24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D248u;
        // 0x34d24c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D250u;
        goto label_34d250;
    }
    ctx->pc = 0x34D248u;
    SET_GPR_U32(ctx, 31, 0x34D250u);
    ctx->pc = 0x34D24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D248u;
    // 0x34d24c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34D248u, 0x34D250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D250u;
label_34d250:
    // 0x34d250: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34d250u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34d254:
    // 0x34d254: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x34d254u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34d258:
    // 0x34d258: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34d258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34d25c:
    // 0x34d25c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x34d25cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34d260:
    // 0x34d260: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x34d260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_34d264:
    // 0x34d264: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x34d264u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_34d268:
    // 0x34d268: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x34d268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_34d26c:
    // 0x34d26c: 0x60f809  jalr        $v1
label_34d270:
    if (ctx->pc == 0x34D270u) {
        ctx->pc = 0x34D270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D26Cu;
        // 0x34d270: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D274u;
        goto label_34d274;
    }
    ctx->pc = 0x34D26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34D274u);
        ctx->pc = 0x34D270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D26Cu;
        // 0x34d270: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D26Cu, 0x34D274u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D274u;
label_34d274:
    // 0x34d274: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x34d274u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_34d278:
    // 0x34d278: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_34d27c:
    if (ctx->pc == 0x34D27Cu) {
        ctx->pc = 0x34D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D278u;
        // 0x34d27c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D280u;
        goto label_34d280;
    }
    ctx->pc = 0x34D278u;
    {
        const bool branch_taken_0x34d278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D278u;
        // 0x34d27c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d278) {
            ctx->pc = 0x34D248u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34d248;
        }
    }
    ctx->pc = 0x34D280u;
label_34d280:
    // 0x34d280: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x34d280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34d284:
    // 0x34d284: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x34d284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34d288:
    // 0x34d288: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x34d288u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34d28c:
    // 0x34d28c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x34d28cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34d290:
    // 0x34d290: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x34d290u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34d294:
    // 0x34d294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34d294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34d298:
    // 0x34d298: 0x3e00008  jr          $ra
label_34d29c:
    if (ctx->pc == 0x34D29Cu) {
        ctx->pc = 0x34D29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D298u;
        // 0x34d29c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D2A0u;
        goto label_fallthrough_0x34d298;
    }
    ctx->pc = 0x34D298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34D29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D298u;
        // 0x34d29c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34d298:
    ctx->pc = 0x34D2A0u;
}
