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

// Function: sub_0044C8E8
// Address: 0x44c8e8 - 0x44dcc0
void sub_0044C8E8_0x44c8e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044C8E8_0x44c8e8");
#endif

    switch (ctx->pc) {
        case 0x44c8e8u: goto label_44c8e8;
        case 0x44c8ecu: goto label_44c8ec;
        case 0x44c8f0u: goto label_44c8f0;
        case 0x44c8f4u: goto label_44c8f4;
        case 0x44c8f8u: goto label_44c8f8;
        case 0x44c8fcu: goto label_44c8fc;
        case 0x44c900u: goto label_44c900;
        case 0x44c904u: goto label_44c904;
        case 0x44c908u: goto label_44c908;
        case 0x44c90cu: goto label_44c90c;
        case 0x44c910u: goto label_44c910;
        case 0x44c914u: goto label_44c914;
        case 0x44c918u: goto label_44c918;
        case 0x44c91cu: goto label_44c91c;
        case 0x44c920u: goto label_44c920;
        case 0x44c924u: goto label_44c924;
        case 0x44c928u: goto label_44c928;
        case 0x44c92cu: goto label_44c92c;
        case 0x44c930u: goto label_44c930;
        case 0x44c934u: goto label_44c934;
        case 0x44c938u: goto label_44c938;
        case 0x44c93cu: goto label_44c93c;
        case 0x44c940u: goto label_44c940;
        case 0x44c944u: goto label_44c944;
        case 0x44c948u: goto label_44c948;
        case 0x44c94cu: goto label_44c94c;
        case 0x44c950u: goto label_44c950;
        case 0x44c954u: goto label_44c954;
        case 0x44c958u: goto label_44c958;
        case 0x44c95cu: goto label_44c95c;
        case 0x44c960u: goto label_44c960;
        case 0x44c964u: goto label_44c964;
        case 0x44c968u: goto label_44c968;
        case 0x44c96cu: goto label_44c96c;
        case 0x44c970u: goto label_44c970;
        case 0x44c974u: goto label_44c974;
        case 0x44c978u: goto label_44c978;
        case 0x44c97cu: goto label_44c97c;
        case 0x44c980u: goto label_44c980;
        case 0x44c984u: goto label_44c984;
        case 0x44c988u: goto label_44c988;
        case 0x44c98cu: goto label_44c98c;
        case 0x44c990u: goto label_44c990;
        case 0x44c994u: goto label_44c994;
        case 0x44c998u: goto label_44c998;
        case 0x44c99cu: goto label_44c99c;
        case 0x44c9a0u: goto label_44c9a0;
        case 0x44c9a4u: goto label_44c9a4;
        case 0x44c9a8u: goto label_44c9a8;
        case 0x44c9acu: goto label_44c9ac;
        case 0x44c9b0u: goto label_44c9b0;
        case 0x44c9b4u: goto label_44c9b4;
        case 0x44c9b8u: goto label_44c9b8;
        case 0x44c9bcu: goto label_44c9bc;
        case 0x44c9c0u: goto label_44c9c0;
        case 0x44c9c4u: goto label_44c9c4;
        case 0x44c9c8u: goto label_44c9c8;
        case 0x44c9ccu: goto label_44c9cc;
        case 0x44c9d0u: goto label_44c9d0;
        case 0x44c9d4u: goto label_44c9d4;
        case 0x44c9d8u: goto label_44c9d8;
        case 0x44c9dcu: goto label_44c9dc;
        case 0x44c9e0u: goto label_44c9e0;
        case 0x44c9e4u: goto label_44c9e4;
        case 0x44c9e8u: goto label_44c9e8;
        case 0x44c9ecu: goto label_44c9ec;
        case 0x44c9f0u: goto label_44c9f0;
        case 0x44c9f4u: goto label_44c9f4;
        case 0x44c9f8u: goto label_44c9f8;
        case 0x44c9fcu: goto label_44c9fc;
        case 0x44ca00u: goto label_44ca00;
        case 0x44ca04u: goto label_44ca04;
        case 0x44ca08u: goto label_44ca08;
        case 0x44ca0cu: goto label_44ca0c;
        case 0x44ca10u: goto label_44ca10;
        case 0x44ca14u: goto label_44ca14;
        case 0x44ca18u: goto label_44ca18;
        case 0x44ca1cu: goto label_44ca1c;
        case 0x44ca20u: goto label_44ca20;
        case 0x44ca24u: goto label_44ca24;
        case 0x44ca28u: goto label_44ca28;
        case 0x44ca2cu: goto label_44ca2c;
        case 0x44ca30u: goto label_44ca30;
        case 0x44ca34u: goto label_44ca34;
        case 0x44ca38u: goto label_44ca38;
        case 0x44ca3cu: goto label_44ca3c;
        case 0x44ca40u: goto label_44ca40;
        case 0x44ca44u: goto label_44ca44;
        case 0x44ca48u: goto label_44ca48;
        case 0x44ca4cu: goto label_44ca4c;
        case 0x44ca50u: goto label_44ca50;
        case 0x44ca54u: goto label_44ca54;
        case 0x44ca58u: goto label_44ca58;
        case 0x44ca5cu: goto label_44ca5c;
        case 0x44ca60u: goto label_44ca60;
        case 0x44ca64u: goto label_44ca64;
        case 0x44ca68u: goto label_44ca68;
        case 0x44ca6cu: goto label_44ca6c;
        case 0x44ca70u: goto label_44ca70;
        case 0x44ca74u: goto label_44ca74;
        case 0x44ca78u: goto label_44ca78;
        case 0x44ca7cu: goto label_44ca7c;
        case 0x44ca80u: goto label_44ca80;
        case 0x44ca84u: goto label_44ca84;
        case 0x44ca88u: goto label_44ca88;
        case 0x44ca8cu: goto label_44ca8c;
        case 0x44ca90u: goto label_44ca90;
        case 0x44ca94u: goto label_44ca94;
        case 0x44ca98u: goto label_44ca98;
        case 0x44ca9cu: goto label_44ca9c;
        case 0x44caa0u: goto label_44caa0;
        case 0x44caa4u: goto label_44caa4;
        case 0x44caa8u: goto label_44caa8;
        case 0x44caacu: goto label_44caac;
        case 0x44cab0u: goto label_44cab0;
        case 0x44cab4u: goto label_44cab4;
        case 0x44cab8u: goto label_44cab8;
        case 0x44cabcu: goto label_44cabc;
        case 0x44cac0u: goto label_44cac0;
        case 0x44cac4u: goto label_44cac4;
        case 0x44cac8u: goto label_44cac8;
        case 0x44caccu: goto label_44cacc;
        case 0x44cad0u: goto label_44cad0;
        case 0x44cad4u: goto label_44cad4;
        case 0x44cad8u: goto label_44cad8;
        case 0x44cadcu: goto label_44cadc;
        case 0x44cae0u: goto label_44cae0;
        case 0x44cae4u: goto label_44cae4;
        case 0x44cae8u: goto label_44cae8;
        case 0x44caecu: goto label_44caec;
        case 0x44caf0u: goto label_44caf0;
        case 0x44caf4u: goto label_44caf4;
        case 0x44caf8u: goto label_44caf8;
        case 0x44cafcu: goto label_44cafc;
        case 0x44cb00u: goto label_44cb00;
        case 0x44cb04u: goto label_44cb04;
        case 0x44cb08u: goto label_44cb08;
        case 0x44cb0cu: goto label_44cb0c;
        case 0x44cb10u: goto label_44cb10;
        case 0x44cb14u: goto label_44cb14;
        case 0x44cb18u: goto label_44cb18;
        case 0x44cb1cu: goto label_44cb1c;
        case 0x44cb20u: goto label_44cb20;
        case 0x44cb24u: goto label_44cb24;
        case 0x44cb28u: goto label_44cb28;
        case 0x44cb2cu: goto label_44cb2c;
        case 0x44cb30u: goto label_44cb30;
        case 0x44cb34u: goto label_44cb34;
        case 0x44cb38u: goto label_44cb38;
        case 0x44cb3cu: goto label_44cb3c;
        case 0x44cb40u: goto label_44cb40;
        case 0x44cb44u: goto label_44cb44;
        case 0x44cb48u: goto label_44cb48;
        case 0x44cb4cu: goto label_44cb4c;
        case 0x44cb50u: goto label_44cb50;
        case 0x44cb54u: goto label_44cb54;
        case 0x44cb58u: goto label_44cb58;
        case 0x44cb5cu: goto label_44cb5c;
        case 0x44cb60u: goto label_44cb60;
        case 0x44cb64u: goto label_44cb64;
        case 0x44cb68u: goto label_44cb68;
        case 0x44cb6cu: goto label_44cb6c;
        case 0x44cb70u: goto label_44cb70;
        case 0x44cb74u: goto label_44cb74;
        case 0x44cb78u: goto label_44cb78;
        case 0x44cb7cu: goto label_44cb7c;
        case 0x44cb80u: goto label_44cb80;
        case 0x44cb84u: goto label_44cb84;
        case 0x44cb88u: goto label_44cb88;
        case 0x44cb8cu: goto label_44cb8c;
        case 0x44cb90u: goto label_44cb90;
        case 0x44cb94u: goto label_44cb94;
        case 0x44cb98u: goto label_44cb98;
        case 0x44cb9cu: goto label_44cb9c;
        case 0x44cba0u: goto label_44cba0;
        case 0x44cba4u: goto label_44cba4;
        case 0x44cba8u: goto label_44cba8;
        case 0x44cbacu: goto label_44cbac;
        case 0x44cbb0u: goto label_44cbb0;
        case 0x44cbb4u: goto label_44cbb4;
        case 0x44cbb8u: goto label_44cbb8;
        case 0x44cbbcu: goto label_44cbbc;
        case 0x44cbc0u: goto label_44cbc0;
        case 0x44cbc4u: goto label_44cbc4;
        case 0x44cbc8u: goto label_44cbc8;
        case 0x44cbccu: goto label_44cbcc;
        case 0x44cbd0u: goto label_44cbd0;
        case 0x44cbd4u: goto label_44cbd4;
        case 0x44cbd8u: goto label_44cbd8;
        case 0x44cbdcu: goto label_44cbdc;
        case 0x44cbe0u: goto label_44cbe0;
        case 0x44cbe4u: goto label_44cbe4;
        case 0x44cbe8u: goto label_44cbe8;
        case 0x44cbecu: goto label_44cbec;
        case 0x44cbf0u: goto label_44cbf0;
        case 0x44cbf4u: goto label_44cbf4;
        case 0x44cbf8u: goto label_44cbf8;
        case 0x44cbfcu: goto label_44cbfc;
        case 0x44cc00u: goto label_44cc00;
        case 0x44cc04u: goto label_44cc04;
        case 0x44cc08u: goto label_44cc08;
        case 0x44cc0cu: goto label_44cc0c;
        case 0x44cc10u: goto label_44cc10;
        case 0x44cc14u: goto label_44cc14;
        case 0x44cc18u: goto label_44cc18;
        case 0x44cc1cu: goto label_44cc1c;
        case 0x44cc20u: goto label_44cc20;
        case 0x44cc24u: goto label_44cc24;
        case 0x44cc28u: goto label_44cc28;
        case 0x44cc2cu: goto label_44cc2c;
        case 0x44cc30u: goto label_44cc30;
        case 0x44cc34u: goto label_44cc34;
        case 0x44cc38u: goto label_44cc38;
        case 0x44cc3cu: goto label_44cc3c;
        case 0x44cc40u: goto label_44cc40;
        case 0x44cc44u: goto label_44cc44;
        case 0x44cc48u: goto label_44cc48;
        case 0x44cc4cu: goto label_44cc4c;
        case 0x44cc50u: goto label_44cc50;
        case 0x44cc54u: goto label_44cc54;
        case 0x44cc58u: goto label_44cc58;
        case 0x44cc5cu: goto label_44cc5c;
        case 0x44cc60u: goto label_44cc60;
        case 0x44cc64u: goto label_44cc64;
        case 0x44cc68u: goto label_44cc68;
        case 0x44cc6cu: goto label_44cc6c;
        case 0x44cc70u: goto label_44cc70;
        case 0x44cc74u: goto label_44cc74;
        case 0x44cc78u: goto label_44cc78;
        case 0x44cc7cu: goto label_44cc7c;
        case 0x44cc80u: goto label_44cc80;
        case 0x44cc84u: goto label_44cc84;
        case 0x44cc88u: goto label_44cc88;
        case 0x44cc8cu: goto label_44cc8c;
        case 0x44cc90u: goto label_44cc90;
        case 0x44cc94u: goto label_44cc94;
        case 0x44cc98u: goto label_44cc98;
        case 0x44cc9cu: goto label_44cc9c;
        case 0x44cca0u: goto label_44cca0;
        case 0x44cca4u: goto label_44cca4;
        case 0x44cca8u: goto label_44cca8;
        case 0x44ccacu: goto label_44ccac;
        case 0x44ccb0u: goto label_44ccb0;
        case 0x44ccb4u: goto label_44ccb4;
        case 0x44ccb8u: goto label_44ccb8;
        case 0x44ccbcu: goto label_44ccbc;
        case 0x44ccc0u: goto label_44ccc0;
        case 0x44ccc4u: goto label_44ccc4;
        case 0x44ccc8u: goto label_44ccc8;
        case 0x44ccccu: goto label_44cccc;
        case 0x44ccd0u: goto label_44ccd0;
        case 0x44ccd4u: goto label_44ccd4;
        case 0x44ccd8u: goto label_44ccd8;
        case 0x44ccdcu: goto label_44ccdc;
        case 0x44cce0u: goto label_44cce0;
        case 0x44cce4u: goto label_44cce4;
        case 0x44cce8u: goto label_44cce8;
        case 0x44ccecu: goto label_44ccec;
        case 0x44ccf0u: goto label_44ccf0;
        case 0x44ccf4u: goto label_44ccf4;
        case 0x44ccf8u: goto label_44ccf8;
        case 0x44ccfcu: goto label_44ccfc;
        case 0x44cd00u: goto label_44cd00;
        case 0x44cd04u: goto label_44cd04;
        case 0x44cd08u: goto label_44cd08;
        case 0x44cd0cu: goto label_44cd0c;
        case 0x44cd10u: goto label_44cd10;
        case 0x44cd14u: goto label_44cd14;
        case 0x44cd18u: goto label_44cd18;
        case 0x44cd1cu: goto label_44cd1c;
        case 0x44cd20u: goto label_44cd20;
        case 0x44cd24u: goto label_44cd24;
        case 0x44cd28u: goto label_44cd28;
        case 0x44cd2cu: goto label_44cd2c;
        case 0x44cd30u: goto label_44cd30;
        case 0x44cd34u: goto label_44cd34;
        case 0x44cd38u: goto label_44cd38;
        case 0x44cd3cu: goto label_44cd3c;
        case 0x44cd40u: goto label_44cd40;
        case 0x44cd44u: goto label_44cd44;
        case 0x44cd48u: goto label_44cd48;
        case 0x44cd4cu: goto label_44cd4c;
        case 0x44cd50u: goto label_44cd50;
        case 0x44cd54u: goto label_44cd54;
        case 0x44cd58u: goto label_44cd58;
        case 0x44cd5cu: goto label_44cd5c;
        case 0x44cd60u: goto label_44cd60;
        case 0x44cd64u: goto label_44cd64;
        case 0x44cd68u: goto label_44cd68;
        case 0x44cd6cu: goto label_44cd6c;
        case 0x44cd70u: goto label_44cd70;
        case 0x44cd74u: goto label_44cd74;
        case 0x44cd78u: goto label_44cd78;
        case 0x44cd7cu: goto label_44cd7c;
        case 0x44cd80u: goto label_44cd80;
        case 0x44cd84u: goto label_44cd84;
        case 0x44cd88u: goto label_44cd88;
        case 0x44cd8cu: goto label_44cd8c;
        case 0x44cd90u: goto label_44cd90;
        case 0x44cd94u: goto label_44cd94;
        case 0x44cd98u: goto label_44cd98;
        case 0x44cd9cu: goto label_44cd9c;
        case 0x44cda0u: goto label_44cda0;
        case 0x44cda4u: goto label_44cda4;
        case 0x44cda8u: goto label_44cda8;
        case 0x44cdacu: goto label_44cdac;
        case 0x44cdb0u: goto label_44cdb0;
        case 0x44cdb4u: goto label_44cdb4;
        case 0x44cdb8u: goto label_44cdb8;
        case 0x44cdbcu: goto label_44cdbc;
        case 0x44cdc0u: goto label_44cdc0;
        case 0x44cdc4u: goto label_44cdc4;
        case 0x44cdc8u: goto label_44cdc8;
        case 0x44cdccu: goto label_44cdcc;
        case 0x44cdd0u: goto label_44cdd0;
        case 0x44cdd4u: goto label_44cdd4;
        case 0x44cdd8u: goto label_44cdd8;
        case 0x44cddcu: goto label_44cddc;
        case 0x44cde0u: goto label_44cde0;
        case 0x44cde4u: goto label_44cde4;
        case 0x44cde8u: goto label_44cde8;
        case 0x44cdecu: goto label_44cdec;
        case 0x44cdf0u: goto label_44cdf0;
        case 0x44cdf4u: goto label_44cdf4;
        case 0x44cdf8u: goto label_44cdf8;
        case 0x44cdfcu: goto label_44cdfc;
        case 0x44ce00u: goto label_44ce00;
        case 0x44ce04u: goto label_44ce04;
        case 0x44ce08u: goto label_44ce08;
        case 0x44ce0cu: goto label_44ce0c;
        case 0x44ce10u: goto label_44ce10;
        case 0x44ce14u: goto label_44ce14;
        case 0x44ce18u: goto label_44ce18;
        case 0x44ce1cu: goto label_44ce1c;
        case 0x44ce20u: goto label_44ce20;
        case 0x44ce24u: goto label_44ce24;
        case 0x44ce28u: goto label_44ce28;
        case 0x44ce2cu: goto label_44ce2c;
        case 0x44ce30u: goto label_44ce30;
        case 0x44ce34u: goto label_44ce34;
        case 0x44ce38u: goto label_44ce38;
        case 0x44ce3cu: goto label_44ce3c;
        case 0x44ce40u: goto label_44ce40;
        case 0x44ce44u: goto label_44ce44;
        case 0x44ce48u: goto label_44ce48;
        case 0x44ce4cu: goto label_44ce4c;
        case 0x44ce50u: goto label_44ce50;
        case 0x44ce54u: goto label_44ce54;
        case 0x44ce58u: goto label_44ce58;
        case 0x44ce5cu: goto label_44ce5c;
        case 0x44ce60u: goto label_44ce60;
        case 0x44ce64u: goto label_44ce64;
        case 0x44ce68u: goto label_44ce68;
        case 0x44ce6cu: goto label_44ce6c;
        case 0x44ce70u: goto label_44ce70;
        case 0x44ce74u: goto label_44ce74;
        case 0x44ce78u: goto label_44ce78;
        case 0x44ce7cu: goto label_44ce7c;
        case 0x44ce80u: goto label_44ce80;
        case 0x44ce84u: goto label_44ce84;
        case 0x44ce88u: goto label_44ce88;
        case 0x44ce8cu: goto label_44ce8c;
        case 0x44ce90u: goto label_44ce90;
        case 0x44ce94u: goto label_44ce94;
        case 0x44ce98u: goto label_44ce98;
        case 0x44ce9cu: goto label_44ce9c;
        case 0x44cea0u: goto label_44cea0;
        case 0x44cea4u: goto label_44cea4;
        case 0x44cea8u: goto label_44cea8;
        case 0x44ceacu: goto label_44ceac;
        case 0x44ceb0u: goto label_44ceb0;
        case 0x44ceb4u: goto label_44ceb4;
        case 0x44ceb8u: goto label_44ceb8;
        case 0x44cebcu: goto label_44cebc;
        case 0x44cec0u: goto label_44cec0;
        case 0x44cec4u: goto label_44cec4;
        case 0x44cec8u: goto label_44cec8;
        case 0x44ceccu: goto label_44cecc;
        case 0x44ced0u: goto label_44ced0;
        case 0x44ced4u: goto label_44ced4;
        case 0x44ced8u: goto label_44ced8;
        case 0x44cedcu: goto label_44cedc;
        case 0x44cee0u: goto label_44cee0;
        case 0x44cee4u: goto label_44cee4;
        case 0x44cee8u: goto label_44cee8;
        case 0x44ceecu: goto label_44ceec;
        case 0x44cef0u: goto label_44cef0;
        case 0x44cef4u: goto label_44cef4;
        case 0x44cef8u: goto label_44cef8;
        case 0x44cefcu: goto label_44cefc;
        case 0x44cf00u: goto label_44cf00;
        case 0x44cf04u: goto label_44cf04;
        case 0x44cf08u: goto label_44cf08;
        case 0x44cf0cu: goto label_44cf0c;
        case 0x44cf10u: goto label_44cf10;
        case 0x44cf14u: goto label_44cf14;
        case 0x44cf18u: goto label_44cf18;
        case 0x44cf1cu: goto label_44cf1c;
        case 0x44cf20u: goto label_44cf20;
        case 0x44cf24u: goto label_44cf24;
        case 0x44cf28u: goto label_44cf28;
        case 0x44cf2cu: goto label_44cf2c;
        case 0x44cf30u: goto label_44cf30;
        case 0x44cf34u: goto label_44cf34;
        case 0x44cf38u: goto label_44cf38;
        case 0x44cf3cu: goto label_44cf3c;
        case 0x44cf40u: goto label_44cf40;
        case 0x44cf44u: goto label_44cf44;
        case 0x44cf48u: goto label_44cf48;
        case 0x44cf4cu: goto label_44cf4c;
        case 0x44cf50u: goto label_44cf50;
        case 0x44cf54u: goto label_44cf54;
        case 0x44cf58u: goto label_44cf58;
        case 0x44cf5cu: goto label_44cf5c;
        case 0x44cf60u: goto label_44cf60;
        case 0x44cf64u: goto label_44cf64;
        case 0x44cf68u: goto label_44cf68;
        case 0x44cf6cu: goto label_44cf6c;
        case 0x44cf70u: goto label_44cf70;
        case 0x44cf74u: goto label_44cf74;
        case 0x44cf78u: goto label_44cf78;
        case 0x44cf7cu: goto label_44cf7c;
        case 0x44cf80u: goto label_44cf80;
        case 0x44cf84u: goto label_44cf84;
        case 0x44cf88u: goto label_44cf88;
        case 0x44cf8cu: goto label_44cf8c;
        case 0x44cf90u: goto label_44cf90;
        case 0x44cf94u: goto label_44cf94;
        case 0x44cf98u: goto label_44cf98;
        case 0x44cf9cu: goto label_44cf9c;
        case 0x44cfa0u: goto label_44cfa0;
        case 0x44cfa4u: goto label_44cfa4;
        case 0x44cfa8u: goto label_44cfa8;
        case 0x44cfacu: goto label_44cfac;
        case 0x44cfb0u: goto label_44cfb0;
        case 0x44cfb4u: goto label_44cfb4;
        case 0x44cfb8u: goto label_44cfb8;
        case 0x44cfbcu: goto label_44cfbc;
        case 0x44cfc0u: goto label_44cfc0;
        case 0x44cfc4u: goto label_44cfc4;
        case 0x44cfc8u: goto label_44cfc8;
        case 0x44cfccu: goto label_44cfcc;
        case 0x44cfd0u: goto label_44cfd0;
        case 0x44cfd4u: goto label_44cfd4;
        case 0x44cfd8u: goto label_44cfd8;
        case 0x44cfdcu: goto label_44cfdc;
        case 0x44cfe0u: goto label_44cfe0;
        case 0x44cfe4u: goto label_44cfe4;
        case 0x44cfe8u: goto label_44cfe8;
        case 0x44cfecu: goto label_44cfec;
        case 0x44cff0u: goto label_44cff0;
        case 0x44cff4u: goto label_44cff4;
        case 0x44cff8u: goto label_44cff8;
        case 0x44cffcu: goto label_44cffc;
        case 0x44d000u: goto label_44d000;
        case 0x44d004u: goto label_44d004;
        case 0x44d008u: goto label_44d008;
        case 0x44d00cu: goto label_44d00c;
        case 0x44d010u: goto label_44d010;
        case 0x44d014u: goto label_44d014;
        case 0x44d018u: goto label_44d018;
        case 0x44d01cu: goto label_44d01c;
        case 0x44d020u: goto label_44d020;
        case 0x44d024u: goto label_44d024;
        case 0x44d028u: goto label_44d028;
        case 0x44d02cu: goto label_44d02c;
        case 0x44d030u: goto label_44d030;
        case 0x44d034u: goto label_44d034;
        case 0x44d038u: goto label_44d038;
        case 0x44d03cu: goto label_44d03c;
        case 0x44d040u: goto label_44d040;
        case 0x44d044u: goto label_44d044;
        case 0x44d048u: goto label_44d048;
        case 0x44d04cu: goto label_44d04c;
        case 0x44d050u: goto label_44d050;
        case 0x44d054u: goto label_44d054;
        case 0x44d058u: goto label_44d058;
        case 0x44d05cu: goto label_44d05c;
        case 0x44d060u: goto label_44d060;
        case 0x44d064u: goto label_44d064;
        case 0x44d068u: goto label_44d068;
        case 0x44d06cu: goto label_44d06c;
        case 0x44d070u: goto label_44d070;
        case 0x44d074u: goto label_44d074;
        case 0x44d078u: goto label_44d078;
        case 0x44d07cu: goto label_44d07c;
        case 0x44d080u: goto label_44d080;
        case 0x44d084u: goto label_44d084;
        case 0x44d088u: goto label_44d088;
        case 0x44d08cu: goto label_44d08c;
        case 0x44d090u: goto label_44d090;
        case 0x44d094u: goto label_44d094;
        case 0x44d098u: goto label_44d098;
        case 0x44d09cu: goto label_44d09c;
        case 0x44d0a0u: goto label_44d0a0;
        case 0x44d0a4u: goto label_44d0a4;
        case 0x44d0a8u: goto label_44d0a8;
        case 0x44d0acu: goto label_44d0ac;
        case 0x44d0b0u: goto label_44d0b0;
        case 0x44d0b4u: goto label_44d0b4;
        case 0x44d0b8u: goto label_44d0b8;
        case 0x44d0bcu: goto label_44d0bc;
        case 0x44d0c0u: goto label_44d0c0;
        case 0x44d0c4u: goto label_44d0c4;
        case 0x44d0c8u: goto label_44d0c8;
        case 0x44d0ccu: goto label_44d0cc;
        case 0x44d0d0u: goto label_44d0d0;
        case 0x44d0d4u: goto label_44d0d4;
        case 0x44d0d8u: goto label_44d0d8;
        case 0x44d0dcu: goto label_44d0dc;
        case 0x44d0e0u: goto label_44d0e0;
        case 0x44d0e4u: goto label_44d0e4;
        case 0x44d0e8u: goto label_44d0e8;
        case 0x44d0ecu: goto label_44d0ec;
        case 0x44d0f0u: goto label_44d0f0;
        case 0x44d0f4u: goto label_44d0f4;
        case 0x44d0f8u: goto label_44d0f8;
        case 0x44d0fcu: goto label_44d0fc;
        case 0x44d100u: goto label_44d100;
        case 0x44d104u: goto label_44d104;
        case 0x44d108u: goto label_44d108;
        case 0x44d10cu: goto label_44d10c;
        case 0x44d110u: goto label_44d110;
        case 0x44d114u: goto label_44d114;
        case 0x44d118u: goto label_44d118;
        case 0x44d11cu: goto label_44d11c;
        case 0x44d120u: goto label_44d120;
        case 0x44d124u: goto label_44d124;
        case 0x44d128u: goto label_44d128;
        case 0x44d12cu: goto label_44d12c;
        case 0x44d130u: goto label_44d130;
        case 0x44d134u: goto label_44d134;
        case 0x44d138u: goto label_44d138;
        case 0x44d13cu: goto label_44d13c;
        case 0x44d140u: goto label_44d140;
        case 0x44d144u: goto label_44d144;
        case 0x44d148u: goto label_44d148;
        case 0x44d14cu: goto label_44d14c;
        case 0x44d150u: goto label_44d150;
        case 0x44d154u: goto label_44d154;
        case 0x44d158u: goto label_44d158;
        case 0x44d15cu: goto label_44d15c;
        case 0x44d160u: goto label_44d160;
        case 0x44d164u: goto label_44d164;
        case 0x44d168u: goto label_44d168;
        case 0x44d16cu: goto label_44d16c;
        case 0x44d170u: goto label_44d170;
        case 0x44d174u: goto label_44d174;
        case 0x44d178u: goto label_44d178;
        case 0x44d17cu: goto label_44d17c;
        case 0x44d180u: goto label_44d180;
        case 0x44d184u: goto label_44d184;
        case 0x44d188u: goto label_44d188;
        case 0x44d18cu: goto label_44d18c;
        case 0x44d190u: goto label_44d190;
        case 0x44d194u: goto label_44d194;
        case 0x44d198u: goto label_44d198;
        case 0x44d19cu: goto label_44d19c;
        case 0x44d1a0u: goto label_44d1a0;
        case 0x44d1a4u: goto label_44d1a4;
        case 0x44d1a8u: goto label_44d1a8;
        case 0x44d1acu: goto label_44d1ac;
        case 0x44d1b0u: goto label_44d1b0;
        case 0x44d1b4u: goto label_44d1b4;
        case 0x44d1b8u: goto label_44d1b8;
        case 0x44d1bcu: goto label_44d1bc;
        case 0x44d1c0u: goto label_44d1c0;
        case 0x44d1c4u: goto label_44d1c4;
        case 0x44d1c8u: goto label_44d1c8;
        case 0x44d1ccu: goto label_44d1cc;
        case 0x44d1d0u: goto label_44d1d0;
        case 0x44d1d4u: goto label_44d1d4;
        case 0x44d1d8u: goto label_44d1d8;
        case 0x44d1dcu: goto label_44d1dc;
        case 0x44d1e0u: goto label_44d1e0;
        case 0x44d1e4u: goto label_44d1e4;
        case 0x44d1e8u: goto label_44d1e8;
        case 0x44d1ecu: goto label_44d1ec;
        case 0x44d1f0u: goto label_44d1f0;
        case 0x44d1f4u: goto label_44d1f4;
        case 0x44d1f8u: goto label_44d1f8;
        case 0x44d1fcu: goto label_44d1fc;
        case 0x44d200u: goto label_44d200;
        case 0x44d204u: goto label_44d204;
        case 0x44d208u: goto label_44d208;
        case 0x44d20cu: goto label_44d20c;
        case 0x44d210u: goto label_44d210;
        case 0x44d214u: goto label_44d214;
        case 0x44d218u: goto label_44d218;
        case 0x44d21cu: goto label_44d21c;
        case 0x44d220u: goto label_44d220;
        case 0x44d224u: goto label_44d224;
        case 0x44d228u: goto label_44d228;
        case 0x44d22cu: goto label_44d22c;
        case 0x44d230u: goto label_44d230;
        case 0x44d234u: goto label_44d234;
        case 0x44d238u: goto label_44d238;
        case 0x44d23cu: goto label_44d23c;
        case 0x44d240u: goto label_44d240;
        case 0x44d244u: goto label_44d244;
        case 0x44d248u: goto label_44d248;
        case 0x44d24cu: goto label_44d24c;
        case 0x44d250u: goto label_44d250;
        case 0x44d254u: goto label_44d254;
        case 0x44d258u: goto label_44d258;
        case 0x44d25cu: goto label_44d25c;
        case 0x44d260u: goto label_44d260;
        case 0x44d264u: goto label_44d264;
        case 0x44d268u: goto label_44d268;
        case 0x44d26cu: goto label_44d26c;
        case 0x44d270u: goto label_44d270;
        case 0x44d274u: goto label_44d274;
        case 0x44d278u: goto label_44d278;
        case 0x44d27cu: goto label_44d27c;
        case 0x44d280u: goto label_44d280;
        case 0x44d284u: goto label_44d284;
        case 0x44d288u: goto label_44d288;
        case 0x44d28cu: goto label_44d28c;
        case 0x44d290u: goto label_44d290;
        case 0x44d294u: goto label_44d294;
        case 0x44d298u: goto label_44d298;
        case 0x44d29cu: goto label_44d29c;
        case 0x44d2a0u: goto label_44d2a0;
        case 0x44d2a4u: goto label_44d2a4;
        case 0x44d2a8u: goto label_44d2a8;
        case 0x44d2acu: goto label_44d2ac;
        case 0x44d2b0u: goto label_44d2b0;
        case 0x44d2b4u: goto label_44d2b4;
        case 0x44d2b8u: goto label_44d2b8;
        case 0x44d2bcu: goto label_44d2bc;
        case 0x44d2c0u: goto label_44d2c0;
        case 0x44d2c4u: goto label_44d2c4;
        case 0x44d2c8u: goto label_44d2c8;
        case 0x44d2ccu: goto label_44d2cc;
        case 0x44d2d0u: goto label_44d2d0;
        case 0x44d2d4u: goto label_44d2d4;
        case 0x44d2d8u: goto label_44d2d8;
        case 0x44d2dcu: goto label_44d2dc;
        case 0x44d2e0u: goto label_44d2e0;
        case 0x44d2e4u: goto label_44d2e4;
        case 0x44d2e8u: goto label_44d2e8;
        case 0x44d2ecu: goto label_44d2ec;
        case 0x44d2f0u: goto label_44d2f0;
        case 0x44d2f4u: goto label_44d2f4;
        case 0x44d2f8u: goto label_44d2f8;
        case 0x44d2fcu: goto label_44d2fc;
        case 0x44d300u: goto label_44d300;
        case 0x44d304u: goto label_44d304;
        case 0x44d308u: goto label_44d308;
        case 0x44d30cu: goto label_44d30c;
        case 0x44d310u: goto label_44d310;
        case 0x44d314u: goto label_44d314;
        case 0x44d318u: goto label_44d318;
        case 0x44d31cu: goto label_44d31c;
        case 0x44d320u: goto label_44d320;
        case 0x44d324u: goto label_44d324;
        case 0x44d328u: goto label_44d328;
        case 0x44d32cu: goto label_44d32c;
        case 0x44d330u: goto label_44d330;
        case 0x44d334u: goto label_44d334;
        case 0x44d338u: goto label_44d338;
        case 0x44d33cu: goto label_44d33c;
        case 0x44d340u: goto label_44d340;
        case 0x44d344u: goto label_44d344;
        case 0x44d348u: goto label_44d348;
        case 0x44d34cu: goto label_44d34c;
        case 0x44d350u: goto label_44d350;
        case 0x44d354u: goto label_44d354;
        case 0x44d358u: goto label_44d358;
        case 0x44d35cu: goto label_44d35c;
        case 0x44d360u: goto label_44d360;
        case 0x44d364u: goto label_44d364;
        case 0x44d368u: goto label_44d368;
        case 0x44d36cu: goto label_44d36c;
        case 0x44d370u: goto label_44d370;
        case 0x44d374u: goto label_44d374;
        case 0x44d378u: goto label_44d378;
        case 0x44d37cu: goto label_44d37c;
        case 0x44d380u: goto label_44d380;
        case 0x44d384u: goto label_44d384;
        case 0x44d388u: goto label_44d388;
        case 0x44d38cu: goto label_44d38c;
        case 0x44d390u: goto label_44d390;
        case 0x44d394u: goto label_44d394;
        case 0x44d398u: goto label_44d398;
        case 0x44d39cu: goto label_44d39c;
        case 0x44d3a0u: goto label_44d3a0;
        case 0x44d3a4u: goto label_44d3a4;
        case 0x44d3a8u: goto label_44d3a8;
        case 0x44d3acu: goto label_44d3ac;
        case 0x44d3b0u: goto label_44d3b0;
        case 0x44d3b4u: goto label_44d3b4;
        case 0x44d3b8u: goto label_44d3b8;
        case 0x44d3bcu: goto label_44d3bc;
        case 0x44d3c0u: goto label_44d3c0;
        case 0x44d3c4u: goto label_44d3c4;
        case 0x44d3c8u: goto label_44d3c8;
        case 0x44d3ccu: goto label_44d3cc;
        case 0x44d3d0u: goto label_44d3d0;
        case 0x44d3d4u: goto label_44d3d4;
        case 0x44d3d8u: goto label_44d3d8;
        case 0x44d3dcu: goto label_44d3dc;
        case 0x44d3e0u: goto label_44d3e0;
        case 0x44d3e4u: goto label_44d3e4;
        case 0x44d3e8u: goto label_44d3e8;
        case 0x44d3ecu: goto label_44d3ec;
        case 0x44d3f0u: goto label_44d3f0;
        case 0x44d3f4u: goto label_44d3f4;
        case 0x44d3f8u: goto label_44d3f8;
        case 0x44d3fcu: goto label_44d3fc;
        case 0x44d400u: goto label_44d400;
        case 0x44d404u: goto label_44d404;
        case 0x44d408u: goto label_44d408;
        case 0x44d40cu: goto label_44d40c;
        case 0x44d410u: goto label_44d410;
        case 0x44d414u: goto label_44d414;
        case 0x44d418u: goto label_44d418;
        case 0x44d41cu: goto label_44d41c;
        case 0x44d420u: goto label_44d420;
        case 0x44d424u: goto label_44d424;
        case 0x44d428u: goto label_44d428;
        case 0x44d42cu: goto label_44d42c;
        case 0x44d430u: goto label_44d430;
        case 0x44d434u: goto label_44d434;
        case 0x44d438u: goto label_44d438;
        case 0x44d43cu: goto label_44d43c;
        case 0x44d440u: goto label_44d440;
        case 0x44d444u: goto label_44d444;
        case 0x44d448u: goto label_44d448;
        case 0x44d44cu: goto label_44d44c;
        case 0x44d450u: goto label_44d450;
        case 0x44d454u: goto label_44d454;
        case 0x44d458u: goto label_44d458;
        case 0x44d45cu: goto label_44d45c;
        case 0x44d460u: goto label_44d460;
        case 0x44d464u: goto label_44d464;
        case 0x44d468u: goto label_44d468;
        case 0x44d46cu: goto label_44d46c;
        case 0x44d470u: goto label_44d470;
        case 0x44d474u: goto label_44d474;
        case 0x44d478u: goto label_44d478;
        case 0x44d47cu: goto label_44d47c;
        case 0x44d480u: goto label_44d480;
        case 0x44d484u: goto label_44d484;
        case 0x44d488u: goto label_44d488;
        case 0x44d48cu: goto label_44d48c;
        case 0x44d490u: goto label_44d490;
        case 0x44d494u: goto label_44d494;
        case 0x44d498u: goto label_44d498;
        case 0x44d49cu: goto label_44d49c;
        case 0x44d4a0u: goto label_44d4a0;
        case 0x44d4a4u: goto label_44d4a4;
        case 0x44d4a8u: goto label_44d4a8;
        case 0x44d4acu: goto label_44d4ac;
        case 0x44d4b0u: goto label_44d4b0;
        case 0x44d4b4u: goto label_44d4b4;
        case 0x44d4b8u: goto label_44d4b8;
        case 0x44d4bcu: goto label_44d4bc;
        case 0x44d4c0u: goto label_44d4c0;
        case 0x44d4c4u: goto label_44d4c4;
        case 0x44d4c8u: goto label_44d4c8;
        case 0x44d4ccu: goto label_44d4cc;
        case 0x44d4d0u: goto label_44d4d0;
        case 0x44d4d4u: goto label_44d4d4;
        case 0x44d4d8u: goto label_44d4d8;
        case 0x44d4dcu: goto label_44d4dc;
        case 0x44d4e0u: goto label_44d4e0;
        case 0x44d4e4u: goto label_44d4e4;
        case 0x44d4e8u: goto label_44d4e8;
        case 0x44d4ecu: goto label_44d4ec;
        case 0x44d4f0u: goto label_44d4f0;
        case 0x44d4f4u: goto label_44d4f4;
        case 0x44d4f8u: goto label_44d4f8;
        case 0x44d4fcu: goto label_44d4fc;
        case 0x44d500u: goto label_44d500;
        case 0x44d504u: goto label_44d504;
        case 0x44d508u: goto label_44d508;
        case 0x44d50cu: goto label_44d50c;
        case 0x44d510u: goto label_44d510;
        case 0x44d514u: goto label_44d514;
        case 0x44d518u: goto label_44d518;
        case 0x44d51cu: goto label_44d51c;
        case 0x44d520u: goto label_44d520;
        case 0x44d524u: goto label_44d524;
        case 0x44d528u: goto label_44d528;
        case 0x44d52cu: goto label_44d52c;
        case 0x44d530u: goto label_44d530;
        case 0x44d534u: goto label_44d534;
        case 0x44d538u: goto label_44d538;
        case 0x44d53cu: goto label_44d53c;
        case 0x44d540u: goto label_44d540;
        case 0x44d544u: goto label_44d544;
        case 0x44d548u: goto label_44d548;
        case 0x44d54cu: goto label_44d54c;
        case 0x44d550u: goto label_44d550;
        case 0x44d554u: goto label_44d554;
        case 0x44d558u: goto label_44d558;
        case 0x44d55cu: goto label_44d55c;
        case 0x44d560u: goto label_44d560;
        case 0x44d564u: goto label_44d564;
        case 0x44d568u: goto label_44d568;
        case 0x44d56cu: goto label_44d56c;
        case 0x44d570u: goto label_44d570;
        case 0x44d574u: goto label_44d574;
        case 0x44d578u: goto label_44d578;
        case 0x44d57cu: goto label_44d57c;
        case 0x44d580u: goto label_44d580;
        case 0x44d584u: goto label_44d584;
        case 0x44d588u: goto label_44d588;
        case 0x44d58cu: goto label_44d58c;
        case 0x44d590u: goto label_44d590;
        case 0x44d594u: goto label_44d594;
        case 0x44d598u: goto label_44d598;
        case 0x44d59cu: goto label_44d59c;
        case 0x44d5a0u: goto label_44d5a0;
        case 0x44d5a4u: goto label_44d5a4;
        case 0x44d5a8u: goto label_44d5a8;
        case 0x44d5acu: goto label_44d5ac;
        case 0x44d5b0u: goto label_44d5b0;
        case 0x44d5b4u: goto label_44d5b4;
        case 0x44d5b8u: goto label_44d5b8;
        case 0x44d5bcu: goto label_44d5bc;
        case 0x44d5c0u: goto label_44d5c0;
        case 0x44d5c4u: goto label_44d5c4;
        case 0x44d5c8u: goto label_44d5c8;
        case 0x44d5ccu: goto label_44d5cc;
        case 0x44d5d0u: goto label_44d5d0;
        case 0x44d5d4u: goto label_44d5d4;
        case 0x44d5d8u: goto label_44d5d8;
        case 0x44d5dcu: goto label_44d5dc;
        case 0x44d5e0u: goto label_44d5e0;
        case 0x44d5e4u: goto label_44d5e4;
        case 0x44d5e8u: goto label_44d5e8;
        case 0x44d5ecu: goto label_44d5ec;
        case 0x44d5f0u: goto label_44d5f0;
        case 0x44d5f4u: goto label_44d5f4;
        case 0x44d5f8u: goto label_44d5f8;
        case 0x44d5fcu: goto label_44d5fc;
        case 0x44d600u: goto label_44d600;
        case 0x44d604u: goto label_44d604;
        case 0x44d608u: goto label_44d608;
        case 0x44d60cu: goto label_44d60c;
        case 0x44d610u: goto label_44d610;
        case 0x44d614u: goto label_44d614;
        case 0x44d618u: goto label_44d618;
        case 0x44d61cu: goto label_44d61c;
        case 0x44d620u: goto label_44d620;
        case 0x44d624u: goto label_44d624;
        case 0x44d628u: goto label_44d628;
        case 0x44d62cu: goto label_44d62c;
        case 0x44d630u: goto label_44d630;
        case 0x44d634u: goto label_44d634;
        case 0x44d638u: goto label_44d638;
        case 0x44d63cu: goto label_44d63c;
        case 0x44d640u: goto label_44d640;
        case 0x44d644u: goto label_44d644;
        case 0x44d648u: goto label_44d648;
        case 0x44d64cu: goto label_44d64c;
        case 0x44d650u: goto label_44d650;
        case 0x44d654u: goto label_44d654;
        case 0x44d658u: goto label_44d658;
        case 0x44d65cu: goto label_44d65c;
        case 0x44d660u: goto label_44d660;
        case 0x44d664u: goto label_44d664;
        case 0x44d668u: goto label_44d668;
        case 0x44d66cu: goto label_44d66c;
        case 0x44d670u: goto label_44d670;
        case 0x44d674u: goto label_44d674;
        case 0x44d678u: goto label_44d678;
        case 0x44d67cu: goto label_44d67c;
        case 0x44d680u: goto label_44d680;
        case 0x44d684u: goto label_44d684;
        case 0x44d688u: goto label_44d688;
        case 0x44d68cu: goto label_44d68c;
        case 0x44d690u: goto label_44d690;
        case 0x44d694u: goto label_44d694;
        case 0x44d698u: goto label_44d698;
        case 0x44d69cu: goto label_44d69c;
        case 0x44d6a0u: goto label_44d6a0;
        case 0x44d6a4u: goto label_44d6a4;
        case 0x44d6a8u: goto label_44d6a8;
        case 0x44d6acu: goto label_44d6ac;
        case 0x44d6b0u: goto label_44d6b0;
        case 0x44d6b4u: goto label_44d6b4;
        case 0x44d6b8u: goto label_44d6b8;
        case 0x44d6bcu: goto label_44d6bc;
        case 0x44d6c0u: goto label_44d6c0;
        case 0x44d6c4u: goto label_44d6c4;
        case 0x44d6c8u: goto label_44d6c8;
        case 0x44d6ccu: goto label_44d6cc;
        case 0x44d6d0u: goto label_44d6d0;
        case 0x44d6d4u: goto label_44d6d4;
        case 0x44d6d8u: goto label_44d6d8;
        case 0x44d6dcu: goto label_44d6dc;
        case 0x44d6e0u: goto label_44d6e0;
        case 0x44d6e4u: goto label_44d6e4;
        case 0x44d6e8u: goto label_44d6e8;
        case 0x44d6ecu: goto label_44d6ec;
        case 0x44d6f0u: goto label_44d6f0;
        case 0x44d6f4u: goto label_44d6f4;
        case 0x44d6f8u: goto label_44d6f8;
        case 0x44d6fcu: goto label_44d6fc;
        case 0x44d700u: goto label_44d700;
        case 0x44d704u: goto label_44d704;
        case 0x44d708u: goto label_44d708;
        case 0x44d70cu: goto label_44d70c;
        case 0x44d710u: goto label_44d710;
        case 0x44d714u: goto label_44d714;
        case 0x44d718u: goto label_44d718;
        case 0x44d71cu: goto label_44d71c;
        case 0x44d720u: goto label_44d720;
        case 0x44d724u: goto label_44d724;
        case 0x44d728u: goto label_44d728;
        case 0x44d72cu: goto label_44d72c;
        case 0x44d730u: goto label_44d730;
        case 0x44d734u: goto label_44d734;
        case 0x44d738u: goto label_44d738;
        case 0x44d73cu: goto label_44d73c;
        case 0x44d740u: goto label_44d740;
        case 0x44d744u: goto label_44d744;
        case 0x44d748u: goto label_44d748;
        case 0x44d74cu: goto label_44d74c;
        case 0x44d750u: goto label_44d750;
        case 0x44d754u: goto label_44d754;
        case 0x44d758u: goto label_44d758;
        case 0x44d75cu: goto label_44d75c;
        case 0x44d760u: goto label_44d760;
        case 0x44d764u: goto label_44d764;
        case 0x44d768u: goto label_44d768;
        case 0x44d76cu: goto label_44d76c;
        case 0x44d770u: goto label_44d770;
        case 0x44d774u: goto label_44d774;
        case 0x44d778u: goto label_44d778;
        case 0x44d77cu: goto label_44d77c;
        case 0x44d780u: goto label_44d780;
        case 0x44d784u: goto label_44d784;
        case 0x44d788u: goto label_44d788;
        case 0x44d78cu: goto label_44d78c;
        case 0x44d790u: goto label_44d790;
        case 0x44d794u: goto label_44d794;
        case 0x44d798u: goto label_44d798;
        case 0x44d79cu: goto label_44d79c;
        case 0x44d7a0u: goto label_44d7a0;
        case 0x44d7a4u: goto label_44d7a4;
        case 0x44d7a8u: goto label_44d7a8;
        case 0x44d7acu: goto label_44d7ac;
        case 0x44d7b0u: goto label_44d7b0;
        case 0x44d7b4u: goto label_44d7b4;
        case 0x44d7b8u: goto label_44d7b8;
        case 0x44d7bcu: goto label_44d7bc;
        case 0x44d7c0u: goto label_44d7c0;
        case 0x44d7c4u: goto label_44d7c4;
        case 0x44d7c8u: goto label_44d7c8;
        case 0x44d7ccu: goto label_44d7cc;
        case 0x44d7d0u: goto label_44d7d0;
        case 0x44d7d4u: goto label_44d7d4;
        case 0x44d7d8u: goto label_44d7d8;
        case 0x44d7dcu: goto label_44d7dc;
        case 0x44d7e0u: goto label_44d7e0;
        case 0x44d7e4u: goto label_44d7e4;
        case 0x44d7e8u: goto label_44d7e8;
        case 0x44d7ecu: goto label_44d7ec;
        case 0x44d7f0u: goto label_44d7f0;
        case 0x44d7f4u: goto label_44d7f4;
        case 0x44d7f8u: goto label_44d7f8;
        case 0x44d7fcu: goto label_44d7fc;
        case 0x44d800u: goto label_44d800;
        case 0x44d804u: goto label_44d804;
        case 0x44d808u: goto label_44d808;
        case 0x44d80cu: goto label_44d80c;
        case 0x44d810u: goto label_44d810;
        case 0x44d814u: goto label_44d814;
        case 0x44d818u: goto label_44d818;
        case 0x44d81cu: goto label_44d81c;
        case 0x44d820u: goto label_44d820;
        case 0x44d824u: goto label_44d824;
        case 0x44d828u: goto label_44d828;
        case 0x44d82cu: goto label_44d82c;
        case 0x44d830u: goto label_44d830;
        case 0x44d834u: goto label_44d834;
        case 0x44d838u: goto label_44d838;
        case 0x44d83cu: goto label_44d83c;
        case 0x44d840u: goto label_44d840;
        case 0x44d844u: goto label_44d844;
        case 0x44d848u: goto label_44d848;
        case 0x44d84cu: goto label_44d84c;
        case 0x44d850u: goto label_44d850;
        case 0x44d854u: goto label_44d854;
        case 0x44d858u: goto label_44d858;
        case 0x44d85cu: goto label_44d85c;
        case 0x44d860u: goto label_44d860;
        case 0x44d864u: goto label_44d864;
        case 0x44d868u: goto label_44d868;
        case 0x44d86cu: goto label_44d86c;
        case 0x44d870u: goto label_44d870;
        case 0x44d874u: goto label_44d874;
        case 0x44d878u: goto label_44d878;
        case 0x44d87cu: goto label_44d87c;
        case 0x44d880u: goto label_44d880;
        case 0x44d884u: goto label_44d884;
        case 0x44d888u: goto label_44d888;
        case 0x44d88cu: goto label_44d88c;
        case 0x44d890u: goto label_44d890;
        case 0x44d894u: goto label_44d894;
        case 0x44d898u: goto label_44d898;
        case 0x44d89cu: goto label_44d89c;
        case 0x44d8a0u: goto label_44d8a0;
        case 0x44d8a4u: goto label_44d8a4;
        case 0x44d8a8u: goto label_44d8a8;
        case 0x44d8acu: goto label_44d8ac;
        case 0x44d8b0u: goto label_44d8b0;
        case 0x44d8b4u: goto label_44d8b4;
        case 0x44d8b8u: goto label_44d8b8;
        case 0x44d8bcu: goto label_44d8bc;
        case 0x44d8c0u: goto label_44d8c0;
        case 0x44d8c4u: goto label_44d8c4;
        case 0x44d8c8u: goto label_44d8c8;
        case 0x44d8ccu: goto label_44d8cc;
        case 0x44d8d0u: goto label_44d8d0;
        case 0x44d8d4u: goto label_44d8d4;
        case 0x44d8d8u: goto label_44d8d8;
        case 0x44d8dcu: goto label_44d8dc;
        case 0x44d8e0u: goto label_44d8e0;
        case 0x44d8e4u: goto label_44d8e4;
        case 0x44d8e8u: goto label_44d8e8;
        case 0x44d8ecu: goto label_44d8ec;
        case 0x44d8f0u: goto label_44d8f0;
        case 0x44d8f4u: goto label_44d8f4;
        case 0x44d8f8u: goto label_44d8f8;
        case 0x44d8fcu: goto label_44d8fc;
        case 0x44d900u: goto label_44d900;
        case 0x44d904u: goto label_44d904;
        case 0x44d908u: goto label_44d908;
        case 0x44d90cu: goto label_44d90c;
        case 0x44d910u: goto label_44d910;
        case 0x44d914u: goto label_44d914;
        case 0x44d918u: goto label_44d918;
        case 0x44d91cu: goto label_44d91c;
        case 0x44d920u: goto label_44d920;
        case 0x44d924u: goto label_44d924;
        case 0x44d928u: goto label_44d928;
        case 0x44d92cu: goto label_44d92c;
        case 0x44d930u: goto label_44d930;
        case 0x44d934u: goto label_44d934;
        case 0x44d938u: goto label_44d938;
        case 0x44d93cu: goto label_44d93c;
        case 0x44d940u: goto label_44d940;
        case 0x44d944u: goto label_44d944;
        case 0x44d948u: goto label_44d948;
        case 0x44d94cu: goto label_44d94c;
        case 0x44d950u: goto label_44d950;
        case 0x44d954u: goto label_44d954;
        case 0x44d958u: goto label_44d958;
        case 0x44d95cu: goto label_44d95c;
        case 0x44d960u: goto label_44d960;
        case 0x44d964u: goto label_44d964;
        case 0x44d968u: goto label_44d968;
        case 0x44d96cu: goto label_44d96c;
        case 0x44d970u: goto label_44d970;
        case 0x44d974u: goto label_44d974;
        case 0x44d978u: goto label_44d978;
        case 0x44d97cu: goto label_44d97c;
        case 0x44d980u: goto label_44d980;
        case 0x44d984u: goto label_44d984;
        case 0x44d988u: goto label_44d988;
        case 0x44d98cu: goto label_44d98c;
        case 0x44d990u: goto label_44d990;
        case 0x44d994u: goto label_44d994;
        case 0x44d998u: goto label_44d998;
        case 0x44d99cu: goto label_44d99c;
        case 0x44d9a0u: goto label_44d9a0;
        case 0x44d9a4u: goto label_44d9a4;
        case 0x44d9a8u: goto label_44d9a8;
        case 0x44d9acu: goto label_44d9ac;
        case 0x44d9b0u: goto label_44d9b0;
        case 0x44d9b4u: goto label_44d9b4;
        case 0x44d9b8u: goto label_44d9b8;
        case 0x44d9bcu: goto label_44d9bc;
        case 0x44d9c0u: goto label_44d9c0;
        case 0x44d9c4u: goto label_44d9c4;
        case 0x44d9c8u: goto label_44d9c8;
        case 0x44d9ccu: goto label_44d9cc;
        case 0x44d9d0u: goto label_44d9d0;
        case 0x44d9d4u: goto label_44d9d4;
        case 0x44d9d8u: goto label_44d9d8;
        case 0x44d9dcu: goto label_44d9dc;
        case 0x44d9e0u: goto label_44d9e0;
        case 0x44d9e4u: goto label_44d9e4;
        case 0x44d9e8u: goto label_44d9e8;
        case 0x44d9ecu: goto label_44d9ec;
        case 0x44d9f0u: goto label_44d9f0;
        case 0x44d9f4u: goto label_44d9f4;
        case 0x44d9f8u: goto label_44d9f8;
        case 0x44d9fcu: goto label_44d9fc;
        case 0x44da00u: goto label_44da00;
        case 0x44da04u: goto label_44da04;
        case 0x44da08u: goto label_44da08;
        case 0x44da0cu: goto label_44da0c;
        case 0x44da10u: goto label_44da10;
        case 0x44da14u: goto label_44da14;
        case 0x44da18u: goto label_44da18;
        case 0x44da1cu: goto label_44da1c;
        case 0x44da20u: goto label_44da20;
        case 0x44da24u: goto label_44da24;
        case 0x44da28u: goto label_44da28;
        case 0x44da2cu: goto label_44da2c;
        case 0x44da30u: goto label_44da30;
        case 0x44da34u: goto label_44da34;
        case 0x44da38u: goto label_44da38;
        case 0x44da3cu: goto label_44da3c;
        case 0x44da40u: goto label_44da40;
        case 0x44da44u: goto label_44da44;
        case 0x44da48u: goto label_44da48;
        case 0x44da4cu: goto label_44da4c;
        case 0x44da50u: goto label_44da50;
        case 0x44da54u: goto label_44da54;
        case 0x44da58u: goto label_44da58;
        case 0x44da5cu: goto label_44da5c;
        case 0x44da60u: goto label_44da60;
        case 0x44da64u: goto label_44da64;
        case 0x44da68u: goto label_44da68;
        case 0x44da6cu: goto label_44da6c;
        case 0x44da70u: goto label_44da70;
        case 0x44da74u: goto label_44da74;
        case 0x44da78u: goto label_44da78;
        case 0x44da7cu: goto label_44da7c;
        case 0x44da80u: goto label_44da80;
        case 0x44da84u: goto label_44da84;
        case 0x44da88u: goto label_44da88;
        case 0x44da8cu: goto label_44da8c;
        case 0x44da90u: goto label_44da90;
        case 0x44da94u: goto label_44da94;
        case 0x44da98u: goto label_44da98;
        case 0x44da9cu: goto label_44da9c;
        case 0x44daa0u: goto label_44daa0;
        case 0x44daa4u: goto label_44daa4;
        case 0x44daa8u: goto label_44daa8;
        case 0x44daacu: goto label_44daac;
        case 0x44dab0u: goto label_44dab0;
        case 0x44dab4u: goto label_44dab4;
        case 0x44dab8u: goto label_44dab8;
        case 0x44dabcu: goto label_44dabc;
        case 0x44dac0u: goto label_44dac0;
        case 0x44dac4u: goto label_44dac4;
        case 0x44dac8u: goto label_44dac8;
        case 0x44daccu: goto label_44dacc;
        case 0x44dad0u: goto label_44dad0;
        case 0x44dad4u: goto label_44dad4;
        case 0x44dad8u: goto label_44dad8;
        case 0x44dadcu: goto label_44dadc;
        case 0x44dae0u: goto label_44dae0;
        case 0x44dae4u: goto label_44dae4;
        case 0x44dae8u: goto label_44dae8;
        case 0x44daecu: goto label_44daec;
        case 0x44daf0u: goto label_44daf0;
        case 0x44daf4u: goto label_44daf4;
        case 0x44daf8u: goto label_44daf8;
        case 0x44dafcu: goto label_44dafc;
        case 0x44db00u: goto label_44db00;
        case 0x44db04u: goto label_44db04;
        case 0x44db08u: goto label_44db08;
        case 0x44db0cu: goto label_44db0c;
        case 0x44db10u: goto label_44db10;
        case 0x44db14u: goto label_44db14;
        case 0x44db18u: goto label_44db18;
        case 0x44db1cu: goto label_44db1c;
        case 0x44db20u: goto label_44db20;
        case 0x44db24u: goto label_44db24;
        case 0x44db28u: goto label_44db28;
        case 0x44db2cu: goto label_44db2c;
        case 0x44db30u: goto label_44db30;
        case 0x44db34u: goto label_44db34;
        case 0x44db38u: goto label_44db38;
        case 0x44db3cu: goto label_44db3c;
        case 0x44db40u: goto label_44db40;
        case 0x44db44u: goto label_44db44;
        case 0x44db48u: goto label_44db48;
        case 0x44db4cu: goto label_44db4c;
        case 0x44db50u: goto label_44db50;
        case 0x44db54u: goto label_44db54;
        case 0x44db58u: goto label_44db58;
        case 0x44db5cu: goto label_44db5c;
        case 0x44db60u: goto label_44db60;
        case 0x44db64u: goto label_44db64;
        case 0x44db68u: goto label_44db68;
        case 0x44db6cu: goto label_44db6c;
        case 0x44db70u: goto label_44db70;
        case 0x44db74u: goto label_44db74;
        case 0x44db78u: goto label_44db78;
        case 0x44db7cu: goto label_44db7c;
        case 0x44db80u: goto label_44db80;
        case 0x44db84u: goto label_44db84;
        case 0x44db88u: goto label_44db88;
        case 0x44db8cu: goto label_44db8c;
        case 0x44db90u: goto label_44db90;
        case 0x44db94u: goto label_44db94;
        case 0x44db98u: goto label_44db98;
        case 0x44db9cu: goto label_44db9c;
        case 0x44dba0u: goto label_44dba0;
        case 0x44dba4u: goto label_44dba4;
        case 0x44dba8u: goto label_44dba8;
        case 0x44dbacu: goto label_44dbac;
        case 0x44dbb0u: goto label_44dbb0;
        case 0x44dbb4u: goto label_44dbb4;
        case 0x44dbb8u: goto label_44dbb8;
        case 0x44dbbcu: goto label_44dbbc;
        case 0x44dbc0u: goto label_44dbc0;
        case 0x44dbc4u: goto label_44dbc4;
        case 0x44dbc8u: goto label_44dbc8;
        case 0x44dbccu: goto label_44dbcc;
        case 0x44dbd0u: goto label_44dbd0;
        case 0x44dbd4u: goto label_44dbd4;
        case 0x44dbd8u: goto label_44dbd8;
        case 0x44dbdcu: goto label_44dbdc;
        case 0x44dbe0u: goto label_44dbe0;
        case 0x44dbe4u: goto label_44dbe4;
        case 0x44dbe8u: goto label_44dbe8;
        case 0x44dbecu: goto label_44dbec;
        case 0x44dbf0u: goto label_44dbf0;
        case 0x44dbf4u: goto label_44dbf4;
        case 0x44dbf8u: goto label_44dbf8;
        case 0x44dbfcu: goto label_44dbfc;
        case 0x44dc00u: goto label_44dc00;
        case 0x44dc04u: goto label_44dc04;
        case 0x44dc08u: goto label_44dc08;
        case 0x44dc0cu: goto label_44dc0c;
        case 0x44dc10u: goto label_44dc10;
        case 0x44dc14u: goto label_44dc14;
        case 0x44dc18u: goto label_44dc18;
        case 0x44dc1cu: goto label_44dc1c;
        case 0x44dc20u: goto label_44dc20;
        case 0x44dc24u: goto label_44dc24;
        case 0x44dc28u: goto label_44dc28;
        case 0x44dc2cu: goto label_44dc2c;
        case 0x44dc30u: goto label_44dc30;
        case 0x44dc34u: goto label_44dc34;
        case 0x44dc38u: goto label_44dc38;
        case 0x44dc3cu: goto label_44dc3c;
        case 0x44dc40u: goto label_44dc40;
        case 0x44dc44u: goto label_44dc44;
        case 0x44dc48u: goto label_44dc48;
        case 0x44dc4cu: goto label_44dc4c;
        case 0x44dc50u: goto label_44dc50;
        case 0x44dc54u: goto label_44dc54;
        case 0x44dc58u: goto label_44dc58;
        case 0x44dc5cu: goto label_44dc5c;
        case 0x44dc60u: goto label_44dc60;
        case 0x44dc64u: goto label_44dc64;
        case 0x44dc68u: goto label_44dc68;
        case 0x44dc6cu: goto label_44dc6c;
        case 0x44dc70u: goto label_44dc70;
        case 0x44dc74u: goto label_44dc74;
        case 0x44dc78u: goto label_44dc78;
        case 0x44dc7cu: goto label_44dc7c;
        case 0x44dc80u: goto label_44dc80;
        case 0x44dc84u: goto label_44dc84;
        case 0x44dc88u: goto label_44dc88;
        case 0x44dc8cu: goto label_44dc8c;
        case 0x44dc90u: goto label_44dc90;
        case 0x44dc94u: goto label_44dc94;
        case 0x44dc98u: goto label_44dc98;
        case 0x44dc9cu: goto label_44dc9c;
        case 0x44dca0u: goto label_44dca0;
        case 0x44dca4u: goto label_44dca4;
        case 0x44dca8u: goto label_44dca8;
        case 0x44dcacu: goto label_44dcac;
        case 0x44dcb0u: goto label_44dcb0;
        case 0x44dcb4u: goto label_44dcb4;
        case 0x44dcb8u: goto label_44dcb8;
        case 0x44dcbcu: goto label_44dcbc;
        default: break;
    }

    ctx->pc = 0x44c8e8u;

label_44c8e8:
    // 0x44c8e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x44c8e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_44c8ec:
    // 0x44c8ec: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x44c8ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_44c8f0:
    // 0x44c8f0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x44c8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_44c8f4:
    // 0x44c8f4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x44c8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_44c8f8:
    // 0x44c8f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x44c8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_44c8fc:
    // 0x44c8fc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x44c8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_44c900:
    // 0x44c900: 0x14a200b5  bne         $a1, $v0, . + 4 + (0xB5 << 2)
label_44c904:
    if (ctx->pc == 0x44C904u) {
        ctx->pc = 0x44C904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C900u;
        // 0x44c904: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C908u;
        goto label_44c908;
    }
    ctx->pc = 0x44C900u;
    {
        const bool branch_taken_0x44c900 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x44C904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C900u;
        // 0x44c904: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c900) {
            ctx->pc = 0x44CBD8u;
            goto label_44cbd8;
        }
    }
    ctx->pc = 0x44C908u;
label_44c908:
    // 0x44c908: 0x108000ae  beqz        $a0, . + 4 + (0xAE << 2)
label_44c90c:
    if (ctx->pc == 0x44C90Cu) {
        ctx->pc = 0x44C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C908u;
        // 0x44c90c: 0x8f841084  lw          $a0, 0x1084($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C910u;
        goto label_44c910;
    }
    ctx->pc = 0x44C908u;
    {
        const bool branch_taken_0x44c908 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x44C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C908u;
        // 0x44c90c: 0x8f841084  lw          $a0, 0x1084($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c908) {
            ctx->pc = 0x44CBC4u;
            goto label_44cbc4;
        }
    }
    ctx->pc = 0x44C910u;
label_44c910:
    // 0x44c910: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x44c910u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_44c914:
    // 0x44c914: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x44c914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44c918:
    // 0x44c918: 0x246246b0  addiu       $v0, $v1, 0x46B0
    ctx->pc = 0x44c918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 18096));
label_44c91c:
    // 0x44c91c: 0xac6446b0  sw          $a0, 0x46B0($v1)
    ctx->pc = 0x44c91cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 18096), GPR_U32(ctx, 4));
label_44c920:
    // 0x44c920: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x44c920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_44c924:
    // 0x44c924: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x44c924u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_44c928:
    // 0x44c928: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x44c928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44c92c:
    // 0x44c92c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x44c92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_44c930:
    // 0x44c930: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44c930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44c934:
    // 0x44c934: 0x8f83107c  lw          $v1, 0x107C($gp)
    ctx->pc = 0x44c934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44c938:
    // 0x44c938: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x44c938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_44c93c:
    // 0x44c93c: 0x8f87108c  lw          $a3, 0x108C($gp)
    ctx->pc = 0x44c93cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44c940:
    // 0x44c940: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x44c940u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
label_44c944:
    // 0x44c944: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x44c944u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_44c948:
    // 0x44c948: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x44c948u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_44c94c:
    // 0x44c94c: 0x8f831094  lw          $v1, 0x1094($gp)
    ctx->pc = 0x44c94cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44c950:
    // 0x44c950: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x44c950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_44c954:
    // 0x44c954: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x44c954u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
label_44c958:
    // 0x44c958: 0x263046c8  addiu       $s0, $s1, 0x46C8
    ctx->pc = 0x44c958u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 18120));
label_44c95c:
    // 0x44c95c: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x44c95cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_44c960:
    // 0x44c960: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x44c960u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_44c964:
    // 0x44c964: 0xaf805880  sw          $zero, 0x5880($gp)
    ctx->pc = 0x44c964u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22656), GPR_U32(ctx, 0));
label_44c968:
    // 0x44c968: 0xc1eb53a  jal         func_7AD4E8
label_44c96c:
    if (ctx->pc == 0x44C96Cu) {
        ctx->pc = 0x44C96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C968u;
        // 0x44c96c: 0x24130005  addiu       $s3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C970u;
        goto label_44c970;
    }
    ctx->pc = 0x44C968u;
    SET_GPR_U32(ctx, 31, 0x44C970u);
    ctx->pc = 0x44C96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C968u;
    // 0x44c96c: 0x24130005  addiu       $s3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x44C968u, 0x44C970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C970u;
label_44c970:
    // 0x44c970: 0x8f85139c  lw          $a1, 0x139C($gp)
    ctx->pc = 0x44c970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5020)));
label_44c974:
    // 0x44c974: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x44c974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_44c978:
    // 0x44c978: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x44c978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_44c97c:
    // 0x44c97c: 0x2442eb48  addiu       $v0, $v0, -0x14B8
    ctx->pc = 0x44c97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961992));
label_44c980:
    // 0x44c980: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x44c980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
label_44c984:
    // 0x44c984: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x44c984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44c988:
    // 0x44c988: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x44c988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
label_44c98c:
    // 0x44c98c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44c98cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44c990:
    // 0x44c990: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x44c990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_44c994:
    // 0x44c994: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x44c994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_44c998:
    // 0x44c998: 0x262846c8  addiu       $t0, $s1, 0x46C8
    ctx->pc = 0x44c998u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 18120));
label_44c99c:
    // 0x44c99c: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x44c99cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_44c9a0:
    // 0x44c9a0: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x44c9a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_44c9a4:
    // 0x44c9a4: 0x6ba3000f  ldl         $v1, 0xF($sp)
    ctx->pc = 0x44c9a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_44c9a8:
    // 0x44c9a8: 0x6fa30008  ldr         $v1, 0x8($sp)
    ctx->pc = 0x44c9a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_44c9ac:
    // 0x44c9ac: 0xb1020007  sdl         $v0, 0x7($t0)
    ctx->pc = 0x44c9acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44c9b0:
    // 0x44c9b0: 0xb5020000  sdr         $v0, 0x0($t0)
    ctx->pc = 0x44c9b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44c9b4:
    // 0x44c9b4: 0xb103000f  sdl         $v1, 0xF($t0)
    ctx->pc = 0x44c9b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44c9b8:
    // 0x44c9b8: 0xb5030008  sdr         $v1, 0x8($t0)
    ctx->pc = 0x44c9b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44c9bc:
    // 0x44c9bc: 0xc1eb53a  jal         func_7AD4E8
label_44c9c0:
    if (ctx->pc == 0x44C9C0u) {
        ctx->pc = 0x44C9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C9BCu;
        // 0x44c9c0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C9C4u;
        goto label_44c9c4;
    }
    ctx->pc = 0x44C9BCu;
    SET_GPR_U32(ctx, 31, 0x44C9C4u);
    ctx->pc = 0x44C9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C9BCu;
    // 0x44c9c0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x44C9BCu, 0x44C9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C9C4u;
label_44c9c4:
    // 0x44c9c4: 0x8f8313a0  lw          $v1, 0x13A0($gp)
    ctx->pc = 0x44c9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5024)));
label_44c9c8:
    // 0x44c9c8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x44c9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_44c9cc:
    // 0x44c9cc: 0x2442eb50  addiu       $v0, $v0, -0x14B0
    ctx->pc = 0x44c9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962000));
label_44c9d0:
    // 0x44c9d0: 0xafb2000c  sw          $s2, 0xC($sp)
    ctx->pc = 0x44c9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 18));
label_44c9d4:
    // 0x44c9d4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x44c9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_44c9d8:
    // 0x44c9d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x44c9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44c9dc:
    // 0x44c9dc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x44c9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_44c9e0:
    // 0x44c9e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44c9e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44c9e4:
    // 0x44c9e4: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x44c9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_44c9e8:
    // 0x44c9e8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x44c9e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_44c9ec:
    // 0x44c9ec: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x44c9ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_44c9f0:
    // 0x44c9f0: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x44c9f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_44c9f4:
    // 0x44c9f4: 0x6ba3000f  ldl         $v1, 0xF($sp)
    ctx->pc = 0x44c9f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_44c9f8:
    // 0x44c9f8: 0x6fa30008  ldr         $v1, 0x8($sp)
    ctx->pc = 0x44c9f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_44c9fc:
    // 0x44c9fc: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x44c9fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44ca00:
    // 0x44ca00: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x44ca00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44ca04:
    // 0x44ca04: 0xb203000f  sdl         $v1, 0xF($s0)
    ctx->pc = 0x44ca04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44ca08:
    // 0x44ca08: 0xc1eb53a  jal         func_7AD4E8
label_44ca0c:
    if (ctx->pc == 0x44CA0Cu) {
        ctx->pc = 0x44CA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CA08u;
        // 0x44ca0c: 0xb6030008  sdr         $v1, 0x8($s0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CA10u;
        goto label_44ca10;
    }
    ctx->pc = 0x44CA08u;
    SET_GPR_U32(ctx, 31, 0x44CA10u);
    ctx->pc = 0x44CA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44CA08u;
    // 0x44ca0c: 0xb6030008  sdr         $v1, 0x8($s0) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x44CA08u, 0x44CA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CA10u;
label_44ca10:
    // 0x44ca10: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x44ca10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_44ca14:
    // 0x44ca14: 0x8f8513a4  lw          $a1, 0x13A4($gp)
    ctx->pc = 0x44ca14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5028)));
label_44ca18:
    // 0x44ca18: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x44ca18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_44ca1c:
    // 0x44ca1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x44ca1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44ca20:
    // 0x44ca20: 0x2442eb58  addiu       $v0, $v0, -0x14A8
    ctx->pc = 0x44ca20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962008));
label_44ca24:
    // 0x44ca24: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x44ca24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44ca28:
    // 0x44ca28: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x44ca28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_44ca2c:
    // 0x44ca2c: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x44ca2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
label_44ca30:
    // 0x44ca30: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x44ca30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44ca34:
    // 0x44ca34: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x44ca34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
label_44ca38:
    // 0x44ca38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44ca38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44ca3c:
    // 0x44ca3c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x44ca3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_44ca40:
    // 0x44ca40: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x44ca40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_44ca44:
    // 0x44ca44: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x44ca44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_44ca48:
    // 0x44ca48: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x44ca48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_44ca4c:
    // 0x44ca4c: 0x6ba3000f  ldl         $v1, 0xF($sp)
    ctx->pc = 0x44ca4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_44ca50:
    // 0x44ca50: 0x6fa30008  ldr         $v1, 0x8($sp)
    ctx->pc = 0x44ca50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_44ca54:
    // 0x44ca54: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x44ca54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44ca58:
    // 0x44ca58: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x44ca58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44ca5c:
    // 0x44ca5c: 0xb203000f  sdl         $v1, 0xF($s0)
    ctx->pc = 0x44ca5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44ca60:
    // 0x44ca60: 0xc1eb53a  jal         func_7AD4E8
label_44ca64:
    if (ctx->pc == 0x44CA64u) {
        ctx->pc = 0x44CA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CA60u;
        // 0x44ca64: 0xb6030008  sdr         $v1, 0x8($s0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CA68u;
        goto label_44ca68;
    }
    ctx->pc = 0x44CA60u;
    SET_GPR_U32(ctx, 31, 0x44CA68u);
    ctx->pc = 0x44CA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44CA60u;
    // 0x44ca64: 0xb6030008  sdr         $v1, 0x8($s0) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x44CA60u, 0x44CA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CA68u;
label_44ca68:
    // 0x44ca68: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x44ca68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_44ca6c:
    // 0x44ca6c: 0x8f851398  lw          $a1, 0x1398($gp)
    ctx->pc = 0x44ca6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5016)));
label_44ca70:
    // 0x44ca70: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x44ca70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_44ca74:
    // 0x44ca74: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x44ca74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_44ca78:
    // 0x44ca78: 0x2442eb60  addiu       $v0, $v0, -0x14A0
    ctx->pc = 0x44ca78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962016));
label_44ca7c:
    // 0x44ca7c: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x44ca7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
label_44ca80:
    // 0x44ca80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x44ca80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44ca84:
    // 0x44ca84: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x44ca84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
label_44ca88:
    // 0x44ca88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44ca88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44ca8c:
    // 0x44ca8c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x44ca8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_44ca90:
    // 0x44ca90: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x44ca90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_44ca94:
    // 0x44ca94: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x44ca94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_44ca98:
    // 0x44ca98: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x44ca98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_44ca9c:
    // 0x44ca9c: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x44ca9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_44caa0:
    // 0x44caa0: 0x6ba3000f  ldl         $v1, 0xF($sp)
    ctx->pc = 0x44caa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_44caa4:
    // 0x44caa4: 0x6fa30008  ldr         $v1, 0x8($sp)
    ctx->pc = 0x44caa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_44caa8:
    // 0x44caa8: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x44caa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44caac:
    // 0x44caac: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x44caacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44cab0:
    // 0x44cab0: 0xb203000f  sdl         $v1, 0xF($s0)
    ctx->pc = 0x44cab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44cab4:
    // 0x44cab4: 0xc1eb53a  jal         func_7AD4E8
label_44cab8:
    if (ctx->pc == 0x44CAB8u) {
        ctx->pc = 0x44CAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CAB4u;
        // 0x44cab8: 0xb6030008  sdr         $v1, 0x8($s0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CABCu;
        goto label_44cabc;
    }
    ctx->pc = 0x44CAB4u;
    SET_GPR_U32(ctx, 31, 0x44CABCu);
    ctx->pc = 0x44CAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44CAB4u;
    // 0x44cab8: 0xb6030008  sdr         $v1, 0x8($s0) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x44CAB4u, 0x44CABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CABCu;
label_44cabc:
    // 0x44cabc: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x44cabcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_44cac0:
    // 0x44cac0: 0x8f831388  lw          $v1, 0x1388($gp)
    ctx->pc = 0x44cac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5000)));
label_44cac4:
    // 0x44cac4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x44cac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_44cac8:
    // 0x44cac8: 0x2442eb68  addiu       $v0, $v0, -0x1498
    ctx->pc = 0x44cac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962024));
label_44cacc:
    // 0x44cacc: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x44caccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_44cad0:
    // 0x44cad0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x44cad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_44cad4:
    // 0x44cad4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x44cad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44cad8:
    // 0x44cad8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x44cad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_44cadc:
    // 0x44cadc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44cadcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44cae0:
    // 0x44cae0: 0xafb3000c  sw          $s3, 0xC($sp)
    ctx->pc = 0x44cae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 19));
label_44cae4:
    // 0x44cae4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x44cae4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_44cae8:
    // 0x44cae8: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x44cae8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_44caec:
    // 0x44caec: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x44caecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_44caf0:
    // 0x44caf0: 0x6ba3000f  ldl         $v1, 0xF($sp)
    ctx->pc = 0x44caf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_44caf4:
    // 0x44caf4: 0x6fa30008  ldr         $v1, 0x8($sp)
    ctx->pc = 0x44caf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_44caf8:
    // 0x44caf8: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x44caf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44cafc:
    // 0x44cafc: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x44cafcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44cb00:
    // 0x44cb00: 0xb203000f  sdl         $v1, 0xF($s0)
    ctx->pc = 0x44cb00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44cb04:
    // 0x44cb04: 0xc1eb53a  jal         func_7AD4E8
label_44cb08:
    if (ctx->pc == 0x44CB08u) {
        ctx->pc = 0x44CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CB04u;
        // 0x44cb08: 0xb6030008  sdr         $v1, 0x8($s0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CB0Cu;
        goto label_44cb0c;
    }
    ctx->pc = 0x44CB04u;
    SET_GPR_U32(ctx, 31, 0x44CB0Cu);
    ctx->pc = 0x44CB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44CB04u;
    // 0x44cb08: 0xb6030008  sdr         $v1, 0x8($s0) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x44CB04u, 0x44CB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CB0Cu;
label_44cb0c:
    // 0x44cb0c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x44cb0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_44cb10:
    // 0x44cb10: 0x8f841388  lw          $a0, 0x1388($gp)
    ctx->pc = 0x44cb10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5000)));
label_44cb14:
    // 0x44cb14: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x44cb14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_44cb18:
    // 0x44cb18: 0x8f851398  lw          $a1, 0x1398($gp)
    ctx->pc = 0x44cb18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5016)));
label_44cb1c:
    // 0x44cb1c: 0x24624738  addiu       $v0, $v1, 0x4738
    ctx->pc = 0x44cb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 18232));
label_44cb20:
    // 0x44cb20: 0xac644738  sw          $a0, 0x4738($v1)
    ctx->pc = 0x44cb20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 18232), GPR_U32(ctx, 4));
label_44cb24:
    // 0x44cb24: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x44cb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_44cb28:
    // 0x44cb28: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x44cb28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_44cb2c:
    // 0x44cb2c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x44cb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_44cb30:
    // 0x44cb30: 0x8f85139c  lw          $a1, 0x139C($gp)
    ctx->pc = 0x44cb30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5020)));
label_44cb34:
    // 0x44cb34: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x44cb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_44cb38:
    // 0x44cb38: 0x8f86138c  lw          $a2, 0x138C($gp)
    ctx->pc = 0x44cb38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5004)));
label_44cb3c:
    // 0x44cb3c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x44cb3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_44cb40:
    // 0x44cb40: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x44cb40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_44cb44:
    // 0x44cb44: 0x2463eb70  addiu       $v1, $v1, -0x1490
    ctx->pc = 0x44cb44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962032));
label_44cb48:
    // 0x44cb48: 0x8f8513a0  lw          $a1, 0x13A0($gp)
    ctx->pc = 0x44cb48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5024)));
label_44cb4c:
    // 0x44cb4c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x44cb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_44cb50:
    // 0x44cb50: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x44cb50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_44cb54:
    // 0x44cb54: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x44cb54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_44cb58:
    // 0x44cb58: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x44cb58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_44cb5c:
    // 0x44cb5c: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x44cb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
label_44cb60:
    // 0x44cb60: 0xafb3000c  sw          $s3, 0xC($sp)
    ctx->pc = 0x44cb60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 19));
label_44cb64:
    // 0x44cb64: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x44cb64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_44cb68:
    // 0x44cb68: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x44cb68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_44cb6c:
    // 0x44cb6c: 0x8f8313a4  lw          $v1, 0x13A4($gp)
    ctx->pc = 0x44cb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5028)));
label_44cb70:
    // 0x44cb70: 0x6ba40007  ldl         $a0, 0x7($sp)
    ctx->pc = 0x44cb70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_44cb74:
    // 0x44cb74: 0x6fa40000  ldr         $a0, 0x0($sp)
    ctx->pc = 0x44cb74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_44cb78:
    // 0x44cb78: 0x6ba5000f  ldl         $a1, 0xF($sp)
    ctx->pc = 0x44cb78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_44cb7c:
    // 0x44cb7c: 0x6fa50008  ldr         $a1, 0x8($sp)
    ctx->pc = 0x44cb7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_44cb80:
    // 0x44cb80: 0xb2040007  sdl         $a0, 0x7($s0)
    ctx->pc = 0x44cb80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44cb84:
    // 0x44cb84: 0xb6040000  sdr         $a0, 0x0($s0)
    ctx->pc = 0x44cb84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44cb88:
    // 0x44cb88: 0xb205000f  sdl         $a1, 0xF($s0)
    ctx->pc = 0x44cb88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44cb8c:
    // 0x44cb8c: 0xb6050008  sdr         $a1, 0x8($s0)
    ctx->pc = 0x44cb8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44cb90:
    // 0x44cb90: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x44cb90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_44cb94:
    // 0x44cb94: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x44cb94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_44cb98:
    // 0x44cb98: 0x24e51180  addiu       $a1, $a3, 0x1180
    ctx->pc = 0x44cb98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4480));
label_44cb9c:
    // 0x44cb9c: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x44cb9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_44cba0:
    // 0x44cba0: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x44cba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_44cba4:
    // 0x44cba4: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x44cba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_44cba8:
    // 0x44cba8: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x44cba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_44cbac:
    // 0x44cbac: 0xb2020017  sdl         $v0, 0x17($s0)
    ctx->pc = 0x44cbacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44cbb0:
    // 0x44cbb0: 0xb6020010  sdr         $v0, 0x10($s0)
    ctx->pc = 0x44cbb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44cbb4:
    // 0x44cbb4: 0xb203001f  sdl         $v1, 0x1F($s0)
    ctx->pc = 0x44cbb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44cbb8:
    // 0x44cbb8: 0xb6030018  sdr         $v1, 0x18($s0)
    ctx->pc = 0x44cbb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44cbbc:
    // 0x44cbbc: 0x10000007  b           . + 4 + (0x7 << 2)
label_44cbc0:
    if (ctx->pc == 0x44CBC0u) {
        ctx->pc = 0x44CBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CBBCu;
        // 0x44cbc0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CBC4u;
        goto label_44cbc4;
    }
    ctx->pc = 0x44CBBCu;
    {
        const bool branch_taken_0x44cbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44CBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CBBCu;
        // 0x44cbc0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44cbbc) {
            ctx->pc = 0x44CBDCu;
            goto label_44cbdc;
        }
    }
    ctx->pc = 0x44CBC4u;
label_44cbc4:
    // 0x44cbc4: 0x8f845880  lw          $a0, 0x5880($gp)
    ctx->pc = 0x44cbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22656)));
label_44cbc8:
    // 0x44cbc8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_44cbcc:
    if (ctx->pc == 0x44CBCCu) {
        ctx->pc = 0x44CBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CBC8u;
        // 0x44cbcc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CBD0u;
        goto label_44cbd0;
    }
    ctx->pc = 0x44CBC8u;
    {
        const bool branch_taken_0x44cbc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x44CBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CBC8u;
        // 0x44cbcc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44cbc8) {
            ctx->pc = 0x44CBDCu;
            goto label_44cbdc;
        }
    }
    ctx->pc = 0x44CBD0u;
label_44cbd0:
    // 0x44cbd0: 0xc115d3c  jal         func_4574F0
label_44cbd4:
    if (ctx->pc == 0x44CBD4u) {
        ctx->pc = 0x44CBD8u;
        goto label_44cbd8;
    }
    ctx->pc = 0x44CBD0u;
    SET_GPR_U32(ctx, 31, 0x44CBD8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x44CBD0u, 0x44CBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CBD8u;
label_44cbd8:
    // 0x44cbd8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x44cbd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_44cbdc:
    // 0x44cbdc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x44cbdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_44cbe0:
    // 0x44cbe0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x44cbe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_44cbe4:
    // 0x44cbe4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x44cbe4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44cbe8:
    // 0x44cbe8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x44cbe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_44cbec:
    // 0x44cbec: 0x3e00008  jr          $ra
label_44cbf0:
    if (ctx->pc == 0x44CBF0u) {
        ctx->pc = 0x44CBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CBECu;
        // 0x44cbf0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CBF4u;
        goto label_44cbf4;
    }
    ctx->pc = 0x44CBECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CBECu;
        // 0x44cbf0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CBECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CBF4u;
label_44cbf4:
    // 0x44cbf4: 0x0  nop
    ctx->pc = 0x44cbf4u;
    // NOP
label_44cbf8:
    // 0x44cbf8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44cbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44cbfc:
    // 0x44cbfc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44cbfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44cc00:
    // 0x44cc00: 0x24421150  addiu       $v0, $v0, 0x1150
    ctx->pc = 0x44cc00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4432));
label_44cc04:
    // 0x44cc04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44cc04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44cc08:
    // 0x44cc08: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44cc08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44cc0c:
    // 0x44cc0c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44cc10:
    if (ctx->pc == 0x44CC10u) {
        ctx->pc = 0x44CC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CC0Cu;
        // 0x44cc10: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CC14u;
        goto label_44cc14;
    }
    ctx->pc = 0x44CC0Cu;
    {
        const bool branch_taken_0x44cc0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44CC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CC0Cu;
        // 0x44cc10: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44cc0c) {
            ctx->pc = 0x44CC1Cu;
            goto label_44cc1c;
        }
    }
    ctx->pc = 0x44CC14u;
label_44cc14:
    // 0x44cc14: 0xc1f203e  jal         func_7C80F8
label_44cc18:
    if (ctx->pc == 0x44CC18u) {
        ctx->pc = 0x44CC1Cu;
        goto label_44cc1c;
    }
    ctx->pc = 0x44CC14u;
    SET_GPR_U32(ctx, 31, 0x44CC1Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44CC14u, 0x44CC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CC1Cu;
label_44cc1c:
    // 0x44cc1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44cc1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44cc20:
    // 0x44cc20: 0x3e00008  jr          $ra
label_44cc24:
    if (ctx->pc == 0x44CC24u) {
        ctx->pc = 0x44CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CC20u;
        // 0x44cc24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CC28u;
        goto label_44cc28;
    }
    ctx->pc = 0x44CC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CC20u;
        // 0x44cc24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CC20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CC28u;
label_44cc28:
    // 0x44cc28: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44cc28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44cc2c:
    // 0x44cc2c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44cc2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44cc30:
    // 0x44cc30: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x44cc30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
label_44cc34:
    // 0x44cc34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44cc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44cc38:
    // 0x44cc38: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44cc38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44cc3c:
    // 0x44cc3c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44cc40:
    if (ctx->pc == 0x44CC40u) {
        ctx->pc = 0x44CC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CC3Cu;
        // 0x44cc40: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CC44u;
        goto label_44cc44;
    }
    ctx->pc = 0x44CC3Cu;
    {
        const bool branch_taken_0x44cc3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44CC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CC3Cu;
        // 0x44cc40: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44cc3c) {
            ctx->pc = 0x44CC4Cu;
            goto label_44cc4c;
        }
    }
    ctx->pc = 0x44CC44u;
label_44cc44:
    // 0x44cc44: 0xc1f203e  jal         func_7C80F8
label_44cc48:
    if (ctx->pc == 0x44CC48u) {
        ctx->pc = 0x44CC4Cu;
        goto label_44cc4c;
    }
    ctx->pc = 0x44CC44u;
    SET_GPR_U32(ctx, 31, 0x44CC4Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44CC44u, 0x44CC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CC4Cu;
label_44cc4c:
    // 0x44cc4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44cc4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44cc50:
    // 0x44cc50: 0x3e00008  jr          $ra
label_44cc54:
    if (ctx->pc == 0x44CC54u) {
        ctx->pc = 0x44CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CC50u;
        // 0x44cc54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CC58u;
        goto label_44cc58;
    }
    ctx->pc = 0x44CC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CC50u;
        // 0x44cc54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CC58u;
label_44cc58:
    // 0x44cc58: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44cc58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44cc5c:
    // 0x44cc5c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44cc5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44cc60:
    // 0x44cc60: 0x244210d8  addiu       $v0, $v0, 0x10D8
    ctx->pc = 0x44cc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4312));
label_44cc64:
    // 0x44cc64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44cc64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44cc68:
    // 0x44cc68: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44cc68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44cc6c:
    // 0x44cc6c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44cc70:
    if (ctx->pc == 0x44CC70u) {
        ctx->pc = 0x44CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CC6Cu;
        // 0x44cc70: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CC74u;
        goto label_44cc74;
    }
    ctx->pc = 0x44CC6Cu;
    {
        const bool branch_taken_0x44cc6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CC6Cu;
        // 0x44cc70: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44cc6c) {
            ctx->pc = 0x44CC7Cu;
            goto label_44cc7c;
        }
    }
    ctx->pc = 0x44CC74u;
label_44cc74:
    // 0x44cc74: 0xc1f203e  jal         func_7C80F8
label_44cc78:
    if (ctx->pc == 0x44CC78u) {
        ctx->pc = 0x44CC7Cu;
        goto label_44cc7c;
    }
    ctx->pc = 0x44CC74u;
    SET_GPR_U32(ctx, 31, 0x44CC7Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44CC74u, 0x44CC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CC7Cu;
label_44cc7c:
    // 0x44cc7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44cc7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44cc80:
    // 0x44cc80: 0x3e00008  jr          $ra
label_44cc84:
    if (ctx->pc == 0x44CC84u) {
        ctx->pc = 0x44CC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CC80u;
        // 0x44cc84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CC88u;
        goto label_44cc88;
    }
    ctx->pc = 0x44CC80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CC80u;
        // 0x44cc84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CC80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CC88u;
label_44cc88:
    // 0x44cc88: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44cc88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44cc8c:
    // 0x44cc8c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44cc8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44cc90:
    // 0x44cc90: 0x244210c0  addiu       $v0, $v0, 0x10C0
    ctx->pc = 0x44cc90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4288));
label_44cc94:
    // 0x44cc94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44cc94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44cc98:
    // 0x44cc98: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44cc98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44cc9c:
    // 0x44cc9c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44cca0:
    if (ctx->pc == 0x44CCA0u) {
        ctx->pc = 0x44CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CC9Cu;
        // 0x44cca0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CCA4u;
        goto label_44cca4;
    }
    ctx->pc = 0x44CC9Cu;
    {
        const bool branch_taken_0x44cc9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CC9Cu;
        // 0x44cca0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44cc9c) {
            ctx->pc = 0x44CCACu;
            goto label_44ccac;
        }
    }
    ctx->pc = 0x44CCA4u;
label_44cca4:
    // 0x44cca4: 0xc1f203e  jal         func_7C80F8
label_44cca8:
    if (ctx->pc == 0x44CCA8u) {
        ctx->pc = 0x44CCACu;
        goto label_44ccac;
    }
    ctx->pc = 0x44CCA4u;
    SET_GPR_U32(ctx, 31, 0x44CCACu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44CCA4u, 0x44CCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CCACu;
label_44ccac:
    // 0x44ccac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44ccacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44ccb0:
    // 0x44ccb0: 0x3e00008  jr          $ra
label_44ccb4:
    if (ctx->pc == 0x44CCB4u) {
        ctx->pc = 0x44CCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CCB0u;
        // 0x44ccb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CCB8u;
        goto label_44ccb8;
    }
    ctx->pc = 0x44CCB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CCB0u;
        // 0x44ccb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CCB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CCB8u;
label_44ccb8:
    // 0x44ccb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44ccb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44ccbc:
    // 0x44ccbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44ccbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44ccc0:
    // 0x44ccc0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x44ccc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_44ccc4:
    // 0x44ccc4: 0x84650010  lh          $a1, 0x10($v1)
    ctx->pc = 0x44ccc4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44ccc8:
    // 0x44ccc8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x44ccc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44cccc:
    // 0x44cccc: 0x40f809  jalr        $v0
label_44ccd0:
    if (ctx->pc == 0x44CCD0u) {
        ctx->pc = 0x44CCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CCCCu;
        // 0x44ccd0: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CCD4u;
        goto label_44ccd4;
    }
    ctx->pc = 0x44CCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44CCD4u);
        ctx->pc = 0x44CCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CCCCu;
        // 0x44ccd0: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CCCCu, 0x44CCD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44CCD4u;
label_44ccd4:
    // 0x44ccd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44ccd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44ccd8:
    // 0x44ccd8: 0x3e00008  jr          $ra
label_44ccdc:
    if (ctx->pc == 0x44CCDCu) {
        ctx->pc = 0x44CCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CCD8u;
        // 0x44ccdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CCE0u;
        goto label_44cce0;
    }
    ctx->pc = 0x44CCD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CCD8u;
        // 0x44ccdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CCD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CCE0u;
label_44cce0:
    // 0x44cce0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44cce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44cce4:
    // 0x44cce4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44cce4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44cce8:
    // 0x44cce8: 0x24421088  addiu       $v0, $v0, 0x1088
    ctx->pc = 0x44cce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4232));
label_44ccec:
    // 0x44ccec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44ccecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44ccf0:
    // 0x44ccf0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44ccf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44ccf4:
    // 0x44ccf4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44ccf8:
    if (ctx->pc == 0x44CCF8u) {
        ctx->pc = 0x44CCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CCF4u;
        // 0x44ccf8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CCFCu;
        goto label_44ccfc;
    }
    ctx->pc = 0x44CCF4u;
    {
        const bool branch_taken_0x44ccf4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44CCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CCF4u;
        // 0x44ccf8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ccf4) {
            ctx->pc = 0x44CD04u;
            goto label_44cd04;
        }
    }
    ctx->pc = 0x44CCFCu;
label_44ccfc:
    // 0x44ccfc: 0xc1f203e  jal         func_7C80F8
label_44cd00:
    if (ctx->pc == 0x44CD00u) {
        ctx->pc = 0x44CD04u;
        goto label_44cd04;
    }
    ctx->pc = 0x44CCFCu;
    SET_GPR_U32(ctx, 31, 0x44CD04u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44CCFCu, 0x44CD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CD04u;
label_44cd04:
    // 0x44cd04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44cd04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44cd08:
    // 0x44cd08: 0x3e00008  jr          $ra
label_44cd0c:
    if (ctx->pc == 0x44CD0Cu) {
        ctx->pc = 0x44CD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD08u;
        // 0x44cd0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CD10u;
        goto label_44cd10;
    }
    ctx->pc = 0x44CD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD08u;
        // 0x44cd0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CD08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CD10u;
label_44cd10:
    // 0x44cd10: 0x3e00008  jr          $ra
label_44cd14:
    if (ctx->pc == 0x44CD14u) {
        ctx->pc = 0x44CD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD10u;
        // 0x44cd14: 0x24022710  addiu       $v0, $zero, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CD18u;
        goto label_44cd18;
    }
    ctx->pc = 0x44CD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD10u;
        // 0x44cd14: 0x24022710  addiu       $v0, $zero, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CD18u;
label_44cd18:
    // 0x44cd18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44cd18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44cd1c:
    // 0x44cd1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44cd1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44cd20:
    // 0x44cd20: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x44cd20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_44cd24:
    // 0x44cd24: 0x84650068  lh          $a1, 0x68($v1)
    ctx->pc = 0x44cd24u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_44cd28:
    // 0x44cd28: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x44cd28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_44cd2c:
    // 0x44cd2c: 0x40f809  jalr        $v0
label_44cd30:
    if (ctx->pc == 0x44CD30u) {
        ctx->pc = 0x44CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD2Cu;
        // 0x44cd30: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CD34u;
        goto label_44cd34;
    }
    ctx->pc = 0x44CD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44CD34u);
        ctx->pc = 0x44CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD2Cu;
        // 0x44cd30: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CD2Cu, 0x44CD34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44CD34u;
label_44cd34:
    // 0x44cd34: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x44cd34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_44cd38:
    // 0x44cd38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44cd38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44cd3c:
    // 0x44cd3c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x44cd3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_44cd40:
    // 0x44cd40: 0x3e00008  jr          $ra
label_44cd44:
    if (ctx->pc == 0x44CD44u) {
        ctx->pc = 0x44CD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD40u;
        // 0x44cd44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CD48u;
        goto label_44cd48;
    }
    ctx->pc = 0x44CD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD40u;
        // 0x44cd44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CD40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CD48u;
label_44cd48:
    // 0x44cd48: 0x3e00008  jr          $ra
label_44cd4c:
    if (ctx->pc == 0x44CD4Cu) {
        ctx->pc = 0x44CD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD48u;
        // 0x44cd4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CD50u;
        goto label_44cd50;
    }
    ctx->pc = 0x44CD48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD48u;
        // 0x44cd4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CD48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CD50u;
label_44cd50:
    // 0x44cd50: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44cd50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44cd54:
    // 0x44cd54: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44cd54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44cd58:
    // 0x44cd58: 0x24420fe8  addiu       $v0, $v0, 0xFE8
    ctx->pc = 0x44cd58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4072));
label_44cd5c:
    // 0x44cd5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44cd5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44cd60:
    // 0x44cd60: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44cd60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44cd64:
    // 0x44cd64: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44cd68:
    if (ctx->pc == 0x44CD68u) {
        ctx->pc = 0x44CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD64u;
        // 0x44cd68: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CD6Cu;
        goto label_44cd6c;
    }
    ctx->pc = 0x44CD64u;
    {
        const bool branch_taken_0x44cd64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD64u;
        // 0x44cd68: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44cd64) {
            ctx->pc = 0x44CD74u;
            goto label_44cd74;
        }
    }
    ctx->pc = 0x44CD6Cu;
label_44cd6c:
    // 0x44cd6c: 0xc1f203e  jal         func_7C80F8
label_44cd70:
    if (ctx->pc == 0x44CD70u) {
        ctx->pc = 0x44CD74u;
        goto label_44cd74;
    }
    ctx->pc = 0x44CD6Cu;
    SET_GPR_U32(ctx, 31, 0x44CD74u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44CD6Cu, 0x44CD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CD74u;
label_44cd74:
    // 0x44cd74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44cd74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44cd78:
    // 0x44cd78: 0x3e00008  jr          $ra
label_44cd7c:
    if (ctx->pc == 0x44CD7Cu) {
        ctx->pc = 0x44CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD78u;
        // 0x44cd7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CD80u;
        goto label_44cd80;
    }
    ctx->pc = 0x44CD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD78u;
        // 0x44cd7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CD78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CD80u;
label_44cd80:
    // 0x44cd80: 0x3e00008  jr          $ra
label_44cd84:
    if (ctx->pc == 0x44CD84u) {
        ctx->pc = 0x44CD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD80u;
        // 0x44cd84: 0x8f822e5c  lw          $v0, 0x2E5C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11868)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CD88u;
        goto label_44cd88;
    }
    ctx->pc = 0x44CD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD80u;
        // 0x44cd84: 0x8f822e5c  lw          $v0, 0x2E5C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11868)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CD80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CD88u;
label_44cd88:
    // 0x44cd88: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x44cd88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_44cd8c:
    // 0x44cd8c: 0x3e00008  jr          $ra
label_44cd90:
    if (ctx->pc == 0x44CD90u) {
        ctx->pc = 0x44CD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD8Cu;
        // 0x44cd90: 0x2442c840  addiu       $v0, $v0, -0x37C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CD94u;
        goto label_44cd94;
    }
    ctx->pc = 0x44CD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD8Cu;
        // 0x44cd90: 0x2442c840  addiu       $v0, $v0, -0x37C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953024));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CD8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CD94u;
label_44cd94:
    // 0x44cd94: 0x0  nop
    ctx->pc = 0x44cd94u;
    // NOP
label_44cd98:
    // 0x44cd98: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44cd98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44cd9c:
    // 0x44cd9c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44cd9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44cda0:
    // 0x44cda0: 0x24420fa0  addiu       $v0, $v0, 0xFA0
    ctx->pc = 0x44cda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4000));
label_44cda4:
    // 0x44cda4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44cda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44cda8:
    // 0x44cda8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44cda8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44cdac:
    // 0x44cdac: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44cdb0:
    if (ctx->pc == 0x44CDB0u) {
        ctx->pc = 0x44CDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CDACu;
        // 0x44cdb0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CDB4u;
        goto label_44cdb4;
    }
    ctx->pc = 0x44CDACu;
    {
        const bool branch_taken_0x44cdac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44CDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CDACu;
        // 0x44cdb0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44cdac) {
            ctx->pc = 0x44CDBCu;
            goto label_44cdbc;
        }
    }
    ctx->pc = 0x44CDB4u;
label_44cdb4:
    // 0x44cdb4: 0xc1f203e  jal         func_7C80F8
label_44cdb8:
    if (ctx->pc == 0x44CDB8u) {
        ctx->pc = 0x44CDBCu;
        goto label_44cdbc;
    }
    ctx->pc = 0x44CDB4u;
    SET_GPR_U32(ctx, 31, 0x44CDBCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44CDB4u, 0x44CDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CDBCu;
label_44cdbc:
    // 0x44cdbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44cdbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44cdc0:
    // 0x44cdc0: 0x3e00008  jr          $ra
label_44cdc4:
    if (ctx->pc == 0x44CDC4u) {
        ctx->pc = 0x44CDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CDC0u;
        // 0x44cdc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CDC8u;
        goto label_44cdc8;
    }
    ctx->pc = 0x44CDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CDC0u;
        // 0x44cdc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CDC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CDC8u;
label_44cdc8:
    // 0x44cdc8: 0x3e00008  jr          $ra
label_44cdcc:
    if (ctx->pc == 0x44CDCCu) {
        ctx->pc = 0x44CDD0u;
        goto label_44cdd0;
    }
    ctx->pc = 0x44CDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CDC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CDD0u;
label_44cdd0:
    // 0x44cdd0: 0x3e00008  jr          $ra
label_44cdd4:
    if (ctx->pc == 0x44CDD4u) {
        ctx->pc = 0x44CDD8u;
        goto label_44cdd8;
    }
    ctx->pc = 0x44CDD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CDD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CDD8u;
label_44cdd8:
    // 0x44cdd8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44cdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44cddc:
    // 0x44cddc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44cddcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44cde0:
    // 0x44cde0: 0x24420f78  addiu       $v0, $v0, 0xF78
    ctx->pc = 0x44cde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3960));
label_44cde4:
    // 0x44cde4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44cde4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44cde8:
    // 0x44cde8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44cde8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44cdec:
    // 0x44cdec: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44cdf0:
    if (ctx->pc == 0x44CDF0u) {
        ctx->pc = 0x44CDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CDECu;
        // 0x44cdf0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CDF4u;
        goto label_44cdf4;
    }
    ctx->pc = 0x44CDECu;
    {
        const bool branch_taken_0x44cdec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44CDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CDECu;
        // 0x44cdf0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44cdec) {
            ctx->pc = 0x44CDFCu;
            goto label_44cdfc;
        }
    }
    ctx->pc = 0x44CDF4u;
label_44cdf4:
    // 0x44cdf4: 0xc1f203e  jal         func_7C80F8
label_44cdf8:
    if (ctx->pc == 0x44CDF8u) {
        ctx->pc = 0x44CDFCu;
        goto label_44cdfc;
    }
    ctx->pc = 0x44CDF4u;
    SET_GPR_U32(ctx, 31, 0x44CDFCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44CDF4u, 0x44CDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CDFCu;
label_44cdfc:
    // 0x44cdfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44cdfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44ce00:
    // 0x44ce00: 0x3e00008  jr          $ra
label_44ce04:
    if (ctx->pc == 0x44CE04u) {
        ctx->pc = 0x44CE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE00u;
        // 0x44ce04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CE08u;
        goto label_44ce08;
    }
    ctx->pc = 0x44CE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE00u;
        // 0x44ce04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CE08u;
label_44ce08:
    // 0x44ce08: 0x3e00008  jr          $ra
label_44ce0c:
    if (ctx->pc == 0x44CE0Cu) {
        ctx->pc = 0x44CE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE08u;
        // 0x44ce0c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CE10u;
        goto label_44ce10;
    }
    ctx->pc = 0x44CE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE08u;
        // 0x44ce0c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CE10u;
label_44ce10:
    // 0x44ce10: 0x3e00008  jr          $ra
label_44ce14:
    if (ctx->pc == 0x44CE14u) {
        ctx->pc = 0x44CE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE10u;
        // 0x44ce14: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CE18u;
        goto label_44ce18;
    }
    ctx->pc = 0x44CE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE10u;
        // 0x44ce14: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CE10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CE18u;
label_44ce18:
    // 0x44ce18: 0x3e00008  jr          $ra
label_44ce1c:
    if (ctx->pc == 0x44CE1Cu) {
        ctx->pc = 0x44CE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE18u;
        // 0x44ce1c: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CE20u;
        goto label_44ce20;
    }
    ctx->pc = 0x44CE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE18u;
        // 0x44ce1c: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CE20u;
label_44ce20:
    // 0x44ce20: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44ce20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44ce24:
    // 0x44ce24: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44ce24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44ce28:
    // 0x44ce28: 0x24420f48  addiu       $v0, $v0, 0xF48
    ctx->pc = 0x44ce28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3912));
label_44ce2c:
    // 0x44ce2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44ce2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44ce30:
    // 0x44ce30: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44ce30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44ce34:
    // 0x44ce34: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44ce38:
    if (ctx->pc == 0x44CE38u) {
        ctx->pc = 0x44CE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE34u;
        // 0x44ce38: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CE3Cu;
        goto label_44ce3c;
    }
    ctx->pc = 0x44CE34u;
    {
        const bool branch_taken_0x44ce34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44CE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE34u;
        // 0x44ce38: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ce34) {
            ctx->pc = 0x44CE44u;
            goto label_44ce44;
        }
    }
    ctx->pc = 0x44CE3Cu;
label_44ce3c:
    // 0x44ce3c: 0xc1f203e  jal         func_7C80F8
label_44ce40:
    if (ctx->pc == 0x44CE40u) {
        ctx->pc = 0x44CE44u;
        goto label_44ce44;
    }
    ctx->pc = 0x44CE3Cu;
    SET_GPR_U32(ctx, 31, 0x44CE44u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44CE3Cu, 0x44CE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CE44u;
label_44ce44:
    // 0x44ce44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44ce44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44ce48:
    // 0x44ce48: 0x3e00008  jr          $ra
label_44ce4c:
    if (ctx->pc == 0x44CE4Cu) {
        ctx->pc = 0x44CE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE48u;
        // 0x44ce4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CE50u;
        goto label_44ce50;
    }
    ctx->pc = 0x44CE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE48u;
        // 0x44ce4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CE48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CE50u;
label_44ce50:
    // 0x44ce50: 0x3e00008  jr          $ra
label_44ce54:
    if (ctx->pc == 0x44CE54u) {
        ctx->pc = 0x44CE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE50u;
        // 0x44ce54: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CE58u;
        goto label_44ce58;
    }
    ctx->pc = 0x44CE50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE50u;
        // 0x44ce54: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CE50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CE58u;
label_44ce58:
    // 0x44ce58: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44ce58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44ce5c:
    // 0x44ce5c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44ce5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44ce60:
    // 0x44ce60: 0x24420f28  addiu       $v0, $v0, 0xF28
    ctx->pc = 0x44ce60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3880));
label_44ce64:
    // 0x44ce64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44ce64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44ce68:
    // 0x44ce68: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44ce68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44ce6c:
    // 0x44ce6c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44ce70:
    if (ctx->pc == 0x44CE70u) {
        ctx->pc = 0x44CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE6Cu;
        // 0x44ce70: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CE74u;
        goto label_44ce74;
    }
    ctx->pc = 0x44CE6Cu;
    {
        const bool branch_taken_0x44ce6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE6Cu;
        // 0x44ce70: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ce6c) {
            ctx->pc = 0x44CE7Cu;
            goto label_44ce7c;
        }
    }
    ctx->pc = 0x44CE74u;
label_44ce74:
    // 0x44ce74: 0xc1f203e  jal         func_7C80F8
label_44ce78:
    if (ctx->pc == 0x44CE78u) {
        ctx->pc = 0x44CE7Cu;
        goto label_44ce7c;
    }
    ctx->pc = 0x44CE74u;
    SET_GPR_U32(ctx, 31, 0x44CE7Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44CE74u, 0x44CE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CE7Cu;
label_44ce7c:
    // 0x44ce7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44ce7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44ce80:
    // 0x44ce80: 0x3e00008  jr          $ra
label_44ce84:
    if (ctx->pc == 0x44CE84u) {
        ctx->pc = 0x44CE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE80u;
        // 0x44ce84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CE88u;
        goto label_44ce88;
    }
    ctx->pc = 0x44CE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE80u;
        // 0x44ce84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CE88u;
label_44ce88:
    // 0x44ce88: 0x3e00008  jr          $ra
label_44ce8c:
    if (ctx->pc == 0x44CE8Cu) {
        ctx->pc = 0x44CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE88u;
        // 0x44ce8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CE90u;
        goto label_44ce90;
    }
    ctx->pc = 0x44CE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE88u;
        // 0x44ce8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CE90u;
label_44ce90:
    // 0x44ce90: 0x3e00008  jr          $ra
label_44ce94:
    if (ctx->pc == 0x44CE94u) {
        ctx->pc = 0x44CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE90u;
        // 0x44ce94: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CE98u;
        goto label_44ce98;
    }
    ctx->pc = 0x44CE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE90u;
        // 0x44ce94: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CE90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CE98u;
label_44ce98:
    // 0x44ce98: 0x3e00008  jr          $ra
label_44ce9c:
    if (ctx->pc == 0x44CE9Cu) {
        ctx->pc = 0x44CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE98u;
        // 0x44ce9c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CEA0u;
        goto label_44cea0;
    }
    ctx->pc = 0x44CE98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE98u;
        // 0x44ce9c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CE98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CEA0u;
label_44cea0:
    // 0x44cea0: 0x3e00008  jr          $ra
label_44cea4:
    if (ctx->pc == 0x44CEA4u) {
        ctx->pc = 0x44CEA8u;
        goto label_44cea8;
    }
    ctx->pc = 0x44CEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CEA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CEA8u;
label_44cea8:
    // 0x44cea8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44cea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44ceac:
    // 0x44ceac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44ceacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44ceb0:
    // 0x44ceb0: 0x24420ee0  addiu       $v0, $v0, 0xEE0
    ctx->pc = 0x44ceb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3808));
label_44ceb4:
    // 0x44ceb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44ceb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44ceb8:
    // 0x44ceb8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44ceb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44cebc:
    // 0x44cebc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44cec0:
    if (ctx->pc == 0x44CEC0u) {
        ctx->pc = 0x44CEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CEBCu;
        // 0x44cec0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CEC4u;
        goto label_44cec4;
    }
    ctx->pc = 0x44CEBCu;
    {
        const bool branch_taken_0x44cebc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44CEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CEBCu;
        // 0x44cec0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44cebc) {
            ctx->pc = 0x44CECCu;
            goto label_44cecc;
        }
    }
    ctx->pc = 0x44CEC4u;
label_44cec4:
    // 0x44cec4: 0xc1f203e  jal         func_7C80F8
label_44cec8:
    if (ctx->pc == 0x44CEC8u) {
        ctx->pc = 0x44CECCu;
        goto label_44cecc;
    }
    ctx->pc = 0x44CEC4u;
    SET_GPR_U32(ctx, 31, 0x44CECCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44CEC4u, 0x44CECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CECCu;
label_44cecc:
    // 0x44cecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44ceccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44ced0:
    // 0x44ced0: 0x3e00008  jr          $ra
label_44ced4:
    if (ctx->pc == 0x44CED4u) {
        ctx->pc = 0x44CED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CED0u;
        // 0x44ced4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CED8u;
        goto label_44ced8;
    }
    ctx->pc = 0x44CED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CED0u;
        // 0x44ced4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CED8u;
label_44ced8:
    // 0x44ced8: 0x3e00008  jr          $ra
label_44cedc:
    if (ctx->pc == 0x44CEDCu) {
        ctx->pc = 0x44CEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CED8u;
        // 0x44cedc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CEE0u;
        goto label_44cee0;
    }
    ctx->pc = 0x44CED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CED8u;
        // 0x44cedc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CEE0u;
label_44cee0:
    // 0x44cee0: 0x3e00008  jr          $ra
label_44cee4:
    if (ctx->pc == 0x44CEE4u) {
        ctx->pc = 0x44CEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CEE0u;
        // 0x44cee4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CEE8u;
        goto label_44cee8;
    }
    ctx->pc = 0x44CEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CEE0u;
        // 0x44cee4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CEE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CEE8u;
label_44cee8:
    // 0x44cee8: 0x3e00008  jr          $ra
label_44ceec:
    if (ctx->pc == 0x44CEECu) {
        ctx->pc = 0x44CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CEE8u;
        // 0x44ceec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CEF0u;
        goto label_44cef0;
    }
    ctx->pc = 0x44CEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CEE8u;
        // 0x44ceec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CEF0u;
label_44cef0:
    // 0x44cef0: 0x3e00008  jr          $ra
label_44cef4:
    if (ctx->pc == 0x44CEF4u) {
        ctx->pc = 0x44CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CEF0u;
        // 0x44cef4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CEF8u;
        goto label_44cef8;
    }
    ctx->pc = 0x44CEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CEF0u;
        // 0x44cef4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CEF8u;
label_44cef8:
    // 0x44cef8: 0x3e00008  jr          $ra
label_44cefc:
    if (ctx->pc == 0x44CEFCu) {
        ctx->pc = 0x44CEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CEF8u;
        // 0x44cefc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CF00u;
        goto label_44cf00;
    }
    ctx->pc = 0x44CEF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CEF8u;
        // 0x44cefc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CEF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CF00u;
label_44cf00:
    // 0x44cf00: 0x3e00008  jr          $ra
label_44cf04:
    if (ctx->pc == 0x44CF04u) {
        ctx->pc = 0x44CF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CF00u;
        // 0x44cf04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CF08u;
        goto label_44cf08;
    }
    ctx->pc = 0x44CF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CF00u;
        // 0x44cf04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CF08u;
label_44cf08:
    // 0x44cf08: 0x3e00008  jr          $ra
label_44cf0c:
    if (ctx->pc == 0x44CF0Cu) {
        ctx->pc = 0x44CF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CF08u;
        // 0x44cf0c: 0x8f82298c  lw          $v0, 0x298C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10636)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CF10u;
        goto label_44cf10;
    }
    ctx->pc = 0x44CF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CF08u;
        // 0x44cf0c: 0x8f82298c  lw          $v0, 0x298C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10636)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CF08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CF10u;
label_44cf10:
    // 0x44cf10: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44cf10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44cf14:
    // 0x44cf14: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44cf14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44cf18:
    // 0x44cf18: 0x24420e90  addiu       $v0, $v0, 0xE90
    ctx->pc = 0x44cf18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3728));
label_44cf1c:
    // 0x44cf1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44cf1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44cf20:
    // 0x44cf20: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44cf20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44cf24:
    // 0x44cf24: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44cf28:
    if (ctx->pc == 0x44CF28u) {
        ctx->pc = 0x44CF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CF24u;
        // 0x44cf28: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CF2Cu;
        goto label_44cf2c;
    }
    ctx->pc = 0x44CF24u;
    {
        const bool branch_taken_0x44cf24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44CF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CF24u;
        // 0x44cf28: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44cf24) {
            ctx->pc = 0x44CF34u;
            goto label_44cf34;
        }
    }
    ctx->pc = 0x44CF2Cu;
label_44cf2c:
    // 0x44cf2c: 0xc1f203e  jal         func_7C80F8
label_44cf30:
    if (ctx->pc == 0x44CF30u) {
        ctx->pc = 0x44CF34u;
        goto label_44cf34;
    }
    ctx->pc = 0x44CF2Cu;
    SET_GPR_U32(ctx, 31, 0x44CF34u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44CF2Cu, 0x44CF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CF34u;
label_44cf34:
    // 0x44cf34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44cf34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44cf38:
    // 0x44cf38: 0x3e00008  jr          $ra
label_44cf3c:
    if (ctx->pc == 0x44CF3Cu) {
        ctx->pc = 0x44CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CF38u;
        // 0x44cf3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CF40u;
        goto label_44cf40;
    }
    ctx->pc = 0x44CF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CF38u;
        // 0x44cf3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CF38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CF40u;
label_44cf40:
    // 0x44cf40: 0x3e00008  jr          $ra
label_44cf44:
    if (ctx->pc == 0x44CF44u) {
        ctx->pc = 0x44CF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CF40u;
        // 0x44cf44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CF48u;
        goto label_44cf48;
    }
    ctx->pc = 0x44CF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CF40u;
        // 0x44cf44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CF48u;
label_44cf48:
    // 0x44cf48: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44cf48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44cf4c:
    // 0x44cf4c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44cf4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44cf50:
    // 0x44cf50: 0x24420e60  addiu       $v0, $v0, 0xE60
    ctx->pc = 0x44cf50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3680));
label_44cf54:
    // 0x44cf54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44cf54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44cf58:
    // 0x44cf58: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44cf58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44cf5c:
    // 0x44cf5c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44cf60:
    if (ctx->pc == 0x44CF60u) {
        ctx->pc = 0x44CF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CF5Cu;
        // 0x44cf60: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CF64u;
        goto label_44cf64;
    }
    ctx->pc = 0x44CF5Cu;
    {
        const bool branch_taken_0x44cf5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44CF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CF5Cu;
        // 0x44cf60: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44cf5c) {
            ctx->pc = 0x44CF6Cu;
            goto label_44cf6c;
        }
    }
    ctx->pc = 0x44CF64u;
label_44cf64:
    // 0x44cf64: 0xc1f203e  jal         func_7C80F8
label_44cf68:
    if (ctx->pc == 0x44CF68u) {
        ctx->pc = 0x44CF6Cu;
        goto label_44cf6c;
    }
    ctx->pc = 0x44CF64u;
    SET_GPR_U32(ctx, 31, 0x44CF6Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44CF64u, 0x44CF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CF6Cu;
label_44cf6c:
    // 0x44cf6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44cf6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44cf70:
    // 0x44cf70: 0x3e00008  jr          $ra
label_44cf74:
    if (ctx->pc == 0x44CF74u) {
        ctx->pc = 0x44CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CF70u;
        // 0x44cf74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CF78u;
        goto label_44cf78;
    }
    ctx->pc = 0x44CF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CF70u;
        // 0x44cf74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CF70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CF78u;
label_44cf78:
    // 0x44cf78: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44cf78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44cf7c:
    // 0x44cf7c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44cf7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44cf80:
    // 0x44cf80: 0x24420e38  addiu       $v0, $v0, 0xE38
    ctx->pc = 0x44cf80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3640));
label_44cf84:
    // 0x44cf84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44cf84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44cf88:
    // 0x44cf88: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44cf88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44cf8c:
    // 0x44cf8c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44cf90:
    if (ctx->pc == 0x44CF90u) {
        ctx->pc = 0x44CF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CF8Cu;
        // 0x44cf90: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CF94u;
        goto label_44cf94;
    }
    ctx->pc = 0x44CF8Cu;
    {
        const bool branch_taken_0x44cf8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44CF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CF8Cu;
        // 0x44cf90: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44cf8c) {
            ctx->pc = 0x44CF9Cu;
            goto label_44cf9c;
        }
    }
    ctx->pc = 0x44CF94u;
label_44cf94:
    // 0x44cf94: 0xc1f203e  jal         func_7C80F8
label_44cf98:
    if (ctx->pc == 0x44CF98u) {
        ctx->pc = 0x44CF9Cu;
        goto label_44cf9c;
    }
    ctx->pc = 0x44CF94u;
    SET_GPR_U32(ctx, 31, 0x44CF9Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44CF94u, 0x44CF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CF9Cu;
label_44cf9c:
    // 0x44cf9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44cf9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44cfa0:
    // 0x44cfa0: 0x3e00008  jr          $ra
label_44cfa4:
    if (ctx->pc == 0x44CFA4u) {
        ctx->pc = 0x44CFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CFA0u;
        // 0x44cfa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CFA8u;
        goto label_44cfa8;
    }
    ctx->pc = 0x44CFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CFA0u;
        // 0x44cfa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CFA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CFA8u;
label_44cfa8:
    // 0x44cfa8: 0x3e00008  jr          $ra
label_44cfac:
    if (ctx->pc == 0x44CFACu) {
        ctx->pc = 0x44CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CFA8u;
        // 0x44cfac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CFB0u;
        goto label_44cfb0;
    }
    ctx->pc = 0x44CFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CFA8u;
        // 0x44cfac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CFA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CFB0u;
label_44cfb0:
    // 0x44cfb0: 0x3e00008  jr          $ra
label_44cfb4:
    if (ctx->pc == 0x44CFB4u) {
        ctx->pc = 0x44CFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CFB0u;
        // 0x44cfb4: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CFB8u;
        goto label_44cfb8;
    }
    ctx->pc = 0x44CFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CFB0u;
        // 0x44cfb4: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CFB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CFB8u;
label_44cfb8:
    // 0x44cfb8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44cfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44cfbc:
    // 0x44cfbc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44cfbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44cfc0:
    // 0x44cfc0: 0x24420d90  addiu       $v0, $v0, 0xD90
    ctx->pc = 0x44cfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3472));
label_44cfc4:
    // 0x44cfc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44cfc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44cfc8:
    // 0x44cfc8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44cfc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44cfcc:
    // 0x44cfcc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44cfd0:
    if (ctx->pc == 0x44CFD0u) {
        ctx->pc = 0x44CFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CFCCu;
        // 0x44cfd0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CFD4u;
        goto label_44cfd4;
    }
    ctx->pc = 0x44CFCCu;
    {
        const bool branch_taken_0x44cfcc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44CFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CFCCu;
        // 0x44cfd0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44cfcc) {
            ctx->pc = 0x44CFDCu;
            goto label_44cfdc;
        }
    }
    ctx->pc = 0x44CFD4u;
label_44cfd4:
    // 0x44cfd4: 0xc1f203e  jal         func_7C80F8
label_44cfd8:
    if (ctx->pc == 0x44CFD8u) {
        ctx->pc = 0x44CFDCu;
        goto label_44cfdc;
    }
    ctx->pc = 0x44CFD4u;
    SET_GPR_U32(ctx, 31, 0x44CFDCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44CFD4u, 0x44CFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CFDCu;
label_44cfdc:
    // 0x44cfdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44cfdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44cfe0:
    // 0x44cfe0: 0x3e00008  jr          $ra
label_44cfe4:
    if (ctx->pc == 0x44CFE4u) {
        ctx->pc = 0x44CFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CFE0u;
        // 0x44cfe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CFE8u;
        goto label_44cfe8;
    }
    ctx->pc = 0x44CFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CFE0u;
        // 0x44cfe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CFE8u;
label_44cfe8:
    // 0x44cfe8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44cfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44cfec:
    // 0x44cfec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44cfecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44cff0:
    // 0x44cff0: 0x24420cd0  addiu       $v0, $v0, 0xCD0
    ctx->pc = 0x44cff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3280));
label_44cff4:
    // 0x44cff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44cff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44cff8:
    // 0x44cff8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x44cff8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_44cffc:
    // 0x44cffc: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44cffcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44d000:
    // 0x44d000: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44d004:
    if (ctx->pc == 0x44D004u) {
        ctx->pc = 0x44D004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D000u;
        // 0x44d004: 0xaf8020f8  sw          $zero, 0x20F8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8440), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D008u;
        goto label_44d008;
    }
    ctx->pc = 0x44D000u;
    {
        const bool branch_taken_0x44d000 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D000u;
        // 0x44d004: 0xaf8020f8  sw          $zero, 0x20F8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8440), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d000) {
            ctx->pc = 0x44D010u;
            goto label_44d010;
        }
    }
    ctx->pc = 0x44D008u;
label_44d008:
    // 0x44d008: 0xc1f203e  jal         func_7C80F8
label_44d00c:
    if (ctx->pc == 0x44D00Cu) {
        ctx->pc = 0x44D010u;
        goto label_44d010;
    }
    ctx->pc = 0x44D008u;
    SET_GPR_U32(ctx, 31, 0x44D010u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D008u, 0x44D010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D010u;
label_44d010:
    // 0x44d010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d014:
    // 0x44d014: 0x3e00008  jr          $ra
label_44d018:
    if (ctx->pc == 0x44D018u) {
        ctx->pc = 0x44D018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D014u;
        // 0x44d018: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D01Cu;
        goto label_44d01c;
    }
    ctx->pc = 0x44D014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D014u;
        // 0x44d018: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D01Cu;
label_44d01c:
    // 0x44d01c: 0x0  nop
    ctx->pc = 0x44d01cu;
    // NOP
label_44d020:
    // 0x44d020: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x44d020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_44d024:
    // 0x44d024: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x44d024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44d028:
    // 0x44d028: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x44d028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_44d02c:
    // 0x44d02c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44d02cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44d030:
    // 0x44d030: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x44d030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_44d034:
    // 0x44d034: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x44d034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_44d038:
    // 0x44d038: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x44d038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_44d03c:
    // 0x44d03c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x44d03cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44d040:
    // 0x44d040: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x44d040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_44d044:
    // 0x44d044: 0x24a5e778  addiu       $a1, $a1, -0x1888
    ctx->pc = 0x44d044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961016));
label_44d048:
    // 0x44d048: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x44d048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_44d04c:
    // 0x44d04c: 0xc1eb944  jal         func_7AE510
label_44d050:
    if (ctx->pc == 0x44D050u) {
        ctx->pc = 0x44D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D04Cu;
        // 0x44d050: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D054u;
        goto label_44d054;
    }
    ctx->pc = 0x44D04Cu;
    SET_GPR_U32(ctx, 31, 0x44D054u);
    ctx->pc = 0x44D050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44D04Cu;
    // 0x44d050: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x44D04Cu, 0x44D054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D054u;
label_44d054:
    // 0x44d054: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
label_44d058:
    if (ctx->pc == 0x44D058u) {
        ctx->pc = 0x44D058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D054u;
        // 0x44d058: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D05Cu;
        goto label_44d05c;
    }
    ctx->pc = 0x44D054u;
    {
        const bool branch_taken_0x44d054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44D058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D054u;
        // 0x44d058: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d054) {
            ctx->pc = 0x44D0F8u;
            goto label_44d0f8;
        }
    }
    ctx->pc = 0x44D05Cu;
label_44d05c:
    // 0x44d05c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d05cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d060:
    // 0x44d060: 0x24501490  addiu       $s0, $v0, 0x1490
    ctx->pc = 0x44d060u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 5264));
label_44d064:
    // 0x44d064: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x44d064u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44d068:
    // 0x44d068: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x44d068u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_44d06c:
    // 0x44d06c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_44d070:
    if (ctx->pc == 0x44D070u) {
        ctx->pc = 0x44D070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D06Cu;
        // 0x44d070: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D074u;
        goto label_44d074;
    }
    ctx->pc = 0x44D06Cu;
    {
        const bool branch_taken_0x44d06c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D06Cu;
        // 0x44d070: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d06c) {
            ctx->pc = 0x44D0F4u;
            goto label_44d0f4;
        }
    }
    ctx->pc = 0x44D074u;
label_44d074:
    // 0x44d074: 0x6a020007  ldl         $v0, 0x7($s0)
    ctx->pc = 0x44d074u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_44d078:
    // 0x44d078: 0x6e020000  ldr         $v0, 0x0($s0)
    ctx->pc = 0x44d078u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_44d07c:
    // 0x44d07c: 0x6a03000f  ldl         $v1, 0xF($s0)
    ctx->pc = 0x44d07cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_44d080:
    // 0x44d080: 0x6e030008  ldr         $v1, 0x8($s0)
    ctx->pc = 0x44d080u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_44d084:
    // 0x44d084: 0x6a050017  ldl         $a1, 0x17($s0)
    ctx->pc = 0x44d084u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_44d088:
    // 0x44d088: 0x6e050010  ldr         $a1, 0x10($s0)
    ctx->pc = 0x44d088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_44d08c:
    // 0x44d08c: 0x6a06001f  ldl         $a2, 0x1F($s0)
    ctx->pc = 0x44d08cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_44d090:
    // 0x44d090: 0x6e060018  ldr         $a2, 0x18($s0)
    ctx->pc = 0x44d090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_44d094:
    // 0x44d094: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x44d094u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44d098:
    // 0x44d098: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x44d098u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44d09c:
    // 0x44d09c: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x44d09cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44d0a0:
    // 0x44d0a0: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x44d0a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44d0a4:
    // 0x44d0a4: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x44d0a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44d0a8:
    // 0x44d0a8: 0xb7a50010  sdr         $a1, 0x10($sp)
    ctx->pc = 0x44d0a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44d0ac:
    // 0x44d0ac: 0xb3a6001f  sdl         $a2, 0x1F($sp)
    ctx->pc = 0x44d0acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44d0b0:
    // 0x44d0b0: 0xb7a60018  sdr         $a2, 0x18($sp)
    ctx->pc = 0x44d0b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44d0b4:
    // 0x44d0b4: 0x6a020027  ldl         $v0, 0x27($s0)
    ctx->pc = 0x44d0b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_44d0b8:
    // 0x44d0b8: 0x6e020020  ldr         $v0, 0x20($s0)
    ctx->pc = 0x44d0b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_44d0bc:
    // 0x44d0bc: 0x6a03002f  ldl         $v1, 0x2F($s0)
    ctx->pc = 0x44d0bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_44d0c0:
    // 0x44d0c0: 0x6e030028  ldr         $v1, 0x28($s0)
    ctx->pc = 0x44d0c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_44d0c4:
    // 0x44d0c4: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x44d0c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44d0c8:
    // 0x44d0c8: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x44d0c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44d0cc:
    // 0x44d0cc: 0xb3a3002f  sdl         $v1, 0x2F($sp)
    ctx->pc = 0x44d0ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44d0d0:
    // 0x44d0d0: 0xc1eb99e  jal         func_7AE678
label_44d0d4:
    if (ctx->pc == 0x44D0D4u) {
        ctx->pc = 0x44D0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D0D0u;
        // 0x44d0d4: 0xb7a30028  sdr         $v1, 0x28($sp) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D0D8u;
        goto label_44d0d8;
    }
    ctx->pc = 0x44D0D0u;
    SET_GPR_U32(ctx, 31, 0x44D0D8u);
    ctx->pc = 0x44D0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44D0D0u;
    // 0x44d0d4: 0xb7a30028  sdr         $v1, 0x28($sp) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x44D0D0u, 0x44D0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D0D8u;
label_44d0d8:
    // 0x44d0d8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x44d0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_44d0dc:
    // 0x44d0dc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x44d0dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44d0e0:
    // 0x44d0e0: 0xc1eb944  jal         func_7AE510
label_44d0e4:
    if (ctx->pc == 0x44D0E4u) {
        ctx->pc = 0x44D0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D0E0u;
        // 0x44d0e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D0E8u;
        goto label_44d0e8;
    }
    ctx->pc = 0x44D0E0u;
    SET_GPR_U32(ctx, 31, 0x44D0E8u);
    ctx->pc = 0x44D0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44D0E0u;
    // 0x44d0e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x44D0E0u, 0x44D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D0E8u;
label_44d0e8:
    // 0x44d0e8: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
label_44d0ec:
    if (ctx->pc == 0x44D0ECu) {
        ctx->pc = 0x44D0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D0E8u;
        // 0x44d0ec: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D0F0u;
        goto label_44d0f0;
    }
    ctx->pc = 0x44D0E8u;
    {
        const bool branch_taken_0x44d0e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44D0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D0E8u;
        // 0x44d0ec: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d0e8) {
            ctx->pc = 0x44D068u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44d068;
        }
    }
    ctx->pc = 0x44D0F0u;
label_44d0f0:
    // 0x44d0f0: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x44d0f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44d0f4:
    // 0x44d0f4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x44d0f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_44d0f8:
    // 0x44d0f8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x44d0f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_44d0fc:
    // 0x44d0fc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x44d0fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_44d100:
    // 0x44d100: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x44d100u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_44d104:
    // 0x44d104: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x44d104u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_44d108:
    // 0x44d108: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x44d108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_44d10c:
    // 0x44d10c: 0x3e00008  jr          $ra
label_44d110:
    if (ctx->pc == 0x44D110u) {
        ctx->pc = 0x44D110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D10Cu;
        // 0x44d110: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D114u;
        goto label_44d114;
    }
    ctx->pc = 0x44D10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D10Cu;
        // 0x44d110: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D114u;
label_44d114:
    // 0x44d114: 0x0  nop
    ctx->pc = 0x44d114u;
    // NOP
label_44d118:
    // 0x44d118: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x44d118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44d11c:
    // 0x44d11c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d11cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d120:
    // 0x44d120: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44d120u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44d124:
    // 0x44d124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d128:
    // 0x44d128: 0x24a5e778  addiu       $a1, $a1, -0x1888
    ctx->pc = 0x44d128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961016));
label_44d12c:
    // 0x44d12c: 0xc1eb944  jal         func_7AE510
label_44d130:
    if (ctx->pc == 0x44D130u) {
        ctx->pc = 0x44D130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D12Cu;
        // 0x44d130: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D134u;
        goto label_44d134;
    }
    ctx->pc = 0x44D12Cu;
    SET_GPR_U32(ctx, 31, 0x44D134u);
    ctx->pc = 0x44D130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44D12Cu;
    // 0x44d130: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x44D12Cu, 0x44D134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D134u;
label_44d134:
    // 0x44d134: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x44d134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44d138:
    // 0x44d138: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d13c:
    // 0x44d13c: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x44d13cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_44d140:
    // 0x44d140: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x44d140u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_44d144:
    // 0x44d144: 0x3e00008  jr          $ra
label_44d148:
    if (ctx->pc == 0x44D148u) {
        ctx->pc = 0x44D148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D144u;
        // 0x44d148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D14Cu;
        goto label_44d14c;
    }
    ctx->pc = 0x44D144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D144u;
        // 0x44d148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D14Cu;
label_44d14c:
    // 0x44d14c: 0x0  nop
    ctx->pc = 0x44d14cu;
    // NOP
label_44d150:
    // 0x44d150: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44d150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44d154:
    // 0x44d154: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x44d154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44d158:
    // 0x44d158: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44d158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_44d15c:
    // 0x44d15c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44d15cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44d160:
    // 0x44d160: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44d160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_44d164:
    // 0x44d164: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x44d164u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_44d168:
    // 0x44d168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d16c:
    // 0x44d16c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x44d16cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44d170:
    // 0x44d170: 0x24a5e778  addiu       $a1, $a1, -0x1888
    ctx->pc = 0x44d170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961016));
label_44d174:
    // 0x44d174: 0xc1eb944  jal         func_7AE510
label_44d178:
    if (ctx->pc == 0x44D178u) {
        ctx->pc = 0x44D178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D174u;
        // 0x44d178: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D17Cu;
        goto label_44d17c;
    }
    ctx->pc = 0x44D174u;
    SET_GPR_U32(ctx, 31, 0x44D17Cu);
    ctx->pc = 0x44D178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44D174u;
    // 0x44d178: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x44D174u, 0x44D17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D17Cu;
label_44d17c:
    // 0x44d17c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
label_44d180:
    if (ctx->pc == 0x44D180u) {
        ctx->pc = 0x44D180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D17Cu;
        // 0x44d180: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D184u;
        goto label_44d184;
    }
    ctx->pc = 0x44D17Cu;
    {
        const bool branch_taken_0x44d17c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44D180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D17Cu;
        // 0x44d180: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d17c) {
            ctx->pc = 0x44D1C8u;
            goto label_44d1c8;
        }
    }
    ctx->pc = 0x44D184u;
label_44d184:
    // 0x44d184: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44d184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44d188:
    // 0x44d188: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
label_44d18c:
    if (ctx->pc == 0x44D18Cu) {
        ctx->pc = 0x44D18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D188u;
        // 0x44d18c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D190u;
        goto label_44d190;
    }
    ctx->pc = 0x44D188u;
    {
        const bool branch_taken_0x44d188 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x44D18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D188u;
        // 0x44d18c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d188) {
            ctx->pc = 0x44D1B4u;
            goto label_44d1b4;
        }
    }
    ctx->pc = 0x44D190u;
label_44d190:
    // 0x44d190: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_44d194:
    if (ctx->pc == 0x44D194u) {
        ctx->pc = 0x44D194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D190u;
        // 0x44d194: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D198u;
        goto label_44d198;
    }
    ctx->pc = 0x44D190u;
    {
        const bool branch_taken_0x44d190 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D190u;
        // 0x44d194: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d190) {
            ctx->pc = 0x44D1A8u;
            goto label_44d1a8;
        }
    }
    ctx->pc = 0x44D198u;
label_44d198:
    // 0x44d198: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
label_44d19c:
    if (ctx->pc == 0x44D19Cu) {
        ctx->pc = 0x44D19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D198u;
        // 0x44d19c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D1A0u;
        goto label_44d1a0;
    }
    ctx->pc = 0x44D198u;
    {
        const bool branch_taken_0x44d198 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x44D19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D198u;
        // 0x44d19c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d198) {
            ctx->pc = 0x44D1BCu;
            goto label_44d1bc;
        }
    }
    ctx->pc = 0x44D1A0u;
label_44d1a0:
    // 0x44d1a0: 0x10000009  b           . + 4 + (0x9 << 2)
label_44d1a4:
    if (ctx->pc == 0x44D1A4u) {
        ctx->pc = 0x44D1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D1A0u;
        // 0x44d1a4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D1A8u;
        goto label_44d1a8;
    }
    ctx->pc = 0x44D1A0u;
    {
        const bool branch_taken_0x44d1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D1A0u;
        // 0x44d1a4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d1a0) {
            ctx->pc = 0x44D1C8u;
            goto label_44d1c8;
        }
    }
    ctx->pc = 0x44D1A8u;
label_44d1a8:
    // 0x44d1a8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d1ac:
    // 0x44d1ac: 0x10000005  b           . + 4 + (0x5 << 2)
label_44d1b0:
    if (ctx->pc == 0x44D1B0u) {
        ctx->pc = 0x44D1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D1ACu;
        // 0x44d1b0: 0x2451e0c0  addiu       $s1, $v0, -0x1F40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959296));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D1B4u;
        goto label_44d1b4;
    }
    ctx->pc = 0x44D1ACu;
    {
        const bool branch_taken_0x44d1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D1ACu;
        // 0x44d1b0: 0x2451e0c0  addiu       $s1, $v0, -0x1F40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d1ac) {
            ctx->pc = 0x44D1C4u;
            goto label_44d1c4;
        }
    }
    ctx->pc = 0x44D1B4u;
label_44d1b4:
    // 0x44d1b4: 0x10000003  b           . + 4 + (0x3 << 2)
label_44d1b8:
    if (ctx->pc == 0x44D1B8u) {
        ctx->pc = 0x44D1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D1B4u;
        // 0x44d1b8: 0x2451e0d0  addiu       $s1, $v0, -0x1F30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D1BCu;
        goto label_44d1bc;
    }
    ctx->pc = 0x44D1B4u;
    {
        const bool branch_taken_0x44d1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D1B4u;
        // 0x44d1b8: 0x2451e0d0  addiu       $s1, $v0, -0x1F30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d1b4) {
            ctx->pc = 0x44D1C4u;
            goto label_44d1c4;
        }
    }
    ctx->pc = 0x44D1BCu;
label_44d1bc:
    // 0x44d1bc: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d1c0:
    // 0x44d1c0: 0x2451e0e0  addiu       $s1, $v0, -0x1F20
    ctx->pc = 0x44d1c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959328));
label_44d1c4:
    // 0x44d1c4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x44d1c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44d1c8:
    // 0x44d1c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44d1c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44d1cc:
    // 0x44d1cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44d1ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44d1d0:
    // 0x44d1d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d1d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d1d4:
    // 0x44d1d4: 0x3e00008  jr          $ra
label_44d1d8:
    if (ctx->pc == 0x44D1D8u) {
        ctx->pc = 0x44D1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D1D4u;
        // 0x44d1d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D1DCu;
        goto label_44d1dc;
    }
    ctx->pc = 0x44D1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D1D4u;
        // 0x44d1d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D1DCu;
label_44d1dc:
    // 0x44d1dc: 0x0  nop
    ctx->pc = 0x44d1dcu;
    // NOP
label_44d1e0:
    // 0x44d1e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44d1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44d1e4:
    // 0x44d1e4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x44d1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44d1e8:
    // 0x44d1e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44d1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_44d1ec:
    // 0x44d1ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44d1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44d1f0:
    // 0x44d1f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44d1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_44d1f4:
    // 0x44d1f4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x44d1f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_44d1f8:
    // 0x44d1f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d1f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d1fc:
    // 0x44d1fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x44d1fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44d200:
    // 0x44d200: 0x24a5e778  addiu       $a1, $a1, -0x1888
    ctx->pc = 0x44d200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961016));
label_44d204:
    // 0x44d204: 0xc1eb944  jal         func_7AE510
label_44d208:
    if (ctx->pc == 0x44D208u) {
        ctx->pc = 0x44D208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D204u;
        // 0x44d208: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D20Cu;
        goto label_44d20c;
    }
    ctx->pc = 0x44D204u;
    SET_GPR_U32(ctx, 31, 0x44D20Cu);
    ctx->pc = 0x44D208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44D204u;
    // 0x44d208: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x44D204u, 0x44D20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D20Cu;
label_44d20c:
    // 0x44d20c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_44d210:
    if (ctx->pc == 0x44D210u) {
        ctx->pc = 0x44D210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D20Cu;
        // 0x44d210: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D214u;
        goto label_44d214;
    }
    ctx->pc = 0x44D20Cu;
    {
        const bool branch_taken_0x44d20c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44D210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D20Cu;
        // 0x44d210: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d20c) {
            ctx->pc = 0x44D238u;
            goto label_44d238;
        }
    }
    ctx->pc = 0x44D214u;
label_44d214:
    // 0x44d214: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44d214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44d218:
    // 0x44d218: 0x52020006  beql        $s0, $v0, . + 4 + (0x6 << 2)
label_44d21c:
    if (ctx->pc == 0x44D21Cu) {
        ctx->pc = 0x44D21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D218u;
        // 0x44d21c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D220u;
        goto label_44d220;
    }
    ctx->pc = 0x44D218u;
    {
        const bool branch_taken_0x44d218 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x44d218) {
            ctx->pc = 0x44D21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44D218u;
            // 0x44d21c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44D234u;
            goto label_44d234;
        }
    }
    ctx->pc = 0x44D220u;
label_44d220:
    // 0x44d220: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_44d224:
    if (ctx->pc == 0x44D224u) {
        ctx->pc = 0x44D224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D220u;
        // 0x44d224: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D228u;
        goto label_44d228;
    }
    ctx->pc = 0x44D220u;
    {
        const bool branch_taken_0x44d220 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D220u;
        // 0x44d224: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d220) {
            ctx->pc = 0x44D230u;
            goto label_44d230;
        }
    }
    ctx->pc = 0x44D228u;
label_44d228:
    // 0x44d228: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
label_44d22c:
    if (ctx->pc == 0x44D22Cu) {
        ctx->pc = 0x44D22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D228u;
        // 0x44d22c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D230u;
        goto label_44d230;
    }
    ctx->pc = 0x44D228u;
    {
        const bool branch_taken_0x44d228 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x44D22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D228u;
        // 0x44d22c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d228) {
            ctx->pc = 0x44D234u;
            goto label_44d234;
        }
    }
    ctx->pc = 0x44D230u;
label_44d230:
    // 0x44d230: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x44d230u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44d234:
    // 0x44d234: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x44d234u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44d238:
    // 0x44d238: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44d238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44d23c:
    // 0x44d23c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44d23cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44d240:
    // 0x44d240: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d244:
    // 0x44d244: 0x3e00008  jr          $ra
label_44d248:
    if (ctx->pc == 0x44D248u) {
        ctx->pc = 0x44D248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D244u;
        // 0x44d248: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D24Cu;
        goto label_44d24c;
    }
    ctx->pc = 0x44D244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D244u;
        // 0x44d248: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D24Cu;
label_44d24c:
    // 0x44d24c: 0x0  nop
    ctx->pc = 0x44d24cu;
    // NOP
label_44d250:
    // 0x44d250: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x44d250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_44d254:
    // 0x44d254: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x44d254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44d258:
    // 0x44d258: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x44d258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_44d25c:
    // 0x44d25c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44d25cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44d260:
    // 0x44d260: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x44d260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_44d264:
    // 0x44d264: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x44d264u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_44d268:
    // 0x44d268: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x44d268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_44d26c:
    // 0x44d26c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x44d26cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_44d270:
    // 0x44d270: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d274:
    // 0x44d274: 0x24a5e778  addiu       $a1, $a1, -0x1888
    ctx->pc = 0x44d274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961016));
label_44d278:
    // 0x44d278: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x44d278u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44d27c:
    // 0x44d27c: 0xc1eb944  jal         func_7AE510
label_44d280:
    if (ctx->pc == 0x44D280u) {
        ctx->pc = 0x44D280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D27Cu;
        // 0x44d280: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D284u;
        goto label_44d284;
    }
    ctx->pc = 0x44D27Cu;
    SET_GPR_U32(ctx, 31, 0x44D284u);
    ctx->pc = 0x44D280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44D27Cu;
    // 0x44d280: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x44D27Cu, 0x44D284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D284u;
label_44d284:
    // 0x44d284: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
label_44d288:
    if (ctx->pc == 0x44D288u) {
        ctx->pc = 0x44D288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D284u;
        // 0x44d288: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D28Cu;
        goto label_44d28c;
    }
    ctx->pc = 0x44D284u;
    {
        const bool branch_taken_0x44d284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x44d284) {
            ctx->pc = 0x44D288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44D284u;
            // 0x44d288: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44D334u;
            goto label_44d334;
        }
    }
    ctx->pc = 0x44D28Cu;
label_44d28c:
    // 0x44d28c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x44d28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44d290:
    // 0x44d290: 0x12430012  beq         $s2, $v1, . + 4 + (0x12 << 2)
label_44d294:
    if (ctx->pc == 0x44D294u) {
        ctx->pc = 0x44D298u;
        goto label_44d298;
    }
    ctx->pc = 0x44D290u;
    {
        const bool branch_taken_0x44d290 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x44d290) {
            ctx->pc = 0x44D2DCu;
            goto label_44d2dc;
        }
    }
    ctx->pc = 0x44D298u;
label_44d298:
    // 0x44d298: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_44d29c:
    if (ctx->pc == 0x44D29Cu) {
        ctx->pc = 0x44D29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D298u;
        // 0x44d29c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D2A0u;
        goto label_44d2a0;
    }
    ctx->pc = 0x44D298u;
    {
        const bool branch_taken_0x44d298 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D298u;
        // 0x44d29c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d298) {
            ctx->pc = 0x44D2B0u;
            goto label_44d2b0;
        }
    }
    ctx->pc = 0x44D2A0u;
label_44d2a0:
    // 0x44d2a0: 0x12420019  beq         $s2, $v0, . + 4 + (0x19 << 2)
label_44d2a4:
    if (ctx->pc == 0x44D2A4u) {
        ctx->pc = 0x44D2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2A0u;
        // 0x44d2a4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D2A8u;
        goto label_44d2a8;
    }
    ctx->pc = 0x44D2A0u;
    {
        const bool branch_taken_0x44d2a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x44D2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2A0u;
        // 0x44d2a4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2a0) {
            ctx->pc = 0x44D308u;
            goto label_44d308;
        }
    }
    ctx->pc = 0x44D2A8u;
label_44d2a8:
    // 0x44d2a8: 0x10000022  b           . + 4 + (0x22 << 2)
label_44d2ac:
    if (ctx->pc == 0x44D2ACu) {
        ctx->pc = 0x44D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2A8u;
        // 0x44d2ac: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D2B0u;
        goto label_44d2b0;
    }
    ctx->pc = 0x44D2A8u;
    {
        const bool branch_taken_0x44d2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2A8u;
        // 0x44d2ac: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2a8) {
            ctx->pc = 0x44D334u;
            goto label_44d334;
        }
    }
    ctx->pc = 0x44D2B0u;
label_44d2b0:
    // 0x44d2b0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_44d2b4:
    if (ctx->pc == 0x44D2B4u) {
        ctx->pc = 0x44D2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2B0u;
        // 0x44d2b4: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D2B8u;
        goto label_44d2b8;
    }
    ctx->pc = 0x44D2B0u;
    {
        const bool branch_taken_0x44d2b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2B0u;
        // 0x44d2b4: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2b0) {
            ctx->pc = 0x44D2C8u;
            goto label_44d2c8;
        }
    }
    ctx->pc = 0x44D2B8u;
label_44d2b8:
    // 0x44d2b8: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
label_44d2bc:
    if (ctx->pc == 0x44D2BCu) {
        ctx->pc = 0x44D2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2B8u;
        // 0x44d2bc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D2C0u;
        goto label_44d2c0;
    }
    ctx->pc = 0x44D2B8u;
    {
        const bool branch_taken_0x44d2b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x44D2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2B8u;
        // 0x44d2bc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2b8) {
            ctx->pc = 0x44D2D0u;
            goto label_44d2d0;
        }
    }
    ctx->pc = 0x44D2C0u;
label_44d2c0:
    // 0x44d2c0: 0x1000001c  b           . + 4 + (0x1C << 2)
label_44d2c4:
    if (ctx->pc == 0x44D2C4u) {
        ctx->pc = 0x44D2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2C0u;
        // 0x44d2c4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D2C8u;
        goto label_44d2c8;
    }
    ctx->pc = 0x44D2C0u;
    {
        const bool branch_taken_0x44d2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2C0u;
        // 0x44d2c4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2c0) {
            ctx->pc = 0x44D334u;
            goto label_44d334;
        }
    }
    ctx->pc = 0x44D2C8u;
label_44d2c8:
    // 0x44d2c8: 0x10000019  b           . + 4 + (0x19 << 2)
label_44d2cc:
    if (ctx->pc == 0x44D2CCu) {
        ctx->pc = 0x44D2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2C8u;
        // 0x44d2cc: 0x2451e0f0  addiu       $s1, $v0, -0x1F10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D2D0u;
        goto label_44d2d0;
    }
    ctx->pc = 0x44D2C8u;
    {
        const bool branch_taken_0x44d2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2C8u;
        // 0x44d2cc: 0x2451e0f0  addiu       $s1, $v0, -0x1F10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2c8) {
            ctx->pc = 0x44D330u;
            goto label_44d330;
        }
    }
    ctx->pc = 0x44D2D0u;
label_44d2d0:
    // 0x44d2d0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d2d4:
    // 0x44d2d4: 0x10000016  b           . + 4 + (0x16 << 2)
label_44d2d8:
    if (ctx->pc == 0x44D2D8u) {
        ctx->pc = 0x44D2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2D4u;
        // 0x44d2d8: 0x2451e100  addiu       $s1, $v0, -0x1F00 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959360));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D2DCu;
        goto label_44d2dc;
    }
    ctx->pc = 0x44D2D4u;
    {
        const bool branch_taken_0x44d2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2D4u;
        // 0x44d2d8: 0x2451e100  addiu       $s1, $v0, -0x1F00 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2d4) {
            ctx->pc = 0x44D330u;
            goto label_44d330;
        }
    }
    ctx->pc = 0x44D2DCu;
label_44d2dc:
    // 0x44d2dc: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_44d2e0:
    if (ctx->pc == 0x44D2E0u) {
        ctx->pc = 0x44D2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2DCu;
        // 0x44d2e0: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D2E4u;
        goto label_44d2e4;
    }
    ctx->pc = 0x44D2DCu;
    {
        const bool branch_taken_0x44d2dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2DCu;
        // 0x44d2e0: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2dc) {
            ctx->pc = 0x44D2F4u;
            goto label_44d2f4;
        }
    }
    ctx->pc = 0x44D2E4u;
label_44d2e4:
    // 0x44d2e4: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
label_44d2e8:
    if (ctx->pc == 0x44D2E8u) {
        ctx->pc = 0x44D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2E4u;
        // 0x44d2e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D2ECu;
        goto label_44d2ec;
    }
    ctx->pc = 0x44D2E4u;
    {
        const bool branch_taken_0x44d2e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x44D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2E4u;
        // 0x44d2e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2e4) {
            ctx->pc = 0x44D2FCu;
            goto label_44d2fc;
        }
    }
    ctx->pc = 0x44D2ECu;
label_44d2ec:
    // 0x44d2ec: 0x10000011  b           . + 4 + (0x11 << 2)
label_44d2f0:
    if (ctx->pc == 0x44D2F0u) {
        ctx->pc = 0x44D2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2ECu;
        // 0x44d2f0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D2F4u;
        goto label_44d2f4;
    }
    ctx->pc = 0x44D2ECu;
    {
        const bool branch_taken_0x44d2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2ECu;
        // 0x44d2f0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2ec) {
            ctx->pc = 0x44D334u;
            goto label_44d334;
        }
    }
    ctx->pc = 0x44D2F4u;
label_44d2f4:
    // 0x44d2f4: 0x1000000e  b           . + 4 + (0xE << 2)
label_44d2f8:
    if (ctx->pc == 0x44D2F8u) {
        ctx->pc = 0x44D2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2F4u;
        // 0x44d2f8: 0x2451e110  addiu       $s1, $v0, -0x1EF0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D2FCu;
        goto label_44d2fc;
    }
    ctx->pc = 0x44D2F4u;
    {
        const bool branch_taken_0x44d2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D2F4u;
        // 0x44d2f8: 0x2451e110  addiu       $s1, $v0, -0x1EF0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d2f4) {
            ctx->pc = 0x44D330u;
            goto label_44d330;
        }
    }
    ctx->pc = 0x44D2FCu;
label_44d2fc:
    // 0x44d2fc: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d300:
    // 0x44d300: 0x1000000b  b           . + 4 + (0xB << 2)
label_44d304:
    if (ctx->pc == 0x44D304u) {
        ctx->pc = 0x44D304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D300u;
        // 0x44d304: 0x2451e120  addiu       $s1, $v0, -0x1EE0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959392));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D308u;
        goto label_44d308;
    }
    ctx->pc = 0x44D300u;
    {
        const bool branch_taken_0x44d300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D300u;
        // 0x44d304: 0x2451e120  addiu       $s1, $v0, -0x1EE0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d300) {
            ctx->pc = 0x44D330u;
            goto label_44d330;
        }
    }
    ctx->pc = 0x44D308u;
label_44d308:
    // 0x44d308: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_44d30c:
    if (ctx->pc == 0x44D30Cu) {
        ctx->pc = 0x44D30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D308u;
        // 0x44d30c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D310u;
        goto label_44d310;
    }
    ctx->pc = 0x44D308u;
    {
        const bool branch_taken_0x44d308 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D308u;
        // 0x44d30c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d308) {
            ctx->pc = 0x44D320u;
            goto label_44d320;
        }
    }
    ctx->pc = 0x44D310u;
label_44d310:
    // 0x44d310: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
label_44d314:
    if (ctx->pc == 0x44D314u) {
        ctx->pc = 0x44D314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D310u;
        // 0x44d314: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D318u;
        goto label_44d318;
    }
    ctx->pc = 0x44D310u;
    {
        const bool branch_taken_0x44d310 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x44D314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D310u;
        // 0x44d314: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d310) {
            ctx->pc = 0x44D328u;
            goto label_44d328;
        }
    }
    ctx->pc = 0x44D318u;
label_44d318:
    // 0x44d318: 0x10000006  b           . + 4 + (0x6 << 2)
label_44d31c:
    if (ctx->pc == 0x44D31Cu) {
        ctx->pc = 0x44D31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D318u;
        // 0x44d31c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D320u;
        goto label_44d320;
    }
    ctx->pc = 0x44D318u;
    {
        const bool branch_taken_0x44d318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D318u;
        // 0x44d31c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d318) {
            ctx->pc = 0x44D334u;
            goto label_44d334;
        }
    }
    ctx->pc = 0x44D320u;
label_44d320:
    // 0x44d320: 0x10000003  b           . + 4 + (0x3 << 2)
label_44d324:
    if (ctx->pc == 0x44D324u) {
        ctx->pc = 0x44D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D320u;
        // 0x44d324: 0x2451e130  addiu       $s1, $v0, -0x1ED0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D328u;
        goto label_44d328;
    }
    ctx->pc = 0x44D320u;
    {
        const bool branch_taken_0x44d320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D320u;
        // 0x44d324: 0x2451e130  addiu       $s1, $v0, -0x1ED0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d320) {
            ctx->pc = 0x44D330u;
            goto label_44d330;
        }
    }
    ctx->pc = 0x44D328u;
label_44d328:
    // 0x44d328: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d32c:
    // 0x44d32c: 0x2451e140  addiu       $s1, $v0, -0x1EC0
    ctx->pc = 0x44d32cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959424));
label_44d330:
    // 0x44d330: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x44d330u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44d334:
    // 0x44d334: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x44d334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_44d338:
    // 0x44d338: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x44d338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44d33c:
    // 0x44d33c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x44d33cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44d340:
    // 0x44d340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d344:
    // 0x44d344: 0x3e00008  jr          $ra
label_44d348:
    if (ctx->pc == 0x44D348u) {
        ctx->pc = 0x44D348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D344u;
        // 0x44d348: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D34Cu;
        goto label_44d34c;
    }
    ctx->pc = 0x44D344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D344u;
        // 0x44d348: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D34Cu;
label_44d34c:
    // 0x44d34c: 0x0  nop
    ctx->pc = 0x44d34cu;
    // NOP
label_44d350:
    // 0x44d350: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d354:
    // 0x44d354: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d354u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d358:
    // 0x44d358: 0x24420c60  addiu       $v0, $v0, 0xC60
    ctx->pc = 0x44d358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3168));
label_44d35c:
    // 0x44d35c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d35cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d360:
    // 0x44d360: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d360u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44d364:
    // 0x44d364: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44d368:
    if (ctx->pc == 0x44D368u) {
        ctx->pc = 0x44D368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D364u;
        // 0x44d368: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D36Cu;
        goto label_44d36c;
    }
    ctx->pc = 0x44D364u;
    {
        const bool branch_taken_0x44d364 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D364u;
        // 0x44d368: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d364) {
            ctx->pc = 0x44D374u;
            goto label_44d374;
        }
    }
    ctx->pc = 0x44D36Cu;
label_44d36c:
    // 0x44d36c: 0xc1f203e  jal         func_7C80F8
label_44d370:
    if (ctx->pc == 0x44D370u) {
        ctx->pc = 0x44D374u;
        goto label_44d374;
    }
    ctx->pc = 0x44D36Cu;
    SET_GPR_U32(ctx, 31, 0x44D374u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D36Cu, 0x44D374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D374u;
label_44d374:
    // 0x44d374: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d378:
    // 0x44d378: 0x3e00008  jr          $ra
label_44d37c:
    if (ctx->pc == 0x44D37Cu) {
        ctx->pc = 0x44D37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D378u;
        // 0x44d37c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D380u;
        goto label_44d380;
    }
    ctx->pc = 0x44D378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D378u;
        // 0x44d37c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D380u;
label_44d380:
    // 0x44d380: 0x3e00008  jr          $ra
label_44d384:
    if (ctx->pc == 0x44D384u) {
        ctx->pc = 0x44D384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D380u;
        // 0x44d384: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D388u;
        goto label_44d388;
    }
    ctx->pc = 0x44D380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D380u;
        // 0x44d384: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D388u;
label_44d388:
    // 0x44d388: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x44d388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_44d38c:
    // 0x44d38c: 0x3e00008  jr          $ra
label_44d390:
    if (ctx->pc == 0x44D390u) {
        ctx->pc = 0x44D390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D38Cu;
        // 0x44d390: 0x2442e780  addiu       $v0, $v0, -0x1880 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D394u;
        goto label_44d394;
    }
    ctx->pc = 0x44D38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D38Cu;
        // 0x44d390: 0x2442e780  addiu       $v0, $v0, -0x1880 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961024));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D394u;
label_44d394:
    // 0x44d394: 0x0  nop
    ctx->pc = 0x44d394u;
    // NOP
label_44d398:
    // 0x44d398: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d39c:
    // 0x44d39c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d39cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d3a0:
    // 0x44d3a0: 0x24420b90  addiu       $v0, $v0, 0xB90
    ctx->pc = 0x44d3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2960));
label_44d3a4:
    // 0x44d3a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d3a8:
    // 0x44d3a8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d3a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44d3ac:
    // 0x44d3ac: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44d3b0:
    if (ctx->pc == 0x44D3B0u) {
        ctx->pc = 0x44D3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D3ACu;
        // 0x44d3b0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D3B4u;
        goto label_44d3b4;
    }
    ctx->pc = 0x44D3ACu;
    {
        const bool branch_taken_0x44d3ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D3ACu;
        // 0x44d3b0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d3ac) {
            ctx->pc = 0x44D3BCu;
            goto label_44d3bc;
        }
    }
    ctx->pc = 0x44D3B4u;
label_44d3b4:
    // 0x44d3b4: 0xc1f203e  jal         func_7C80F8
label_44d3b8:
    if (ctx->pc == 0x44D3B8u) {
        ctx->pc = 0x44D3BCu;
        goto label_44d3bc;
    }
    ctx->pc = 0x44D3B4u;
    SET_GPR_U32(ctx, 31, 0x44D3BCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D3B4u, 0x44D3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D3BCu;
label_44d3bc:
    // 0x44d3bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d3bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d3c0:
    // 0x44d3c0: 0x3e00008  jr          $ra
label_44d3c4:
    if (ctx->pc == 0x44D3C4u) {
        ctx->pc = 0x44D3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D3C0u;
        // 0x44d3c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D3C8u;
        goto label_44d3c8;
    }
    ctx->pc = 0x44D3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D3C0u;
        // 0x44d3c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D3C8u;
label_44d3c8:
    // 0x44d3c8: 0x3e00008  jr          $ra
label_44d3cc:
    if (ctx->pc == 0x44D3CCu) {
        ctx->pc = 0x44D3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D3C8u;
        // 0x44d3cc: 0x8f8232b0  lw          $v0, 0x32B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12976)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D3D0u;
        goto label_44d3d0;
    }
    ctx->pc = 0x44D3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D3C8u;
        // 0x44d3cc: 0x8f8232b0  lw          $v0, 0x32B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12976)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D3C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D3D0u;
label_44d3d0:
    // 0x44d3d0: 0x3e00008  jr          $ra
label_44d3d4:
    if (ctx->pc == 0x44D3D4u) {
        ctx->pc = 0x44D3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D3D0u;
        // 0x44d3d4: 0x8f8232b4  lw          $v0, 0x32B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12980)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D3D8u;
        goto label_44d3d8;
    }
    ctx->pc = 0x44D3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D3D0u;
        // 0x44d3d4: 0x8f8232b4  lw          $v0, 0x32B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12980)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D3D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D3D8u;
label_44d3d8:
    // 0x44d3d8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d3dc:
    // 0x44d3dc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d3dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d3e0:
    // 0x44d3e0: 0x24420a98  addiu       $v0, $v0, 0xA98
    ctx->pc = 0x44d3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2712));
label_44d3e4:
    // 0x44d3e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d3e8:
    // 0x44d3e8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x44d3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_44d3ec:
    // 0x44d3ec: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d3ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44d3f0:
    // 0x44d3f0: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44d3f4:
    if (ctx->pc == 0x44D3F4u) {
        ctx->pc = 0x44D3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D3F0u;
        // 0x44d3f4: 0xaf802fa0  sw          $zero, 0x2FA0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 12192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D3F8u;
        goto label_44d3f8;
    }
    ctx->pc = 0x44D3F0u;
    {
        const bool branch_taken_0x44d3f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D3F0u;
        // 0x44d3f4: 0xaf802fa0  sw          $zero, 0x2FA0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 12192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d3f0) {
            ctx->pc = 0x44D400u;
            goto label_44d400;
        }
    }
    ctx->pc = 0x44D3F8u;
label_44d3f8:
    // 0x44d3f8: 0xc1f203e  jal         func_7C80F8
label_44d3fc:
    if (ctx->pc == 0x44D3FCu) {
        ctx->pc = 0x44D400u;
        goto label_44d400;
    }
    ctx->pc = 0x44D3F8u;
    SET_GPR_U32(ctx, 31, 0x44D400u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D3F8u, 0x44D400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D400u;
label_44d400:
    // 0x44d400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d404:
    // 0x44d404: 0x3e00008  jr          $ra
label_44d408:
    if (ctx->pc == 0x44D408u) {
        ctx->pc = 0x44D408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D404u;
        // 0x44d408: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D40Cu;
        goto label_44d40c;
    }
    ctx->pc = 0x44D404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D404u;
        // 0x44d408: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D40Cu;
label_44d40c:
    // 0x44d40c: 0x0  nop
    ctx->pc = 0x44d40cu;
    // NOP
label_44d410:
    // 0x44d410: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44d410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44d414:
    // 0x44d414: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d418:
    // 0x44d418: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44d418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_44d41c:
    // 0x44d41c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44d41cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_44d420:
    // 0x44d420: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44d420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_44d424:
    // 0x44d424: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x44d424u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_44d428:
    // 0x44d428: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x44d428u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_44d42c:
    // 0x44d42c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x44d42cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44d430:
    // 0x44d430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d434:
    // 0x44d434: 0x244209b8  addiu       $v0, $v0, 0x9B8
    ctx->pc = 0x44d434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2488));
label_44d438:
    // 0x44d438: 0x24630920  addiu       $v1, $v1, 0x920
    ctx->pc = 0x44d438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2336));
label_44d43c:
    // 0x44d43c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44d43cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44d440:
    // 0x44d440: 0x24c60900  addiu       $a2, $a2, 0x900
    ctx->pc = 0x44d440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2304));
label_44d444:
    // 0x44d444: 0x24e70a50  addiu       $a3, $a3, 0xA50
    ctx->pc = 0x44d444u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2640));
label_44d448:
    // 0x44d448: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x44d448u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_44d44c:
    // 0x44d44c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x44d44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_44d450:
    // 0x44d450: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x44d450u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_44d454:
    // 0x44d454: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44d454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44d458:
    // 0x44d458: 0xae26000c  sw          $a2, 0xC($s1)
    ctx->pc = 0x44d458u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 6));
label_44d45c:
    // 0x44d45c: 0xc0d89ec  jal         func_3627B0
label_44d460:
    if (ctx->pc == 0x44D460u) {
        ctx->pc = 0x44D460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D45Cu;
        // 0x44d460: 0xae270000  sw          $a3, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D464u;
        goto label_44d464;
    }
    ctx->pc = 0x44D45Cu;
    SET_GPR_U32(ctx, 31, 0x44D464u);
    ctx->pc = 0x44D460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44D45Cu;
    // 0x44d460: 0xae270000  sw          $a3, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627B0u, 0x44D45Cu, 0x44D464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D464u;
label_44d464:
    // 0x44d464: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x44d464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_44d468:
    // 0x44d468: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x44d468u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_44d46c:
    // 0x44d46c: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x44d46cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
label_44d470:
    // 0x44d470: 0x2442e580  addiu       $v0, $v0, -0x1A80
    ctx->pc = 0x44d470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960512));
label_44d474:
    // 0x44d474: 0x2463e618  addiu       $v1, $v1, -0x19E8
    ctx->pc = 0x44d474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960664));
label_44d478:
    // 0x44d478: 0x24840ee0  addiu       $a0, $a0, 0xEE0
    ctx->pc = 0x44d478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3808));
label_44d47c:
    // 0x44d47c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x44d47cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_44d480:
    // 0x44d480: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x44d480u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_44d484:
    // 0x44d484: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x44d484u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_44d488:
    // 0x44d488: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_44d48c:
    if (ctx->pc == 0x44D48Cu) {
        ctx->pc = 0x44D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D488u;
        // 0x44d48c: 0xae240000  sw          $a0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D490u;
        goto label_44d490;
    }
    ctx->pc = 0x44D488u;
    {
        const bool branch_taken_0x44d488 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D488u;
        // 0x44d48c: 0xae240000  sw          $a0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d488) {
            ctx->pc = 0x44D498u;
            goto label_44d498;
        }
    }
    ctx->pc = 0x44D490u;
label_44d490:
    // 0x44d490: 0xc1f203e  jal         func_7C80F8
label_44d494:
    if (ctx->pc == 0x44D494u) {
        ctx->pc = 0x44D494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D490u;
        // 0x44d494: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D498u;
        goto label_44d498;
    }
    ctx->pc = 0x44D490u;
    SET_GPR_U32(ctx, 31, 0x44D498u);
    ctx->pc = 0x44D494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44D490u;
    // 0x44d494: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D490u, 0x44D498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D498u;
label_44d498:
    // 0x44d498: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44d498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44d49c:
    // 0x44d49c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44d49cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44d4a0:
    // 0x44d4a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d4a4:
    // 0x44d4a4: 0x3e00008  jr          $ra
label_44d4a8:
    if (ctx->pc == 0x44D4A8u) {
        ctx->pc = 0x44D4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D4A4u;
        // 0x44d4a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D4ACu;
        goto label_44d4ac;
    }
    ctx->pc = 0x44D4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D4A4u;
        // 0x44d4a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D4A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D4ACu;
label_44d4ac:
    // 0x44d4ac: 0x0  nop
    ctx->pc = 0x44d4acu;
    // NOP
label_44d4b0:
    // 0x44d4b0: 0x3e00008  jr          $ra
label_44d4b4:
    if (ctx->pc == 0x44D4B4u) {
        ctx->pc = 0x44D4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D4B0u;
        // 0x44d4b4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D4B8u;
        goto label_44d4b8;
    }
    ctx->pc = 0x44D4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D4B0u;
        // 0x44d4b4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D4B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D4B8u;
label_44d4b8:
    // 0x44d4b8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d4bc:
    // 0x44d4bc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d4bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d4c0:
    // 0x44d4c0: 0x244208e0  addiu       $v0, $v0, 0x8E0
    ctx->pc = 0x44d4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2272));
label_44d4c4:
    // 0x44d4c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d4c8:
    // 0x44d4c8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d4c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44d4cc:
    // 0x44d4cc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44d4d0:
    if (ctx->pc == 0x44D4D0u) {
        ctx->pc = 0x44D4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D4CCu;
        // 0x44d4d0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D4D4u;
        goto label_44d4d4;
    }
    ctx->pc = 0x44D4CCu;
    {
        const bool branch_taken_0x44d4cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D4CCu;
        // 0x44d4d0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d4cc) {
            ctx->pc = 0x44D4DCu;
            goto label_44d4dc;
        }
    }
    ctx->pc = 0x44D4D4u;
label_44d4d4:
    // 0x44d4d4: 0xc1f203e  jal         func_7C80F8
label_44d4d8:
    if (ctx->pc == 0x44D4D8u) {
        ctx->pc = 0x44D4DCu;
        goto label_44d4dc;
    }
    ctx->pc = 0x44D4D4u;
    SET_GPR_U32(ctx, 31, 0x44D4DCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D4D4u, 0x44D4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D4DCu;
label_44d4dc:
    // 0x44d4dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d4dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d4e0:
    // 0x44d4e0: 0x3e00008  jr          $ra
label_44d4e4:
    if (ctx->pc == 0x44D4E4u) {
        ctx->pc = 0x44D4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D4E0u;
        // 0x44d4e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D4E8u;
        goto label_44d4e8;
    }
    ctx->pc = 0x44D4E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D4E0u;
        // 0x44d4e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D4E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D4E8u;
label_44d4e8:
    // 0x44d4e8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d4ec:
    // 0x44d4ec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d4ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d4f0:
    // 0x44d4f0: 0x24420878  addiu       $v0, $v0, 0x878
    ctx->pc = 0x44d4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2168));
label_44d4f4:
    // 0x44d4f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d4f8:
    // 0x44d4f8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d4f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44d4fc:
    // 0x44d4fc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44d500:
    if (ctx->pc == 0x44D500u) {
        ctx->pc = 0x44D500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D4FCu;
        // 0x44d500: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D504u;
        goto label_44d504;
    }
    ctx->pc = 0x44D4FCu;
    {
        const bool branch_taken_0x44d4fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D4FCu;
        // 0x44d500: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d4fc) {
            ctx->pc = 0x44D50Cu;
            goto label_44d50c;
        }
    }
    ctx->pc = 0x44D504u;
label_44d504:
    // 0x44d504: 0xc1f203e  jal         func_7C80F8
label_44d508:
    if (ctx->pc == 0x44D508u) {
        ctx->pc = 0x44D50Cu;
        goto label_44d50c;
    }
    ctx->pc = 0x44D504u;
    SET_GPR_U32(ctx, 31, 0x44D50Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D504u, 0x44D50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D50Cu;
label_44d50c:
    // 0x44d50c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d50cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d510:
    // 0x44d510: 0x3e00008  jr          $ra
label_44d514:
    if (ctx->pc == 0x44D514u) {
        ctx->pc = 0x44D514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D510u;
        // 0x44d514: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D518u;
        goto label_44d518;
    }
    ctx->pc = 0x44D510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D510u;
        // 0x44d514: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D518u;
label_44d518:
    // 0x44d518: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x44d518u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_44d51c:
    // 0x44d51c: 0x0  nop
    ctx->pc = 0x44d51cu;
    // NOP
label_44d520:
    // 0x44d520: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d524:
    // 0x44d524: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d524u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d528:
    // 0x44d528: 0x24420fe8  addiu       $v0, $v0, 0xFE8
    ctx->pc = 0x44d528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4072));
label_44d52c:
    // 0x44d52c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d52cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d530:
    // 0x44d530: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d530u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44d534:
    // 0x44d534: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44d538:
    if (ctx->pc == 0x44D538u) {
        ctx->pc = 0x44D538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D534u;
        // 0x44d538: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D53Cu;
        goto label_44d53c;
    }
    ctx->pc = 0x44D534u;
    {
        const bool branch_taken_0x44d534 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D534u;
        // 0x44d538: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d534) {
            ctx->pc = 0x44D544u;
            goto label_44d544;
        }
    }
    ctx->pc = 0x44D53Cu;
label_44d53c:
    // 0x44d53c: 0xc1f203e  jal         func_7C80F8
label_44d540:
    if (ctx->pc == 0x44D540u) {
        ctx->pc = 0x44D544u;
        goto label_44d544;
    }
    ctx->pc = 0x44D53Cu;
    SET_GPR_U32(ctx, 31, 0x44D544u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D53Cu, 0x44D544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D544u;
label_44d544:
    // 0x44d544: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d548:
    // 0x44d548: 0x3e00008  jr          $ra
label_44d54c:
    if (ctx->pc == 0x44D54Cu) {
        ctx->pc = 0x44D54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D548u;
        // 0x44d54c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D550u;
        goto label_44d550;
    }
    ctx->pc = 0x44D548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D548u;
        // 0x44d54c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D550u;
label_44d550:
    // 0x44d550: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x44d550u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_44d554:
    // 0x44d554: 0x0  nop
    ctx->pc = 0x44d554u;
    // NOP
label_44d558:
    // 0x44d558: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d55c:
    // 0x44d55c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d55cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d560:
    // 0x44d560: 0x24420670  addiu       $v0, $v0, 0x670
    ctx->pc = 0x44d560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1648));
label_44d564:
    // 0x44d564: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d568:
    // 0x44d568: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d568u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44d56c:
    // 0x44d56c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44d570:
    if (ctx->pc == 0x44D570u) {
        ctx->pc = 0x44D570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D56Cu;
        // 0x44d570: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D574u;
        goto label_44d574;
    }
    ctx->pc = 0x44D56Cu;
    {
        const bool branch_taken_0x44d56c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D56Cu;
        // 0x44d570: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d56c) {
            ctx->pc = 0x44D57Cu;
            goto label_44d57c;
        }
    }
    ctx->pc = 0x44D574u;
label_44d574:
    // 0x44d574: 0xc1f203e  jal         func_7C80F8
label_44d578:
    if (ctx->pc == 0x44D578u) {
        ctx->pc = 0x44D57Cu;
        goto label_44d57c;
    }
    ctx->pc = 0x44D574u;
    SET_GPR_U32(ctx, 31, 0x44D57Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D574u, 0x44D57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D57Cu;
label_44d57c:
    // 0x44d57c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d57cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d580:
    // 0x44d580: 0x3e00008  jr          $ra
label_44d584:
    if (ctx->pc == 0x44D584u) {
        ctx->pc = 0x44D584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D580u;
        // 0x44d584: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D588u;
        goto label_44d588;
    }
    ctx->pc = 0x44D580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D580u;
        // 0x44d584: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D588u;
label_44d588:
    // 0x44d588: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x44d588u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_44d58c:
    // 0x44d58c: 0x0  nop
    ctx->pc = 0x44d58cu;
    // NOP
label_44d590:
    // 0x44d590: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d594:
    // 0x44d594: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d594u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d598:
    // 0x44d598: 0x24420670  addiu       $v0, $v0, 0x670
    ctx->pc = 0x44d598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1648));
label_44d59c:
    // 0x44d59c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d59cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d5a0:
    // 0x44d5a0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d5a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44d5a4:
    // 0x44d5a4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44d5a8:
    if (ctx->pc == 0x44D5A8u) {
        ctx->pc = 0x44D5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D5A4u;
        // 0x44d5a8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D5ACu;
        goto label_44d5ac;
    }
    ctx->pc = 0x44D5A4u;
    {
        const bool branch_taken_0x44d5a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D5A4u;
        // 0x44d5a8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d5a4) {
            ctx->pc = 0x44D5B4u;
            goto label_44d5b4;
        }
    }
    ctx->pc = 0x44D5ACu;
label_44d5ac:
    // 0x44d5ac: 0xc1f203e  jal         func_7C80F8
label_44d5b0:
    if (ctx->pc == 0x44D5B0u) {
        ctx->pc = 0x44D5B4u;
        goto label_44d5b4;
    }
    ctx->pc = 0x44D5ACu;
    SET_GPR_U32(ctx, 31, 0x44D5B4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D5ACu, 0x44D5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D5B4u;
label_44d5b4:
    // 0x44d5b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d5b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d5b8:
    // 0x44d5b8: 0x3e00008  jr          $ra
label_44d5bc:
    if (ctx->pc == 0x44D5BCu) {
        ctx->pc = 0x44D5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D5B8u;
        // 0x44d5bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D5C0u;
        goto label_44d5c0;
    }
    ctx->pc = 0x44D5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D5B8u;
        // 0x44d5bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D5B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D5C0u;
label_44d5c0:
    // 0x44d5c0: 0x3e00008  jr          $ra
label_44d5c4:
    if (ctx->pc == 0x44D5C4u) {
        ctx->pc = 0x44D5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D5C0u;
        // 0x44d5c4: 0x8f822e54  lw          $v0, 0x2E54($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11860)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D5C8u;
        goto label_44d5c8;
    }
    ctx->pc = 0x44D5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D5C0u;
        // 0x44d5c4: 0x8f822e54  lw          $v0, 0x2E54($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11860)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D5C8u;
label_44d5c8:
    // 0x44d5c8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d5cc:
    // 0x44d5cc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d5ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d5d0:
    // 0x44d5d0: 0x24420620  addiu       $v0, $v0, 0x620
    ctx->pc = 0x44d5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1568));
label_44d5d4:
    // 0x44d5d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d5d8:
    // 0x44d5d8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d5d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44d5dc:
    // 0x44d5dc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44d5e0:
    if (ctx->pc == 0x44D5E0u) {
        ctx->pc = 0x44D5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D5DCu;
        // 0x44d5e0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D5E4u;
        goto label_44d5e4;
    }
    ctx->pc = 0x44D5DCu;
    {
        const bool branch_taken_0x44d5dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D5DCu;
        // 0x44d5e0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d5dc) {
            ctx->pc = 0x44D5ECu;
            goto label_44d5ec;
        }
    }
    ctx->pc = 0x44D5E4u;
label_44d5e4:
    // 0x44d5e4: 0xc1f203e  jal         func_7C80F8
label_44d5e8:
    if (ctx->pc == 0x44D5E8u) {
        ctx->pc = 0x44D5ECu;
        goto label_44d5ec;
    }
    ctx->pc = 0x44D5E4u;
    SET_GPR_U32(ctx, 31, 0x44D5ECu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D5E4u, 0x44D5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D5ECu;
label_44d5ec:
    // 0x44d5ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d5ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d5f0:
    // 0x44d5f0: 0x3e00008  jr          $ra
label_44d5f4:
    if (ctx->pc == 0x44D5F4u) {
        ctx->pc = 0x44D5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D5F0u;
        // 0x44d5f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D5F8u;
        goto label_44d5f8;
    }
    ctx->pc = 0x44D5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D5F0u;
        // 0x44d5f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D5F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D5F8u;
label_44d5f8:
    // 0x44d5f8: 0x3e00008  jr          $ra
label_44d5fc:
    if (ctx->pc == 0x44D5FCu) {
        ctx->pc = 0x44D5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D5F8u;
        // 0x44d5fc: 0x24022710  addiu       $v0, $zero, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D600u;
        goto label_44d600;
    }
    ctx->pc = 0x44D5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D5F8u;
        // 0x44d5fc: 0x24022710  addiu       $v0, $zero, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D600u;
label_44d600:
    // 0x44d600: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d604:
    // 0x44d604: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d604u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d608:
    // 0x44d608: 0x24420590  addiu       $v0, $v0, 0x590
    ctx->pc = 0x44d608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1424));
label_44d60c:
    // 0x44d60c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d60cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d610:
    // 0x44d610: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d610u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44d614:
    // 0x44d614: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44d618:
    if (ctx->pc == 0x44D618u) {
        ctx->pc = 0x44D618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D614u;
        // 0x44d618: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D61Cu;
        goto label_44d61c;
    }
    ctx->pc = 0x44D614u;
    {
        const bool branch_taken_0x44d614 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D614u;
        // 0x44d618: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d614) {
            ctx->pc = 0x44D624u;
            goto label_44d624;
        }
    }
    ctx->pc = 0x44D61Cu;
label_44d61c:
    // 0x44d61c: 0xc1f203e  jal         func_7C80F8
label_44d620:
    if (ctx->pc == 0x44D620u) {
        ctx->pc = 0x44D624u;
        goto label_44d624;
    }
    ctx->pc = 0x44D61Cu;
    SET_GPR_U32(ctx, 31, 0x44D624u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D61Cu, 0x44D624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D624u;
label_44d624:
    // 0x44d624: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d628:
    // 0x44d628: 0x3e00008  jr          $ra
label_44d62c:
    if (ctx->pc == 0x44D62Cu) {
        ctx->pc = 0x44D62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D628u;
        // 0x44d62c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D630u;
        goto label_44d630;
    }
    ctx->pc = 0x44D628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D628u;
        // 0x44d62c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D630u;
label_44d630:
    // 0x44d630: 0x3e00008  jr          $ra
label_44d634:
    if (ctx->pc == 0x44D634u) {
        ctx->pc = 0x44D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D630u;
        // 0x44d634: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D638u;
        goto label_44d638;
    }
    ctx->pc = 0x44D630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D630u;
        // 0x44d634: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D638u;
label_44d638:
    // 0x44d638: 0x3e00008  jr          $ra
label_44d63c:
    if (ctx->pc == 0x44D63Cu) {
        ctx->pc = 0x44D63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D638u;
        // 0x44d63c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D640u;
        goto label_44d640;
    }
    ctx->pc = 0x44D638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D638u;
        // 0x44d63c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D640u;
label_44d640:
    // 0x44d640: 0x3e00008  jr          $ra
label_44d644:
    if (ctx->pc == 0x44D644u) {
        ctx->pc = 0x44D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D640u;
        // 0x44d644: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D648u;
        goto label_44d648;
    }
    ctx->pc = 0x44D640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D640u;
        // 0x44d644: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D648u;
label_44d648:
    // 0x44d648: 0x3e00008  jr          $ra
label_44d64c:
    if (ctx->pc == 0x44D64Cu) {
        ctx->pc = 0x44D64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D648u;
        // 0x44d64c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D650u;
        goto label_44d650;
    }
    ctx->pc = 0x44D648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D648u;
        // 0x44d64c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D650u;
label_44d650:
    // 0x44d650: 0x3e00008  jr          $ra
label_44d654:
    if (ctx->pc == 0x44D654u) {
        ctx->pc = 0x44D654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D650u;
        // 0x44d654: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D658u;
        goto label_44d658;
    }
    ctx->pc = 0x44D650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D650u;
        // 0x44d654: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D658u;
label_44d658:
    // 0x44d658: 0x3e00008  jr          $ra
label_44d65c:
    if (ctx->pc == 0x44D65Cu) {
        ctx->pc = 0x44D65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D658u;
        // 0x44d65c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D660u;
        goto label_44d660;
    }
    ctx->pc = 0x44D658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D658u;
        // 0x44d65c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D660u;
label_44d660:
    // 0x44d660: 0x3e00008  jr          $ra
label_44d664:
    if (ctx->pc == 0x44D664u) {
        ctx->pc = 0x44D668u;
        goto label_44d668;
    }
    ctx->pc = 0x44D660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D668u;
label_44d668:
    // 0x44d668: 0x3e00008  jr          $ra
label_44d66c:
    if (ctx->pc == 0x44D66Cu) {
        ctx->pc = 0x44D670u;
        goto label_44d670;
    }
    ctx->pc = 0x44D668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D670u;
label_44d670:
    // 0x44d670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d674:
    // 0x44d674: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d678:
    // 0x44d678: 0xc0e565e  jal         func_395978
label_44d67c:
    if (ctx->pc == 0x44D67Cu) {
        ctx->pc = 0x44D680u;
        goto label_44d680;
    }
    ctx->pc = 0x44D678u;
    SET_GPR_U32(ctx, 31, 0x44D680u);
    ctx->pc = 0x395978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395978u, 0x44D678u, 0x44D680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D680u;
label_44d680:
    // 0x44d680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d684:
    // 0x44d684: 0x3e00008  jr          $ra
label_44d688:
    if (ctx->pc == 0x44D688u) {
        ctx->pc = 0x44D688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D684u;
        // 0x44d688: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D68Cu;
        goto label_44d68c;
    }
    ctx->pc = 0x44D684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D684u;
        // 0x44d688: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D68Cu;
label_44d68c:
    // 0x44d68c: 0x0  nop
    ctx->pc = 0x44d68cu;
    // NOP
label_44d690:
    // 0x44d690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d694:
    // 0x44d694: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d698:
    // 0x44d698: 0xc0e56e2  jal         func_395B88
label_44d69c:
    if (ctx->pc == 0x44D69Cu) {
        ctx->pc = 0x44D6A0u;
        goto label_44d6a0;
    }
    ctx->pc = 0x44D698u;
    SET_GPR_U32(ctx, 31, 0x44D6A0u);
    ctx->pc = 0x395B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395B88u, 0x44D698u, 0x44D6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D6A0u;
label_44d6a0:
    // 0x44d6a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d6a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d6a4:
    // 0x44d6a4: 0x3e00008  jr          $ra
label_44d6a8:
    if (ctx->pc == 0x44D6A8u) {
        ctx->pc = 0x44D6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D6A4u;
        // 0x44d6a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D6ACu;
        goto label_44d6ac;
    }
    ctx->pc = 0x44D6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D6A4u;
        // 0x44d6a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D6ACu;
label_44d6ac:
    // 0x44d6ac: 0x0  nop
    ctx->pc = 0x44d6acu;
    // NOP
label_44d6b0:
    // 0x44d6b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d6b4:
    // 0x44d6b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d6b8:
    // 0x44d6b8: 0xc0e5732  jal         func_395CC8
label_44d6bc:
    if (ctx->pc == 0x44D6BCu) {
        ctx->pc = 0x44D6C0u;
        goto label_44d6c0;
    }
    ctx->pc = 0x44D6B8u;
    SET_GPR_U32(ctx, 31, 0x44D6C0u);
    ctx->pc = 0x395CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395CC8u, 0x44D6B8u, 0x44D6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D6C0u;
label_44d6c0:
    // 0x44d6c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d6c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d6c4:
    // 0x44d6c4: 0x3e00008  jr          $ra
label_44d6c8:
    if (ctx->pc == 0x44D6C8u) {
        ctx->pc = 0x44D6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D6C4u;
        // 0x44d6c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D6CCu;
        goto label_44d6cc;
    }
    ctx->pc = 0x44D6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D6C4u;
        // 0x44d6c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D6C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D6CCu;
label_44d6cc:
    // 0x44d6cc: 0x0  nop
    ctx->pc = 0x44d6ccu;
    // NOP
label_44d6d0:
    // 0x44d6d0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d6d4:
    // 0x44d6d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d6d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d6d8:
    // 0x44d6d8: 0x24420430  addiu       $v0, $v0, 0x430
    ctx->pc = 0x44d6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1072));
label_44d6dc:
    // 0x44d6dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d6e0:
    // 0x44d6e0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d6e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44d6e4:
    // 0x44d6e4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44d6e8:
    if (ctx->pc == 0x44D6E8u) {
        ctx->pc = 0x44D6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D6E4u;
        // 0x44d6e8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D6ECu;
        goto label_44d6ec;
    }
    ctx->pc = 0x44D6E4u;
    {
        const bool branch_taken_0x44d6e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D6E4u;
        // 0x44d6e8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d6e4) {
            ctx->pc = 0x44D6F4u;
            goto label_44d6f4;
        }
    }
    ctx->pc = 0x44D6ECu;
label_44d6ec:
    // 0x44d6ec: 0xc1f203e  jal         func_7C80F8
label_44d6f0:
    if (ctx->pc == 0x44D6F0u) {
        ctx->pc = 0x44D6F4u;
        goto label_44d6f4;
    }
    ctx->pc = 0x44D6ECu;
    SET_GPR_U32(ctx, 31, 0x44D6F4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D6ECu, 0x44D6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D6F4u;
label_44d6f4:
    // 0x44d6f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d6f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d6f8:
    // 0x44d6f8: 0x3e00008  jr          $ra
label_44d6fc:
    if (ctx->pc == 0x44D6FCu) {
        ctx->pc = 0x44D6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D6F8u;
        // 0x44d6fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D700u;
        goto label_44d700;
    }
    ctx->pc = 0x44D6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D6F8u;
        // 0x44d6fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D6F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D700u;
label_44d700:
    // 0x44d700: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d704:
    // 0x44d704: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d704u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d708:
    // 0x44d708: 0x24420378  addiu       $v0, $v0, 0x378
    ctx->pc = 0x44d708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 888));
label_44d70c:
    // 0x44d70c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d70cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d710:
    // 0x44d710: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d710u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44d714:
    // 0x44d714: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44d718:
    if (ctx->pc == 0x44D718u) {
        ctx->pc = 0x44D718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D714u;
        // 0x44d718: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D71Cu;
        goto label_44d71c;
    }
    ctx->pc = 0x44D714u;
    {
        const bool branch_taken_0x44d714 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D714u;
        // 0x44d718: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d714) {
            ctx->pc = 0x44D724u;
            goto label_44d724;
        }
    }
    ctx->pc = 0x44D71Cu;
label_44d71c:
    // 0x44d71c: 0xc1f203e  jal         func_7C80F8
label_44d720:
    if (ctx->pc == 0x44D720u) {
        ctx->pc = 0x44D724u;
        goto label_44d724;
    }
    ctx->pc = 0x44D71Cu;
    SET_GPR_U32(ctx, 31, 0x44D724u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D71Cu, 0x44D724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D724u;
label_44d724:
    // 0x44d724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d728:
    // 0x44d728: 0x3e00008  jr          $ra
label_44d72c:
    if (ctx->pc == 0x44D72Cu) {
        ctx->pc = 0x44D72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D728u;
        // 0x44d72c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D730u;
        goto label_44d730;
    }
    ctx->pc = 0x44D728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D728u;
        // 0x44d72c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D730u;
label_44d730:
    // 0x44d730: 0x3e00008  jr          $ra
label_44d734:
    if (ctx->pc == 0x44D734u) {
        ctx->pc = 0x44D734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D730u;
        // 0x44d734: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D738u;
        goto label_44d738;
    }
    ctx->pc = 0x44D730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D730u;
        // 0x44d734: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D738u;
label_44d738:
    // 0x44d738: 0x3e00008  jr          $ra
label_44d73c:
    if (ctx->pc == 0x44D73Cu) {
        ctx->pc = 0x44D740u;
        goto label_44d740;
    }
    ctx->pc = 0x44D738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D740u;
label_44d740:
    // 0x44d740: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d744:
    // 0x44d744: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d744u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d748:
    // 0x44d748: 0x24420258  addiu       $v0, $v0, 0x258
    ctx->pc = 0x44d748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 600));
label_44d74c:
    // 0x44d74c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d750:
    // 0x44d750: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d750u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44d754:
    // 0x44d754: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44d758:
    if (ctx->pc == 0x44D758u) {
        ctx->pc = 0x44D758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D754u;
        // 0x44d758: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D75Cu;
        goto label_44d75c;
    }
    ctx->pc = 0x44D754u;
    {
        const bool branch_taken_0x44d754 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D754u;
        // 0x44d758: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d754) {
            ctx->pc = 0x44D764u;
            goto label_44d764;
        }
    }
    ctx->pc = 0x44D75Cu;
label_44d75c:
    // 0x44d75c: 0xc1f203e  jal         func_7C80F8
label_44d760:
    if (ctx->pc == 0x44D760u) {
        ctx->pc = 0x44D764u;
        goto label_44d764;
    }
    ctx->pc = 0x44D75Cu;
    SET_GPR_U32(ctx, 31, 0x44D764u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D75Cu, 0x44D764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D764u;
label_44d764:
    // 0x44d764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d768:
    // 0x44d768: 0x3e00008  jr          $ra
label_44d76c:
    if (ctx->pc == 0x44D76Cu) {
        ctx->pc = 0x44D76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D768u;
        // 0x44d76c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D770u;
        goto label_44d770;
    }
    ctx->pc = 0x44D768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D768u;
        // 0x44d76c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D770u;
label_44d770:
    // 0x44d770: 0x3e00008  jr          $ra
label_44d774:
    if (ctx->pc == 0x44D774u) {
        ctx->pc = 0x44D774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D770u;
        // 0x44d774: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D778u;
        goto label_44d778;
    }
    ctx->pc = 0x44D770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D770u;
        // 0x44d774: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D778u;
label_44d778:
    // 0x44d778: 0x3e00008  jr          $ra
label_44d77c:
    if (ctx->pc == 0x44D77Cu) {
        ctx->pc = 0x44D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D778u;
        // 0x44d77c: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D780u;
        goto label_44d780;
    }
    ctx->pc = 0x44D778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D778u;
        // 0x44d77c: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D780u;
label_44d780:
    // 0x44d780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d784:
    // 0x44d784: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d788:
    // 0x44d788: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d78c:
    // 0x44d78c: 0x244201a8  addiu       $v0, $v0, 0x1A8
    ctx->pc = 0x44d78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 424));
label_44d790:
    // 0x44d790: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d790u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44d794:
    // 0x44d794: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44d798:
    if (ctx->pc == 0x44D798u) {
        ctx->pc = 0x44D798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D794u;
        // 0x44d798: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D79Cu;
        goto label_44d79c;
    }
    ctx->pc = 0x44D794u;
    {
        const bool branch_taken_0x44d794 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D794u;
        // 0x44d798: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d794) {
            ctx->pc = 0x44D7A4u;
            goto label_44d7a4;
        }
    }
    ctx->pc = 0x44D79Cu;
label_44d79c:
    // 0x44d79c: 0xc1f203e  jal         func_7C80F8
label_44d7a0:
    if (ctx->pc == 0x44D7A0u) {
        ctx->pc = 0x44D7A4u;
        goto label_44d7a4;
    }
    ctx->pc = 0x44D79Cu;
    SET_GPR_U32(ctx, 31, 0x44D7A4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D79Cu, 0x44D7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D7A4u;
label_44d7a4:
    // 0x44d7a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d7a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d7a8:
    // 0x44d7a8: 0x3e00008  jr          $ra
label_44d7ac:
    if (ctx->pc == 0x44D7ACu) {
        ctx->pc = 0x44D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D7A8u;
        // 0x44d7ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D7B0u;
        goto label_44d7b0;
    }
    ctx->pc = 0x44D7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D7A8u;
        // 0x44d7ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D7B0u;
label_44d7b0:
    // 0x44d7b0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d7b4:
    // 0x44d7b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d7b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d7b8:
    // 0x44d7b8: 0x244210c0  addiu       $v0, $v0, 0x10C0
    ctx->pc = 0x44d7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4288));
label_44d7bc:
    // 0x44d7bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d7bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d7c0:
    // 0x44d7c0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d7c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44d7c4:
    // 0x44d7c4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44d7c8:
    if (ctx->pc == 0x44D7C8u) {
        ctx->pc = 0x44D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D7C4u;
        // 0x44d7c8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D7CCu;
        goto label_44d7cc;
    }
    ctx->pc = 0x44D7C4u;
    {
        const bool branch_taken_0x44d7c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D7C4u;
        // 0x44d7c8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d7c4) {
            ctx->pc = 0x44D7D4u;
            goto label_44d7d4;
        }
    }
    ctx->pc = 0x44D7CCu;
label_44d7cc:
    // 0x44d7cc: 0xc1f203e  jal         func_7C80F8
label_44d7d0:
    if (ctx->pc == 0x44D7D0u) {
        ctx->pc = 0x44D7D4u;
        goto label_44d7d4;
    }
    ctx->pc = 0x44D7CCu;
    SET_GPR_U32(ctx, 31, 0x44D7D4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D7CCu, 0x44D7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D7D4u;
label_44d7d4:
    // 0x44d7d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d7d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d7d8:
    // 0x44d7d8: 0x3e00008  jr          $ra
label_44d7dc:
    if (ctx->pc == 0x44D7DCu) {
        ctx->pc = 0x44D7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D7D8u;
        // 0x44d7dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D7E0u;
        goto label_44d7e0;
    }
    ctx->pc = 0x44D7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D7D8u;
        // 0x44d7dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D7D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D7E0u;
label_44d7e0:
    // 0x44d7e0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d7e4:
    // 0x44d7e4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d7e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d7e8:
    // 0x44d7e8: 0x244210d8  addiu       $v0, $v0, 0x10D8
    ctx->pc = 0x44d7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4312));
label_44d7ec:
    // 0x44d7ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d7f0:
    // 0x44d7f0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d7f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44d7f4:
    // 0x44d7f4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44d7f8:
    if (ctx->pc == 0x44D7F8u) {
        ctx->pc = 0x44D7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D7F4u;
        // 0x44d7f8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D7FCu;
        goto label_44d7fc;
    }
    ctx->pc = 0x44D7F4u;
    {
        const bool branch_taken_0x44d7f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D7F4u;
        // 0x44d7f8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d7f4) {
            ctx->pc = 0x44D804u;
            goto label_44d804;
        }
    }
    ctx->pc = 0x44D7FCu;
label_44d7fc:
    // 0x44d7fc: 0xc1f203e  jal         func_7C80F8
label_44d800:
    if (ctx->pc == 0x44D800u) {
        ctx->pc = 0x44D804u;
        goto label_44d804;
    }
    ctx->pc = 0x44D7FCu;
    SET_GPR_U32(ctx, 31, 0x44D804u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D7FCu, 0x44D804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D804u;
label_44d804:
    // 0x44d804: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d808:
    // 0x44d808: 0x3e00008  jr          $ra
label_44d80c:
    if (ctx->pc == 0x44D80Cu) {
        ctx->pc = 0x44D80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D808u;
        // 0x44d80c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D810u;
        goto label_44d810;
    }
    ctx->pc = 0x44D808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D808u;
        // 0x44d80c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D810u;
label_44d810:
    // 0x44d810: 0x3e00008  jr          $ra
label_44d814:
    if (ctx->pc == 0x44D814u) {
        ctx->pc = 0x44D814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D810u;
        // 0x44d814: 0x24820100  addiu       $v0, $a0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D818u;
        goto label_44d818;
    }
    ctx->pc = 0x44D810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D810u;
        // 0x44d814: 0x24820100  addiu       $v0, $a0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D818u;
label_44d818:
    // 0x44d818: 0x3e00008  jr          $ra
label_44d81c:
    if (ctx->pc == 0x44D81Cu) {
        ctx->pc = 0x44D81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D818u;
        // 0x44d81c: 0x248200fc  addiu       $v0, $a0, 0xFC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 252));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D820u;
        goto label_44d820;
    }
    ctx->pc = 0x44D818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D818u;
        // 0x44d81c: 0x248200fc  addiu       $v0, $a0, 0xFC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 252));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D820u;
label_44d820:
    // 0x44d820: 0x3e00008  jr          $ra
label_44d824:
    if (ctx->pc == 0x44D824u) {
        ctx->pc = 0x44D824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D820u;
        // 0x44d824: 0x24820220  addiu       $v0, $a0, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 544));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D828u;
        goto label_44d828;
    }
    ctx->pc = 0x44D820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D820u;
        // 0x44d824: 0x24820220  addiu       $v0, $a0, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D828u;
label_44d828:
    // 0x44d828: 0x3e00008  jr          $ra
label_44d82c:
    if (ctx->pc == 0x44D82Cu) {
        ctx->pc = 0x44D82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D828u;
        // 0x44d82c: 0x24820224  addiu       $v0, $a0, 0x224 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 548));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D830u;
        goto label_44d830;
    }
    ctx->pc = 0x44D828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D828u;
        // 0x44d82c: 0x24820224  addiu       $v0, $a0, 0x224 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 548));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D830u;
label_44d830:
    // 0x44d830: 0x3e00008  jr          $ra
label_44d834:
    if (ctx->pc == 0x44D834u) {
        ctx->pc = 0x44D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D830u;
        // 0x44d834: 0x24820104  addiu       $v0, $a0, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 260));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D838u;
        goto label_44d838;
    }
    ctx->pc = 0x44D830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D830u;
        // 0x44d834: 0x24820104  addiu       $v0, $a0, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 260));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D838u;
label_44d838:
    // 0x44d838: 0x3e00008  jr          $ra
label_44d83c:
    if (ctx->pc == 0x44D83Cu) {
        ctx->pc = 0x44D83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D838u;
        // 0x44d83c: 0x24820128  addiu       $v0, $a0, 0x128 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 296));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D840u;
        goto label_44d840;
    }
    ctx->pc = 0x44D838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D838u;
        // 0x44d83c: 0x24820128  addiu       $v0, $a0, 0x128 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 296));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D840u;
label_44d840:
    // 0x44d840: 0x3e00008  jr          $ra
label_44d844:
    if (ctx->pc == 0x44D844u) {
        ctx->pc = 0x44D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D840u;
        // 0x44d844: 0x2482012c  addiu       $v0, $a0, 0x12C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 300));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D848u;
        goto label_44d848;
    }
    ctx->pc = 0x44D840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D840u;
        // 0x44d844: 0x2482012c  addiu       $v0, $a0, 0x12C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 300));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D848u;
label_44d848:
    // 0x44d848: 0x3e00008  jr          $ra
label_44d84c:
    if (ctx->pc == 0x44D84Cu) {
        ctx->pc = 0x44D84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D848u;
        // 0x44d84c: 0x24820130  addiu       $v0, $a0, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D850u;
        goto label_44d850;
    }
    ctx->pc = 0x44D848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D848u;
        // 0x44d84c: 0x24820130  addiu       $v0, $a0, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D850u;
label_44d850:
    // 0x44d850: 0x3e00008  jr          $ra
label_44d854:
    if (ctx->pc == 0x44D854u) {
        ctx->pc = 0x44D854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D850u;
        // 0x44d854: 0x24820218  addiu       $v0, $a0, 0x218 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 536));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D858u;
        goto label_44d858;
    }
    ctx->pc = 0x44D850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D850u;
        // 0x44d854: 0x24820218  addiu       $v0, $a0, 0x218 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 536));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D858u;
label_44d858:
    // 0x44d858: 0x3e00008  jr          $ra
label_44d85c:
    if (ctx->pc == 0x44D85Cu) {
        ctx->pc = 0x44D85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D858u;
        // 0x44d85c: 0x24820108  addiu       $v0, $a0, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D860u;
        goto label_44d860;
    }
    ctx->pc = 0x44D858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D858u;
        // 0x44d85c: 0x24820108  addiu       $v0, $a0, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 264));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D860u;
label_44d860:
    // 0x44d860: 0x3e00008  jr          $ra
label_44d864:
    if (ctx->pc == 0x44D864u) {
        ctx->pc = 0x44D864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D860u;
        // 0x44d864: 0x24820120  addiu       $v0, $a0, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D868u;
        goto label_44d868;
    }
    ctx->pc = 0x44D860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D860u;
        // 0x44d864: 0x24820120  addiu       $v0, $a0, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D868u;
label_44d868:
    // 0x44d868: 0x3e00008  jr          $ra
label_44d86c:
    if (ctx->pc == 0x44D86Cu) {
        ctx->pc = 0x44D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D868u;
        // 0x44d86c: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D870u;
        goto label_44d870;
    }
    ctx->pc = 0x44D868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D868u;
        // 0x44d86c: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D870u;
label_44d870:
    // 0x44d870: 0x3e00008  jr          $ra
label_44d874:
    if (ctx->pc == 0x44D874u) {
        ctx->pc = 0x44D874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D870u;
        // 0x44d874: 0x24820018  addiu       $v0, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D878u;
        goto label_44d878;
    }
    ctx->pc = 0x44D870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D870u;
        // 0x44d874: 0x24820018  addiu       $v0, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D878u;
label_44d878:
    // 0x44d878: 0x3e00008  jr          $ra
label_44d87c:
    if (ctx->pc == 0x44D87Cu) {
        ctx->pc = 0x44D87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D878u;
        // 0x44d87c: 0x24820020  addiu       $v0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D880u;
        goto label_44d880;
    }
    ctx->pc = 0x44D878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D878u;
        // 0x44d87c: 0x24820020  addiu       $v0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D880u;
label_44d880:
    // 0x44d880: 0x3e00008  jr          $ra
label_44d884:
    if (ctx->pc == 0x44D884u) {
        ctx->pc = 0x44D884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D880u;
        // 0x44d884: 0x24820028  addiu       $v0, $a0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D888u;
        goto label_44d888;
    }
    ctx->pc = 0x44D880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D880u;
        // 0x44d884: 0x24820028  addiu       $v0, $a0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D888u;
label_44d888:
    // 0x44d888: 0x3e00008  jr          $ra
label_44d88c:
    if (ctx->pc == 0x44D88Cu) {
        ctx->pc = 0x44D88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D888u;
        // 0x44d88c: 0x24820030  addiu       $v0, $a0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D890u;
        goto label_44d890;
    }
    ctx->pc = 0x44D888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D888u;
        // 0x44d88c: 0x24820030  addiu       $v0, $a0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D890u;
label_44d890:
    // 0x44d890: 0x3e00008  jr          $ra
label_44d894:
    if (ctx->pc == 0x44D894u) {
        ctx->pc = 0x44D894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D890u;
        // 0x44d894: 0x2482000c  addiu       $v0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D898u;
        goto label_44d898;
    }
    ctx->pc = 0x44D890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D890u;
        // 0x44d894: 0x2482000c  addiu       $v0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D898u;
label_44d898:
    // 0x44d898: 0x3e00008  jr          $ra
label_44d89c:
    if (ctx->pc == 0x44D89Cu) {
        ctx->pc = 0x44D89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D898u;
        // 0x44d89c: 0x24820038  addiu       $v0, $a0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D8A0u;
        goto label_44d8a0;
    }
    ctx->pc = 0x44D898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D898u;
        // 0x44d89c: 0x24820038  addiu       $v0, $a0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D8A0u;
label_44d8a0:
    // 0x44d8a0: 0x3e00008  jr          $ra
label_44d8a4:
    if (ctx->pc == 0x44D8A4u) {
        ctx->pc = 0x44D8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8A0u;
        // 0x44d8a4: 0x2482005c  addiu       $v0, $a0, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 92));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D8A8u;
        goto label_44d8a8;
    }
    ctx->pc = 0x44D8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8A0u;
        // 0x44d8a4: 0x2482005c  addiu       $v0, $a0, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 92));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D8A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D8A8u;
label_44d8a8:
    // 0x44d8a8: 0x3e00008  jr          $ra
label_44d8ac:
    if (ctx->pc == 0x44D8ACu) {
        ctx->pc = 0x44D8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8A8u;
        // 0x44d8ac: 0x24820060  addiu       $v0, $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D8B0u;
        goto label_44d8b0;
    }
    ctx->pc = 0x44D8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8A8u;
        // 0x44d8ac: 0x24820060  addiu       $v0, $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D8A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D8B0u;
label_44d8b0:
    // 0x44d8b0: 0x3e00008  jr          $ra
label_44d8b4:
    if (ctx->pc == 0x44D8B4u) {
        ctx->pc = 0x44D8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8B0u;
        // 0x44d8b4: 0x2482007c  addiu       $v0, $a0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D8B8u;
        goto label_44d8b8;
    }
    ctx->pc = 0x44D8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8B0u;
        // 0x44d8b4: 0x2482007c  addiu       $v0, $a0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 124));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D8B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D8B8u;
label_44d8b8:
    // 0x44d8b8: 0x3e00008  jr          $ra
label_44d8bc:
    if (ctx->pc == 0x44D8BCu) {
        ctx->pc = 0x44D8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8B8u;
        // 0x44d8bc: 0x248200e8  addiu       $v0, $a0, 0xE8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 232));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D8C0u;
        goto label_44d8c0;
    }
    ctx->pc = 0x44D8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8B8u;
        // 0x44d8bc: 0x248200e8  addiu       $v0, $a0, 0xE8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 232));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D8B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D8C0u;
label_44d8c0:
    // 0x44d8c0: 0x3e00008  jr          $ra
label_44d8c4:
    if (ctx->pc == 0x44D8C4u) {
        ctx->pc = 0x44D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8C0u;
        // 0x44d8c4: 0x2482021c  addiu       $v0, $a0, 0x21C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 540));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D8C8u;
        goto label_44d8c8;
    }
    ctx->pc = 0x44D8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8C0u;
        // 0x44d8c4: 0x2482021c  addiu       $v0, $a0, 0x21C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 540));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D8C8u;
label_44d8c8:
    // 0x44d8c8: 0x3e00008  jr          $ra
label_44d8cc:
    if (ctx->pc == 0x44D8CCu) {
        ctx->pc = 0x44D8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8C8u;
        // 0x44d8cc: 0x248200ec  addiu       $v0, $a0, 0xEC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 236));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D8D0u;
        goto label_44d8d0;
    }
    ctx->pc = 0x44D8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8C8u;
        // 0x44d8cc: 0x248200ec  addiu       $v0, $a0, 0xEC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 236));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D8D0u;
label_44d8d0:
    // 0x44d8d0: 0x3e00008  jr          $ra
label_44d8d4:
    if (ctx->pc == 0x44D8D4u) {
        ctx->pc = 0x44D8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8D0u;
        // 0x44d8d4: 0x24820058  addiu       $v0, $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D8D8u;
        goto label_44d8d8;
    }
    ctx->pc = 0x44D8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8D0u;
        // 0x44d8d4: 0x24820058  addiu       $v0, $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 88));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D8D8u;
label_44d8d8:
    // 0x44d8d8: 0x3e00008  jr          $ra
label_44d8dc:
    if (ctx->pc == 0x44D8DCu) {
        ctx->pc = 0x44D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8D8u;
        // 0x44d8dc: 0x248200e4  addiu       $v0, $a0, 0xE4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 228));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D8E0u;
        goto label_44d8e0;
    }
    ctx->pc = 0x44D8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8D8u;
        // 0x44d8dc: 0x248200e4  addiu       $v0, $a0, 0xE4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 228));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D8E0u;
label_44d8e0:
    // 0x44d8e0: 0x3e00008  jr          $ra
label_44d8e4:
    if (ctx->pc == 0x44D8E4u) {
        ctx->pc = 0x44D8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8E0u;
        // 0x44d8e4: 0x2482003c  addiu       $v0, $a0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D8E8u;
        goto label_44d8e8;
    }
    ctx->pc = 0x44D8E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8E0u;
        // 0x44d8e4: 0x2482003c  addiu       $v0, $a0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D8E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D8E8u;
label_44d8e8:
    // 0x44d8e8: 0x3e00008  jr          $ra
label_44d8ec:
    if (ctx->pc == 0x44D8ECu) {
        ctx->pc = 0x44D8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8E8u;
        // 0x44d8ec: 0x248200f0  addiu       $v0, $a0, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D8F0u;
        goto label_44d8f0;
    }
    ctx->pc = 0x44D8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8E8u;
        // 0x44d8ec: 0x248200f0  addiu       $v0, $a0, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D8E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D8F0u;
label_44d8f0:
    // 0x44d8f0: 0x3e00008  jr          $ra
label_44d8f4:
    if (ctx->pc == 0x44D8F4u) {
        ctx->pc = 0x44D8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8F0u;
        // 0x44d8f4: 0x248200f4  addiu       $v0, $a0, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 244));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D8F8u;
        goto label_44d8f8;
    }
    ctx->pc = 0x44D8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8F0u;
        // 0x44d8f4: 0x248200f4  addiu       $v0, $a0, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 244));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D8F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D8F8u;
label_44d8f8:
    // 0x44d8f8: 0x3e00008  jr          $ra
label_44d8fc:
    if (ctx->pc == 0x44D8FCu) {
        ctx->pc = 0x44D8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8F8u;
        // 0x44d8fc: 0x248200f8  addiu       $v0, $a0, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 248));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D900u;
        goto label_44d900;
    }
    ctx->pc = 0x44D8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D8F8u;
        // 0x44d8fc: 0x248200f8  addiu       $v0, $a0, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 248));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D900u;
label_44d900:
    // 0x44d900: 0x3e00008  jr          $ra
label_44d904:
    if (ctx->pc == 0x44D904u) {
        ctx->pc = 0x44D904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D900u;
        // 0x44d904: 0x24820050  addiu       $v0, $a0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D908u;
        goto label_44d908;
    }
    ctx->pc = 0x44D900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D900u;
        // 0x44d904: 0x24820050  addiu       $v0, $a0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D908u;
label_44d908:
    // 0x44d908: 0x3e00008  jr          $ra
label_44d90c:
    if (ctx->pc == 0x44D90Cu) {
        ctx->pc = 0x44D90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D908u;
        // 0x44d90c: 0x24820054  addiu       $v0, $a0, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 84));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D910u;
        goto label_44d910;
    }
    ctx->pc = 0x44D908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D908u;
        // 0x44d90c: 0x24820054  addiu       $v0, $a0, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 84));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D910u;
label_44d910:
    // 0x44d910: 0x3e00008  jr          $ra
label_44d914:
    if (ctx->pc == 0x44D914u) {
        ctx->pc = 0x44D914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D910u;
        // 0x44d914: 0x24820060  addiu       $v0, $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D918u;
        goto label_44d918;
    }
    ctx->pc = 0x44D910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D910u;
        // 0x44d914: 0x24820060  addiu       $v0, $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D918u;
label_44d918:
    // 0x44d918: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d91c:
    // 0x44d91c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d91cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d920:
    // 0x44d920: 0x2442ff88  addiu       $v0, $v0, -0x78
    ctx->pc = 0x44d920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967176));
label_44d924:
    // 0x44d924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d928:
    // 0x44d928: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d928u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44d92c:
    // 0x44d92c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44d930:
    if (ctx->pc == 0x44D930u) {
        ctx->pc = 0x44D930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D92Cu;
        // 0x44d930: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D934u;
        goto label_44d934;
    }
    ctx->pc = 0x44D92Cu;
    {
        const bool branch_taken_0x44d92c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D92Cu;
        // 0x44d930: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d92c) {
            ctx->pc = 0x44D93Cu;
            goto label_44d93c;
        }
    }
    ctx->pc = 0x44D934u;
label_44d934:
    // 0x44d934: 0xc1f203e  jal         func_7C80F8
label_44d938:
    if (ctx->pc == 0x44D938u) {
        ctx->pc = 0x44D93Cu;
        goto label_44d93c;
    }
    ctx->pc = 0x44D934u;
    SET_GPR_U32(ctx, 31, 0x44D93Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D934u, 0x44D93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D93Cu;
label_44d93c:
    // 0x44d93c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d93cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d940:
    // 0x44d940: 0x3e00008  jr          $ra
label_44d944:
    if (ctx->pc == 0x44D944u) {
        ctx->pc = 0x44D944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D940u;
        // 0x44d944: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D948u;
        goto label_44d948;
    }
    ctx->pc = 0x44D940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D940u;
        // 0x44d944: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D948u;
label_44d948:
    // 0x44d948: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d94c:
    // 0x44d94c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d94cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d950:
    // 0x44d950: 0x2442ff60  addiu       $v0, $v0, -0xA0
    ctx->pc = 0x44d950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967136));
label_44d954:
    // 0x44d954: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d958:
    // 0x44d958: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d958u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44d95c:
    // 0x44d95c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44d960:
    if (ctx->pc == 0x44D960u) {
        ctx->pc = 0x44D960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D95Cu;
        // 0x44d960: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D964u;
        goto label_44d964;
    }
    ctx->pc = 0x44D95Cu;
    {
        const bool branch_taken_0x44d95c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D95Cu;
        // 0x44d960: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d95c) {
            ctx->pc = 0x44D96Cu;
            goto label_44d96c;
        }
    }
    ctx->pc = 0x44D964u;
label_44d964:
    // 0x44d964: 0xc1f203e  jal         func_7C80F8
label_44d968:
    if (ctx->pc == 0x44D968u) {
        ctx->pc = 0x44D96Cu;
        goto label_44d96c;
    }
    ctx->pc = 0x44D964u;
    SET_GPR_U32(ctx, 31, 0x44D96Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D964u, 0x44D96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D96Cu;
label_44d96c:
    // 0x44d96c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d96cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d970:
    // 0x44d970: 0x3e00008  jr          $ra
label_44d974:
    if (ctx->pc == 0x44D974u) {
        ctx->pc = 0x44D974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D970u;
        // 0x44d974: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D978u;
        goto label_44d978;
    }
    ctx->pc = 0x44D970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D970u;
        // 0x44d974: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D978u;
label_44d978:
    // 0x44d978: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d97c:
    // 0x44d97c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d97cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44d980:
    // 0x44d980: 0x2442ff30  addiu       $v0, $v0, -0xD0
    ctx->pc = 0x44d980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967088));
label_44d984:
    // 0x44d984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d988:
    // 0x44d988: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x44d988u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_44d98c:
    // 0x44d98c: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d98cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44d990:
    // 0x44d990: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44d994:
    if (ctx->pc == 0x44D994u) {
        ctx->pc = 0x44D994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D990u;
        // 0x44d994: 0xaf8042d0  sw          $zero, 0x42D0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 17104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D998u;
        goto label_44d998;
    }
    ctx->pc = 0x44D990u;
    {
        const bool branch_taken_0x44d990 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D990u;
        // 0x44d994: 0xaf8042d0  sw          $zero, 0x42D0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 17104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d990) {
            ctx->pc = 0x44D9A0u;
            goto label_44d9a0;
        }
    }
    ctx->pc = 0x44D998u;
label_44d998:
    // 0x44d998: 0xc1f203e  jal         func_7C80F8
label_44d99c:
    if (ctx->pc == 0x44D99Cu) {
        ctx->pc = 0x44D9A0u;
        goto label_44d9a0;
    }
    ctx->pc = 0x44D998u;
    SET_GPR_U32(ctx, 31, 0x44D9A0u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D998u, 0x44D9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D9A0u;
label_44d9a0:
    // 0x44d9a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d9a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44d9a4:
    // 0x44d9a4: 0x3e00008  jr          $ra
label_44d9a8:
    if (ctx->pc == 0x44D9A8u) {
        ctx->pc = 0x44D9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D9A4u;
        // 0x44d9a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D9ACu;
        goto label_44d9ac;
    }
    ctx->pc = 0x44D9A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D9A4u;
        // 0x44d9a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D9A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D9ACu;
label_44d9ac:
    // 0x44d9ac: 0x0  nop
    ctx->pc = 0x44d9acu;
    // NOP
label_44d9b0:
    // 0x44d9b0: 0x3e00008  jr          $ra
label_44d9b4:
    if (ctx->pc == 0x44D9B4u) {
        ctx->pc = 0x44D9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D9B0u;
        // 0x44d9b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D9B8u;
        goto label_44d9b8;
    }
    ctx->pc = 0x44D9B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D9B0u;
        // 0x44d9b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D9B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D9B8u;
label_44d9b8:
    // 0x44d9b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x44d9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_44d9bc:
    // 0x44d9bc: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d9c0:
    // 0x44d9c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x44d9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_44d9c4:
    // 0x44d9c4: 0x2442fec8  addiu       $v0, $v0, -0x138
    ctx->pc = 0x44d9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966984));
label_44d9c8:
    // 0x44d9c8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x44d9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_44d9cc:
    // 0x44d9cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x44d9ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44d9d0:
    // 0x44d9d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x44d9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_44d9d4:
    // 0x44d9d4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x44d9d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44d9d8:
    // 0x44d9d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d9dc:
    // 0x44d9dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44d9dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44d9e0:
    // 0x44d9e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x44d9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_44d9e4:
    // 0x44d9e4: 0xc115d5a  jal         func_457568
label_44d9e8:
    if (ctx->pc == 0x44D9E8u) {
        ctx->pc = 0x44D9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D9E4u;
        // 0x44d9e8: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D9ECu;
        goto label_44d9ec;
    }
    ctx->pc = 0x44D9E4u;
    SET_GPR_U32(ctx, 31, 0x44D9ECu);
    ctx->pc = 0x44D9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44D9E4u;
    // 0x44d9e8: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x44D9E4u, 0x44D9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D9ECu;
label_44d9ec:
    // 0x44d9ec: 0x8e230050  lw          $v1, 0x50($s1)
    ctx->pc = 0x44d9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_44d9f0:
    // 0x44d9f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44d9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44d9f4:
    // 0x44d9f4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_44d9f8:
    if (ctx->pc == 0x44D9F8u) {
        ctx->pc = 0x44D9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D9F4u;
        // 0x44d9f8: 0xae20005c  sw          $zero, 0x5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D9FCu;
        goto label_44d9fc;
    }
    ctx->pc = 0x44D9F4u;
    {
        const bool branch_taken_0x44d9f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x44D9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D9F4u;
        // 0x44d9f8: 0xae20005c  sw          $zero, 0x5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d9f4) {
            ctx->pc = 0x44DA08u;
            goto label_44da08;
        }
    }
    ctx->pc = 0x44D9FCu;
label_44d9fc:
    // 0x44d9fc: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x44d9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_44da00:
    // 0x44da00: 0xc1f5fd4  jal         func_7D7F50
label_44da04:
    if (ctx->pc == 0x44DA04u) {
        ctx->pc = 0x44DA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA00u;
        // 0x44da04: 0x8e25004c  lw          $a1, 0x4C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DA08u;
        goto label_44da08;
    }
    ctx->pc = 0x44DA00u;
    SET_GPR_U32(ctx, 31, 0x44DA08u);
    ctx->pc = 0x44DA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DA00u;
    // 0x44da04: 0x8e25004c  lw          $a1, 0x4C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x44DA00u, 0x44DA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DA08u;
label_44da08:
    // 0x44da08: 0x8f875880  lw          $a3, 0x5880($gp)
    ctx->pc = 0x44da08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22656)));
label_44da0c:
    // 0x44da0c: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x44da0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_44da10:
    // 0x44da10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44da10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44da14:
    // 0x44da14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x44da14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44da18:
    // 0x44da18: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x44da18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_44da1c:
    // 0x44da1c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44da1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44da20:
    // 0x44da20: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x44da20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44da24:
    // 0x44da24: 0x40f809  jalr        $v0
label_44da28:
    if (ctx->pc == 0x44DA28u) {
        ctx->pc = 0x44DA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA24u;
        // 0x44da28: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DA2Cu;
        goto label_44da2c;
    }
    ctx->pc = 0x44DA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44DA2Cu);
        ctx->pc = 0x44DA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA24u;
        // 0x44da28: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DA24u, 0x44DA2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44DA2Cu;
label_44da2c:
    // 0x44da2c: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x44da2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_44da30:
    // 0x44da30: 0x14c0000c  bnez        $a2, . + 4 + (0xC << 2)
label_44da34:
    if (ctx->pc == 0x44DA34u) {
        ctx->pc = 0x44DA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA30u;
        // 0x44da34: 0x8f885880  lw          $t0, 0x5880($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22656)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DA38u;
        goto label_44da38;
    }
    ctx->pc = 0x44DA30u;
    {
        const bool branch_taken_0x44da30 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x44DA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA30u;
        // 0x44da34: 0x8f885880  lw          $t0, 0x5880($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44da30) {
            ctx->pc = 0x44DA64u;
            goto label_44da64;
        }
    }
    ctx->pc = 0x44DA38u;
label_44da38:
    // 0x44da38: 0x8f865880  lw          $a2, 0x5880($gp)
    ctx->pc = 0x44da38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22656)));
label_44da3c:
    // 0x44da3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x44da3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44da40:
    // 0x44da40: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x44da40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_44da44:
    // 0x44da44: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44da44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44da48:
    // 0x44da48: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44da48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44da4c:
    // 0x44da4c: 0x60f809  jalr        $v1
label_44da50:
    if (ctx->pc == 0x44DA50u) {
        ctx->pc = 0x44DA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA4Cu;
        // 0x44da50: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DA54u;
        goto label_44da54;
    }
    ctx->pc = 0x44DA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44DA54u);
        ctx->pc = 0x44DA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA4Cu;
        // 0x44da50: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DA4Cu, 0x44DA54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44DA54u;
label_44da54:
    // 0x44da54: 0xc1f5b0a  jal         func_7D6C28
label_44da58:
    if (ctx->pc == 0x44DA58u) {
        ctx->pc = 0x44DA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA54u;
        // 0x44da58: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DA5Cu;
        goto label_44da5c;
    }
    ctx->pc = 0x44DA54u;
    SET_GPR_U32(ctx, 31, 0x44DA5Cu);
    ctx->pc = 0x44DA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DA54u;
    // 0x44da58: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x44DA54u, 0x44DA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DA5Cu;
label_44da5c:
    // 0x44da5c: 0x10000009  b           . + 4 + (0x9 << 2)
label_44da60:
    if (ctx->pc == 0x44DA60u) {
        ctx->pc = 0x44DA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA5Cu;
        // 0x44da60: 0x8f845880  lw          $a0, 0x5880($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22656)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DA64u;
        goto label_44da64;
    }
    ctx->pc = 0x44DA5Cu;
    {
        const bool branch_taken_0x44da5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA5Cu;
        // 0x44da60: 0x8f845880  lw          $a0, 0x5880($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44da5c) {
            ctx->pc = 0x44DA84u;
            goto label_44da84;
        }
    }
    ctx->pc = 0x44DA64u;
label_44da64:
    // 0x44da64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x44da64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44da68:
    // 0x44da68: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x44da68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_44da6c:
    // 0x44da6c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x44da6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_44da70:
    // 0x44da70: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44da70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44da74:
    // 0x44da74: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44da74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_44da78:
    // 0x44da78: 0x60f809  jalr        $v1
label_44da7c:
    if (ctx->pc == 0x44DA7Cu) {
        ctx->pc = 0x44DA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA78u;
        // 0x44da7c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DA80u;
        goto label_44da80;
    }
    ctx->pc = 0x44DA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44DA80u);
        ctx->pc = 0x44DA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA78u;
        // 0x44da7c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DA78u, 0x44DA80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44DA80u;
label_44da80:
    // 0x44da80: 0x8f845880  lw          $a0, 0x5880($gp)
    ctx->pc = 0x44da80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22656)));
label_44da84:
    // 0x44da84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x44da84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44da88:
    // 0x44da88: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x44da88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_44da8c:
    // 0x44da8c: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
label_44da90:
    if (ctx->pc == 0x44DA90u) {
        ctx->pc = 0x44DA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA8Cu;
        // 0x44da90: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DA94u;
        goto label_44da94;
    }
    ctx->pc = 0x44DA8Cu;
    {
        const bool branch_taken_0x44da8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x44da8c) {
            ctx->pc = 0x44DA90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44DA8Cu;
            // 0x44da90: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44DAA4u;
            goto label_44daa4;
        }
    }
    ctx->pc = 0x44DA94u;
label_44da94:
    // 0x44da94: 0xc115d5a  jal         func_457568
label_44da98:
    if (ctx->pc == 0x44DA98u) {
        ctx->pc = 0x44DA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA94u;
        // 0x44da98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DA9Cu;
        goto label_44da9c;
    }
    ctx->pc = 0x44DA94u;
    SET_GPR_U32(ctx, 31, 0x44DA9Cu);
    ctx->pc = 0x44DA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DA94u;
    // 0x44da98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x44DA94u, 0x44DA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DA9Cu;
label_44da9c:
    // 0x44da9c: 0xaf805880  sw          $zero, 0x5880($gp)
    ctx->pc = 0x44da9cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22656), GPR_U32(ctx, 0));
label_44daa0:
    // 0x44daa0: 0x8e24005c  lw          $a0, 0x5C($s1)
    ctx->pc = 0x44daa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_44daa4:
    // 0x44daa4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_44daa8:
    if (ctx->pc == 0x44DAA8u) {
        ctx->pc = 0x44DAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DAA4u;
        // 0x44daa8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DAACu;
        goto label_44daac;
    }
    ctx->pc = 0x44DAA4u;
    {
        const bool branch_taken_0x44daa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x44daa4) {
            ctx->pc = 0x44DAA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44DAA4u;
            // 0x44daa8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44DAB8u;
            goto label_44dab8;
        }
    }
    ctx->pc = 0x44DAACu;
label_44daac:
    // 0x44daac: 0xc115d3c  jal         func_4574F0
label_44dab0:
    if (ctx->pc == 0x44DAB0u) {
        ctx->pc = 0x44DAB4u;
        goto label_44dab4;
    }
    ctx->pc = 0x44DAACu;
    SET_GPR_U32(ctx, 31, 0x44DAB4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x44DAACu, 0x44DAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DAB4u;
label_44dab4:
    // 0x44dab4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44dab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44dab8:
    // 0x44dab8: 0xc0d7666  jal         func_35D998
label_44dabc:
    if (ctx->pc == 0x44DABCu) {
        ctx->pc = 0x44DABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DAB8u;
        // 0x44dabc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DAC0u;
        goto label_44dac0;
    }
    ctx->pc = 0x44DAB8u;
    SET_GPR_U32(ctx, 31, 0x44DAC0u);
    ctx->pc = 0x44DABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DAB8u;
    // 0x44dabc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D998u, 0x44DAB8u, 0x44DAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DAC0u;
label_44dac0:
    // 0x44dac0: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x44dac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_44dac4:
    // 0x44dac4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_44dac8:
    if (ctx->pc == 0x44DAC8u) {
        ctx->pc = 0x44DAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DAC4u;
        // 0x44dac8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DACCu;
        goto label_44dacc;
    }
    ctx->pc = 0x44DAC4u;
    {
        const bool branch_taken_0x44dac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DAC4u;
        // 0x44dac8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44dac4) {
            ctx->pc = 0x44DAD8u;
            goto label_44dad8;
        }
    }
    ctx->pc = 0x44DACCu;
label_44dacc:
    // 0x44dacc: 0xc115cfa  jal         func_4573E8
label_44dad0:
    if (ctx->pc == 0x44DAD0u) {
        ctx->pc = 0x44DAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DACCu;
        // 0x44dad0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DAD4u;
        goto label_44dad4;
    }
    ctx->pc = 0x44DACCu;
    SET_GPR_U32(ctx, 31, 0x44DAD4u);
    ctx->pc = 0x44DAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DACCu;
    // 0x44dad0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x44DACCu, 0x44DAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DAD4u;
label_44dad4:
    // 0x44dad4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x44dad4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_44dad8:
    // 0x44dad8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x44dad8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44dadc:
    // 0x44dadc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x44dadcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44dae0:
    // 0x44dae0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44dae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44dae4:
    // 0x44dae4: 0x3e00008  jr          $ra
label_44dae8:
    if (ctx->pc == 0x44DAE8u) {
        ctx->pc = 0x44DAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DAE4u;
        // 0x44dae8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DAECu;
        goto label_44daec;
    }
    ctx->pc = 0x44DAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DAE4u;
        // 0x44dae8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DAECu;
label_44daec:
    // 0x44daec: 0x0  nop
    ctx->pc = 0x44daecu;
    // NOP
label_44daf0:
    // 0x44daf0: 0x3e00008  jr          $ra
label_44daf4:
    if (ctx->pc == 0x44DAF4u) {
        ctx->pc = 0x44DAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DAF0u;
        // 0x44daf4: 0x24820015  addiu       $v0, $a0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DAF8u;
        goto label_44daf8;
    }
    ctx->pc = 0x44DAF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DAF0u;
        // 0x44daf4: 0x24820015  addiu       $v0, $a0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 21));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DAF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DAF8u;
label_44daf8:
    // 0x44daf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44daf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44dafc:
    // 0x44dafc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44dafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_44db00:
    // 0x44db00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44db00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_44db04:
    // 0x44db04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44db04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44db08:
    // 0x44db08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44db08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44db0c:
    // 0x44db0c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x44db0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_44db10:
    // 0x44db10: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44db10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44db14:
    // 0x44db14: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x44db14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_44db18:
    // 0x44db18: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x44db18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_44db1c:
    // 0x44db1c: 0x40f809  jalr        $v0
label_44db20:
    if (ctx->pc == 0x44DB20u) {
        ctx->pc = 0x44DB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DB1Cu;
        // 0x44db20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DB24u;
        goto label_44db24;
    }
    ctx->pc = 0x44DB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44DB24u);
        ctx->pc = 0x44DB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DB1Cu;
        // 0x44db20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DB1Cu, 0x44DB24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44DB24u;
label_44db24:
    // 0x44db24: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x44db24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_44db28:
    // 0x44db28: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x44db28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_44db2c:
    // 0x44db2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44db2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44db30:
    // 0x44db30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44db30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44db34:
    // 0x44db34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44db34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44db38:
    // 0x44db38: 0x3e00008  jr          $ra
label_44db3c:
    if (ctx->pc == 0x44DB3Cu) {
        ctx->pc = 0x44DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DB38u;
        // 0x44db3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DB40u;
        goto label_44db40;
    }
    ctx->pc = 0x44DB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DB38u;
        // 0x44db3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DB40u;
label_44db40:
    // 0x44db40: 0x3e00008  jr          $ra
label_44db44:
    if (ctx->pc == 0x44DB44u) {
        ctx->pc = 0x44DB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DB40u;
        // 0x44db44: 0x8c820058  lw          $v0, 0x58($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DB48u;
        goto label_44db48;
    }
    ctx->pc = 0x44DB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DB40u;
        // 0x44db44: 0x8c820058  lw          $v0, 0x58($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DB48u;
label_44db48:
    // 0x44db48: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44db48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44db4c:
    // 0x44db4c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44db4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44db50:
    // 0x44db50: 0x2442fea8  addiu       $v0, $v0, -0x158
    ctx->pc = 0x44db50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966952));
label_44db54:
    // 0x44db54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44db54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44db58:
    // 0x44db58: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x44db58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_44db5c:
    // 0x44db5c: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44db5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44db60:
    // 0x44db60: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44db64:
    if (ctx->pc == 0x44DB64u) {
        ctx->pc = 0x44DB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DB60u;
        // 0x44db64: 0xaf8043a4  sw          $zero, 0x43A4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 17316), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DB68u;
        goto label_44db68;
    }
    ctx->pc = 0x44DB60u;
    {
        const bool branch_taken_0x44db60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DB60u;
        // 0x44db64: 0xaf8043a4  sw          $zero, 0x43A4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 17316), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44db60) {
            ctx->pc = 0x44DB70u;
            goto label_44db70;
        }
    }
    ctx->pc = 0x44DB68u;
label_44db68:
    // 0x44db68: 0xc1f203e  jal         func_7C80F8
label_44db6c:
    if (ctx->pc == 0x44DB6Cu) {
        ctx->pc = 0x44DB70u;
        goto label_44db70;
    }
    ctx->pc = 0x44DB68u;
    SET_GPR_U32(ctx, 31, 0x44DB70u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44DB68u, 0x44DB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DB70u;
label_44db70:
    // 0x44db70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44db70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44db74:
    // 0x44db74: 0x3e00008  jr          $ra
label_44db78:
    if (ctx->pc == 0x44DB78u) {
        ctx->pc = 0x44DB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DB74u;
        // 0x44db78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DB7Cu;
        goto label_44db7c;
    }
    ctx->pc = 0x44DB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DB74u;
        // 0x44db78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DB74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DB7Cu;
label_44db7c:
    // 0x44db7c: 0x0  nop
    ctx->pc = 0x44db7cu;
    // NOP
label_44db80:
    // 0x44db80: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44db80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44db84:
    // 0x44db84: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44db84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44db88:
    // 0x44db88: 0x2442fe88  addiu       $v0, $v0, -0x178
    ctx->pc = 0x44db88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966920));
label_44db8c:
    // 0x44db8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44db8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44db90:
    // 0x44db90: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x44db90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_44db94:
    // 0x44db94: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44db94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44db98:
    // 0x44db98: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44db9c:
    if (ctx->pc == 0x44DB9Cu) {
        ctx->pc = 0x44DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DB98u;
        // 0x44db9c: 0xaf8045cc  sw          $zero, 0x45CC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 17868), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DBA0u;
        goto label_44dba0;
    }
    ctx->pc = 0x44DB98u;
    {
        const bool branch_taken_0x44db98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DB98u;
        // 0x44db9c: 0xaf8045cc  sw          $zero, 0x45CC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 17868), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44db98) {
            ctx->pc = 0x44DBA8u;
            goto label_44dba8;
        }
    }
    ctx->pc = 0x44DBA0u;
label_44dba0:
    // 0x44dba0: 0xc1f203e  jal         func_7C80F8
label_44dba4:
    if (ctx->pc == 0x44DBA4u) {
        ctx->pc = 0x44DBA8u;
        goto label_44dba8;
    }
    ctx->pc = 0x44DBA0u;
    SET_GPR_U32(ctx, 31, 0x44DBA8u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44DBA0u, 0x44DBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DBA8u;
label_44dba8:
    // 0x44dba8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44dba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44dbac:
    // 0x44dbac: 0x3e00008  jr          $ra
label_44dbb0:
    if (ctx->pc == 0x44DBB0u) {
        ctx->pc = 0x44DBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DBACu;
        // 0x44dbb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DBB4u;
        goto label_44dbb4;
    }
    ctx->pc = 0x44DBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DBACu;
        // 0x44dbb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DBACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DBB4u;
label_44dbb4:
    // 0x44dbb4: 0x0  nop
    ctx->pc = 0x44dbb4u;
    // NOP
label_44dbb8:
    // 0x44dbb8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44dbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44dbbc:
    // 0x44dbbc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44dbbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44dbc0:
    // 0x44dbc0: 0x2442fe40  addiu       $v0, $v0, -0x1C0
    ctx->pc = 0x44dbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966848));
label_44dbc4:
    // 0x44dbc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44dbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44dbc8:
    // 0x44dbc8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44dbc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44dbcc:
    // 0x44dbcc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44dbd0:
    if (ctx->pc == 0x44DBD0u) {
        ctx->pc = 0x44DBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DBCCu;
        // 0x44dbd0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DBD4u;
        goto label_44dbd4;
    }
    ctx->pc = 0x44DBCCu;
    {
        const bool branch_taken_0x44dbcc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DBCCu;
        // 0x44dbd0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44dbcc) {
            ctx->pc = 0x44DBDCu;
            goto label_44dbdc;
        }
    }
    ctx->pc = 0x44DBD4u;
label_44dbd4:
    // 0x44dbd4: 0xc1f203e  jal         func_7C80F8
label_44dbd8:
    if (ctx->pc == 0x44DBD8u) {
        ctx->pc = 0x44DBDCu;
        goto label_44dbdc;
    }
    ctx->pc = 0x44DBD4u;
    SET_GPR_U32(ctx, 31, 0x44DBDCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44DBD4u, 0x44DBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DBDCu;
label_44dbdc:
    // 0x44dbdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44dbdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44dbe0:
    // 0x44dbe0: 0x3e00008  jr          $ra
label_44dbe4:
    if (ctx->pc == 0x44DBE4u) {
        ctx->pc = 0x44DBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DBE0u;
        // 0x44dbe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DBE8u;
        goto label_44dbe8;
    }
    ctx->pc = 0x44DBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DBE0u;
        // 0x44dbe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DBE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DBE8u;
label_44dbe8:
    // 0x44dbe8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x44dbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_44dbec:
    // 0x44dbec: 0x0  nop
    ctx->pc = 0x44dbecu;
    // NOP
label_44dbf0:
    // 0x44dbf0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44dbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44dbf4:
    // 0x44dbf4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44dbf4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44dbf8:
    // 0x44dbf8: 0x2442fd90  addiu       $v0, $v0, -0x270
    ctx->pc = 0x44dbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966672));
label_44dbfc:
    // 0x44dbfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44dbfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44dc00:
    // 0x44dc00: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44dc00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44dc04:
    // 0x44dc04: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44dc08:
    if (ctx->pc == 0x44DC08u) {
        ctx->pc = 0x44DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DC04u;
        // 0x44dc08: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DC0Cu;
        goto label_44dc0c;
    }
    ctx->pc = 0x44DC04u;
    {
        const bool branch_taken_0x44dc04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DC04u;
        // 0x44dc08: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44dc04) {
            ctx->pc = 0x44DC14u;
            goto label_44dc14;
        }
    }
    ctx->pc = 0x44DC0Cu;
label_44dc0c:
    // 0x44dc0c: 0xc1f203e  jal         func_7C80F8
label_44dc10:
    if (ctx->pc == 0x44DC10u) {
        ctx->pc = 0x44DC14u;
        goto label_44dc14;
    }
    ctx->pc = 0x44DC0Cu;
    SET_GPR_U32(ctx, 31, 0x44DC14u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44DC0Cu, 0x44DC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DC14u;
label_44dc14:
    // 0x44dc14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44dc14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44dc18:
    // 0x44dc18: 0x3e00008  jr          $ra
label_44dc1c:
    if (ctx->pc == 0x44DC1Cu) {
        ctx->pc = 0x44DC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DC18u;
        // 0x44dc1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DC20u;
        goto label_44dc20;
    }
    ctx->pc = 0x44DC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DC18u;
        // 0x44dc1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DC18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DC20u;
label_44dc20:
    // 0x44dc20: 0x3e00008  jr          $ra
label_44dc24:
    if (ctx->pc == 0x44DC24u) {
        ctx->pc = 0x44DC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DC20u;
        // 0x44dc24: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DC28u;
        goto label_44dc28;
    }
    ctx->pc = 0x44DC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DC20u;
        // 0x44dc24: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DC20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DC28u;
label_44dc28:
    // 0x44dc28: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x44dc28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_44dc2c:
    // 0x44dc2c: 0x3e00008  jr          $ra
label_44dc30:
    if (ctx->pc == 0x44DC30u) {
        ctx->pc = 0x44DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DC2Cu;
        // 0x44dc30: 0x244246b0  addiu       $v0, $v0, 0x46B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DC34u;
        goto label_44dc34;
    }
    ctx->pc = 0x44DC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DC2Cu;
        // 0x44dc30: 0x244246b0  addiu       $v0, $v0, 0x46B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18096));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DC34u;
label_44dc34:
    // 0x44dc34: 0x0  nop
    ctx->pc = 0x44dc34u;
    // NOP
label_44dc38:
    // 0x44dc38: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44dc38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44dc3c:
    // 0x44dc3c: 0x3e00008  jr          $ra
label_44dc40:
    if (ctx->pc == 0x44DC40u) {
        ctx->pc = 0x44DC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DC3Cu;
        // 0x44dc40: 0x2442f730  addiu       $v0, $v0, -0x8D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DC44u;
        goto label_44dc44;
    }
    ctx->pc = 0x44DC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DC3Cu;
        // 0x44dc40: 0x2442f730  addiu       $v0, $v0, -0x8D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965040));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DC3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DC44u;
label_44dc44:
    // 0x44dc44: 0x0  nop
    ctx->pc = 0x44dc44u;
    // NOP
label_44dc48:
    // 0x44dc48: 0x3e00008  jr          $ra
label_44dc4c:
    if (ctx->pc == 0x44DC4Cu) {
        ctx->pc = 0x44DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DC48u;
        // 0x44dc4c: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DC50u;
        goto label_44dc50;
    }
    ctx->pc = 0x44DC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DC48u;
        // 0x44dc4c: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DC50u;
label_44dc50:
    // 0x44dc50: 0x3e00008  jr          $ra
label_44dc54:
    if (ctx->pc == 0x44DC54u) {
        ctx->pc = 0x44DC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DC50u;
        // 0x44dc54: 0x2482000c  addiu       $v0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DC58u;
        goto label_44dc58;
    }
    ctx->pc = 0x44DC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DC50u;
        // 0x44dc54: 0x2482000c  addiu       $v0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DC58u;
label_44dc58:
    // 0x44dc58: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44dc58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44dc5c:
    // 0x44dc5c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44dc5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44dc60:
    // 0x44dc60: 0x2442fc98  addiu       $v0, $v0, -0x368
    ctx->pc = 0x44dc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966424));
label_44dc64:
    // 0x44dc64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44dc64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44dc68:
    // 0x44dc68: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44dc68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44dc6c:
    // 0x44dc6c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44dc70:
    if (ctx->pc == 0x44DC70u) {
        ctx->pc = 0x44DC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DC6Cu;
        // 0x44dc70: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DC74u;
        goto label_44dc74;
    }
    ctx->pc = 0x44DC6Cu;
    {
        const bool branch_taken_0x44dc6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DC6Cu;
        // 0x44dc70: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44dc6c) {
            ctx->pc = 0x44DC7Cu;
            goto label_44dc7c;
        }
    }
    ctx->pc = 0x44DC74u;
label_44dc74:
    // 0x44dc74: 0xc1f203e  jal         func_7C80F8
label_44dc78:
    if (ctx->pc == 0x44DC78u) {
        ctx->pc = 0x44DC7Cu;
        goto label_44dc7c;
    }
    ctx->pc = 0x44DC74u;
    SET_GPR_U32(ctx, 31, 0x44DC7Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44DC74u, 0x44DC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DC7Cu;
label_44dc7c:
    // 0x44dc7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44dc7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44dc80:
    // 0x44dc80: 0x3e00008  jr          $ra
label_44dc84:
    if (ctx->pc == 0x44DC84u) {
        ctx->pc = 0x44DC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DC80u;
        // 0x44dc84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DC88u;
        goto label_44dc88;
    }
    ctx->pc = 0x44DC80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DC80u;
        // 0x44dc84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DC80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DC88u;
label_44dc88:
    // 0x44dc88: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x44dc88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_44dc8c:
    // 0x44dc8c: 0x0  nop
    ctx->pc = 0x44dc8cu;
    // NOP
label_44dc90:
    // 0x44dc90: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44dc90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44dc94:
    // 0x44dc94: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44dc94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44dc98:
    // 0x44dc98: 0x2442fc98  addiu       $v0, $v0, -0x368
    ctx->pc = 0x44dc98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966424));
label_44dc9c:
    // 0x44dc9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44dc9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44dca0:
    // 0x44dca0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44dca0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44dca4:
    // 0x44dca4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44dca8:
    if (ctx->pc == 0x44DCA8u) {
        ctx->pc = 0x44DCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DCA4u;
        // 0x44dca8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DCACu;
        goto label_44dcac;
    }
    ctx->pc = 0x44DCA4u;
    {
        const bool branch_taken_0x44dca4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DCA4u;
        // 0x44dca8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44dca4) {
            ctx->pc = 0x44DCB4u;
            goto label_44dcb4;
        }
    }
    ctx->pc = 0x44DCACu;
label_44dcac:
    // 0x44dcac: 0xc1f203e  jal         func_7C80F8
label_44dcb0:
    if (ctx->pc == 0x44DCB0u) {
        ctx->pc = 0x44DCB4u;
        goto label_44dcb4;
    }
    ctx->pc = 0x44DCACu;
    SET_GPR_U32(ctx, 31, 0x44DCB4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44DCACu, 0x44DCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DCB4u;
label_44dcb4:
    // 0x44dcb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44dcb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44dcb8:
    // 0x44dcb8: 0x3e00008  jr          $ra
label_44dcbc:
    if (ctx->pc == 0x44DCBCu) {
        ctx->pc = 0x44DCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DCB8u;
        // 0x44dcbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DCC0u;
        goto label_fallthrough_0x44dcb8;
    }
    ctx->pc = 0x44DCB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DCB8u;
        // 0x44dcbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DCB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44dcb8:
    ctx->pc = 0x44DCC0u;
}
