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

// Function: sub_002DE778
// Address: 0x2de778 - 0x2e0d50
void sub_002DE778_0x2de778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DE778_0x2de778");
#endif

    switch (ctx->pc) {
        case 0x2de778u: goto label_2de778;
        case 0x2de77cu: goto label_2de77c;
        case 0x2de780u: goto label_2de780;
        case 0x2de784u: goto label_2de784;
        case 0x2de788u: goto label_2de788;
        case 0x2de78cu: goto label_2de78c;
        case 0x2de790u: goto label_2de790;
        case 0x2de794u: goto label_2de794;
        case 0x2de798u: goto label_2de798;
        case 0x2de79cu: goto label_2de79c;
        case 0x2de7a0u: goto label_2de7a0;
        case 0x2de7a4u: goto label_2de7a4;
        case 0x2de7a8u: goto label_2de7a8;
        case 0x2de7acu: goto label_2de7ac;
        case 0x2de7b0u: goto label_2de7b0;
        case 0x2de7b4u: goto label_2de7b4;
        case 0x2de7b8u: goto label_2de7b8;
        case 0x2de7bcu: goto label_2de7bc;
        case 0x2de7c0u: goto label_2de7c0;
        case 0x2de7c4u: goto label_2de7c4;
        case 0x2de7c8u: goto label_2de7c8;
        case 0x2de7ccu: goto label_2de7cc;
        case 0x2de7d0u: goto label_2de7d0;
        case 0x2de7d4u: goto label_2de7d4;
        case 0x2de7d8u: goto label_2de7d8;
        case 0x2de7dcu: goto label_2de7dc;
        case 0x2de7e0u: goto label_2de7e0;
        case 0x2de7e4u: goto label_2de7e4;
        case 0x2de7e8u: goto label_2de7e8;
        case 0x2de7ecu: goto label_2de7ec;
        case 0x2de7f0u: goto label_2de7f0;
        case 0x2de7f4u: goto label_2de7f4;
        case 0x2de7f8u: goto label_2de7f8;
        case 0x2de7fcu: goto label_2de7fc;
        case 0x2de800u: goto label_2de800;
        case 0x2de804u: goto label_2de804;
        case 0x2de808u: goto label_2de808;
        case 0x2de80cu: goto label_2de80c;
        case 0x2de810u: goto label_2de810;
        case 0x2de814u: goto label_2de814;
        case 0x2de818u: goto label_2de818;
        case 0x2de81cu: goto label_2de81c;
        case 0x2de820u: goto label_2de820;
        case 0x2de824u: goto label_2de824;
        case 0x2de828u: goto label_2de828;
        case 0x2de82cu: goto label_2de82c;
        case 0x2de830u: goto label_2de830;
        case 0x2de834u: goto label_2de834;
        case 0x2de838u: goto label_2de838;
        case 0x2de83cu: goto label_2de83c;
        case 0x2de840u: goto label_2de840;
        case 0x2de844u: goto label_2de844;
        case 0x2de848u: goto label_2de848;
        case 0x2de84cu: goto label_2de84c;
        case 0x2de850u: goto label_2de850;
        case 0x2de854u: goto label_2de854;
        case 0x2de858u: goto label_2de858;
        case 0x2de85cu: goto label_2de85c;
        case 0x2de860u: goto label_2de860;
        case 0x2de864u: goto label_2de864;
        case 0x2de868u: goto label_2de868;
        case 0x2de86cu: goto label_2de86c;
        case 0x2de870u: goto label_2de870;
        case 0x2de874u: goto label_2de874;
        case 0x2de878u: goto label_2de878;
        case 0x2de87cu: goto label_2de87c;
        case 0x2de880u: goto label_2de880;
        case 0x2de884u: goto label_2de884;
        case 0x2de888u: goto label_2de888;
        case 0x2de88cu: goto label_2de88c;
        case 0x2de890u: goto label_2de890;
        case 0x2de894u: goto label_2de894;
        case 0x2de898u: goto label_2de898;
        case 0x2de89cu: goto label_2de89c;
        case 0x2de8a0u: goto label_2de8a0;
        case 0x2de8a4u: goto label_2de8a4;
        case 0x2de8a8u: goto label_2de8a8;
        case 0x2de8acu: goto label_2de8ac;
        case 0x2de8b0u: goto label_2de8b0;
        case 0x2de8b4u: goto label_2de8b4;
        case 0x2de8b8u: goto label_2de8b8;
        case 0x2de8bcu: goto label_2de8bc;
        case 0x2de8c0u: goto label_2de8c0;
        case 0x2de8c4u: goto label_2de8c4;
        case 0x2de8c8u: goto label_2de8c8;
        case 0x2de8ccu: goto label_2de8cc;
        case 0x2de8d0u: goto label_2de8d0;
        case 0x2de8d4u: goto label_2de8d4;
        case 0x2de8d8u: goto label_2de8d8;
        case 0x2de8dcu: goto label_2de8dc;
        case 0x2de8e0u: goto label_2de8e0;
        case 0x2de8e4u: goto label_2de8e4;
        case 0x2de8e8u: goto label_2de8e8;
        case 0x2de8ecu: goto label_2de8ec;
        case 0x2de8f0u: goto label_2de8f0;
        case 0x2de8f4u: goto label_2de8f4;
        case 0x2de8f8u: goto label_2de8f8;
        case 0x2de8fcu: goto label_2de8fc;
        case 0x2de900u: goto label_2de900;
        case 0x2de904u: goto label_2de904;
        case 0x2de908u: goto label_2de908;
        case 0x2de90cu: goto label_2de90c;
        case 0x2de910u: goto label_2de910;
        case 0x2de914u: goto label_2de914;
        case 0x2de918u: goto label_2de918;
        case 0x2de91cu: goto label_2de91c;
        case 0x2de920u: goto label_2de920;
        case 0x2de924u: goto label_2de924;
        case 0x2de928u: goto label_2de928;
        case 0x2de92cu: goto label_2de92c;
        case 0x2de930u: goto label_2de930;
        case 0x2de934u: goto label_2de934;
        case 0x2de938u: goto label_2de938;
        case 0x2de93cu: goto label_2de93c;
        case 0x2de940u: goto label_2de940;
        case 0x2de944u: goto label_2de944;
        case 0x2de948u: goto label_2de948;
        case 0x2de94cu: goto label_2de94c;
        case 0x2de950u: goto label_2de950;
        case 0x2de954u: goto label_2de954;
        case 0x2de958u: goto label_2de958;
        case 0x2de95cu: goto label_2de95c;
        case 0x2de960u: goto label_2de960;
        case 0x2de964u: goto label_2de964;
        case 0x2de968u: goto label_2de968;
        case 0x2de96cu: goto label_2de96c;
        case 0x2de970u: goto label_2de970;
        case 0x2de974u: goto label_2de974;
        case 0x2de978u: goto label_2de978;
        case 0x2de97cu: goto label_2de97c;
        case 0x2de980u: goto label_2de980;
        case 0x2de984u: goto label_2de984;
        case 0x2de988u: goto label_2de988;
        case 0x2de98cu: goto label_2de98c;
        case 0x2de990u: goto label_2de990;
        case 0x2de994u: goto label_2de994;
        case 0x2de998u: goto label_2de998;
        case 0x2de99cu: goto label_2de99c;
        case 0x2de9a0u: goto label_2de9a0;
        case 0x2de9a4u: goto label_2de9a4;
        case 0x2de9a8u: goto label_2de9a8;
        case 0x2de9acu: goto label_2de9ac;
        case 0x2de9b0u: goto label_2de9b0;
        case 0x2de9b4u: goto label_2de9b4;
        case 0x2de9b8u: goto label_2de9b8;
        case 0x2de9bcu: goto label_2de9bc;
        case 0x2de9c0u: goto label_2de9c0;
        case 0x2de9c4u: goto label_2de9c4;
        case 0x2de9c8u: goto label_2de9c8;
        case 0x2de9ccu: goto label_2de9cc;
        case 0x2de9d0u: goto label_2de9d0;
        case 0x2de9d4u: goto label_2de9d4;
        case 0x2de9d8u: goto label_2de9d8;
        case 0x2de9dcu: goto label_2de9dc;
        case 0x2de9e0u: goto label_2de9e0;
        case 0x2de9e4u: goto label_2de9e4;
        case 0x2de9e8u: goto label_2de9e8;
        case 0x2de9ecu: goto label_2de9ec;
        case 0x2de9f0u: goto label_2de9f0;
        case 0x2de9f4u: goto label_2de9f4;
        case 0x2de9f8u: goto label_2de9f8;
        case 0x2de9fcu: goto label_2de9fc;
        case 0x2dea00u: goto label_2dea00;
        case 0x2dea04u: goto label_2dea04;
        case 0x2dea08u: goto label_2dea08;
        case 0x2dea0cu: goto label_2dea0c;
        case 0x2dea10u: goto label_2dea10;
        case 0x2dea14u: goto label_2dea14;
        case 0x2dea18u: goto label_2dea18;
        case 0x2dea1cu: goto label_2dea1c;
        case 0x2dea20u: goto label_2dea20;
        case 0x2dea24u: goto label_2dea24;
        case 0x2dea28u: goto label_2dea28;
        case 0x2dea2cu: goto label_2dea2c;
        case 0x2dea30u: goto label_2dea30;
        case 0x2dea34u: goto label_2dea34;
        case 0x2dea38u: goto label_2dea38;
        case 0x2dea3cu: goto label_2dea3c;
        case 0x2dea40u: goto label_2dea40;
        case 0x2dea44u: goto label_2dea44;
        case 0x2dea48u: goto label_2dea48;
        case 0x2dea4cu: goto label_2dea4c;
        case 0x2dea50u: goto label_2dea50;
        case 0x2dea54u: goto label_2dea54;
        case 0x2dea58u: goto label_2dea58;
        case 0x2dea5cu: goto label_2dea5c;
        case 0x2dea60u: goto label_2dea60;
        case 0x2dea64u: goto label_2dea64;
        case 0x2dea68u: goto label_2dea68;
        case 0x2dea6cu: goto label_2dea6c;
        case 0x2dea70u: goto label_2dea70;
        case 0x2dea74u: goto label_2dea74;
        case 0x2dea78u: goto label_2dea78;
        case 0x2dea7cu: goto label_2dea7c;
        case 0x2dea80u: goto label_2dea80;
        case 0x2dea84u: goto label_2dea84;
        case 0x2dea88u: goto label_2dea88;
        case 0x2dea8cu: goto label_2dea8c;
        case 0x2dea90u: goto label_2dea90;
        case 0x2dea94u: goto label_2dea94;
        case 0x2dea98u: goto label_2dea98;
        case 0x2dea9cu: goto label_2dea9c;
        case 0x2deaa0u: goto label_2deaa0;
        case 0x2deaa4u: goto label_2deaa4;
        case 0x2deaa8u: goto label_2deaa8;
        case 0x2deaacu: goto label_2deaac;
        case 0x2deab0u: goto label_2deab0;
        case 0x2deab4u: goto label_2deab4;
        case 0x2deab8u: goto label_2deab8;
        case 0x2deabcu: goto label_2deabc;
        case 0x2deac0u: goto label_2deac0;
        case 0x2deac4u: goto label_2deac4;
        case 0x2deac8u: goto label_2deac8;
        case 0x2deaccu: goto label_2deacc;
        case 0x2dead0u: goto label_2dead0;
        case 0x2dead4u: goto label_2dead4;
        case 0x2dead8u: goto label_2dead8;
        case 0x2deadcu: goto label_2deadc;
        case 0x2deae0u: goto label_2deae0;
        case 0x2deae4u: goto label_2deae4;
        case 0x2deae8u: goto label_2deae8;
        case 0x2deaecu: goto label_2deaec;
        case 0x2deaf0u: goto label_2deaf0;
        case 0x2deaf4u: goto label_2deaf4;
        case 0x2deaf8u: goto label_2deaf8;
        case 0x2deafcu: goto label_2deafc;
        case 0x2deb00u: goto label_2deb00;
        case 0x2deb04u: goto label_2deb04;
        case 0x2deb08u: goto label_2deb08;
        case 0x2deb0cu: goto label_2deb0c;
        case 0x2deb10u: goto label_2deb10;
        case 0x2deb14u: goto label_2deb14;
        case 0x2deb18u: goto label_2deb18;
        case 0x2deb1cu: goto label_2deb1c;
        case 0x2deb20u: goto label_2deb20;
        case 0x2deb24u: goto label_2deb24;
        case 0x2deb28u: goto label_2deb28;
        case 0x2deb2cu: goto label_2deb2c;
        case 0x2deb30u: goto label_2deb30;
        case 0x2deb34u: goto label_2deb34;
        case 0x2deb38u: goto label_2deb38;
        case 0x2deb3cu: goto label_2deb3c;
        case 0x2deb40u: goto label_2deb40;
        case 0x2deb44u: goto label_2deb44;
        case 0x2deb48u: goto label_2deb48;
        case 0x2deb4cu: goto label_2deb4c;
        case 0x2deb50u: goto label_2deb50;
        case 0x2deb54u: goto label_2deb54;
        case 0x2deb58u: goto label_2deb58;
        case 0x2deb5cu: goto label_2deb5c;
        case 0x2deb60u: goto label_2deb60;
        case 0x2deb64u: goto label_2deb64;
        case 0x2deb68u: goto label_2deb68;
        case 0x2deb6cu: goto label_2deb6c;
        case 0x2deb70u: goto label_2deb70;
        case 0x2deb74u: goto label_2deb74;
        case 0x2deb78u: goto label_2deb78;
        case 0x2deb7cu: goto label_2deb7c;
        case 0x2deb80u: goto label_2deb80;
        case 0x2deb84u: goto label_2deb84;
        case 0x2deb88u: goto label_2deb88;
        case 0x2deb8cu: goto label_2deb8c;
        case 0x2deb90u: goto label_2deb90;
        case 0x2deb94u: goto label_2deb94;
        case 0x2deb98u: goto label_2deb98;
        case 0x2deb9cu: goto label_2deb9c;
        case 0x2deba0u: goto label_2deba0;
        case 0x2deba4u: goto label_2deba4;
        case 0x2deba8u: goto label_2deba8;
        case 0x2debacu: goto label_2debac;
        case 0x2debb0u: goto label_2debb0;
        case 0x2debb4u: goto label_2debb4;
        case 0x2debb8u: goto label_2debb8;
        case 0x2debbcu: goto label_2debbc;
        case 0x2debc0u: goto label_2debc0;
        case 0x2debc4u: goto label_2debc4;
        case 0x2debc8u: goto label_2debc8;
        case 0x2debccu: goto label_2debcc;
        case 0x2debd0u: goto label_2debd0;
        case 0x2debd4u: goto label_2debd4;
        case 0x2debd8u: goto label_2debd8;
        case 0x2debdcu: goto label_2debdc;
        case 0x2debe0u: goto label_2debe0;
        case 0x2debe4u: goto label_2debe4;
        case 0x2debe8u: goto label_2debe8;
        case 0x2debecu: goto label_2debec;
        case 0x2debf0u: goto label_2debf0;
        case 0x2debf4u: goto label_2debf4;
        case 0x2debf8u: goto label_2debf8;
        case 0x2debfcu: goto label_2debfc;
        case 0x2dec00u: goto label_2dec00;
        case 0x2dec04u: goto label_2dec04;
        case 0x2dec08u: goto label_2dec08;
        case 0x2dec0cu: goto label_2dec0c;
        case 0x2dec10u: goto label_2dec10;
        case 0x2dec14u: goto label_2dec14;
        case 0x2dec18u: goto label_2dec18;
        case 0x2dec1cu: goto label_2dec1c;
        case 0x2dec20u: goto label_2dec20;
        case 0x2dec24u: goto label_2dec24;
        case 0x2dec28u: goto label_2dec28;
        case 0x2dec2cu: goto label_2dec2c;
        case 0x2dec30u: goto label_2dec30;
        case 0x2dec34u: goto label_2dec34;
        case 0x2dec38u: goto label_2dec38;
        case 0x2dec3cu: goto label_2dec3c;
        case 0x2dec40u: goto label_2dec40;
        case 0x2dec44u: goto label_2dec44;
        case 0x2dec48u: goto label_2dec48;
        case 0x2dec4cu: goto label_2dec4c;
        case 0x2dec50u: goto label_2dec50;
        case 0x2dec54u: goto label_2dec54;
        case 0x2dec58u: goto label_2dec58;
        case 0x2dec5cu: goto label_2dec5c;
        case 0x2dec60u: goto label_2dec60;
        case 0x2dec64u: goto label_2dec64;
        case 0x2dec68u: goto label_2dec68;
        case 0x2dec6cu: goto label_2dec6c;
        case 0x2dec70u: goto label_2dec70;
        case 0x2dec74u: goto label_2dec74;
        case 0x2dec78u: goto label_2dec78;
        case 0x2dec7cu: goto label_2dec7c;
        case 0x2dec80u: goto label_2dec80;
        case 0x2dec84u: goto label_2dec84;
        case 0x2dec88u: goto label_2dec88;
        case 0x2dec8cu: goto label_2dec8c;
        case 0x2dec90u: goto label_2dec90;
        case 0x2dec94u: goto label_2dec94;
        case 0x2dec98u: goto label_2dec98;
        case 0x2dec9cu: goto label_2dec9c;
        case 0x2deca0u: goto label_2deca0;
        case 0x2deca4u: goto label_2deca4;
        case 0x2deca8u: goto label_2deca8;
        case 0x2decacu: goto label_2decac;
        case 0x2decb0u: goto label_2decb0;
        case 0x2decb4u: goto label_2decb4;
        case 0x2decb8u: goto label_2decb8;
        case 0x2decbcu: goto label_2decbc;
        case 0x2decc0u: goto label_2decc0;
        case 0x2decc4u: goto label_2decc4;
        case 0x2decc8u: goto label_2decc8;
        case 0x2decccu: goto label_2deccc;
        case 0x2decd0u: goto label_2decd0;
        case 0x2decd4u: goto label_2decd4;
        case 0x2decd8u: goto label_2decd8;
        case 0x2decdcu: goto label_2decdc;
        case 0x2dece0u: goto label_2dece0;
        case 0x2dece4u: goto label_2dece4;
        case 0x2dece8u: goto label_2dece8;
        case 0x2dececu: goto label_2decec;
        case 0x2decf0u: goto label_2decf0;
        case 0x2decf4u: goto label_2decf4;
        case 0x2decf8u: goto label_2decf8;
        case 0x2decfcu: goto label_2decfc;
        case 0x2ded00u: goto label_2ded00;
        case 0x2ded04u: goto label_2ded04;
        case 0x2ded08u: goto label_2ded08;
        case 0x2ded0cu: goto label_2ded0c;
        case 0x2ded10u: goto label_2ded10;
        case 0x2ded14u: goto label_2ded14;
        case 0x2ded18u: goto label_2ded18;
        case 0x2ded1cu: goto label_2ded1c;
        case 0x2ded20u: goto label_2ded20;
        case 0x2ded24u: goto label_2ded24;
        case 0x2ded28u: goto label_2ded28;
        case 0x2ded2cu: goto label_2ded2c;
        case 0x2ded30u: goto label_2ded30;
        case 0x2ded34u: goto label_2ded34;
        case 0x2ded38u: goto label_2ded38;
        case 0x2ded3cu: goto label_2ded3c;
        case 0x2ded40u: goto label_2ded40;
        case 0x2ded44u: goto label_2ded44;
        case 0x2ded48u: goto label_2ded48;
        case 0x2ded4cu: goto label_2ded4c;
        case 0x2ded50u: goto label_2ded50;
        case 0x2ded54u: goto label_2ded54;
        case 0x2ded58u: goto label_2ded58;
        case 0x2ded5cu: goto label_2ded5c;
        case 0x2ded60u: goto label_2ded60;
        case 0x2ded64u: goto label_2ded64;
        case 0x2ded68u: goto label_2ded68;
        case 0x2ded6cu: goto label_2ded6c;
        case 0x2ded70u: goto label_2ded70;
        case 0x2ded74u: goto label_2ded74;
        case 0x2ded78u: goto label_2ded78;
        case 0x2ded7cu: goto label_2ded7c;
        case 0x2ded80u: goto label_2ded80;
        case 0x2ded84u: goto label_2ded84;
        case 0x2ded88u: goto label_2ded88;
        case 0x2ded8cu: goto label_2ded8c;
        case 0x2ded90u: goto label_2ded90;
        case 0x2ded94u: goto label_2ded94;
        case 0x2ded98u: goto label_2ded98;
        case 0x2ded9cu: goto label_2ded9c;
        case 0x2deda0u: goto label_2deda0;
        case 0x2deda4u: goto label_2deda4;
        case 0x2deda8u: goto label_2deda8;
        case 0x2dedacu: goto label_2dedac;
        case 0x2dedb0u: goto label_2dedb0;
        case 0x2dedb4u: goto label_2dedb4;
        case 0x2dedb8u: goto label_2dedb8;
        case 0x2dedbcu: goto label_2dedbc;
        case 0x2dedc0u: goto label_2dedc0;
        case 0x2dedc4u: goto label_2dedc4;
        case 0x2dedc8u: goto label_2dedc8;
        case 0x2dedccu: goto label_2dedcc;
        case 0x2dedd0u: goto label_2dedd0;
        case 0x2dedd4u: goto label_2dedd4;
        case 0x2dedd8u: goto label_2dedd8;
        case 0x2deddcu: goto label_2deddc;
        case 0x2dede0u: goto label_2dede0;
        case 0x2dede4u: goto label_2dede4;
        case 0x2dede8u: goto label_2dede8;
        case 0x2dedecu: goto label_2dedec;
        case 0x2dedf0u: goto label_2dedf0;
        case 0x2dedf4u: goto label_2dedf4;
        case 0x2dedf8u: goto label_2dedf8;
        case 0x2dedfcu: goto label_2dedfc;
        case 0x2dee00u: goto label_2dee00;
        case 0x2dee04u: goto label_2dee04;
        case 0x2dee08u: goto label_2dee08;
        case 0x2dee0cu: goto label_2dee0c;
        case 0x2dee10u: goto label_2dee10;
        case 0x2dee14u: goto label_2dee14;
        case 0x2dee18u: goto label_2dee18;
        case 0x2dee1cu: goto label_2dee1c;
        case 0x2dee20u: goto label_2dee20;
        case 0x2dee24u: goto label_2dee24;
        case 0x2dee28u: goto label_2dee28;
        case 0x2dee2cu: goto label_2dee2c;
        case 0x2dee30u: goto label_2dee30;
        case 0x2dee34u: goto label_2dee34;
        case 0x2dee38u: goto label_2dee38;
        case 0x2dee3cu: goto label_2dee3c;
        case 0x2dee40u: goto label_2dee40;
        case 0x2dee44u: goto label_2dee44;
        case 0x2dee48u: goto label_2dee48;
        case 0x2dee4cu: goto label_2dee4c;
        case 0x2dee50u: goto label_2dee50;
        case 0x2dee54u: goto label_2dee54;
        case 0x2dee58u: goto label_2dee58;
        case 0x2dee5cu: goto label_2dee5c;
        case 0x2dee60u: goto label_2dee60;
        case 0x2dee64u: goto label_2dee64;
        case 0x2dee68u: goto label_2dee68;
        case 0x2dee6cu: goto label_2dee6c;
        case 0x2dee70u: goto label_2dee70;
        case 0x2dee74u: goto label_2dee74;
        case 0x2dee78u: goto label_2dee78;
        case 0x2dee7cu: goto label_2dee7c;
        case 0x2dee80u: goto label_2dee80;
        case 0x2dee84u: goto label_2dee84;
        case 0x2dee88u: goto label_2dee88;
        case 0x2dee8cu: goto label_2dee8c;
        case 0x2dee90u: goto label_2dee90;
        case 0x2dee94u: goto label_2dee94;
        case 0x2dee98u: goto label_2dee98;
        case 0x2dee9cu: goto label_2dee9c;
        case 0x2deea0u: goto label_2deea0;
        case 0x2deea4u: goto label_2deea4;
        case 0x2deea8u: goto label_2deea8;
        case 0x2deeacu: goto label_2deeac;
        case 0x2deeb0u: goto label_2deeb0;
        case 0x2deeb4u: goto label_2deeb4;
        case 0x2deeb8u: goto label_2deeb8;
        case 0x2deebcu: goto label_2deebc;
        case 0x2deec0u: goto label_2deec0;
        case 0x2deec4u: goto label_2deec4;
        case 0x2deec8u: goto label_2deec8;
        case 0x2deeccu: goto label_2deecc;
        case 0x2deed0u: goto label_2deed0;
        case 0x2deed4u: goto label_2deed4;
        case 0x2deed8u: goto label_2deed8;
        case 0x2deedcu: goto label_2deedc;
        case 0x2deee0u: goto label_2deee0;
        case 0x2deee4u: goto label_2deee4;
        case 0x2deee8u: goto label_2deee8;
        case 0x2deeecu: goto label_2deeec;
        case 0x2deef0u: goto label_2deef0;
        case 0x2deef4u: goto label_2deef4;
        case 0x2deef8u: goto label_2deef8;
        case 0x2deefcu: goto label_2deefc;
        case 0x2def00u: goto label_2def00;
        case 0x2def04u: goto label_2def04;
        case 0x2def08u: goto label_2def08;
        case 0x2def0cu: goto label_2def0c;
        case 0x2def10u: goto label_2def10;
        case 0x2def14u: goto label_2def14;
        case 0x2def18u: goto label_2def18;
        case 0x2def1cu: goto label_2def1c;
        case 0x2def20u: goto label_2def20;
        case 0x2def24u: goto label_2def24;
        case 0x2def28u: goto label_2def28;
        case 0x2def2cu: goto label_2def2c;
        case 0x2def30u: goto label_2def30;
        case 0x2def34u: goto label_2def34;
        case 0x2def38u: goto label_2def38;
        case 0x2def3cu: goto label_2def3c;
        case 0x2def40u: goto label_2def40;
        case 0x2def44u: goto label_2def44;
        case 0x2def48u: goto label_2def48;
        case 0x2def4cu: goto label_2def4c;
        case 0x2def50u: goto label_2def50;
        case 0x2def54u: goto label_2def54;
        case 0x2def58u: goto label_2def58;
        case 0x2def5cu: goto label_2def5c;
        case 0x2def60u: goto label_2def60;
        case 0x2def64u: goto label_2def64;
        case 0x2def68u: goto label_2def68;
        case 0x2def6cu: goto label_2def6c;
        case 0x2def70u: goto label_2def70;
        case 0x2def74u: goto label_2def74;
        case 0x2def78u: goto label_2def78;
        case 0x2def7cu: goto label_2def7c;
        case 0x2def80u: goto label_2def80;
        case 0x2def84u: goto label_2def84;
        case 0x2def88u: goto label_2def88;
        case 0x2def8cu: goto label_2def8c;
        case 0x2def90u: goto label_2def90;
        case 0x2def94u: goto label_2def94;
        case 0x2def98u: goto label_2def98;
        case 0x2def9cu: goto label_2def9c;
        case 0x2defa0u: goto label_2defa0;
        case 0x2defa4u: goto label_2defa4;
        case 0x2defa8u: goto label_2defa8;
        case 0x2defacu: goto label_2defac;
        case 0x2defb0u: goto label_2defb0;
        case 0x2defb4u: goto label_2defb4;
        case 0x2defb8u: goto label_2defb8;
        case 0x2defbcu: goto label_2defbc;
        case 0x2defc0u: goto label_2defc0;
        case 0x2defc4u: goto label_2defc4;
        case 0x2defc8u: goto label_2defc8;
        case 0x2defccu: goto label_2defcc;
        case 0x2defd0u: goto label_2defd0;
        case 0x2defd4u: goto label_2defd4;
        case 0x2defd8u: goto label_2defd8;
        case 0x2defdcu: goto label_2defdc;
        case 0x2defe0u: goto label_2defe0;
        case 0x2defe4u: goto label_2defe4;
        case 0x2defe8u: goto label_2defe8;
        case 0x2defecu: goto label_2defec;
        case 0x2deff0u: goto label_2deff0;
        case 0x2deff4u: goto label_2deff4;
        case 0x2deff8u: goto label_2deff8;
        case 0x2deffcu: goto label_2deffc;
        case 0x2df000u: goto label_2df000;
        case 0x2df004u: goto label_2df004;
        case 0x2df008u: goto label_2df008;
        case 0x2df00cu: goto label_2df00c;
        case 0x2df010u: goto label_2df010;
        case 0x2df014u: goto label_2df014;
        case 0x2df018u: goto label_2df018;
        case 0x2df01cu: goto label_2df01c;
        case 0x2df020u: goto label_2df020;
        case 0x2df024u: goto label_2df024;
        case 0x2df028u: goto label_2df028;
        case 0x2df02cu: goto label_2df02c;
        case 0x2df030u: goto label_2df030;
        case 0x2df034u: goto label_2df034;
        case 0x2df038u: goto label_2df038;
        case 0x2df03cu: goto label_2df03c;
        case 0x2df040u: goto label_2df040;
        case 0x2df044u: goto label_2df044;
        case 0x2df048u: goto label_2df048;
        case 0x2df04cu: goto label_2df04c;
        case 0x2df050u: goto label_2df050;
        case 0x2df054u: goto label_2df054;
        case 0x2df058u: goto label_2df058;
        case 0x2df05cu: goto label_2df05c;
        case 0x2df060u: goto label_2df060;
        case 0x2df064u: goto label_2df064;
        case 0x2df068u: goto label_2df068;
        case 0x2df06cu: goto label_2df06c;
        case 0x2df070u: goto label_2df070;
        case 0x2df074u: goto label_2df074;
        case 0x2df078u: goto label_2df078;
        case 0x2df07cu: goto label_2df07c;
        case 0x2df080u: goto label_2df080;
        case 0x2df084u: goto label_2df084;
        case 0x2df088u: goto label_2df088;
        case 0x2df08cu: goto label_2df08c;
        case 0x2df090u: goto label_2df090;
        case 0x2df094u: goto label_2df094;
        case 0x2df098u: goto label_2df098;
        case 0x2df09cu: goto label_2df09c;
        case 0x2df0a0u: goto label_2df0a0;
        case 0x2df0a4u: goto label_2df0a4;
        case 0x2df0a8u: goto label_2df0a8;
        case 0x2df0acu: goto label_2df0ac;
        case 0x2df0b0u: goto label_2df0b0;
        case 0x2df0b4u: goto label_2df0b4;
        case 0x2df0b8u: goto label_2df0b8;
        case 0x2df0bcu: goto label_2df0bc;
        case 0x2df0c0u: goto label_2df0c0;
        case 0x2df0c4u: goto label_2df0c4;
        case 0x2df0c8u: goto label_2df0c8;
        case 0x2df0ccu: goto label_2df0cc;
        case 0x2df0d0u: goto label_2df0d0;
        case 0x2df0d4u: goto label_2df0d4;
        case 0x2df0d8u: goto label_2df0d8;
        case 0x2df0dcu: goto label_2df0dc;
        case 0x2df0e0u: goto label_2df0e0;
        case 0x2df0e4u: goto label_2df0e4;
        case 0x2df0e8u: goto label_2df0e8;
        case 0x2df0ecu: goto label_2df0ec;
        case 0x2df0f0u: goto label_2df0f0;
        case 0x2df0f4u: goto label_2df0f4;
        case 0x2df0f8u: goto label_2df0f8;
        case 0x2df0fcu: goto label_2df0fc;
        case 0x2df100u: goto label_2df100;
        case 0x2df104u: goto label_2df104;
        case 0x2df108u: goto label_2df108;
        case 0x2df10cu: goto label_2df10c;
        case 0x2df110u: goto label_2df110;
        case 0x2df114u: goto label_2df114;
        case 0x2df118u: goto label_2df118;
        case 0x2df11cu: goto label_2df11c;
        case 0x2df120u: goto label_2df120;
        case 0x2df124u: goto label_2df124;
        case 0x2df128u: goto label_2df128;
        case 0x2df12cu: goto label_2df12c;
        case 0x2df130u: goto label_2df130;
        case 0x2df134u: goto label_2df134;
        case 0x2df138u: goto label_2df138;
        case 0x2df13cu: goto label_2df13c;
        case 0x2df140u: goto label_2df140;
        case 0x2df144u: goto label_2df144;
        case 0x2df148u: goto label_2df148;
        case 0x2df14cu: goto label_2df14c;
        case 0x2df150u: goto label_2df150;
        case 0x2df154u: goto label_2df154;
        case 0x2df158u: goto label_2df158;
        case 0x2df15cu: goto label_2df15c;
        case 0x2df160u: goto label_2df160;
        case 0x2df164u: goto label_2df164;
        case 0x2df168u: goto label_2df168;
        case 0x2df16cu: goto label_2df16c;
        case 0x2df170u: goto label_2df170;
        case 0x2df174u: goto label_2df174;
        case 0x2df178u: goto label_2df178;
        case 0x2df17cu: goto label_2df17c;
        case 0x2df180u: goto label_2df180;
        case 0x2df184u: goto label_2df184;
        case 0x2df188u: goto label_2df188;
        case 0x2df18cu: goto label_2df18c;
        case 0x2df190u: goto label_2df190;
        case 0x2df194u: goto label_2df194;
        case 0x2df198u: goto label_2df198;
        case 0x2df19cu: goto label_2df19c;
        case 0x2df1a0u: goto label_2df1a0;
        case 0x2df1a4u: goto label_2df1a4;
        case 0x2df1a8u: goto label_2df1a8;
        case 0x2df1acu: goto label_2df1ac;
        case 0x2df1b0u: goto label_2df1b0;
        case 0x2df1b4u: goto label_2df1b4;
        case 0x2df1b8u: goto label_2df1b8;
        case 0x2df1bcu: goto label_2df1bc;
        case 0x2df1c0u: goto label_2df1c0;
        case 0x2df1c4u: goto label_2df1c4;
        case 0x2df1c8u: goto label_2df1c8;
        case 0x2df1ccu: goto label_2df1cc;
        case 0x2df1d0u: goto label_2df1d0;
        case 0x2df1d4u: goto label_2df1d4;
        case 0x2df1d8u: goto label_2df1d8;
        case 0x2df1dcu: goto label_2df1dc;
        case 0x2df1e0u: goto label_2df1e0;
        case 0x2df1e4u: goto label_2df1e4;
        case 0x2df1e8u: goto label_2df1e8;
        case 0x2df1ecu: goto label_2df1ec;
        case 0x2df1f0u: goto label_2df1f0;
        case 0x2df1f4u: goto label_2df1f4;
        case 0x2df1f8u: goto label_2df1f8;
        case 0x2df1fcu: goto label_2df1fc;
        case 0x2df200u: goto label_2df200;
        case 0x2df204u: goto label_2df204;
        case 0x2df208u: goto label_2df208;
        case 0x2df20cu: goto label_2df20c;
        case 0x2df210u: goto label_2df210;
        case 0x2df214u: goto label_2df214;
        case 0x2df218u: goto label_2df218;
        case 0x2df21cu: goto label_2df21c;
        case 0x2df220u: goto label_2df220;
        case 0x2df224u: goto label_2df224;
        case 0x2df228u: goto label_2df228;
        case 0x2df22cu: goto label_2df22c;
        case 0x2df230u: goto label_2df230;
        case 0x2df234u: goto label_2df234;
        case 0x2df238u: goto label_2df238;
        case 0x2df23cu: goto label_2df23c;
        case 0x2df240u: goto label_2df240;
        case 0x2df244u: goto label_2df244;
        case 0x2df248u: goto label_2df248;
        case 0x2df24cu: goto label_2df24c;
        case 0x2df250u: goto label_2df250;
        case 0x2df254u: goto label_2df254;
        case 0x2df258u: goto label_2df258;
        case 0x2df25cu: goto label_2df25c;
        case 0x2df260u: goto label_2df260;
        case 0x2df264u: goto label_2df264;
        case 0x2df268u: goto label_2df268;
        case 0x2df26cu: goto label_2df26c;
        case 0x2df270u: goto label_2df270;
        case 0x2df274u: goto label_2df274;
        case 0x2df278u: goto label_2df278;
        case 0x2df27cu: goto label_2df27c;
        case 0x2df280u: goto label_2df280;
        case 0x2df284u: goto label_2df284;
        case 0x2df288u: goto label_2df288;
        case 0x2df28cu: goto label_2df28c;
        case 0x2df290u: goto label_2df290;
        case 0x2df294u: goto label_2df294;
        case 0x2df298u: goto label_2df298;
        case 0x2df29cu: goto label_2df29c;
        case 0x2df2a0u: goto label_2df2a0;
        case 0x2df2a4u: goto label_2df2a4;
        case 0x2df2a8u: goto label_2df2a8;
        case 0x2df2acu: goto label_2df2ac;
        case 0x2df2b0u: goto label_2df2b0;
        case 0x2df2b4u: goto label_2df2b4;
        case 0x2df2b8u: goto label_2df2b8;
        case 0x2df2bcu: goto label_2df2bc;
        case 0x2df2c0u: goto label_2df2c0;
        case 0x2df2c4u: goto label_2df2c4;
        case 0x2df2c8u: goto label_2df2c8;
        case 0x2df2ccu: goto label_2df2cc;
        case 0x2df2d0u: goto label_2df2d0;
        case 0x2df2d4u: goto label_2df2d4;
        case 0x2df2d8u: goto label_2df2d8;
        case 0x2df2dcu: goto label_2df2dc;
        case 0x2df2e0u: goto label_2df2e0;
        case 0x2df2e4u: goto label_2df2e4;
        case 0x2df2e8u: goto label_2df2e8;
        case 0x2df2ecu: goto label_2df2ec;
        case 0x2df2f0u: goto label_2df2f0;
        case 0x2df2f4u: goto label_2df2f4;
        case 0x2df2f8u: goto label_2df2f8;
        case 0x2df2fcu: goto label_2df2fc;
        case 0x2df300u: goto label_2df300;
        case 0x2df304u: goto label_2df304;
        case 0x2df308u: goto label_2df308;
        case 0x2df30cu: goto label_2df30c;
        case 0x2df310u: goto label_2df310;
        case 0x2df314u: goto label_2df314;
        case 0x2df318u: goto label_2df318;
        case 0x2df31cu: goto label_2df31c;
        case 0x2df320u: goto label_2df320;
        case 0x2df324u: goto label_2df324;
        case 0x2df328u: goto label_2df328;
        case 0x2df32cu: goto label_2df32c;
        case 0x2df330u: goto label_2df330;
        case 0x2df334u: goto label_2df334;
        case 0x2df338u: goto label_2df338;
        case 0x2df33cu: goto label_2df33c;
        case 0x2df340u: goto label_2df340;
        case 0x2df344u: goto label_2df344;
        case 0x2df348u: goto label_2df348;
        case 0x2df34cu: goto label_2df34c;
        case 0x2df350u: goto label_2df350;
        case 0x2df354u: goto label_2df354;
        case 0x2df358u: goto label_2df358;
        case 0x2df35cu: goto label_2df35c;
        case 0x2df360u: goto label_2df360;
        case 0x2df364u: goto label_2df364;
        case 0x2df368u: goto label_2df368;
        case 0x2df36cu: goto label_2df36c;
        case 0x2df370u: goto label_2df370;
        case 0x2df374u: goto label_2df374;
        case 0x2df378u: goto label_2df378;
        case 0x2df37cu: goto label_2df37c;
        case 0x2df380u: goto label_2df380;
        case 0x2df384u: goto label_2df384;
        case 0x2df388u: goto label_2df388;
        case 0x2df38cu: goto label_2df38c;
        case 0x2df390u: goto label_2df390;
        case 0x2df394u: goto label_2df394;
        case 0x2df398u: goto label_2df398;
        case 0x2df39cu: goto label_2df39c;
        case 0x2df3a0u: goto label_2df3a0;
        case 0x2df3a4u: goto label_2df3a4;
        case 0x2df3a8u: goto label_2df3a8;
        case 0x2df3acu: goto label_2df3ac;
        case 0x2df3b0u: goto label_2df3b0;
        case 0x2df3b4u: goto label_2df3b4;
        case 0x2df3b8u: goto label_2df3b8;
        case 0x2df3bcu: goto label_2df3bc;
        case 0x2df3c0u: goto label_2df3c0;
        case 0x2df3c4u: goto label_2df3c4;
        case 0x2df3c8u: goto label_2df3c8;
        case 0x2df3ccu: goto label_2df3cc;
        case 0x2df3d0u: goto label_2df3d0;
        case 0x2df3d4u: goto label_2df3d4;
        case 0x2df3d8u: goto label_2df3d8;
        case 0x2df3dcu: goto label_2df3dc;
        case 0x2df3e0u: goto label_2df3e0;
        case 0x2df3e4u: goto label_2df3e4;
        case 0x2df3e8u: goto label_2df3e8;
        case 0x2df3ecu: goto label_2df3ec;
        case 0x2df3f0u: goto label_2df3f0;
        case 0x2df3f4u: goto label_2df3f4;
        case 0x2df3f8u: goto label_2df3f8;
        case 0x2df3fcu: goto label_2df3fc;
        case 0x2df400u: goto label_2df400;
        case 0x2df404u: goto label_2df404;
        case 0x2df408u: goto label_2df408;
        case 0x2df40cu: goto label_2df40c;
        case 0x2df410u: goto label_2df410;
        case 0x2df414u: goto label_2df414;
        case 0x2df418u: goto label_2df418;
        case 0x2df41cu: goto label_2df41c;
        case 0x2df420u: goto label_2df420;
        case 0x2df424u: goto label_2df424;
        case 0x2df428u: goto label_2df428;
        case 0x2df42cu: goto label_2df42c;
        case 0x2df430u: goto label_2df430;
        case 0x2df434u: goto label_2df434;
        case 0x2df438u: goto label_2df438;
        case 0x2df43cu: goto label_2df43c;
        case 0x2df440u: goto label_2df440;
        case 0x2df444u: goto label_2df444;
        case 0x2df448u: goto label_2df448;
        case 0x2df44cu: goto label_2df44c;
        case 0x2df450u: goto label_2df450;
        case 0x2df454u: goto label_2df454;
        case 0x2df458u: goto label_2df458;
        case 0x2df45cu: goto label_2df45c;
        case 0x2df460u: goto label_2df460;
        case 0x2df464u: goto label_2df464;
        case 0x2df468u: goto label_2df468;
        case 0x2df46cu: goto label_2df46c;
        case 0x2df470u: goto label_2df470;
        case 0x2df474u: goto label_2df474;
        case 0x2df478u: goto label_2df478;
        case 0x2df47cu: goto label_2df47c;
        case 0x2df480u: goto label_2df480;
        case 0x2df484u: goto label_2df484;
        case 0x2df488u: goto label_2df488;
        case 0x2df48cu: goto label_2df48c;
        case 0x2df490u: goto label_2df490;
        case 0x2df494u: goto label_2df494;
        case 0x2df498u: goto label_2df498;
        case 0x2df49cu: goto label_2df49c;
        case 0x2df4a0u: goto label_2df4a0;
        case 0x2df4a4u: goto label_2df4a4;
        case 0x2df4a8u: goto label_2df4a8;
        case 0x2df4acu: goto label_2df4ac;
        case 0x2df4b0u: goto label_2df4b0;
        case 0x2df4b4u: goto label_2df4b4;
        case 0x2df4b8u: goto label_2df4b8;
        case 0x2df4bcu: goto label_2df4bc;
        case 0x2df4c0u: goto label_2df4c0;
        case 0x2df4c4u: goto label_2df4c4;
        case 0x2df4c8u: goto label_2df4c8;
        case 0x2df4ccu: goto label_2df4cc;
        case 0x2df4d0u: goto label_2df4d0;
        case 0x2df4d4u: goto label_2df4d4;
        case 0x2df4d8u: goto label_2df4d8;
        case 0x2df4dcu: goto label_2df4dc;
        case 0x2df4e0u: goto label_2df4e0;
        case 0x2df4e4u: goto label_2df4e4;
        case 0x2df4e8u: goto label_2df4e8;
        case 0x2df4ecu: goto label_2df4ec;
        case 0x2df4f0u: goto label_2df4f0;
        case 0x2df4f4u: goto label_2df4f4;
        case 0x2df4f8u: goto label_2df4f8;
        case 0x2df4fcu: goto label_2df4fc;
        case 0x2df500u: goto label_2df500;
        case 0x2df504u: goto label_2df504;
        case 0x2df508u: goto label_2df508;
        case 0x2df50cu: goto label_2df50c;
        case 0x2df510u: goto label_2df510;
        case 0x2df514u: goto label_2df514;
        case 0x2df518u: goto label_2df518;
        case 0x2df51cu: goto label_2df51c;
        case 0x2df520u: goto label_2df520;
        case 0x2df524u: goto label_2df524;
        case 0x2df528u: goto label_2df528;
        case 0x2df52cu: goto label_2df52c;
        case 0x2df530u: goto label_2df530;
        case 0x2df534u: goto label_2df534;
        case 0x2df538u: goto label_2df538;
        case 0x2df53cu: goto label_2df53c;
        case 0x2df540u: goto label_2df540;
        case 0x2df544u: goto label_2df544;
        case 0x2df548u: goto label_2df548;
        case 0x2df54cu: goto label_2df54c;
        case 0x2df550u: goto label_2df550;
        case 0x2df554u: goto label_2df554;
        case 0x2df558u: goto label_2df558;
        case 0x2df55cu: goto label_2df55c;
        case 0x2df560u: goto label_2df560;
        case 0x2df564u: goto label_2df564;
        case 0x2df568u: goto label_2df568;
        case 0x2df56cu: goto label_2df56c;
        case 0x2df570u: goto label_2df570;
        case 0x2df574u: goto label_2df574;
        case 0x2df578u: goto label_2df578;
        case 0x2df57cu: goto label_2df57c;
        case 0x2df580u: goto label_2df580;
        case 0x2df584u: goto label_2df584;
        case 0x2df588u: goto label_2df588;
        case 0x2df58cu: goto label_2df58c;
        case 0x2df590u: goto label_2df590;
        case 0x2df594u: goto label_2df594;
        case 0x2df598u: goto label_2df598;
        case 0x2df59cu: goto label_2df59c;
        case 0x2df5a0u: goto label_2df5a0;
        case 0x2df5a4u: goto label_2df5a4;
        case 0x2df5a8u: goto label_2df5a8;
        case 0x2df5acu: goto label_2df5ac;
        case 0x2df5b0u: goto label_2df5b0;
        case 0x2df5b4u: goto label_2df5b4;
        case 0x2df5b8u: goto label_2df5b8;
        case 0x2df5bcu: goto label_2df5bc;
        case 0x2df5c0u: goto label_2df5c0;
        case 0x2df5c4u: goto label_2df5c4;
        case 0x2df5c8u: goto label_2df5c8;
        case 0x2df5ccu: goto label_2df5cc;
        case 0x2df5d0u: goto label_2df5d0;
        case 0x2df5d4u: goto label_2df5d4;
        case 0x2df5d8u: goto label_2df5d8;
        case 0x2df5dcu: goto label_2df5dc;
        case 0x2df5e0u: goto label_2df5e0;
        case 0x2df5e4u: goto label_2df5e4;
        case 0x2df5e8u: goto label_2df5e8;
        case 0x2df5ecu: goto label_2df5ec;
        case 0x2df5f0u: goto label_2df5f0;
        case 0x2df5f4u: goto label_2df5f4;
        case 0x2df5f8u: goto label_2df5f8;
        case 0x2df5fcu: goto label_2df5fc;
        case 0x2df600u: goto label_2df600;
        case 0x2df604u: goto label_2df604;
        case 0x2df608u: goto label_2df608;
        case 0x2df60cu: goto label_2df60c;
        case 0x2df610u: goto label_2df610;
        case 0x2df614u: goto label_2df614;
        case 0x2df618u: goto label_2df618;
        case 0x2df61cu: goto label_2df61c;
        case 0x2df620u: goto label_2df620;
        case 0x2df624u: goto label_2df624;
        case 0x2df628u: goto label_2df628;
        case 0x2df62cu: goto label_2df62c;
        case 0x2df630u: goto label_2df630;
        case 0x2df634u: goto label_2df634;
        case 0x2df638u: goto label_2df638;
        case 0x2df63cu: goto label_2df63c;
        case 0x2df640u: goto label_2df640;
        case 0x2df644u: goto label_2df644;
        case 0x2df648u: goto label_2df648;
        case 0x2df64cu: goto label_2df64c;
        case 0x2df650u: goto label_2df650;
        case 0x2df654u: goto label_2df654;
        case 0x2df658u: goto label_2df658;
        case 0x2df65cu: goto label_2df65c;
        case 0x2df660u: goto label_2df660;
        case 0x2df664u: goto label_2df664;
        case 0x2df668u: goto label_2df668;
        case 0x2df66cu: goto label_2df66c;
        case 0x2df670u: goto label_2df670;
        case 0x2df674u: goto label_2df674;
        case 0x2df678u: goto label_2df678;
        case 0x2df67cu: goto label_2df67c;
        case 0x2df680u: goto label_2df680;
        case 0x2df684u: goto label_2df684;
        case 0x2df688u: goto label_2df688;
        case 0x2df68cu: goto label_2df68c;
        case 0x2df690u: goto label_2df690;
        case 0x2df694u: goto label_2df694;
        case 0x2df698u: goto label_2df698;
        case 0x2df69cu: goto label_2df69c;
        case 0x2df6a0u: goto label_2df6a0;
        case 0x2df6a4u: goto label_2df6a4;
        case 0x2df6a8u: goto label_2df6a8;
        case 0x2df6acu: goto label_2df6ac;
        case 0x2df6b0u: goto label_2df6b0;
        case 0x2df6b4u: goto label_2df6b4;
        case 0x2df6b8u: goto label_2df6b8;
        case 0x2df6bcu: goto label_2df6bc;
        case 0x2df6c0u: goto label_2df6c0;
        case 0x2df6c4u: goto label_2df6c4;
        case 0x2df6c8u: goto label_2df6c8;
        case 0x2df6ccu: goto label_2df6cc;
        case 0x2df6d0u: goto label_2df6d0;
        case 0x2df6d4u: goto label_2df6d4;
        case 0x2df6d8u: goto label_2df6d8;
        case 0x2df6dcu: goto label_2df6dc;
        case 0x2df6e0u: goto label_2df6e0;
        case 0x2df6e4u: goto label_2df6e4;
        case 0x2df6e8u: goto label_2df6e8;
        case 0x2df6ecu: goto label_2df6ec;
        case 0x2df6f0u: goto label_2df6f0;
        case 0x2df6f4u: goto label_2df6f4;
        case 0x2df6f8u: goto label_2df6f8;
        case 0x2df6fcu: goto label_2df6fc;
        case 0x2df700u: goto label_2df700;
        case 0x2df704u: goto label_2df704;
        case 0x2df708u: goto label_2df708;
        case 0x2df70cu: goto label_2df70c;
        case 0x2df710u: goto label_2df710;
        case 0x2df714u: goto label_2df714;
        case 0x2df718u: goto label_2df718;
        case 0x2df71cu: goto label_2df71c;
        case 0x2df720u: goto label_2df720;
        case 0x2df724u: goto label_2df724;
        case 0x2df728u: goto label_2df728;
        case 0x2df72cu: goto label_2df72c;
        case 0x2df730u: goto label_2df730;
        case 0x2df734u: goto label_2df734;
        case 0x2df738u: goto label_2df738;
        case 0x2df73cu: goto label_2df73c;
        case 0x2df740u: goto label_2df740;
        case 0x2df744u: goto label_2df744;
        case 0x2df748u: goto label_2df748;
        case 0x2df74cu: goto label_2df74c;
        case 0x2df750u: goto label_2df750;
        case 0x2df754u: goto label_2df754;
        case 0x2df758u: goto label_2df758;
        case 0x2df75cu: goto label_2df75c;
        case 0x2df760u: goto label_2df760;
        case 0x2df764u: goto label_2df764;
        case 0x2df768u: goto label_2df768;
        case 0x2df76cu: goto label_2df76c;
        case 0x2df770u: goto label_2df770;
        case 0x2df774u: goto label_2df774;
        case 0x2df778u: goto label_2df778;
        case 0x2df77cu: goto label_2df77c;
        case 0x2df780u: goto label_2df780;
        case 0x2df784u: goto label_2df784;
        case 0x2df788u: goto label_2df788;
        case 0x2df78cu: goto label_2df78c;
        case 0x2df790u: goto label_2df790;
        case 0x2df794u: goto label_2df794;
        case 0x2df798u: goto label_2df798;
        case 0x2df79cu: goto label_2df79c;
        case 0x2df7a0u: goto label_2df7a0;
        case 0x2df7a4u: goto label_2df7a4;
        case 0x2df7a8u: goto label_2df7a8;
        case 0x2df7acu: goto label_2df7ac;
        case 0x2df7b0u: goto label_2df7b0;
        case 0x2df7b4u: goto label_2df7b4;
        case 0x2df7b8u: goto label_2df7b8;
        case 0x2df7bcu: goto label_2df7bc;
        case 0x2df7c0u: goto label_2df7c0;
        case 0x2df7c4u: goto label_2df7c4;
        case 0x2df7c8u: goto label_2df7c8;
        case 0x2df7ccu: goto label_2df7cc;
        case 0x2df7d0u: goto label_2df7d0;
        case 0x2df7d4u: goto label_2df7d4;
        case 0x2df7d8u: goto label_2df7d8;
        case 0x2df7dcu: goto label_2df7dc;
        case 0x2df7e0u: goto label_2df7e0;
        case 0x2df7e4u: goto label_2df7e4;
        case 0x2df7e8u: goto label_2df7e8;
        case 0x2df7ecu: goto label_2df7ec;
        case 0x2df7f0u: goto label_2df7f0;
        case 0x2df7f4u: goto label_2df7f4;
        case 0x2df7f8u: goto label_2df7f8;
        case 0x2df7fcu: goto label_2df7fc;
        case 0x2df800u: goto label_2df800;
        case 0x2df804u: goto label_2df804;
        case 0x2df808u: goto label_2df808;
        case 0x2df80cu: goto label_2df80c;
        case 0x2df810u: goto label_2df810;
        case 0x2df814u: goto label_2df814;
        case 0x2df818u: goto label_2df818;
        case 0x2df81cu: goto label_2df81c;
        case 0x2df820u: goto label_2df820;
        case 0x2df824u: goto label_2df824;
        case 0x2df828u: goto label_2df828;
        case 0x2df82cu: goto label_2df82c;
        case 0x2df830u: goto label_2df830;
        case 0x2df834u: goto label_2df834;
        case 0x2df838u: goto label_2df838;
        case 0x2df83cu: goto label_2df83c;
        case 0x2df840u: goto label_2df840;
        case 0x2df844u: goto label_2df844;
        case 0x2df848u: goto label_2df848;
        case 0x2df84cu: goto label_2df84c;
        case 0x2df850u: goto label_2df850;
        case 0x2df854u: goto label_2df854;
        case 0x2df858u: goto label_2df858;
        case 0x2df85cu: goto label_2df85c;
        case 0x2df860u: goto label_2df860;
        case 0x2df864u: goto label_2df864;
        case 0x2df868u: goto label_2df868;
        case 0x2df86cu: goto label_2df86c;
        case 0x2df870u: goto label_2df870;
        case 0x2df874u: goto label_2df874;
        case 0x2df878u: goto label_2df878;
        case 0x2df87cu: goto label_2df87c;
        case 0x2df880u: goto label_2df880;
        case 0x2df884u: goto label_2df884;
        case 0x2df888u: goto label_2df888;
        case 0x2df88cu: goto label_2df88c;
        case 0x2df890u: goto label_2df890;
        case 0x2df894u: goto label_2df894;
        case 0x2df898u: goto label_2df898;
        case 0x2df89cu: goto label_2df89c;
        case 0x2df8a0u: goto label_2df8a0;
        case 0x2df8a4u: goto label_2df8a4;
        case 0x2df8a8u: goto label_2df8a8;
        case 0x2df8acu: goto label_2df8ac;
        case 0x2df8b0u: goto label_2df8b0;
        case 0x2df8b4u: goto label_2df8b4;
        case 0x2df8b8u: goto label_2df8b8;
        case 0x2df8bcu: goto label_2df8bc;
        case 0x2df8c0u: goto label_2df8c0;
        case 0x2df8c4u: goto label_2df8c4;
        case 0x2df8c8u: goto label_2df8c8;
        case 0x2df8ccu: goto label_2df8cc;
        case 0x2df8d0u: goto label_2df8d0;
        case 0x2df8d4u: goto label_2df8d4;
        case 0x2df8d8u: goto label_2df8d8;
        case 0x2df8dcu: goto label_2df8dc;
        case 0x2df8e0u: goto label_2df8e0;
        case 0x2df8e4u: goto label_2df8e4;
        case 0x2df8e8u: goto label_2df8e8;
        case 0x2df8ecu: goto label_2df8ec;
        case 0x2df8f0u: goto label_2df8f0;
        case 0x2df8f4u: goto label_2df8f4;
        case 0x2df8f8u: goto label_2df8f8;
        case 0x2df8fcu: goto label_2df8fc;
        case 0x2df900u: goto label_2df900;
        case 0x2df904u: goto label_2df904;
        case 0x2df908u: goto label_2df908;
        case 0x2df90cu: goto label_2df90c;
        case 0x2df910u: goto label_2df910;
        case 0x2df914u: goto label_2df914;
        case 0x2df918u: goto label_2df918;
        case 0x2df91cu: goto label_2df91c;
        case 0x2df920u: goto label_2df920;
        case 0x2df924u: goto label_2df924;
        case 0x2df928u: goto label_2df928;
        case 0x2df92cu: goto label_2df92c;
        case 0x2df930u: goto label_2df930;
        case 0x2df934u: goto label_2df934;
        case 0x2df938u: goto label_2df938;
        case 0x2df93cu: goto label_2df93c;
        case 0x2df940u: goto label_2df940;
        case 0x2df944u: goto label_2df944;
        case 0x2df948u: goto label_2df948;
        case 0x2df94cu: goto label_2df94c;
        case 0x2df950u: goto label_2df950;
        case 0x2df954u: goto label_2df954;
        case 0x2df958u: goto label_2df958;
        case 0x2df95cu: goto label_2df95c;
        case 0x2df960u: goto label_2df960;
        case 0x2df964u: goto label_2df964;
        case 0x2df968u: goto label_2df968;
        case 0x2df96cu: goto label_2df96c;
        case 0x2df970u: goto label_2df970;
        case 0x2df974u: goto label_2df974;
        case 0x2df978u: goto label_2df978;
        case 0x2df97cu: goto label_2df97c;
        case 0x2df980u: goto label_2df980;
        case 0x2df984u: goto label_2df984;
        case 0x2df988u: goto label_2df988;
        case 0x2df98cu: goto label_2df98c;
        case 0x2df990u: goto label_2df990;
        case 0x2df994u: goto label_2df994;
        case 0x2df998u: goto label_2df998;
        case 0x2df99cu: goto label_2df99c;
        case 0x2df9a0u: goto label_2df9a0;
        case 0x2df9a4u: goto label_2df9a4;
        case 0x2df9a8u: goto label_2df9a8;
        case 0x2df9acu: goto label_2df9ac;
        case 0x2df9b0u: goto label_2df9b0;
        case 0x2df9b4u: goto label_2df9b4;
        case 0x2df9b8u: goto label_2df9b8;
        case 0x2df9bcu: goto label_2df9bc;
        case 0x2df9c0u: goto label_2df9c0;
        case 0x2df9c4u: goto label_2df9c4;
        case 0x2df9c8u: goto label_2df9c8;
        case 0x2df9ccu: goto label_2df9cc;
        case 0x2df9d0u: goto label_2df9d0;
        case 0x2df9d4u: goto label_2df9d4;
        case 0x2df9d8u: goto label_2df9d8;
        case 0x2df9dcu: goto label_2df9dc;
        case 0x2df9e0u: goto label_2df9e0;
        case 0x2df9e4u: goto label_2df9e4;
        case 0x2df9e8u: goto label_2df9e8;
        case 0x2df9ecu: goto label_2df9ec;
        case 0x2df9f0u: goto label_2df9f0;
        case 0x2df9f4u: goto label_2df9f4;
        case 0x2df9f8u: goto label_2df9f8;
        case 0x2df9fcu: goto label_2df9fc;
        case 0x2dfa00u: goto label_2dfa00;
        case 0x2dfa04u: goto label_2dfa04;
        case 0x2dfa08u: goto label_2dfa08;
        case 0x2dfa0cu: goto label_2dfa0c;
        case 0x2dfa10u: goto label_2dfa10;
        case 0x2dfa14u: goto label_2dfa14;
        case 0x2dfa18u: goto label_2dfa18;
        case 0x2dfa1cu: goto label_2dfa1c;
        case 0x2dfa20u: goto label_2dfa20;
        case 0x2dfa24u: goto label_2dfa24;
        case 0x2dfa28u: goto label_2dfa28;
        case 0x2dfa2cu: goto label_2dfa2c;
        case 0x2dfa30u: goto label_2dfa30;
        case 0x2dfa34u: goto label_2dfa34;
        case 0x2dfa38u: goto label_2dfa38;
        case 0x2dfa3cu: goto label_2dfa3c;
        case 0x2dfa40u: goto label_2dfa40;
        case 0x2dfa44u: goto label_2dfa44;
        case 0x2dfa48u: goto label_2dfa48;
        case 0x2dfa4cu: goto label_2dfa4c;
        case 0x2dfa50u: goto label_2dfa50;
        case 0x2dfa54u: goto label_2dfa54;
        case 0x2dfa58u: goto label_2dfa58;
        case 0x2dfa5cu: goto label_2dfa5c;
        case 0x2dfa60u: goto label_2dfa60;
        case 0x2dfa64u: goto label_2dfa64;
        case 0x2dfa68u: goto label_2dfa68;
        case 0x2dfa6cu: goto label_2dfa6c;
        case 0x2dfa70u: goto label_2dfa70;
        case 0x2dfa74u: goto label_2dfa74;
        case 0x2dfa78u: goto label_2dfa78;
        case 0x2dfa7cu: goto label_2dfa7c;
        case 0x2dfa80u: goto label_2dfa80;
        case 0x2dfa84u: goto label_2dfa84;
        case 0x2dfa88u: goto label_2dfa88;
        case 0x2dfa8cu: goto label_2dfa8c;
        case 0x2dfa90u: goto label_2dfa90;
        case 0x2dfa94u: goto label_2dfa94;
        case 0x2dfa98u: goto label_2dfa98;
        case 0x2dfa9cu: goto label_2dfa9c;
        case 0x2dfaa0u: goto label_2dfaa0;
        case 0x2dfaa4u: goto label_2dfaa4;
        case 0x2dfaa8u: goto label_2dfaa8;
        case 0x2dfaacu: goto label_2dfaac;
        case 0x2dfab0u: goto label_2dfab0;
        case 0x2dfab4u: goto label_2dfab4;
        case 0x2dfab8u: goto label_2dfab8;
        case 0x2dfabcu: goto label_2dfabc;
        case 0x2dfac0u: goto label_2dfac0;
        case 0x2dfac4u: goto label_2dfac4;
        case 0x2dfac8u: goto label_2dfac8;
        case 0x2dfaccu: goto label_2dfacc;
        case 0x2dfad0u: goto label_2dfad0;
        case 0x2dfad4u: goto label_2dfad4;
        case 0x2dfad8u: goto label_2dfad8;
        case 0x2dfadcu: goto label_2dfadc;
        case 0x2dfae0u: goto label_2dfae0;
        case 0x2dfae4u: goto label_2dfae4;
        case 0x2dfae8u: goto label_2dfae8;
        case 0x2dfaecu: goto label_2dfaec;
        case 0x2dfaf0u: goto label_2dfaf0;
        case 0x2dfaf4u: goto label_2dfaf4;
        case 0x2dfaf8u: goto label_2dfaf8;
        case 0x2dfafcu: goto label_2dfafc;
        case 0x2dfb00u: goto label_2dfb00;
        case 0x2dfb04u: goto label_2dfb04;
        case 0x2dfb08u: goto label_2dfb08;
        case 0x2dfb0cu: goto label_2dfb0c;
        case 0x2dfb10u: goto label_2dfb10;
        case 0x2dfb14u: goto label_2dfb14;
        case 0x2dfb18u: goto label_2dfb18;
        case 0x2dfb1cu: goto label_2dfb1c;
        case 0x2dfb20u: goto label_2dfb20;
        case 0x2dfb24u: goto label_2dfb24;
        case 0x2dfb28u: goto label_2dfb28;
        case 0x2dfb2cu: goto label_2dfb2c;
        case 0x2dfb30u: goto label_2dfb30;
        case 0x2dfb34u: goto label_2dfb34;
        case 0x2dfb38u: goto label_2dfb38;
        case 0x2dfb3cu: goto label_2dfb3c;
        case 0x2dfb40u: goto label_2dfb40;
        case 0x2dfb44u: goto label_2dfb44;
        case 0x2dfb48u: goto label_2dfb48;
        case 0x2dfb4cu: goto label_2dfb4c;
        case 0x2dfb50u: goto label_2dfb50;
        case 0x2dfb54u: goto label_2dfb54;
        case 0x2dfb58u: goto label_2dfb58;
        case 0x2dfb5cu: goto label_2dfb5c;
        case 0x2dfb60u: goto label_2dfb60;
        case 0x2dfb64u: goto label_2dfb64;
        case 0x2dfb68u: goto label_2dfb68;
        case 0x2dfb6cu: goto label_2dfb6c;
        case 0x2dfb70u: goto label_2dfb70;
        case 0x2dfb74u: goto label_2dfb74;
        case 0x2dfb78u: goto label_2dfb78;
        case 0x2dfb7cu: goto label_2dfb7c;
        case 0x2dfb80u: goto label_2dfb80;
        case 0x2dfb84u: goto label_2dfb84;
        case 0x2dfb88u: goto label_2dfb88;
        case 0x2dfb8cu: goto label_2dfb8c;
        case 0x2dfb90u: goto label_2dfb90;
        case 0x2dfb94u: goto label_2dfb94;
        case 0x2dfb98u: goto label_2dfb98;
        case 0x2dfb9cu: goto label_2dfb9c;
        case 0x2dfba0u: goto label_2dfba0;
        case 0x2dfba4u: goto label_2dfba4;
        case 0x2dfba8u: goto label_2dfba8;
        case 0x2dfbacu: goto label_2dfbac;
        case 0x2dfbb0u: goto label_2dfbb0;
        case 0x2dfbb4u: goto label_2dfbb4;
        case 0x2dfbb8u: goto label_2dfbb8;
        case 0x2dfbbcu: goto label_2dfbbc;
        case 0x2dfbc0u: goto label_2dfbc0;
        case 0x2dfbc4u: goto label_2dfbc4;
        case 0x2dfbc8u: goto label_2dfbc8;
        case 0x2dfbccu: goto label_2dfbcc;
        case 0x2dfbd0u: goto label_2dfbd0;
        case 0x2dfbd4u: goto label_2dfbd4;
        case 0x2dfbd8u: goto label_2dfbd8;
        case 0x2dfbdcu: goto label_2dfbdc;
        case 0x2dfbe0u: goto label_2dfbe0;
        case 0x2dfbe4u: goto label_2dfbe4;
        case 0x2dfbe8u: goto label_2dfbe8;
        case 0x2dfbecu: goto label_2dfbec;
        case 0x2dfbf0u: goto label_2dfbf0;
        case 0x2dfbf4u: goto label_2dfbf4;
        case 0x2dfbf8u: goto label_2dfbf8;
        case 0x2dfbfcu: goto label_2dfbfc;
        case 0x2dfc00u: goto label_2dfc00;
        case 0x2dfc04u: goto label_2dfc04;
        case 0x2dfc08u: goto label_2dfc08;
        case 0x2dfc0cu: goto label_2dfc0c;
        case 0x2dfc10u: goto label_2dfc10;
        case 0x2dfc14u: goto label_2dfc14;
        case 0x2dfc18u: goto label_2dfc18;
        case 0x2dfc1cu: goto label_2dfc1c;
        case 0x2dfc20u: goto label_2dfc20;
        case 0x2dfc24u: goto label_2dfc24;
        case 0x2dfc28u: goto label_2dfc28;
        case 0x2dfc2cu: goto label_2dfc2c;
        case 0x2dfc30u: goto label_2dfc30;
        case 0x2dfc34u: goto label_2dfc34;
        case 0x2dfc38u: goto label_2dfc38;
        case 0x2dfc3cu: goto label_2dfc3c;
        case 0x2dfc40u: goto label_2dfc40;
        case 0x2dfc44u: goto label_2dfc44;
        case 0x2dfc48u: goto label_2dfc48;
        case 0x2dfc4cu: goto label_2dfc4c;
        case 0x2dfc50u: goto label_2dfc50;
        case 0x2dfc54u: goto label_2dfc54;
        case 0x2dfc58u: goto label_2dfc58;
        case 0x2dfc5cu: goto label_2dfc5c;
        case 0x2dfc60u: goto label_2dfc60;
        case 0x2dfc64u: goto label_2dfc64;
        case 0x2dfc68u: goto label_2dfc68;
        case 0x2dfc6cu: goto label_2dfc6c;
        case 0x2dfc70u: goto label_2dfc70;
        case 0x2dfc74u: goto label_2dfc74;
        case 0x2dfc78u: goto label_2dfc78;
        case 0x2dfc7cu: goto label_2dfc7c;
        case 0x2dfc80u: goto label_2dfc80;
        case 0x2dfc84u: goto label_2dfc84;
        case 0x2dfc88u: goto label_2dfc88;
        case 0x2dfc8cu: goto label_2dfc8c;
        case 0x2dfc90u: goto label_2dfc90;
        case 0x2dfc94u: goto label_2dfc94;
        case 0x2dfc98u: goto label_2dfc98;
        case 0x2dfc9cu: goto label_2dfc9c;
        case 0x2dfca0u: goto label_2dfca0;
        case 0x2dfca4u: goto label_2dfca4;
        case 0x2dfca8u: goto label_2dfca8;
        case 0x2dfcacu: goto label_2dfcac;
        case 0x2dfcb0u: goto label_2dfcb0;
        case 0x2dfcb4u: goto label_2dfcb4;
        case 0x2dfcb8u: goto label_2dfcb8;
        case 0x2dfcbcu: goto label_2dfcbc;
        case 0x2dfcc0u: goto label_2dfcc0;
        case 0x2dfcc4u: goto label_2dfcc4;
        case 0x2dfcc8u: goto label_2dfcc8;
        case 0x2dfcccu: goto label_2dfccc;
        case 0x2dfcd0u: goto label_2dfcd0;
        case 0x2dfcd4u: goto label_2dfcd4;
        case 0x2dfcd8u: goto label_2dfcd8;
        case 0x2dfcdcu: goto label_2dfcdc;
        case 0x2dfce0u: goto label_2dfce0;
        case 0x2dfce4u: goto label_2dfce4;
        case 0x2dfce8u: goto label_2dfce8;
        case 0x2dfcecu: goto label_2dfcec;
        case 0x2dfcf0u: goto label_2dfcf0;
        case 0x2dfcf4u: goto label_2dfcf4;
        case 0x2dfcf8u: goto label_2dfcf8;
        case 0x2dfcfcu: goto label_2dfcfc;
        case 0x2dfd00u: goto label_2dfd00;
        case 0x2dfd04u: goto label_2dfd04;
        case 0x2dfd08u: goto label_2dfd08;
        case 0x2dfd0cu: goto label_2dfd0c;
        case 0x2dfd10u: goto label_2dfd10;
        case 0x2dfd14u: goto label_2dfd14;
        case 0x2dfd18u: goto label_2dfd18;
        case 0x2dfd1cu: goto label_2dfd1c;
        case 0x2dfd20u: goto label_2dfd20;
        case 0x2dfd24u: goto label_2dfd24;
        case 0x2dfd28u: goto label_2dfd28;
        case 0x2dfd2cu: goto label_2dfd2c;
        case 0x2dfd30u: goto label_2dfd30;
        case 0x2dfd34u: goto label_2dfd34;
        case 0x2dfd38u: goto label_2dfd38;
        case 0x2dfd3cu: goto label_2dfd3c;
        case 0x2dfd40u: goto label_2dfd40;
        case 0x2dfd44u: goto label_2dfd44;
        case 0x2dfd48u: goto label_2dfd48;
        case 0x2dfd4cu: goto label_2dfd4c;
        case 0x2dfd50u: goto label_2dfd50;
        case 0x2dfd54u: goto label_2dfd54;
        case 0x2dfd58u: goto label_2dfd58;
        case 0x2dfd5cu: goto label_2dfd5c;
        case 0x2dfd60u: goto label_2dfd60;
        case 0x2dfd64u: goto label_2dfd64;
        case 0x2dfd68u: goto label_2dfd68;
        case 0x2dfd6cu: goto label_2dfd6c;
        case 0x2dfd70u: goto label_2dfd70;
        case 0x2dfd74u: goto label_2dfd74;
        case 0x2dfd78u: goto label_2dfd78;
        case 0x2dfd7cu: goto label_2dfd7c;
        case 0x2dfd80u: goto label_2dfd80;
        case 0x2dfd84u: goto label_2dfd84;
        case 0x2dfd88u: goto label_2dfd88;
        case 0x2dfd8cu: goto label_2dfd8c;
        case 0x2dfd90u: goto label_2dfd90;
        case 0x2dfd94u: goto label_2dfd94;
        case 0x2dfd98u: goto label_2dfd98;
        case 0x2dfd9cu: goto label_2dfd9c;
        case 0x2dfda0u: goto label_2dfda0;
        case 0x2dfda4u: goto label_2dfda4;
        case 0x2dfda8u: goto label_2dfda8;
        case 0x2dfdacu: goto label_2dfdac;
        case 0x2dfdb0u: goto label_2dfdb0;
        case 0x2dfdb4u: goto label_2dfdb4;
        case 0x2dfdb8u: goto label_2dfdb8;
        case 0x2dfdbcu: goto label_2dfdbc;
        case 0x2dfdc0u: goto label_2dfdc0;
        case 0x2dfdc4u: goto label_2dfdc4;
        case 0x2dfdc8u: goto label_2dfdc8;
        case 0x2dfdccu: goto label_2dfdcc;
        case 0x2dfdd0u: goto label_2dfdd0;
        case 0x2dfdd4u: goto label_2dfdd4;
        case 0x2dfdd8u: goto label_2dfdd8;
        case 0x2dfddcu: goto label_2dfddc;
        case 0x2dfde0u: goto label_2dfde0;
        case 0x2dfde4u: goto label_2dfde4;
        case 0x2dfde8u: goto label_2dfde8;
        case 0x2dfdecu: goto label_2dfdec;
        case 0x2dfdf0u: goto label_2dfdf0;
        case 0x2dfdf4u: goto label_2dfdf4;
        case 0x2dfdf8u: goto label_2dfdf8;
        case 0x2dfdfcu: goto label_2dfdfc;
        case 0x2dfe00u: goto label_2dfe00;
        case 0x2dfe04u: goto label_2dfe04;
        case 0x2dfe08u: goto label_2dfe08;
        case 0x2dfe0cu: goto label_2dfe0c;
        case 0x2dfe10u: goto label_2dfe10;
        case 0x2dfe14u: goto label_2dfe14;
        case 0x2dfe18u: goto label_2dfe18;
        case 0x2dfe1cu: goto label_2dfe1c;
        case 0x2dfe20u: goto label_2dfe20;
        case 0x2dfe24u: goto label_2dfe24;
        case 0x2dfe28u: goto label_2dfe28;
        case 0x2dfe2cu: goto label_2dfe2c;
        case 0x2dfe30u: goto label_2dfe30;
        case 0x2dfe34u: goto label_2dfe34;
        case 0x2dfe38u: goto label_2dfe38;
        case 0x2dfe3cu: goto label_2dfe3c;
        case 0x2dfe40u: goto label_2dfe40;
        case 0x2dfe44u: goto label_2dfe44;
        case 0x2dfe48u: goto label_2dfe48;
        case 0x2dfe4cu: goto label_2dfe4c;
        case 0x2dfe50u: goto label_2dfe50;
        case 0x2dfe54u: goto label_2dfe54;
        case 0x2dfe58u: goto label_2dfe58;
        case 0x2dfe5cu: goto label_2dfe5c;
        case 0x2dfe60u: goto label_2dfe60;
        case 0x2dfe64u: goto label_2dfe64;
        case 0x2dfe68u: goto label_2dfe68;
        case 0x2dfe6cu: goto label_2dfe6c;
        case 0x2dfe70u: goto label_2dfe70;
        case 0x2dfe74u: goto label_2dfe74;
        case 0x2dfe78u: goto label_2dfe78;
        case 0x2dfe7cu: goto label_2dfe7c;
        case 0x2dfe80u: goto label_2dfe80;
        case 0x2dfe84u: goto label_2dfe84;
        case 0x2dfe88u: goto label_2dfe88;
        case 0x2dfe8cu: goto label_2dfe8c;
        case 0x2dfe90u: goto label_2dfe90;
        case 0x2dfe94u: goto label_2dfe94;
        case 0x2dfe98u: goto label_2dfe98;
        case 0x2dfe9cu: goto label_2dfe9c;
        case 0x2dfea0u: goto label_2dfea0;
        case 0x2dfea4u: goto label_2dfea4;
        case 0x2dfea8u: goto label_2dfea8;
        case 0x2dfeacu: goto label_2dfeac;
        case 0x2dfeb0u: goto label_2dfeb0;
        case 0x2dfeb4u: goto label_2dfeb4;
        case 0x2dfeb8u: goto label_2dfeb8;
        case 0x2dfebcu: goto label_2dfebc;
        case 0x2dfec0u: goto label_2dfec0;
        case 0x2dfec4u: goto label_2dfec4;
        case 0x2dfec8u: goto label_2dfec8;
        case 0x2dfeccu: goto label_2dfecc;
        case 0x2dfed0u: goto label_2dfed0;
        case 0x2dfed4u: goto label_2dfed4;
        case 0x2dfed8u: goto label_2dfed8;
        case 0x2dfedcu: goto label_2dfedc;
        case 0x2dfee0u: goto label_2dfee0;
        case 0x2dfee4u: goto label_2dfee4;
        case 0x2dfee8u: goto label_2dfee8;
        case 0x2dfeecu: goto label_2dfeec;
        case 0x2dfef0u: goto label_2dfef0;
        case 0x2dfef4u: goto label_2dfef4;
        case 0x2dfef8u: goto label_2dfef8;
        case 0x2dfefcu: goto label_2dfefc;
        case 0x2dff00u: goto label_2dff00;
        case 0x2dff04u: goto label_2dff04;
        case 0x2dff08u: goto label_2dff08;
        case 0x2dff0cu: goto label_2dff0c;
        case 0x2dff10u: goto label_2dff10;
        case 0x2dff14u: goto label_2dff14;
        case 0x2dff18u: goto label_2dff18;
        case 0x2dff1cu: goto label_2dff1c;
        case 0x2dff20u: goto label_2dff20;
        case 0x2dff24u: goto label_2dff24;
        case 0x2dff28u: goto label_2dff28;
        case 0x2dff2cu: goto label_2dff2c;
        case 0x2dff30u: goto label_2dff30;
        case 0x2dff34u: goto label_2dff34;
        case 0x2dff38u: goto label_2dff38;
        case 0x2dff3cu: goto label_2dff3c;
        case 0x2dff40u: goto label_2dff40;
        case 0x2dff44u: goto label_2dff44;
        case 0x2dff48u: goto label_2dff48;
        case 0x2dff4cu: goto label_2dff4c;
        case 0x2dff50u: goto label_2dff50;
        case 0x2dff54u: goto label_2dff54;
        case 0x2dff58u: goto label_2dff58;
        case 0x2dff5cu: goto label_2dff5c;
        case 0x2dff60u: goto label_2dff60;
        case 0x2dff64u: goto label_2dff64;
        case 0x2dff68u: goto label_2dff68;
        case 0x2dff6cu: goto label_2dff6c;
        case 0x2dff70u: goto label_2dff70;
        case 0x2dff74u: goto label_2dff74;
        case 0x2dff78u: goto label_2dff78;
        case 0x2dff7cu: goto label_2dff7c;
        case 0x2dff80u: goto label_2dff80;
        case 0x2dff84u: goto label_2dff84;
        case 0x2dff88u: goto label_2dff88;
        case 0x2dff8cu: goto label_2dff8c;
        case 0x2dff90u: goto label_2dff90;
        case 0x2dff94u: goto label_2dff94;
        case 0x2dff98u: goto label_2dff98;
        case 0x2dff9cu: goto label_2dff9c;
        case 0x2dffa0u: goto label_2dffa0;
        case 0x2dffa4u: goto label_2dffa4;
        case 0x2dffa8u: goto label_2dffa8;
        case 0x2dffacu: goto label_2dffac;
        case 0x2dffb0u: goto label_2dffb0;
        case 0x2dffb4u: goto label_2dffb4;
        case 0x2dffb8u: goto label_2dffb8;
        case 0x2dffbcu: goto label_2dffbc;
        case 0x2dffc0u: goto label_2dffc0;
        case 0x2dffc4u: goto label_2dffc4;
        case 0x2dffc8u: goto label_2dffc8;
        case 0x2dffccu: goto label_2dffcc;
        case 0x2dffd0u: goto label_2dffd0;
        case 0x2dffd4u: goto label_2dffd4;
        case 0x2dffd8u: goto label_2dffd8;
        case 0x2dffdcu: goto label_2dffdc;
        case 0x2dffe0u: goto label_2dffe0;
        case 0x2dffe4u: goto label_2dffe4;
        case 0x2dffe8u: goto label_2dffe8;
        case 0x2dffecu: goto label_2dffec;
        case 0x2dfff0u: goto label_2dfff0;
        case 0x2dfff4u: goto label_2dfff4;
        case 0x2dfff8u: goto label_2dfff8;
        case 0x2dfffcu: goto label_2dfffc;
        case 0x2e0000u: goto label_2e0000;
        case 0x2e0004u: goto label_2e0004;
        case 0x2e0008u: goto label_2e0008;
        case 0x2e000cu: goto label_2e000c;
        case 0x2e0010u: goto label_2e0010;
        case 0x2e0014u: goto label_2e0014;
        case 0x2e0018u: goto label_2e0018;
        case 0x2e001cu: goto label_2e001c;
        case 0x2e0020u: goto label_2e0020;
        case 0x2e0024u: goto label_2e0024;
        case 0x2e0028u: goto label_2e0028;
        case 0x2e002cu: goto label_2e002c;
        case 0x2e0030u: goto label_2e0030;
        case 0x2e0034u: goto label_2e0034;
        case 0x2e0038u: goto label_2e0038;
        case 0x2e003cu: goto label_2e003c;
        case 0x2e0040u: goto label_2e0040;
        case 0x2e0044u: goto label_2e0044;
        case 0x2e0048u: goto label_2e0048;
        case 0x2e004cu: goto label_2e004c;
        case 0x2e0050u: goto label_2e0050;
        case 0x2e0054u: goto label_2e0054;
        case 0x2e0058u: goto label_2e0058;
        case 0x2e005cu: goto label_2e005c;
        case 0x2e0060u: goto label_2e0060;
        case 0x2e0064u: goto label_2e0064;
        case 0x2e0068u: goto label_2e0068;
        case 0x2e006cu: goto label_2e006c;
        case 0x2e0070u: goto label_2e0070;
        case 0x2e0074u: goto label_2e0074;
        case 0x2e0078u: goto label_2e0078;
        case 0x2e007cu: goto label_2e007c;
        case 0x2e0080u: goto label_2e0080;
        case 0x2e0084u: goto label_2e0084;
        case 0x2e0088u: goto label_2e0088;
        case 0x2e008cu: goto label_2e008c;
        case 0x2e0090u: goto label_2e0090;
        case 0x2e0094u: goto label_2e0094;
        case 0x2e0098u: goto label_2e0098;
        case 0x2e009cu: goto label_2e009c;
        case 0x2e00a0u: goto label_2e00a0;
        case 0x2e00a4u: goto label_2e00a4;
        case 0x2e00a8u: goto label_2e00a8;
        case 0x2e00acu: goto label_2e00ac;
        case 0x2e00b0u: goto label_2e00b0;
        case 0x2e00b4u: goto label_2e00b4;
        case 0x2e00b8u: goto label_2e00b8;
        case 0x2e00bcu: goto label_2e00bc;
        case 0x2e00c0u: goto label_2e00c0;
        case 0x2e00c4u: goto label_2e00c4;
        case 0x2e00c8u: goto label_2e00c8;
        case 0x2e00ccu: goto label_2e00cc;
        case 0x2e00d0u: goto label_2e00d0;
        case 0x2e00d4u: goto label_2e00d4;
        case 0x2e00d8u: goto label_2e00d8;
        case 0x2e00dcu: goto label_2e00dc;
        case 0x2e00e0u: goto label_2e00e0;
        case 0x2e00e4u: goto label_2e00e4;
        case 0x2e00e8u: goto label_2e00e8;
        case 0x2e00ecu: goto label_2e00ec;
        case 0x2e00f0u: goto label_2e00f0;
        case 0x2e00f4u: goto label_2e00f4;
        case 0x2e00f8u: goto label_2e00f8;
        case 0x2e00fcu: goto label_2e00fc;
        case 0x2e0100u: goto label_2e0100;
        case 0x2e0104u: goto label_2e0104;
        case 0x2e0108u: goto label_2e0108;
        case 0x2e010cu: goto label_2e010c;
        case 0x2e0110u: goto label_2e0110;
        case 0x2e0114u: goto label_2e0114;
        case 0x2e0118u: goto label_2e0118;
        case 0x2e011cu: goto label_2e011c;
        case 0x2e0120u: goto label_2e0120;
        case 0x2e0124u: goto label_2e0124;
        case 0x2e0128u: goto label_2e0128;
        case 0x2e012cu: goto label_2e012c;
        case 0x2e0130u: goto label_2e0130;
        case 0x2e0134u: goto label_2e0134;
        case 0x2e0138u: goto label_2e0138;
        case 0x2e013cu: goto label_2e013c;
        case 0x2e0140u: goto label_2e0140;
        case 0x2e0144u: goto label_2e0144;
        case 0x2e0148u: goto label_2e0148;
        case 0x2e014cu: goto label_2e014c;
        case 0x2e0150u: goto label_2e0150;
        case 0x2e0154u: goto label_2e0154;
        case 0x2e0158u: goto label_2e0158;
        case 0x2e015cu: goto label_2e015c;
        case 0x2e0160u: goto label_2e0160;
        case 0x2e0164u: goto label_2e0164;
        case 0x2e0168u: goto label_2e0168;
        case 0x2e016cu: goto label_2e016c;
        case 0x2e0170u: goto label_2e0170;
        case 0x2e0174u: goto label_2e0174;
        case 0x2e0178u: goto label_2e0178;
        case 0x2e017cu: goto label_2e017c;
        case 0x2e0180u: goto label_2e0180;
        case 0x2e0184u: goto label_2e0184;
        case 0x2e0188u: goto label_2e0188;
        case 0x2e018cu: goto label_2e018c;
        case 0x2e0190u: goto label_2e0190;
        case 0x2e0194u: goto label_2e0194;
        case 0x2e0198u: goto label_2e0198;
        case 0x2e019cu: goto label_2e019c;
        case 0x2e01a0u: goto label_2e01a0;
        case 0x2e01a4u: goto label_2e01a4;
        case 0x2e01a8u: goto label_2e01a8;
        case 0x2e01acu: goto label_2e01ac;
        case 0x2e01b0u: goto label_2e01b0;
        case 0x2e01b4u: goto label_2e01b4;
        case 0x2e01b8u: goto label_2e01b8;
        case 0x2e01bcu: goto label_2e01bc;
        case 0x2e01c0u: goto label_2e01c0;
        case 0x2e01c4u: goto label_2e01c4;
        case 0x2e01c8u: goto label_2e01c8;
        case 0x2e01ccu: goto label_2e01cc;
        case 0x2e01d0u: goto label_2e01d0;
        case 0x2e01d4u: goto label_2e01d4;
        case 0x2e01d8u: goto label_2e01d8;
        case 0x2e01dcu: goto label_2e01dc;
        case 0x2e01e0u: goto label_2e01e0;
        case 0x2e01e4u: goto label_2e01e4;
        case 0x2e01e8u: goto label_2e01e8;
        case 0x2e01ecu: goto label_2e01ec;
        case 0x2e01f0u: goto label_2e01f0;
        case 0x2e01f4u: goto label_2e01f4;
        case 0x2e01f8u: goto label_2e01f8;
        case 0x2e01fcu: goto label_2e01fc;
        case 0x2e0200u: goto label_2e0200;
        case 0x2e0204u: goto label_2e0204;
        case 0x2e0208u: goto label_2e0208;
        case 0x2e020cu: goto label_2e020c;
        case 0x2e0210u: goto label_2e0210;
        case 0x2e0214u: goto label_2e0214;
        case 0x2e0218u: goto label_2e0218;
        case 0x2e021cu: goto label_2e021c;
        case 0x2e0220u: goto label_2e0220;
        case 0x2e0224u: goto label_2e0224;
        case 0x2e0228u: goto label_2e0228;
        case 0x2e022cu: goto label_2e022c;
        case 0x2e0230u: goto label_2e0230;
        case 0x2e0234u: goto label_2e0234;
        case 0x2e0238u: goto label_2e0238;
        case 0x2e023cu: goto label_2e023c;
        case 0x2e0240u: goto label_2e0240;
        case 0x2e0244u: goto label_2e0244;
        case 0x2e0248u: goto label_2e0248;
        case 0x2e024cu: goto label_2e024c;
        case 0x2e0250u: goto label_2e0250;
        case 0x2e0254u: goto label_2e0254;
        case 0x2e0258u: goto label_2e0258;
        case 0x2e025cu: goto label_2e025c;
        case 0x2e0260u: goto label_2e0260;
        case 0x2e0264u: goto label_2e0264;
        case 0x2e0268u: goto label_2e0268;
        case 0x2e026cu: goto label_2e026c;
        case 0x2e0270u: goto label_2e0270;
        case 0x2e0274u: goto label_2e0274;
        case 0x2e0278u: goto label_2e0278;
        case 0x2e027cu: goto label_2e027c;
        case 0x2e0280u: goto label_2e0280;
        case 0x2e0284u: goto label_2e0284;
        case 0x2e0288u: goto label_2e0288;
        case 0x2e028cu: goto label_2e028c;
        case 0x2e0290u: goto label_2e0290;
        case 0x2e0294u: goto label_2e0294;
        case 0x2e0298u: goto label_2e0298;
        case 0x2e029cu: goto label_2e029c;
        case 0x2e02a0u: goto label_2e02a0;
        case 0x2e02a4u: goto label_2e02a4;
        case 0x2e02a8u: goto label_2e02a8;
        case 0x2e02acu: goto label_2e02ac;
        case 0x2e02b0u: goto label_2e02b0;
        case 0x2e02b4u: goto label_2e02b4;
        case 0x2e02b8u: goto label_2e02b8;
        case 0x2e02bcu: goto label_2e02bc;
        case 0x2e02c0u: goto label_2e02c0;
        case 0x2e02c4u: goto label_2e02c4;
        case 0x2e02c8u: goto label_2e02c8;
        case 0x2e02ccu: goto label_2e02cc;
        case 0x2e02d0u: goto label_2e02d0;
        case 0x2e02d4u: goto label_2e02d4;
        case 0x2e02d8u: goto label_2e02d8;
        case 0x2e02dcu: goto label_2e02dc;
        case 0x2e02e0u: goto label_2e02e0;
        case 0x2e02e4u: goto label_2e02e4;
        case 0x2e02e8u: goto label_2e02e8;
        case 0x2e02ecu: goto label_2e02ec;
        case 0x2e02f0u: goto label_2e02f0;
        case 0x2e02f4u: goto label_2e02f4;
        case 0x2e02f8u: goto label_2e02f8;
        case 0x2e02fcu: goto label_2e02fc;
        case 0x2e0300u: goto label_2e0300;
        case 0x2e0304u: goto label_2e0304;
        case 0x2e0308u: goto label_2e0308;
        case 0x2e030cu: goto label_2e030c;
        case 0x2e0310u: goto label_2e0310;
        case 0x2e0314u: goto label_2e0314;
        case 0x2e0318u: goto label_2e0318;
        case 0x2e031cu: goto label_2e031c;
        case 0x2e0320u: goto label_2e0320;
        case 0x2e0324u: goto label_2e0324;
        case 0x2e0328u: goto label_2e0328;
        case 0x2e032cu: goto label_2e032c;
        case 0x2e0330u: goto label_2e0330;
        case 0x2e0334u: goto label_2e0334;
        case 0x2e0338u: goto label_2e0338;
        case 0x2e033cu: goto label_2e033c;
        case 0x2e0340u: goto label_2e0340;
        case 0x2e0344u: goto label_2e0344;
        case 0x2e0348u: goto label_2e0348;
        case 0x2e034cu: goto label_2e034c;
        case 0x2e0350u: goto label_2e0350;
        case 0x2e0354u: goto label_2e0354;
        case 0x2e0358u: goto label_2e0358;
        case 0x2e035cu: goto label_2e035c;
        case 0x2e0360u: goto label_2e0360;
        case 0x2e0364u: goto label_2e0364;
        case 0x2e0368u: goto label_2e0368;
        case 0x2e036cu: goto label_2e036c;
        case 0x2e0370u: goto label_2e0370;
        case 0x2e0374u: goto label_2e0374;
        case 0x2e0378u: goto label_2e0378;
        case 0x2e037cu: goto label_2e037c;
        case 0x2e0380u: goto label_2e0380;
        case 0x2e0384u: goto label_2e0384;
        case 0x2e0388u: goto label_2e0388;
        case 0x2e038cu: goto label_2e038c;
        case 0x2e0390u: goto label_2e0390;
        case 0x2e0394u: goto label_2e0394;
        case 0x2e0398u: goto label_2e0398;
        case 0x2e039cu: goto label_2e039c;
        case 0x2e03a0u: goto label_2e03a0;
        case 0x2e03a4u: goto label_2e03a4;
        case 0x2e03a8u: goto label_2e03a8;
        case 0x2e03acu: goto label_2e03ac;
        case 0x2e03b0u: goto label_2e03b0;
        case 0x2e03b4u: goto label_2e03b4;
        case 0x2e03b8u: goto label_2e03b8;
        case 0x2e03bcu: goto label_2e03bc;
        case 0x2e03c0u: goto label_2e03c0;
        case 0x2e03c4u: goto label_2e03c4;
        case 0x2e03c8u: goto label_2e03c8;
        case 0x2e03ccu: goto label_2e03cc;
        case 0x2e03d0u: goto label_2e03d0;
        case 0x2e03d4u: goto label_2e03d4;
        case 0x2e03d8u: goto label_2e03d8;
        case 0x2e03dcu: goto label_2e03dc;
        case 0x2e03e0u: goto label_2e03e0;
        case 0x2e03e4u: goto label_2e03e4;
        case 0x2e03e8u: goto label_2e03e8;
        case 0x2e03ecu: goto label_2e03ec;
        case 0x2e03f0u: goto label_2e03f0;
        case 0x2e03f4u: goto label_2e03f4;
        case 0x2e03f8u: goto label_2e03f8;
        case 0x2e03fcu: goto label_2e03fc;
        case 0x2e0400u: goto label_2e0400;
        case 0x2e0404u: goto label_2e0404;
        case 0x2e0408u: goto label_2e0408;
        case 0x2e040cu: goto label_2e040c;
        case 0x2e0410u: goto label_2e0410;
        case 0x2e0414u: goto label_2e0414;
        case 0x2e0418u: goto label_2e0418;
        case 0x2e041cu: goto label_2e041c;
        case 0x2e0420u: goto label_2e0420;
        case 0x2e0424u: goto label_2e0424;
        case 0x2e0428u: goto label_2e0428;
        case 0x2e042cu: goto label_2e042c;
        case 0x2e0430u: goto label_2e0430;
        case 0x2e0434u: goto label_2e0434;
        case 0x2e0438u: goto label_2e0438;
        case 0x2e043cu: goto label_2e043c;
        case 0x2e0440u: goto label_2e0440;
        case 0x2e0444u: goto label_2e0444;
        case 0x2e0448u: goto label_2e0448;
        case 0x2e044cu: goto label_2e044c;
        case 0x2e0450u: goto label_2e0450;
        case 0x2e0454u: goto label_2e0454;
        case 0x2e0458u: goto label_2e0458;
        case 0x2e045cu: goto label_2e045c;
        case 0x2e0460u: goto label_2e0460;
        case 0x2e0464u: goto label_2e0464;
        case 0x2e0468u: goto label_2e0468;
        case 0x2e046cu: goto label_2e046c;
        case 0x2e0470u: goto label_2e0470;
        case 0x2e0474u: goto label_2e0474;
        case 0x2e0478u: goto label_2e0478;
        case 0x2e047cu: goto label_2e047c;
        case 0x2e0480u: goto label_2e0480;
        case 0x2e0484u: goto label_2e0484;
        case 0x2e0488u: goto label_2e0488;
        case 0x2e048cu: goto label_2e048c;
        case 0x2e0490u: goto label_2e0490;
        case 0x2e0494u: goto label_2e0494;
        case 0x2e0498u: goto label_2e0498;
        case 0x2e049cu: goto label_2e049c;
        case 0x2e04a0u: goto label_2e04a0;
        case 0x2e04a4u: goto label_2e04a4;
        case 0x2e04a8u: goto label_2e04a8;
        case 0x2e04acu: goto label_2e04ac;
        case 0x2e04b0u: goto label_2e04b0;
        case 0x2e04b4u: goto label_2e04b4;
        case 0x2e04b8u: goto label_2e04b8;
        case 0x2e04bcu: goto label_2e04bc;
        case 0x2e04c0u: goto label_2e04c0;
        case 0x2e04c4u: goto label_2e04c4;
        case 0x2e04c8u: goto label_2e04c8;
        case 0x2e04ccu: goto label_2e04cc;
        case 0x2e04d0u: goto label_2e04d0;
        case 0x2e04d4u: goto label_2e04d4;
        case 0x2e04d8u: goto label_2e04d8;
        case 0x2e04dcu: goto label_2e04dc;
        case 0x2e04e0u: goto label_2e04e0;
        case 0x2e04e4u: goto label_2e04e4;
        case 0x2e04e8u: goto label_2e04e8;
        case 0x2e04ecu: goto label_2e04ec;
        case 0x2e04f0u: goto label_2e04f0;
        case 0x2e04f4u: goto label_2e04f4;
        case 0x2e04f8u: goto label_2e04f8;
        case 0x2e04fcu: goto label_2e04fc;
        case 0x2e0500u: goto label_2e0500;
        case 0x2e0504u: goto label_2e0504;
        case 0x2e0508u: goto label_2e0508;
        case 0x2e050cu: goto label_2e050c;
        case 0x2e0510u: goto label_2e0510;
        case 0x2e0514u: goto label_2e0514;
        case 0x2e0518u: goto label_2e0518;
        case 0x2e051cu: goto label_2e051c;
        case 0x2e0520u: goto label_2e0520;
        case 0x2e0524u: goto label_2e0524;
        case 0x2e0528u: goto label_2e0528;
        case 0x2e052cu: goto label_2e052c;
        case 0x2e0530u: goto label_2e0530;
        case 0x2e0534u: goto label_2e0534;
        case 0x2e0538u: goto label_2e0538;
        case 0x2e053cu: goto label_2e053c;
        case 0x2e0540u: goto label_2e0540;
        case 0x2e0544u: goto label_2e0544;
        case 0x2e0548u: goto label_2e0548;
        case 0x2e054cu: goto label_2e054c;
        case 0x2e0550u: goto label_2e0550;
        case 0x2e0554u: goto label_2e0554;
        case 0x2e0558u: goto label_2e0558;
        case 0x2e055cu: goto label_2e055c;
        case 0x2e0560u: goto label_2e0560;
        case 0x2e0564u: goto label_2e0564;
        case 0x2e0568u: goto label_2e0568;
        case 0x2e056cu: goto label_2e056c;
        case 0x2e0570u: goto label_2e0570;
        case 0x2e0574u: goto label_2e0574;
        case 0x2e0578u: goto label_2e0578;
        case 0x2e057cu: goto label_2e057c;
        case 0x2e0580u: goto label_2e0580;
        case 0x2e0584u: goto label_2e0584;
        case 0x2e0588u: goto label_2e0588;
        case 0x2e058cu: goto label_2e058c;
        case 0x2e0590u: goto label_2e0590;
        case 0x2e0594u: goto label_2e0594;
        case 0x2e0598u: goto label_2e0598;
        case 0x2e059cu: goto label_2e059c;
        case 0x2e05a0u: goto label_2e05a0;
        case 0x2e05a4u: goto label_2e05a4;
        case 0x2e05a8u: goto label_2e05a8;
        case 0x2e05acu: goto label_2e05ac;
        case 0x2e05b0u: goto label_2e05b0;
        case 0x2e05b4u: goto label_2e05b4;
        case 0x2e05b8u: goto label_2e05b8;
        case 0x2e05bcu: goto label_2e05bc;
        case 0x2e05c0u: goto label_2e05c0;
        case 0x2e05c4u: goto label_2e05c4;
        case 0x2e05c8u: goto label_2e05c8;
        case 0x2e05ccu: goto label_2e05cc;
        case 0x2e05d0u: goto label_2e05d0;
        case 0x2e05d4u: goto label_2e05d4;
        case 0x2e05d8u: goto label_2e05d8;
        case 0x2e05dcu: goto label_2e05dc;
        case 0x2e05e0u: goto label_2e05e0;
        case 0x2e05e4u: goto label_2e05e4;
        case 0x2e05e8u: goto label_2e05e8;
        case 0x2e05ecu: goto label_2e05ec;
        case 0x2e05f0u: goto label_2e05f0;
        case 0x2e05f4u: goto label_2e05f4;
        case 0x2e05f8u: goto label_2e05f8;
        case 0x2e05fcu: goto label_2e05fc;
        case 0x2e0600u: goto label_2e0600;
        case 0x2e0604u: goto label_2e0604;
        case 0x2e0608u: goto label_2e0608;
        case 0x2e060cu: goto label_2e060c;
        case 0x2e0610u: goto label_2e0610;
        case 0x2e0614u: goto label_2e0614;
        case 0x2e0618u: goto label_2e0618;
        case 0x2e061cu: goto label_2e061c;
        case 0x2e0620u: goto label_2e0620;
        case 0x2e0624u: goto label_2e0624;
        case 0x2e0628u: goto label_2e0628;
        case 0x2e062cu: goto label_2e062c;
        case 0x2e0630u: goto label_2e0630;
        case 0x2e0634u: goto label_2e0634;
        case 0x2e0638u: goto label_2e0638;
        case 0x2e063cu: goto label_2e063c;
        case 0x2e0640u: goto label_2e0640;
        case 0x2e0644u: goto label_2e0644;
        case 0x2e0648u: goto label_2e0648;
        case 0x2e064cu: goto label_2e064c;
        case 0x2e0650u: goto label_2e0650;
        case 0x2e0654u: goto label_2e0654;
        case 0x2e0658u: goto label_2e0658;
        case 0x2e065cu: goto label_2e065c;
        case 0x2e0660u: goto label_2e0660;
        case 0x2e0664u: goto label_2e0664;
        case 0x2e0668u: goto label_2e0668;
        case 0x2e066cu: goto label_2e066c;
        case 0x2e0670u: goto label_2e0670;
        case 0x2e0674u: goto label_2e0674;
        case 0x2e0678u: goto label_2e0678;
        case 0x2e067cu: goto label_2e067c;
        case 0x2e0680u: goto label_2e0680;
        case 0x2e0684u: goto label_2e0684;
        case 0x2e0688u: goto label_2e0688;
        case 0x2e068cu: goto label_2e068c;
        case 0x2e0690u: goto label_2e0690;
        case 0x2e0694u: goto label_2e0694;
        case 0x2e0698u: goto label_2e0698;
        case 0x2e069cu: goto label_2e069c;
        case 0x2e06a0u: goto label_2e06a0;
        case 0x2e06a4u: goto label_2e06a4;
        case 0x2e06a8u: goto label_2e06a8;
        case 0x2e06acu: goto label_2e06ac;
        case 0x2e06b0u: goto label_2e06b0;
        case 0x2e06b4u: goto label_2e06b4;
        case 0x2e06b8u: goto label_2e06b8;
        case 0x2e06bcu: goto label_2e06bc;
        case 0x2e06c0u: goto label_2e06c0;
        case 0x2e06c4u: goto label_2e06c4;
        case 0x2e06c8u: goto label_2e06c8;
        case 0x2e06ccu: goto label_2e06cc;
        case 0x2e06d0u: goto label_2e06d0;
        case 0x2e06d4u: goto label_2e06d4;
        case 0x2e06d8u: goto label_2e06d8;
        case 0x2e06dcu: goto label_2e06dc;
        case 0x2e06e0u: goto label_2e06e0;
        case 0x2e06e4u: goto label_2e06e4;
        case 0x2e06e8u: goto label_2e06e8;
        case 0x2e06ecu: goto label_2e06ec;
        case 0x2e06f0u: goto label_2e06f0;
        case 0x2e06f4u: goto label_2e06f4;
        case 0x2e06f8u: goto label_2e06f8;
        case 0x2e06fcu: goto label_2e06fc;
        case 0x2e0700u: goto label_2e0700;
        case 0x2e0704u: goto label_2e0704;
        case 0x2e0708u: goto label_2e0708;
        case 0x2e070cu: goto label_2e070c;
        case 0x2e0710u: goto label_2e0710;
        case 0x2e0714u: goto label_2e0714;
        case 0x2e0718u: goto label_2e0718;
        case 0x2e071cu: goto label_2e071c;
        case 0x2e0720u: goto label_2e0720;
        case 0x2e0724u: goto label_2e0724;
        case 0x2e0728u: goto label_2e0728;
        case 0x2e072cu: goto label_2e072c;
        case 0x2e0730u: goto label_2e0730;
        case 0x2e0734u: goto label_2e0734;
        case 0x2e0738u: goto label_2e0738;
        case 0x2e073cu: goto label_2e073c;
        case 0x2e0740u: goto label_2e0740;
        case 0x2e0744u: goto label_2e0744;
        case 0x2e0748u: goto label_2e0748;
        case 0x2e074cu: goto label_2e074c;
        case 0x2e0750u: goto label_2e0750;
        case 0x2e0754u: goto label_2e0754;
        case 0x2e0758u: goto label_2e0758;
        case 0x2e075cu: goto label_2e075c;
        case 0x2e0760u: goto label_2e0760;
        case 0x2e0764u: goto label_2e0764;
        case 0x2e0768u: goto label_2e0768;
        case 0x2e076cu: goto label_2e076c;
        case 0x2e0770u: goto label_2e0770;
        case 0x2e0774u: goto label_2e0774;
        case 0x2e0778u: goto label_2e0778;
        case 0x2e077cu: goto label_2e077c;
        case 0x2e0780u: goto label_2e0780;
        case 0x2e0784u: goto label_2e0784;
        case 0x2e0788u: goto label_2e0788;
        case 0x2e078cu: goto label_2e078c;
        case 0x2e0790u: goto label_2e0790;
        case 0x2e0794u: goto label_2e0794;
        case 0x2e0798u: goto label_2e0798;
        case 0x2e079cu: goto label_2e079c;
        case 0x2e07a0u: goto label_2e07a0;
        case 0x2e07a4u: goto label_2e07a4;
        case 0x2e07a8u: goto label_2e07a8;
        case 0x2e07acu: goto label_2e07ac;
        case 0x2e07b0u: goto label_2e07b0;
        case 0x2e07b4u: goto label_2e07b4;
        case 0x2e07b8u: goto label_2e07b8;
        case 0x2e07bcu: goto label_2e07bc;
        case 0x2e07c0u: goto label_2e07c0;
        case 0x2e07c4u: goto label_2e07c4;
        case 0x2e07c8u: goto label_2e07c8;
        case 0x2e07ccu: goto label_2e07cc;
        case 0x2e07d0u: goto label_2e07d0;
        case 0x2e07d4u: goto label_2e07d4;
        case 0x2e07d8u: goto label_2e07d8;
        case 0x2e07dcu: goto label_2e07dc;
        case 0x2e07e0u: goto label_2e07e0;
        case 0x2e07e4u: goto label_2e07e4;
        case 0x2e07e8u: goto label_2e07e8;
        case 0x2e07ecu: goto label_2e07ec;
        case 0x2e07f0u: goto label_2e07f0;
        case 0x2e07f4u: goto label_2e07f4;
        case 0x2e07f8u: goto label_2e07f8;
        case 0x2e07fcu: goto label_2e07fc;
        case 0x2e0800u: goto label_2e0800;
        case 0x2e0804u: goto label_2e0804;
        case 0x2e0808u: goto label_2e0808;
        case 0x2e080cu: goto label_2e080c;
        case 0x2e0810u: goto label_2e0810;
        case 0x2e0814u: goto label_2e0814;
        case 0x2e0818u: goto label_2e0818;
        case 0x2e081cu: goto label_2e081c;
        case 0x2e0820u: goto label_2e0820;
        case 0x2e0824u: goto label_2e0824;
        case 0x2e0828u: goto label_2e0828;
        case 0x2e082cu: goto label_2e082c;
        case 0x2e0830u: goto label_2e0830;
        case 0x2e0834u: goto label_2e0834;
        case 0x2e0838u: goto label_2e0838;
        case 0x2e083cu: goto label_2e083c;
        case 0x2e0840u: goto label_2e0840;
        case 0x2e0844u: goto label_2e0844;
        case 0x2e0848u: goto label_2e0848;
        case 0x2e084cu: goto label_2e084c;
        case 0x2e0850u: goto label_2e0850;
        case 0x2e0854u: goto label_2e0854;
        case 0x2e0858u: goto label_2e0858;
        case 0x2e085cu: goto label_2e085c;
        case 0x2e0860u: goto label_2e0860;
        case 0x2e0864u: goto label_2e0864;
        case 0x2e0868u: goto label_2e0868;
        case 0x2e086cu: goto label_2e086c;
        case 0x2e0870u: goto label_2e0870;
        case 0x2e0874u: goto label_2e0874;
        case 0x2e0878u: goto label_2e0878;
        case 0x2e087cu: goto label_2e087c;
        case 0x2e0880u: goto label_2e0880;
        case 0x2e0884u: goto label_2e0884;
        case 0x2e0888u: goto label_2e0888;
        case 0x2e088cu: goto label_2e088c;
        case 0x2e0890u: goto label_2e0890;
        case 0x2e0894u: goto label_2e0894;
        case 0x2e0898u: goto label_2e0898;
        case 0x2e089cu: goto label_2e089c;
        case 0x2e08a0u: goto label_2e08a0;
        case 0x2e08a4u: goto label_2e08a4;
        case 0x2e08a8u: goto label_2e08a8;
        case 0x2e08acu: goto label_2e08ac;
        case 0x2e08b0u: goto label_2e08b0;
        case 0x2e08b4u: goto label_2e08b4;
        case 0x2e08b8u: goto label_2e08b8;
        case 0x2e08bcu: goto label_2e08bc;
        case 0x2e08c0u: goto label_2e08c0;
        case 0x2e08c4u: goto label_2e08c4;
        case 0x2e08c8u: goto label_2e08c8;
        case 0x2e08ccu: goto label_2e08cc;
        case 0x2e08d0u: goto label_2e08d0;
        case 0x2e08d4u: goto label_2e08d4;
        case 0x2e08d8u: goto label_2e08d8;
        case 0x2e08dcu: goto label_2e08dc;
        case 0x2e08e0u: goto label_2e08e0;
        case 0x2e08e4u: goto label_2e08e4;
        case 0x2e08e8u: goto label_2e08e8;
        case 0x2e08ecu: goto label_2e08ec;
        case 0x2e08f0u: goto label_2e08f0;
        case 0x2e08f4u: goto label_2e08f4;
        case 0x2e08f8u: goto label_2e08f8;
        case 0x2e08fcu: goto label_2e08fc;
        case 0x2e0900u: goto label_2e0900;
        case 0x2e0904u: goto label_2e0904;
        case 0x2e0908u: goto label_2e0908;
        case 0x2e090cu: goto label_2e090c;
        case 0x2e0910u: goto label_2e0910;
        case 0x2e0914u: goto label_2e0914;
        case 0x2e0918u: goto label_2e0918;
        case 0x2e091cu: goto label_2e091c;
        case 0x2e0920u: goto label_2e0920;
        case 0x2e0924u: goto label_2e0924;
        case 0x2e0928u: goto label_2e0928;
        case 0x2e092cu: goto label_2e092c;
        case 0x2e0930u: goto label_2e0930;
        case 0x2e0934u: goto label_2e0934;
        case 0x2e0938u: goto label_2e0938;
        case 0x2e093cu: goto label_2e093c;
        case 0x2e0940u: goto label_2e0940;
        case 0x2e0944u: goto label_2e0944;
        case 0x2e0948u: goto label_2e0948;
        case 0x2e094cu: goto label_2e094c;
        case 0x2e0950u: goto label_2e0950;
        case 0x2e0954u: goto label_2e0954;
        case 0x2e0958u: goto label_2e0958;
        case 0x2e095cu: goto label_2e095c;
        case 0x2e0960u: goto label_2e0960;
        case 0x2e0964u: goto label_2e0964;
        case 0x2e0968u: goto label_2e0968;
        case 0x2e096cu: goto label_2e096c;
        case 0x2e0970u: goto label_2e0970;
        case 0x2e0974u: goto label_2e0974;
        case 0x2e0978u: goto label_2e0978;
        case 0x2e097cu: goto label_2e097c;
        case 0x2e0980u: goto label_2e0980;
        case 0x2e0984u: goto label_2e0984;
        case 0x2e0988u: goto label_2e0988;
        case 0x2e098cu: goto label_2e098c;
        case 0x2e0990u: goto label_2e0990;
        case 0x2e0994u: goto label_2e0994;
        case 0x2e0998u: goto label_2e0998;
        case 0x2e099cu: goto label_2e099c;
        case 0x2e09a0u: goto label_2e09a0;
        case 0x2e09a4u: goto label_2e09a4;
        case 0x2e09a8u: goto label_2e09a8;
        case 0x2e09acu: goto label_2e09ac;
        case 0x2e09b0u: goto label_2e09b0;
        case 0x2e09b4u: goto label_2e09b4;
        case 0x2e09b8u: goto label_2e09b8;
        case 0x2e09bcu: goto label_2e09bc;
        case 0x2e09c0u: goto label_2e09c0;
        case 0x2e09c4u: goto label_2e09c4;
        case 0x2e09c8u: goto label_2e09c8;
        case 0x2e09ccu: goto label_2e09cc;
        case 0x2e09d0u: goto label_2e09d0;
        case 0x2e09d4u: goto label_2e09d4;
        case 0x2e09d8u: goto label_2e09d8;
        case 0x2e09dcu: goto label_2e09dc;
        case 0x2e09e0u: goto label_2e09e0;
        case 0x2e09e4u: goto label_2e09e4;
        case 0x2e09e8u: goto label_2e09e8;
        case 0x2e09ecu: goto label_2e09ec;
        case 0x2e09f0u: goto label_2e09f0;
        case 0x2e09f4u: goto label_2e09f4;
        case 0x2e09f8u: goto label_2e09f8;
        case 0x2e09fcu: goto label_2e09fc;
        case 0x2e0a00u: goto label_2e0a00;
        case 0x2e0a04u: goto label_2e0a04;
        case 0x2e0a08u: goto label_2e0a08;
        case 0x2e0a0cu: goto label_2e0a0c;
        case 0x2e0a10u: goto label_2e0a10;
        case 0x2e0a14u: goto label_2e0a14;
        case 0x2e0a18u: goto label_2e0a18;
        case 0x2e0a1cu: goto label_2e0a1c;
        case 0x2e0a20u: goto label_2e0a20;
        case 0x2e0a24u: goto label_2e0a24;
        case 0x2e0a28u: goto label_2e0a28;
        case 0x2e0a2cu: goto label_2e0a2c;
        case 0x2e0a30u: goto label_2e0a30;
        case 0x2e0a34u: goto label_2e0a34;
        case 0x2e0a38u: goto label_2e0a38;
        case 0x2e0a3cu: goto label_2e0a3c;
        case 0x2e0a40u: goto label_2e0a40;
        case 0x2e0a44u: goto label_2e0a44;
        case 0x2e0a48u: goto label_2e0a48;
        case 0x2e0a4cu: goto label_2e0a4c;
        case 0x2e0a50u: goto label_2e0a50;
        case 0x2e0a54u: goto label_2e0a54;
        case 0x2e0a58u: goto label_2e0a58;
        case 0x2e0a5cu: goto label_2e0a5c;
        case 0x2e0a60u: goto label_2e0a60;
        case 0x2e0a64u: goto label_2e0a64;
        case 0x2e0a68u: goto label_2e0a68;
        case 0x2e0a6cu: goto label_2e0a6c;
        case 0x2e0a70u: goto label_2e0a70;
        case 0x2e0a74u: goto label_2e0a74;
        case 0x2e0a78u: goto label_2e0a78;
        case 0x2e0a7cu: goto label_2e0a7c;
        case 0x2e0a80u: goto label_2e0a80;
        case 0x2e0a84u: goto label_2e0a84;
        case 0x2e0a88u: goto label_2e0a88;
        case 0x2e0a8cu: goto label_2e0a8c;
        case 0x2e0a90u: goto label_2e0a90;
        case 0x2e0a94u: goto label_2e0a94;
        case 0x2e0a98u: goto label_2e0a98;
        case 0x2e0a9cu: goto label_2e0a9c;
        case 0x2e0aa0u: goto label_2e0aa0;
        case 0x2e0aa4u: goto label_2e0aa4;
        case 0x2e0aa8u: goto label_2e0aa8;
        case 0x2e0aacu: goto label_2e0aac;
        case 0x2e0ab0u: goto label_2e0ab0;
        case 0x2e0ab4u: goto label_2e0ab4;
        case 0x2e0ab8u: goto label_2e0ab8;
        case 0x2e0abcu: goto label_2e0abc;
        case 0x2e0ac0u: goto label_2e0ac0;
        case 0x2e0ac4u: goto label_2e0ac4;
        case 0x2e0ac8u: goto label_2e0ac8;
        case 0x2e0accu: goto label_2e0acc;
        case 0x2e0ad0u: goto label_2e0ad0;
        case 0x2e0ad4u: goto label_2e0ad4;
        case 0x2e0ad8u: goto label_2e0ad8;
        case 0x2e0adcu: goto label_2e0adc;
        case 0x2e0ae0u: goto label_2e0ae0;
        case 0x2e0ae4u: goto label_2e0ae4;
        case 0x2e0ae8u: goto label_2e0ae8;
        case 0x2e0aecu: goto label_2e0aec;
        case 0x2e0af0u: goto label_2e0af0;
        case 0x2e0af4u: goto label_2e0af4;
        case 0x2e0af8u: goto label_2e0af8;
        case 0x2e0afcu: goto label_2e0afc;
        case 0x2e0b00u: goto label_2e0b00;
        case 0x2e0b04u: goto label_2e0b04;
        case 0x2e0b08u: goto label_2e0b08;
        case 0x2e0b0cu: goto label_2e0b0c;
        case 0x2e0b10u: goto label_2e0b10;
        case 0x2e0b14u: goto label_2e0b14;
        case 0x2e0b18u: goto label_2e0b18;
        case 0x2e0b1cu: goto label_2e0b1c;
        case 0x2e0b20u: goto label_2e0b20;
        case 0x2e0b24u: goto label_2e0b24;
        case 0x2e0b28u: goto label_2e0b28;
        case 0x2e0b2cu: goto label_2e0b2c;
        case 0x2e0b30u: goto label_2e0b30;
        case 0x2e0b34u: goto label_2e0b34;
        case 0x2e0b38u: goto label_2e0b38;
        case 0x2e0b3cu: goto label_2e0b3c;
        case 0x2e0b40u: goto label_2e0b40;
        case 0x2e0b44u: goto label_2e0b44;
        case 0x2e0b48u: goto label_2e0b48;
        case 0x2e0b4cu: goto label_2e0b4c;
        case 0x2e0b50u: goto label_2e0b50;
        case 0x2e0b54u: goto label_2e0b54;
        case 0x2e0b58u: goto label_2e0b58;
        case 0x2e0b5cu: goto label_2e0b5c;
        case 0x2e0b60u: goto label_2e0b60;
        case 0x2e0b64u: goto label_2e0b64;
        case 0x2e0b68u: goto label_2e0b68;
        case 0x2e0b6cu: goto label_2e0b6c;
        case 0x2e0b70u: goto label_2e0b70;
        case 0x2e0b74u: goto label_2e0b74;
        case 0x2e0b78u: goto label_2e0b78;
        case 0x2e0b7cu: goto label_2e0b7c;
        case 0x2e0b80u: goto label_2e0b80;
        case 0x2e0b84u: goto label_2e0b84;
        case 0x2e0b88u: goto label_2e0b88;
        case 0x2e0b8cu: goto label_2e0b8c;
        case 0x2e0b90u: goto label_2e0b90;
        case 0x2e0b94u: goto label_2e0b94;
        case 0x2e0b98u: goto label_2e0b98;
        case 0x2e0b9cu: goto label_2e0b9c;
        case 0x2e0ba0u: goto label_2e0ba0;
        case 0x2e0ba4u: goto label_2e0ba4;
        case 0x2e0ba8u: goto label_2e0ba8;
        case 0x2e0bacu: goto label_2e0bac;
        case 0x2e0bb0u: goto label_2e0bb0;
        case 0x2e0bb4u: goto label_2e0bb4;
        case 0x2e0bb8u: goto label_2e0bb8;
        case 0x2e0bbcu: goto label_2e0bbc;
        case 0x2e0bc0u: goto label_2e0bc0;
        case 0x2e0bc4u: goto label_2e0bc4;
        case 0x2e0bc8u: goto label_2e0bc8;
        case 0x2e0bccu: goto label_2e0bcc;
        case 0x2e0bd0u: goto label_2e0bd0;
        case 0x2e0bd4u: goto label_2e0bd4;
        case 0x2e0bd8u: goto label_2e0bd8;
        case 0x2e0bdcu: goto label_2e0bdc;
        case 0x2e0be0u: goto label_2e0be0;
        case 0x2e0be4u: goto label_2e0be4;
        case 0x2e0be8u: goto label_2e0be8;
        case 0x2e0becu: goto label_2e0bec;
        case 0x2e0bf0u: goto label_2e0bf0;
        case 0x2e0bf4u: goto label_2e0bf4;
        case 0x2e0bf8u: goto label_2e0bf8;
        case 0x2e0bfcu: goto label_2e0bfc;
        case 0x2e0c00u: goto label_2e0c00;
        case 0x2e0c04u: goto label_2e0c04;
        case 0x2e0c08u: goto label_2e0c08;
        case 0x2e0c0cu: goto label_2e0c0c;
        case 0x2e0c10u: goto label_2e0c10;
        case 0x2e0c14u: goto label_2e0c14;
        case 0x2e0c18u: goto label_2e0c18;
        case 0x2e0c1cu: goto label_2e0c1c;
        case 0x2e0c20u: goto label_2e0c20;
        case 0x2e0c24u: goto label_2e0c24;
        case 0x2e0c28u: goto label_2e0c28;
        case 0x2e0c2cu: goto label_2e0c2c;
        case 0x2e0c30u: goto label_2e0c30;
        case 0x2e0c34u: goto label_2e0c34;
        case 0x2e0c38u: goto label_2e0c38;
        case 0x2e0c3cu: goto label_2e0c3c;
        case 0x2e0c40u: goto label_2e0c40;
        case 0x2e0c44u: goto label_2e0c44;
        case 0x2e0c48u: goto label_2e0c48;
        case 0x2e0c4cu: goto label_2e0c4c;
        case 0x2e0c50u: goto label_2e0c50;
        case 0x2e0c54u: goto label_2e0c54;
        case 0x2e0c58u: goto label_2e0c58;
        case 0x2e0c5cu: goto label_2e0c5c;
        case 0x2e0c60u: goto label_2e0c60;
        case 0x2e0c64u: goto label_2e0c64;
        case 0x2e0c68u: goto label_2e0c68;
        case 0x2e0c6cu: goto label_2e0c6c;
        case 0x2e0c70u: goto label_2e0c70;
        case 0x2e0c74u: goto label_2e0c74;
        case 0x2e0c78u: goto label_2e0c78;
        case 0x2e0c7cu: goto label_2e0c7c;
        case 0x2e0c80u: goto label_2e0c80;
        case 0x2e0c84u: goto label_2e0c84;
        case 0x2e0c88u: goto label_2e0c88;
        case 0x2e0c8cu: goto label_2e0c8c;
        case 0x2e0c90u: goto label_2e0c90;
        case 0x2e0c94u: goto label_2e0c94;
        case 0x2e0c98u: goto label_2e0c98;
        case 0x2e0c9cu: goto label_2e0c9c;
        case 0x2e0ca0u: goto label_2e0ca0;
        case 0x2e0ca4u: goto label_2e0ca4;
        case 0x2e0ca8u: goto label_2e0ca8;
        case 0x2e0cacu: goto label_2e0cac;
        case 0x2e0cb0u: goto label_2e0cb0;
        case 0x2e0cb4u: goto label_2e0cb4;
        case 0x2e0cb8u: goto label_2e0cb8;
        case 0x2e0cbcu: goto label_2e0cbc;
        case 0x2e0cc0u: goto label_2e0cc0;
        case 0x2e0cc4u: goto label_2e0cc4;
        case 0x2e0cc8u: goto label_2e0cc8;
        case 0x2e0cccu: goto label_2e0ccc;
        case 0x2e0cd0u: goto label_2e0cd0;
        case 0x2e0cd4u: goto label_2e0cd4;
        case 0x2e0cd8u: goto label_2e0cd8;
        case 0x2e0cdcu: goto label_2e0cdc;
        case 0x2e0ce0u: goto label_2e0ce0;
        case 0x2e0ce4u: goto label_2e0ce4;
        case 0x2e0ce8u: goto label_2e0ce8;
        case 0x2e0cecu: goto label_2e0cec;
        case 0x2e0cf0u: goto label_2e0cf0;
        case 0x2e0cf4u: goto label_2e0cf4;
        case 0x2e0cf8u: goto label_2e0cf8;
        case 0x2e0cfcu: goto label_2e0cfc;
        case 0x2e0d00u: goto label_2e0d00;
        case 0x2e0d04u: goto label_2e0d04;
        case 0x2e0d08u: goto label_2e0d08;
        case 0x2e0d0cu: goto label_2e0d0c;
        case 0x2e0d10u: goto label_2e0d10;
        case 0x2e0d14u: goto label_2e0d14;
        case 0x2e0d18u: goto label_2e0d18;
        case 0x2e0d1cu: goto label_2e0d1c;
        case 0x2e0d20u: goto label_2e0d20;
        case 0x2e0d24u: goto label_2e0d24;
        case 0x2e0d28u: goto label_2e0d28;
        case 0x2e0d2cu: goto label_2e0d2c;
        case 0x2e0d30u: goto label_2e0d30;
        case 0x2e0d34u: goto label_2e0d34;
        case 0x2e0d38u: goto label_2e0d38;
        case 0x2e0d3cu: goto label_2e0d3c;
        case 0x2e0d40u: goto label_2e0d40;
        case 0x2e0d44u: goto label_2e0d44;
        case 0x2e0d48u: goto label_2e0d48;
        case 0x2e0d4cu: goto label_2e0d4c;
        default: break;
    }

    ctx->pc = 0x2de778u;

label_2de778:
    // 0x2de778: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2de778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2de77c:
    // 0x2de77c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2de77cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2de780:
    // 0x2de780: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2de780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2de784:
    // 0x2de784: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2de784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2de788:
    // 0x2de788: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2de788u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2de78c:
    // 0x2de78c: 0x8c441658  lw          $a0, 0x1658($v0)
    ctx->pc = 0x2de78cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5720)));
label_2de790:
    // 0x2de790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2de790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2de794:
    // 0x2de794: 0xc1eb99e  jal         func_7AE678
label_2de798:
    if (ctx->pc == 0x2DE798u) {
        ctx->pc = 0x2DE798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE794u;
        // 0x2de798: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE79Cu;
        goto label_2de79c;
    }
    ctx->pc = 0x2DE794u;
    SET_GPR_U32(ctx, 31, 0x2DE79Cu);
    ctx->pc = 0x2DE798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE794u;
    // 0x2de798: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2DE794u, 0x2DE79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE79Cu;
label_2de79c:
    // 0x2de79c: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x2de79cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2de7a0:
    // 0x2de7a0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2de7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2de7a4:
    // 0x2de7a4: 0x8c623088  lw          $v0, 0x3088($v1)
    ctx->pc = 0x2de7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12424)));
label_2de7a8:
    // 0x2de7a8: 0x40f809  jalr        $v0
label_2de7ac:
    if (ctx->pc == 0x2DE7ACu) {
        ctx->pc = 0x2DE7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE7A8u;
        // 0x2de7ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE7B0u;
        goto label_2de7b0;
    }
    ctx->pc = 0x2DE7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DE7B0u);
        ctx->pc = 0x2DE7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE7A8u;
        // 0x2de7ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE7A8u, 0x2DE7B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DE7B0u;
label_2de7b0:
    // 0x2de7b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2de7b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2de7b4:
    // 0x2de7b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2de7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2de7b8:
    // 0x2de7b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2de7b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2de7bc:
    // 0x2de7bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2de7bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2de7c0:
    // 0x2de7c0: 0x3e00008  jr          $ra
label_2de7c4:
    if (ctx->pc == 0x2DE7C4u) {
        ctx->pc = 0x2DE7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE7C0u;
        // 0x2de7c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE7C8u;
        goto label_2de7c8;
    }
    ctx->pc = 0x2DE7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE7C0u;
        // 0x2de7c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE7C8u;
label_2de7c8:
    // 0x2de7c8: 0x3e00008  jr          $ra
label_2de7cc:
    if (ctx->pc == 0x2DE7CCu) {
        ctx->pc = 0x2DE7D0u;
        goto label_2de7d0;
    }
    ctx->pc = 0x2DE7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE7D0u;
label_2de7d0:
    // 0x2de7d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2de7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2de7d4:
    // 0x2de7d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2de7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2de7d8:
    // 0x2de7d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2de7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2de7dc:
    // 0x2de7dc: 0x8cb00004  lw          $s0, 0x4($a1)
    ctx->pc = 0x2de7dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2de7e0:
    // 0x2de7e0: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x2de7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2de7e4:
    // 0x2de7e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2de7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2de7e8:
    // 0x2de7e8: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x2de7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_2de7ec:
    // 0x2de7ec: 0xc0bf4b4  jal         func_2FD2D0
label_2de7f0:
    if (ctx->pc == 0x2DE7F0u) {
        ctx->pc = 0x2DE7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE7ECu;
        // 0x2de7f0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE7F4u;
        goto label_2de7f4;
    }
    ctx->pc = 0x2DE7ECu;
    SET_GPR_U32(ctx, 31, 0x2DE7F4u);
    ctx->pc = 0x2DE7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE7ECu;
    // 0x2de7f0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD2D0u, 0x2DE7ECu, 0x2DE7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE7F4u;
label_2de7f4:
    // 0x2de7f4: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x2de7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2de7f8:
    // 0x2de7f8: 0x3c03fdff  lui         $v1, 0xFDFF
    ctx->pc = 0x2de7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65023 << 16));
label_2de7fc:
    // 0x2de7fc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2de7fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_2de800:
    // 0x2de800: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2de800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2de804:
    // 0x2de804: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x2de804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_2de808:
    // 0x2de808: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2de808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2de80c:
    // 0x2de80c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2de80cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2de810:
    // 0x2de810: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x2de810u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
label_2de814:
    // 0x2de814: 0x3e00008  jr          $ra
label_2de818:
    if (ctx->pc == 0x2DE818u) {
        ctx->pc = 0x2DE818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE814u;
        // 0x2de818: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE81Cu;
        goto label_2de81c;
    }
    ctx->pc = 0x2DE814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE814u;
        // 0x2de818: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE81Cu;
label_2de81c:
    // 0x2de81c: 0x0  nop
    ctx->pc = 0x2de81cu;
    // NOP
label_2de820:
    // 0x2de820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2de820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2de824:
    // 0x2de824: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2de824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2de828:
    // 0x2de828: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2de828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2de82c:
    // 0x2de82c: 0x8cb00004  lw          $s0, 0x4($a1)
    ctx->pc = 0x2de82cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2de830:
    // 0x2de830: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x2de830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2de834:
    // 0x2de834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2de834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2de838:
    // 0x2de838: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x2de838u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_2de83c:
    // 0x2de83c: 0xc0bf4b4  jal         func_2FD2D0
label_2de840:
    if (ctx->pc == 0x2DE840u) {
        ctx->pc = 0x2DE840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE83Cu;
        // 0x2de840: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE844u;
        goto label_2de844;
    }
    ctx->pc = 0x2DE83Cu;
    SET_GPR_U32(ctx, 31, 0x2DE844u);
    ctx->pc = 0x2DE840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE83Cu;
    // 0x2de840: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD2D0u, 0x2DE83Cu, 0x2DE844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE844u;
label_2de844:
    // 0x2de844: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x2de844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2de848:
    // 0x2de848: 0x3c03fdff  lui         $v1, 0xFDFF
    ctx->pc = 0x2de848u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65023 << 16));
label_2de84c:
    // 0x2de84c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2de84cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_2de850:
    // 0x2de850: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2de850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2de854:
    // 0x2de854: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x2de854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_2de858:
    // 0x2de858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2de858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2de85c:
    // 0x2de85c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2de85cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2de860:
    // 0x2de860: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x2de860u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
label_2de864:
    // 0x2de864: 0x3e00008  jr          $ra
label_2de868:
    if (ctx->pc == 0x2DE868u) {
        ctx->pc = 0x2DE868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE864u;
        // 0x2de868: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE86Cu;
        goto label_2de86c;
    }
    ctx->pc = 0x2DE864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE864u;
        // 0x2de868: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE86Cu;
label_2de86c:
    // 0x2de86c: 0x0  nop
    ctx->pc = 0x2de86cu;
    // NOP
label_2de870:
    // 0x2de870: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2de870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2de874:
    // 0x2de874: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2de874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2de878:
    // 0x2de878: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2de878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2de87c:
    // 0x2de87c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2de87cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2de880:
    // 0x2de880: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2de880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2de884:
    // 0x2de884: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2de884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2de888:
    // 0x2de888: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x2de888u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2de88c:
    // 0x2de88c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2de88cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2de890:
    // 0x2de890: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2de890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2de894:
    // 0x2de894: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_2de898:
    if (ctx->pc == 0x2DE898u) {
        ctx->pc = 0x2DE898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE894u;
        // 0x2de898: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE89Cu;
        goto label_2de89c;
    }
    ctx->pc = 0x2DE894u;
    {
        const bool branch_taken_0x2de894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE894u;
        // 0x2de898: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de894) {
            ctx->pc = 0x2DE93Cu;
            goto label_2de93c;
        }
    }
    ctx->pc = 0x2DE89Cu;
label_2de89c:
    // 0x2de89c: 0xc0ca38c  jal         func_328E30
label_2de8a0:
    if (ctx->pc == 0x2DE8A0u) {
        ctx->pc = 0x2DE8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE89Cu;
        // 0x2de8a0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE8A4u;
        goto label_2de8a4;
    }
    ctx->pc = 0x2DE89Cu;
    SET_GPR_U32(ctx, 31, 0x2DE8A4u);
    ctx->pc = 0x2DE8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE89Cu;
    // 0x2de8a0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2DE89Cu, 0x2DE8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE8A4u;
label_2de8a4:
    // 0x2de8a4: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x2de8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_2de8a8:
    // 0x2de8a8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2de8ac:
    if (ctx->pc == 0x2DE8ACu) {
        ctx->pc = 0x2DE8B0u;
        goto label_2de8b0;
    }
    ctx->pc = 0x2DE8A8u;
    {
        const bool branch_taken_0x2de8a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2de8a8) {
            ctx->pc = 0x2DE8BCu;
            goto label_2de8bc;
        }
    }
    ctx->pc = 0x2DE8B0u;
label_2de8b0:
    // 0x2de8b0: 0xc0ca3f4  jal         func_328FD0
label_2de8b4:
    if (ctx->pc == 0x2DE8B4u) {
        ctx->pc = 0x2DE8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE8B0u;
        // 0x2de8b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE8B8u;
        goto label_2de8b8;
    }
    ctx->pc = 0x2DE8B0u;
    SET_GPR_U32(ctx, 31, 0x2DE8B8u);
    ctx->pc = 0x2DE8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE8B0u;
    // 0x2de8b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2DE8B0u, 0x2DE8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE8B8u;
label_2de8b8:
    // 0x2de8b8: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x2de8b8u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2de8bc:
    // 0x2de8bc: 0x56400020  bnel        $s2, $zero, . + 4 + (0x20 << 2)
label_2de8c0:
    if (ctx->pc == 0x2DE8C0u) {
        ctx->pc = 0x2DE8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE8BCu;
        // 0x2de8c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE8C4u;
        goto label_2de8c4;
    }
    ctx->pc = 0x2DE8BCu;
    {
        const bool branch_taken_0x2de8bc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2de8bc) {
            ctx->pc = 0x2DE8C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DE8BCu;
            // 0x2de8c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DE940u;
            goto label_2de940;
        }
    }
    ctx->pc = 0x2DE8C4u;
label_2de8c4:
    // 0x2de8c4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2de8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2de8c8:
    // 0x2de8c8: 0x5060000d  beql        $v1, $zero, . + 4 + (0xD << 2)
label_2de8cc:
    if (ctx->pc == 0x2DE8CCu) {
        ctx->pc = 0x2DE8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE8C8u;
        // 0x2de8cc: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE8D0u;
        goto label_2de8d0;
    }
    ctx->pc = 0x2DE8C8u;
    {
        const bool branch_taken_0x2de8c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de8c8) {
            ctx->pc = 0x2DE8CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DE8C8u;
            // 0x2de8cc: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DE900u;
            goto label_2de900;
        }
    }
    ctx->pc = 0x2DE8D0u;
label_2de8d0:
    // 0x2de8d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2de8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2de8d4:
    // 0x2de8d4: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2de8d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2de8d8:
    // 0x2de8d8: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2de8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2de8dc:
    // 0x2de8dc: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2de8dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2de8e0:
    // 0x2de8e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2de8e4:
    if (ctx->pc == 0x2DE8E4u) {
        ctx->pc = 0x2DE8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE8E0u;
        // 0x2de8e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE8E8u;
        goto label_2de8e8;
    }
    ctx->pc = 0x2DE8E0u;
    {
        const bool branch_taken_0x2de8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE8E0u;
        // 0x2de8e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de8e0) {
            ctx->pc = 0x2DE8F0u;
            goto label_2de8f0;
        }
    }
    ctx->pc = 0x2DE8E8u;
label_2de8e8:
    // 0x2de8e8: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2de8e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2de8ec:
    // 0x2de8ec: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2de8ecu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2de8f0:
    // 0x2de8f0: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
label_2de8f4:
    if (ctx->pc == 0x2DE8F4u) {
        ctx->pc = 0x2DE8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE8F0u;
        // 0x2de8f4: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE8F8u;
        goto label_2de8f8;
    }
    ctx->pc = 0x2DE8F0u;
    {
        const bool branch_taken_0x2de8f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de8f0) {
            ctx->pc = 0x2DE8F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DE8F0u;
            // 0x2de8f4: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DE900u;
            goto label_2de900;
        }
    }
    ctx->pc = 0x2DE8F8u;
label_2de8f8:
    // 0x2de8f8: 0x1000000c  b           . + 4 + (0xC << 2)
label_2de8fc:
    if (ctx->pc == 0x2DE8FCu) {
        ctx->pc = 0x2DE8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE8F8u;
        // 0x2de8fc: 0x8c640048  lw          $a0, 0x48($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE900u;
        goto label_2de900;
    }
    ctx->pc = 0x2DE8F8u;
    {
        const bool branch_taken_0x2de8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE8F8u;
        // 0x2de8fc: 0x8c640048  lw          $a0, 0x48($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de8f8) {
            ctx->pc = 0x2DE92Cu;
            goto label_2de92c;
        }
    }
    ctx->pc = 0x2DE900u;
label_2de900:
    // 0x2de900: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2de900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2de904:
    // 0x2de904: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2de904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2de908:
    // 0x2de908: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2de908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2de90c:
    // 0x2de90c: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2de90cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2de910:
    // 0x2de910: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2de914:
    if (ctx->pc == 0x2DE914u) {
        ctx->pc = 0x2DE914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE910u;
        // 0x2de914: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE918u;
        goto label_2de918;
    }
    ctx->pc = 0x2DE910u;
    {
        const bool branch_taken_0x2de910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE910u;
        // 0x2de914: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de910) {
            ctx->pc = 0x2DE920u;
            goto label_2de920;
        }
    }
    ctx->pc = 0x2DE918u;
label_2de918:
    // 0x2de918: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2de918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2de91c:
    // 0x2de91c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2de91cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2de920:
    // 0x2de920: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_2de924:
    if (ctx->pc == 0x2DE924u) {
        ctx->pc = 0x2DE924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE920u;
        // 0x2de924: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE928u;
        goto label_2de928;
    }
    ctx->pc = 0x2DE920u;
    {
        const bool branch_taken_0x2de920 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE920u;
        // 0x2de924: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de920) {
            ctx->pc = 0x2DE940u;
            goto label_2de940;
        }
    }
    ctx->pc = 0x2DE928u;
label_2de928:
    // 0x2de928: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x2de928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_2de92c:
    // 0x2de92c: 0x3c030200  lui         $v1, 0x200
    ctx->pc = 0x2de92cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
label_2de930:
    // 0x2de930: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x2de930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_2de934:
    // 0x2de934: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2de934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_2de938:
    // 0x2de938: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x2de938u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
label_2de93c:
    // 0x2de93c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2de93cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2de940:
    // 0x2de940: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2de940u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2de944:
    // 0x2de944: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2de944u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2de948:
    // 0x2de948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2de948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2de94c:
    // 0x2de94c: 0x3e00008  jr          $ra
label_2de950:
    if (ctx->pc == 0x2DE950u) {
        ctx->pc = 0x2DE950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE94Cu;
        // 0x2de950: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE954u;
        goto label_2de954;
    }
    ctx->pc = 0x2DE94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE94Cu;
        // 0x2de950: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE94Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE954u;
label_2de954:
    // 0x2de954: 0x0  nop
    ctx->pc = 0x2de954u;
    // NOP
label_2de958:
    // 0x2de958: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2de958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2de95c:
    // 0x2de95c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2de95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2de960:
    // 0x2de960: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2de960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2de964:
    // 0x2de964: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2de964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2de968:
    // 0x2de968: 0x8cb00004  lw          $s0, 0x4($a1)
    ctx->pc = 0x2de968u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2de96c:
    // 0x2de96c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2de96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2de970:
    // 0x2de970: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2de970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2de974:
    // 0x2de974: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_2de978:
    if (ctx->pc == 0x2DE978u) {
        ctx->pc = 0x2DE978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE974u;
        // 0x2de978: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE97Cu;
        goto label_2de97c;
    }
    ctx->pc = 0x2DE974u;
    {
        const bool branch_taken_0x2de974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE974u;
        // 0x2de978: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de974) {
            ctx->pc = 0x2DE9C4u;
            goto label_2de9c4;
        }
    }
    ctx->pc = 0x2DE97Cu;
label_2de97c:
    // 0x2de97c: 0xc0ca38c  jal         func_328E30
label_2de980:
    if (ctx->pc == 0x2DE980u) {
        ctx->pc = 0x2DE980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE97Cu;
        // 0x2de980: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE984u;
        goto label_2de984;
    }
    ctx->pc = 0x2DE97Cu;
    SET_GPR_U32(ctx, 31, 0x2DE984u);
    ctx->pc = 0x2DE980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE97Cu;
    // 0x2de980: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2DE97Cu, 0x2DE984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE984u;
label_2de984:
    // 0x2de984: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x2de984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_2de988:
    // 0x2de988: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2de98c:
    if (ctx->pc == 0x2DE98Cu) {
        ctx->pc = 0x2DE990u;
        goto label_2de990;
    }
    ctx->pc = 0x2DE988u;
    {
        const bool branch_taken_0x2de988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2de988) {
            ctx->pc = 0x2DE99Cu;
            goto label_2de99c;
        }
    }
    ctx->pc = 0x2DE990u;
label_2de990:
    // 0x2de990: 0xc0ca3f4  jal         func_328FD0
label_2de994:
    if (ctx->pc == 0x2DE994u) {
        ctx->pc = 0x2DE994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE990u;
        // 0x2de994: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE998u;
        goto label_2de998;
    }
    ctx->pc = 0x2DE990u;
    SET_GPR_U32(ctx, 31, 0x2DE998u);
    ctx->pc = 0x2DE994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE990u;
    // 0x2de994: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2DE990u, 0x2DE998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE998u;
label_2de998:
    // 0x2de998: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2de998u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2de99c:
    // 0x2de99c: 0x5620000a  bnel        $s1, $zero, . + 4 + (0xA << 2)
label_2de9a0:
    if (ctx->pc == 0x2DE9A0u) {
        ctx->pc = 0x2DE9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE99Cu;
        // 0x2de9a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE9A4u;
        goto label_2de9a4;
    }
    ctx->pc = 0x2DE99Cu;
    {
        const bool branch_taken_0x2de99c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2de99c) {
            ctx->pc = 0x2DE9A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DE99Cu;
            // 0x2de9a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DE9C8u;
            goto label_2de9c8;
        }
    }
    ctx->pc = 0x2DE9A4u;
label_2de9a4:
    // 0x2de9a4: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x2de9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2de9a8:
    // 0x2de9a8: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_2de9ac:
    if (ctx->pc == 0x2DE9ACu) {
        ctx->pc = 0x2DE9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE9A8u;
        // 0x2de9ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE9B0u;
        goto label_2de9b0;
    }
    ctx->pc = 0x2DE9A8u;
    {
        const bool branch_taken_0x2de9a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE9A8u;
        // 0x2de9ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de9a8) {
            ctx->pc = 0x2DE9C8u;
            goto label_2de9c8;
        }
    }
    ctx->pc = 0x2DE9B0u;
label_2de9b0:
    // 0x2de9b0: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x2de9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_2de9b4:
    // 0x2de9b4: 0x3c02fdff  lui         $v0, 0xFDFF
    ctx->pc = 0x2de9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65023 << 16));
label_2de9b8:
    // 0x2de9b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2de9b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2de9bc:
    // 0x2de9bc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2de9bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2de9c0:
    // 0x2de9c0: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x2de9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
label_2de9c4:
    // 0x2de9c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2de9c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2de9c8:
    // 0x2de9c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2de9c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2de9cc:
    // 0x2de9cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2de9ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2de9d0:
    // 0x2de9d0: 0x3e00008  jr          $ra
label_2de9d4:
    if (ctx->pc == 0x2DE9D4u) {
        ctx->pc = 0x2DE9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE9D0u;
        // 0x2de9d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE9D8u;
        goto label_2de9d8;
    }
    ctx->pc = 0x2DE9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE9D0u;
        // 0x2de9d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE9D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE9D8u;
label_2de9d8:
    // 0x2de9d8: 0x3e00008  jr          $ra
label_2de9dc:
    if (ctx->pc == 0x2DE9DCu) {
        ctx->pc = 0x2DE9E0u;
        goto label_2de9e0;
    }
    ctx->pc = 0x2DE9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE9E0u;
label_2de9e0:
    // 0x2de9e0: 0x3e00008  jr          $ra
label_2de9e4:
    if (ctx->pc == 0x2DE9E4u) {
        ctx->pc = 0x2DE9E8u;
        goto label_2de9e8;
    }
    ctx->pc = 0x2DE9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE9E8u;
label_2de9e8:
    // 0x2de9e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2de9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2de9ec:
    // 0x2de9ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2de9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2de9f0:
    // 0x2de9f0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2de9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2de9f4:
    // 0x2de9f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2de9f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2de9f8:
    // 0x2de9f8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2de9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2de9fc:
    // 0x2de9fc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2de9fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dea00:
    // 0x2dea00: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2dea00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2dea04:
    // 0x2dea04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2dea04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2dea08:
    // 0x2dea08: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x2dea08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_2dea0c:
    // 0x2dea0c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dea0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dea10:
    // 0x2dea10: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2dea10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dea14:
    // 0x2dea14: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2dea14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dea18:
    // 0x2dea18: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dea18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dea1c:
    // 0x2dea1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2dea1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2dea20:
    // 0x2dea20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2dea20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2dea24:
    // 0x2dea24: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2dea24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2dea28:
    // 0x2dea28: 0x8c71fffc  lw          $s1, -0x4($v1)
    ctx->pc = 0x2dea28u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2dea2c:
    // 0x2dea2c: 0xc0b609c  jal         func_2D8270
label_2dea30:
    if (ctx->pc == 0x2DEA30u) {
        ctx->pc = 0x2DEA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA2Cu;
        // 0x2dea30: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEA34u;
        goto label_2dea34;
    }
    ctx->pc = 0x2DEA2Cu;
    SET_GPR_U32(ctx, 31, 0x2DEA34u);
    ctx->pc = 0x2DEA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEA2Cu;
    // 0x2dea30: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2DEA2Cu, 0x2DEA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEA34u;
label_2dea34:
    // 0x2dea34: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2dea34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2dea38:
    // 0x2dea38: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2dea3c:
    if (ctx->pc == 0x2DEA3Cu) {
        ctx->pc = 0x2DEA40u;
        goto label_2dea40;
    }
    ctx->pc = 0x2DEA38u;
    {
        const bool branch_taken_0x2dea38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2dea38) {
            ctx->pc = 0x2DEA64u;
            goto label_2dea64;
        }
    }
    ctx->pc = 0x2DEA40u;
label_2dea40:
    // 0x2dea40: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2dea40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dea44:
    // 0x2dea44: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2dea44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2dea48:
    // 0x2dea48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2dea4c:
    if (ctx->pc == 0x2DEA4Cu) {
        ctx->pc = 0x2DEA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA48u;
        // 0x2dea4c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEA50u;
        goto label_2dea50;
    }
    ctx->pc = 0x2DEA48u;
    {
        const bool branch_taken_0x2dea48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA48u;
        // 0x2dea4c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dea48) {
            ctx->pc = 0x2DEA60u;
            goto label_2dea60;
        }
    }
    ctx->pc = 0x2DEA50u;
label_2dea50:
    // 0x2dea50: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2dea50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2dea54:
    // 0x2dea54: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2dea54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2dea58:
    // 0x2dea58: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2dea5c:
    if (ctx->pc == 0x2DEA5Cu) {
        ctx->pc = 0x2DEA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA58u;
        // 0x2dea5c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEA60u;
        goto label_2dea60;
    }
    ctx->pc = 0x2DEA58u;
    {
        const bool branch_taken_0x2dea58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DEA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA58u;
        // 0x2dea5c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dea58) {
            ctx->pc = 0x2DEA64u;
            goto label_2dea64;
        }
    }
    ctx->pc = 0x2DEA60u;
label_2dea60:
    // 0x2dea60: 0x8c5343dc  lw          $s3, 0x43DC($v0)
    ctx->pc = 0x2dea60u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2dea64:
    // 0x2dea64: 0x5660006f  bnel        $s3, $zero, . + 4 + (0x6F << 2)
label_2dea68:
    if (ctx->pc == 0x2DEA68u) {
        ctx->pc = 0x2DEA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA64u;
        // 0x2dea68: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEA6Cu;
        goto label_2dea6c;
    }
    ctx->pc = 0x2DEA64u;
    {
        const bool branch_taken_0x2dea64 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dea64) {
            ctx->pc = 0x2DEA68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DEA64u;
            // 0x2dea68: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DEC24u;
            goto label_2dec24;
        }
    }
    ctx->pc = 0x2DEA6Cu;
label_2dea6c:
    // 0x2dea6c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2dea6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dea70:
    // 0x2dea70: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2dea70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2dea74:
    // 0x2dea74: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2dea74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2dea78:
    // 0x2dea78: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2dea7c:
    if (ctx->pc == 0x2DEA7Cu) {
        ctx->pc = 0x2DEA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA78u;
        // 0x2dea7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEA80u;
        goto label_2dea80;
    }
    ctx->pc = 0x2DEA78u;
    {
        const bool branch_taken_0x2dea78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DEA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA78u;
        // 0x2dea7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dea78) {
            ctx->pc = 0x2DEA88u;
            goto label_2dea88;
        }
    }
    ctx->pc = 0x2DEA80u;
label_2dea80:
    // 0x2dea80: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2dea80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2dea84:
    // 0x2dea84: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2dea84u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dea88:
    // 0x2dea88: 0x10800035  beqz        $a0, . + 4 + (0x35 << 2)
label_2dea8c:
    if (ctx->pc == 0x2DEA8Cu) {
        ctx->pc = 0x2DEA90u;
        goto label_2dea90;
    }
    ctx->pc = 0x2DEA88u;
    {
        const bool branch_taken_0x2dea88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dea88) {
            ctx->pc = 0x2DEB60u;
            goto label_2deb60;
        }
    }
    ctx->pc = 0x2DEA90u;
label_2dea90:
    // 0x2dea90: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2dea90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2dea94:
    // 0x2dea94: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2dea94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2dea98:
    // 0x2dea98: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2dea9c:
    if (ctx->pc == 0x2DEA9Cu) {
        ctx->pc = 0x2DEA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA98u;
        // 0x2dea9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEAA0u;
        goto label_2deaa0;
    }
    ctx->pc = 0x2DEA98u;
    {
        const bool branch_taken_0x2dea98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DEA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA98u;
        // 0x2dea9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dea98) {
            ctx->pc = 0x2DEAA8u;
            goto label_2deaa8;
        }
    }
    ctx->pc = 0x2DEAA0u;
label_2deaa0:
    // 0x2deaa0: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2deaa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2deaa4:
    // 0x2deaa4: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2deaa4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2deaa8:
    // 0x2deaa8: 0x1080002d  beqz        $a0, . + 4 + (0x2D << 2)
label_2deaac:
    if (ctx->pc == 0x2DEAACu) {
        ctx->pc = 0x2DEAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEAA8u;
        // 0x2deaac: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEAB0u;
        goto label_2deab0;
    }
    ctx->pc = 0x2DEAA8u;
    {
        const bool branch_taken_0x2deaa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEAA8u;
        // 0x2deaac: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2deaa8) {
            ctx->pc = 0x2DEB60u;
            goto label_2deb60;
        }
    }
    ctx->pc = 0x2DEAB0u;
label_2deab0:
    // 0x2deab0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2deab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2deab4:
    // 0x2deab4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x2deab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2deab8:
    // 0x2deab8: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2deab8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2deabc:
    // 0x2deabc: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2deac0:
    if (ctx->pc == 0x2DEAC0u) {
        ctx->pc = 0x2DEAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEABCu;
        // 0x2deac0: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEAC4u;
        goto label_2deac4;
    }
    ctx->pc = 0x2DEABCu;
    {
        const bool branch_taken_0x2deabc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEABCu;
        // 0x2deac0: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2deabc) {
            ctx->pc = 0x2DEB2Cu;
            goto label_2deb2c;
        }
    }
    ctx->pc = 0x2DEAC4u;
label_2deac4:
    // 0x2deac4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2deac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2deac8:
    // 0x2deac8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2deac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2deacc:
    // 0x2deacc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2deaccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dead0:
    // 0x2dead0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2dead0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2dead4:
    // 0x2dead4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2dead4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2dead8:
    // 0x2dead8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2dead8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2deadc:
    // 0x2deadc: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2deadcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2deae0:
    // 0x2deae0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2deae0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2deae4:
    // 0x2deae4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2deae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2deae8:
    // 0x2deae8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2deae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2deaec:
    // 0x2deaec: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2deaecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2deaf0:
    // 0x2deaf0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2deaf4:
    if (ctx->pc == 0x2DEAF4u) {
        ctx->pc = 0x2DEAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEAF0u;
        // 0x2deaf4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEAF8u;
        goto label_2deaf8;
    }
    ctx->pc = 0x2DEAF0u;
    {
        const bool branch_taken_0x2deaf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2deaf0) {
            ctx->pc = 0x2DEAF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DEAF0u;
            // 0x2deaf4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DEB0Cu;
            goto label_2deb0c;
        }
    }
    ctx->pc = 0x2DEAF8u;
label_2deaf8:
    // 0x2deaf8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2deaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2deafc:
    // 0x2deafc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2deafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2deb00:
    // 0x2deb00: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2deb00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2deb04:
    // 0x2deb04: 0x10000006  b           . + 4 + (0x6 << 2)
label_2deb08:
    if (ctx->pc == 0x2DEB08u) {
        ctx->pc = 0x2DEB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB04u;
        // 0x2deb08: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEB0Cu;
        goto label_2deb0c;
    }
    ctx->pc = 0x2DEB04u;
    {
        const bool branch_taken_0x2deb04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB04u;
        // 0x2deb08: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2deb04) {
            ctx->pc = 0x2DEB20u;
            goto label_2deb20;
        }
    }
    ctx->pc = 0x2DEB0Cu;
label_2deb0c:
    // 0x2deb0c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2deb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2deb10:
    // 0x2deb10: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2deb10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2deb14:
    // 0x2deb14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2deb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2deb18:
    // 0x2deb18: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2deb18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2deb1c:
    // 0x2deb1c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2deb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2deb20:
    // 0x2deb20: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2deb20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2deb24:
    // 0x2deb24: 0x1000003e  b           . + 4 + (0x3E << 2)
label_2deb28:
    if (ctx->pc == 0x2DEB28u) {
        ctx->pc = 0x2DEB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB24u;
        // 0x2deb28: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEB2Cu;
        goto label_2deb2c;
    }
    ctx->pc = 0x2DEB24u;
    {
        const bool branch_taken_0x2deb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB24u;
        // 0x2deb28: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2deb24) {
            ctx->pc = 0x2DEC20u;
            goto label_2dec20;
        }
    }
    ctx->pc = 0x2DEB2Cu;
label_2deb2c:
    // 0x2deb2c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2deb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2deb30:
    // 0x2deb30: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2deb30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2deb34:
    // 0x2deb34: 0x40f809  jalr        $v0
label_2deb38:
    if (ctx->pc == 0x2DEB38u) {
        ctx->pc = 0x2DEB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB34u;
        // 0x2deb38: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEB3Cu;
        goto label_2deb3c;
    }
    ctx->pc = 0x2DEB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DEB3Cu);
        ctx->pc = 0x2DEB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB34u;
        // 0x2deb38: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DEB34u, 0x2DEB3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DEB3Cu;
label_2deb3c:
    // 0x2deb3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2deb3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2deb40:
    // 0x2deb40: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2deb40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2deb44:
    // 0x2deb44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2deb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2deb48:
    // 0x2deb48: 0xc0ca318  jal         func_328C60
label_2deb4c:
    if (ctx->pc == 0x2DEB4Cu) {
        ctx->pc = 0x2DEB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB48u;
        // 0x2deb4c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEB50u;
        goto label_2deb50;
    }
    ctx->pc = 0x2DEB48u;
    SET_GPR_U32(ctx, 31, 0x2DEB50u);
    ctx->pc = 0x2DEB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEB48u;
    // 0x2deb4c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DEB48u, 0x2DEB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEB50u;
label_2deb50:
    // 0x2deb50: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2deb50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2deb54:
    // 0x2deb54: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2deb54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2deb58:
    // 0x2deb58: 0x10000030  b           . + 4 + (0x30 << 2)
label_2deb5c:
    if (ctx->pc == 0x2DEB5Cu) {
        ctx->pc = 0x2DEB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB58u;
        // 0x2deb5c: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEB60u;
        goto label_2deb60;
    }
    ctx->pc = 0x2DEB58u;
    {
        const bool branch_taken_0x2deb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB58u;
        // 0x2deb5c: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2deb58) {
            ctx->pc = 0x2DEC1Cu;
            goto label_2dec1c;
        }
    }
    ctx->pc = 0x2DEB60u;
label_2deb60:
    // 0x2deb60: 0xc0c5bba  jal         func_316EE8
label_2deb64:
    if (ctx->pc == 0x2DEB64u) {
        ctx->pc = 0x2DEB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB60u;
        // 0x2deb64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEB68u;
        goto label_2deb68;
    }
    ctx->pc = 0x2DEB60u;
    SET_GPR_U32(ctx, 31, 0x2DEB68u);
    ctx->pc = 0x2DEB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEB60u;
    // 0x2deb64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DEB60u, 0x2DEB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEB68u;
label_2deb68:
    // 0x2deb68: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2deb68u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2deb6c:
    // 0x2deb6c: 0xc0c5bba  jal         func_316EE8
label_2deb70:
    if (ctx->pc == 0x2DEB70u) {
        ctx->pc = 0x2DEB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB6Cu;
        // 0x2deb70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEB74u;
        goto label_2deb74;
    }
    ctx->pc = 0x2DEB6Cu;
    SET_GPR_U32(ctx, 31, 0x2DEB74u);
    ctx->pc = 0x2DEB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEB6Cu;
    // 0x2deb70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DEB6Cu, 0x2DEB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEB74u;
label_2deb74:
    // 0x2deb74: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2deb74u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2deb78:
    // 0x2deb78: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x2deb78u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_2deb7c:
    // 0x2deb7c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2deb80:
    if (ctx->pc == 0x2DEB80u) {
        ctx->pc = 0x2DEB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB7Cu;
        // 0x2deb80: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEB84u;
        goto label_2deb84;
    }
    ctx->pc = 0x2DEB7Cu;
    {
        const bool branch_taken_0x2deb7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB7Cu;
        // 0x2deb80: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2deb7c) {
            ctx->pc = 0x2DEBECu;
            goto label_2debec;
        }
    }
    ctx->pc = 0x2DEB84u;
label_2deb84:
    // 0x2deb84: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2deb84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2deb88:
    // 0x2deb88: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2deb88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2deb8c:
    // 0x2deb8c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2deb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2deb90:
    // 0x2deb90: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2deb90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2deb94:
    // 0x2deb94: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2deb94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2deb98:
    // 0x2deb98: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2deb98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2deb9c:
    // 0x2deb9c: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x2deb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_2deba0:
    // 0x2deba0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2deba0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2deba4:
    // 0x2deba4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2deba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2deba8:
    // 0x2deba8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2deba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2debac:
    // 0x2debac: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2debacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2debb0:
    // 0x2debb0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2debb4:
    if (ctx->pc == 0x2DEBB4u) {
        ctx->pc = 0x2DEBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEBB0u;
        // 0x2debb4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEBB8u;
        goto label_2debb8;
    }
    ctx->pc = 0x2DEBB0u;
    {
        const bool branch_taken_0x2debb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2debb0) {
            ctx->pc = 0x2DEBB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DEBB0u;
            // 0x2debb4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DEBCCu;
            goto label_2debcc;
        }
    }
    ctx->pc = 0x2DEBB8u;
label_2debb8:
    // 0x2debb8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2debb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2debbc:
    // 0x2debbc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2debbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2debc0:
    // 0x2debc0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2debc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2debc4:
    // 0x2debc4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2debc8:
    if (ctx->pc == 0x2DEBC8u) {
        ctx->pc = 0x2DEBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEBC4u;
        // 0x2debc8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEBCCu;
        goto label_2debcc;
    }
    ctx->pc = 0x2DEBC4u;
    {
        const bool branch_taken_0x2debc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEBC4u;
        // 0x2debc8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2debc4) {
            ctx->pc = 0x2DEBE0u;
            goto label_2debe0;
        }
    }
    ctx->pc = 0x2DEBCCu;
label_2debcc:
    // 0x2debcc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2debccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2debd0:
    // 0x2debd0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2debd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2debd4:
    // 0x2debd4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2debd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2debd8:
    // 0x2debd8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2debd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2debdc:
    // 0x2debdc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2debdcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2debe0:
    // 0x2debe0: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2debe0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2debe4:
    // 0x2debe4: 0x1000000e  b           . + 4 + (0xE << 2)
label_2debe8:
    if (ctx->pc == 0x2DEBE8u) {
        ctx->pc = 0x2DEBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEBE4u;
        // 0x2debe8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEBECu;
        goto label_2debec;
    }
    ctx->pc = 0x2DEBE4u;
    {
        const bool branch_taken_0x2debe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEBE4u;
        // 0x2debe8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2debe4) {
            ctx->pc = 0x2DEC20u;
            goto label_2dec20;
        }
    }
    ctx->pc = 0x2DEBECu;
label_2debec:
    // 0x2debec: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2debecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2debf0:
    // 0x2debf0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2debf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2debf4:
    // 0x2debf4: 0x40f809  jalr        $v0
label_2debf8:
    if (ctx->pc == 0x2DEBF8u) {
        ctx->pc = 0x2DEBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEBF4u;
        // 0x2debf8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEBFCu;
        goto label_2debfc;
    }
    ctx->pc = 0x2DEBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DEBFCu);
        ctx->pc = 0x2DEBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEBF4u;
        // 0x2debf8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DEBF4u, 0x2DEBFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DEBFCu;
label_2debfc:
    // 0x2debfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2debfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dec00:
    // 0x2dec00: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2dec00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2dec04:
    // 0x2dec04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dec04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dec08:
    // 0x2dec08: 0xc0ca318  jal         func_328C60
label_2dec0c:
    if (ctx->pc == 0x2DEC0Cu) {
        ctx->pc = 0x2DEC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEC08u;
        // 0x2dec0c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEC10u;
        goto label_2dec10;
    }
    ctx->pc = 0x2DEC08u;
    SET_GPR_U32(ctx, 31, 0x2DEC10u);
    ctx->pc = 0x2DEC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEC08u;
    // 0x2dec0c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DEC08u, 0x2DEC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEC10u;
label_2dec10:
    // 0x2dec10: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2dec10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2dec14:
    // 0x2dec14: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2dec14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2dec18:
    // 0x2dec18: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2dec18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2dec1c:
    // 0x2dec1c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2dec1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2dec20:
    // 0x2dec20: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dec20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dec24:
    // 0x2dec24: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2dec24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2dec28:
    // 0x2dec28: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2dec2c:
    if (ctx->pc == 0x2DEC2Cu) {
        ctx->pc = 0x2DEC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEC28u;
        // 0x2dec2c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEC30u;
        goto label_2dec30;
    }
    ctx->pc = 0x2DEC28u;
    {
        const bool branch_taken_0x2dec28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DEC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEC28u;
        // 0x2dec2c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dec28) {
            ctx->pc = 0x2DEC78u;
            goto label_2dec78;
        }
    }
    ctx->pc = 0x2DEC30u;
label_2dec30:
    // 0x2dec30: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2dec30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dec34:
    // 0x2dec34: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dec34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dec38:
    // 0x2dec38: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dec38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dec3c:
    // 0x2dec3c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2dec3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2dec40:
    // 0x2dec40: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dec40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dec44:
    // 0x2dec44: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dec44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2dec48:
    // 0x2dec48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dec48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dec4c:
    // 0x2dec4c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2dec4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2dec50:
    // 0x2dec50: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2dec50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dec54:
    // 0x2dec54: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2dec54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2dec58:
    // 0x2dec58: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2dec58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2dec5c:
    // 0x2dec5c: 0xa0f809  jalr        $a1
label_2dec60:
    if (ctx->pc == 0x2DEC60u) {
        ctx->pc = 0x2DEC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEC5Cu;
        // 0x2dec60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEC64u;
        goto label_2dec64;
    }
    ctx->pc = 0x2DEC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DEC64u);
        ctx->pc = 0x2DEC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEC5Cu;
        // 0x2dec60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DEC5Cu, 0x2DEC64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DEC64u;
label_2dec64:
    // 0x2dec64: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2dec64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2dec68:
    // 0x2dec68: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2dec6c:
    if (ctx->pc == 0x2DEC6Cu) {
        ctx->pc = 0x2DEC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEC68u;
        // 0x2dec6c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEC70u;
        goto label_2dec70;
    }
    ctx->pc = 0x2DEC68u;
    {
        const bool branch_taken_0x2dec68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEC68u;
        // 0x2dec6c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dec68) {
            ctx->pc = 0x2DEC38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dec38;
        }
    }
    ctx->pc = 0x2DEC70u;
label_2dec70:
    // 0x2dec70: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2dec70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2dec74:
    // 0x2dec74: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2dec74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2dec78:
    // 0x2dec78: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2dec78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dec7c:
    // 0x2dec7c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2dec7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dec80:
    // 0x2dec80: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2dec80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2dec84:
    // 0x2dec84: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2dec84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2dec88:
    // 0x2dec88: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2dec88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2dec8c:
    // 0x2dec8c: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2dec8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2dec90:
    // 0x2dec90: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2dec90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2dec94:
    // 0x2dec94: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2dec94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2dec98:
    // 0x2dec98: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2dec98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2dec9c:
    // 0x2dec9c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2dec9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2deca0:
    // 0x2deca0: 0x60f809  jalr        $v1
label_2deca4:
    if (ctx->pc == 0x2DECA4u) {
        ctx->pc = 0x2DECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DECA0u;
        // 0x2deca4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DECA8u;
        goto label_2deca8;
    }
    ctx->pc = 0x2DECA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DECA8u);
        ctx->pc = 0x2DECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DECA0u;
        // 0x2deca4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DECA0u, 0x2DECA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DECA8u;
label_2deca8:
    // 0x2deca8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2deca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2decac:
    // 0x2decac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2decacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2decb0:
    // 0x2decb0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2decb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2decb4:
    // 0x2decb4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2decb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2decb8:
    // 0x2decb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2decb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2decbc:
    // 0x2decbc: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x2decbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2decc0:
    // 0x2decc0: 0x3e00008  jr          $ra
label_2decc4:
    if (ctx->pc == 0x2DECC4u) {
        ctx->pc = 0x2DECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DECC0u;
        // 0x2decc4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DECC8u;
        goto label_2decc8;
    }
    ctx->pc = 0x2DECC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DECC0u;
        // 0x2decc4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DECC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DECC8u;
label_2decc8:
    // 0x2decc8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2decc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2deccc:
    // 0x2deccc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2decccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2decd0:
    // 0x2decd0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2decd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2decd4:
    // 0x2decd4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2decd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2decd8:
    // 0x2decd8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2decd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2decdc:
    // 0x2decdc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2decdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dece0:
    // 0x2dece0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2dece0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2dece4:
    // 0x2dece4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2dece4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2dece8:
    // 0x2dece8: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x2dece8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_2decec:
    // 0x2decec: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dececu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2decf0:
    // 0x2decf0: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2decf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2decf4:
    // 0x2decf4: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2decf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2decf8:
    // 0x2decf8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2decf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2decfc:
    // 0x2decfc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2decfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ded00:
    // 0x2ded00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ded00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2ded04:
    // 0x2ded04: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ded04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ded08:
    // 0x2ded08: 0x8c71fffc  lw          $s1, -0x4($v1)
    ctx->pc = 0x2ded08u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2ded0c:
    // 0x2ded0c: 0xc0b609c  jal         func_2D8270
label_2ded10:
    if (ctx->pc == 0x2DED10u) {
        ctx->pc = 0x2DED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED0Cu;
        // 0x2ded10: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DED14u;
        goto label_2ded14;
    }
    ctx->pc = 0x2DED0Cu;
    SET_GPR_U32(ctx, 31, 0x2DED14u);
    ctx->pc = 0x2DED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DED0Cu;
    // 0x2ded10: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2DED0Cu, 0x2DED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DED14u;
label_2ded14:
    // 0x2ded14: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2ded14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ded18:
    // 0x2ded18: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2ded1c:
    if (ctx->pc == 0x2DED1Cu) {
        ctx->pc = 0x2DED20u;
        goto label_2ded20;
    }
    ctx->pc = 0x2DED18u;
    {
        const bool branch_taken_0x2ded18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ded18) {
            ctx->pc = 0x2DED44u;
            goto label_2ded44;
        }
    }
    ctx->pc = 0x2DED20u;
label_2ded20:
    // 0x2ded20: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ded20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ded24:
    // 0x2ded24: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2ded24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2ded28:
    // 0x2ded28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2ded2c:
    if (ctx->pc == 0x2DED2Cu) {
        ctx->pc = 0x2DED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED28u;
        // 0x2ded2c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DED30u;
        goto label_2ded30;
    }
    ctx->pc = 0x2DED28u;
    {
        const bool branch_taken_0x2ded28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED28u;
        // 0x2ded2c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ded28) {
            ctx->pc = 0x2DED40u;
            goto label_2ded40;
        }
    }
    ctx->pc = 0x2DED30u;
label_2ded30:
    // 0x2ded30: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ded30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ded34:
    // 0x2ded34: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2ded34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2ded38:
    // 0x2ded38: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2ded3c:
    if (ctx->pc == 0x2DED3Cu) {
        ctx->pc = 0x2DED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED38u;
        // 0x2ded3c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DED40u;
        goto label_2ded40;
    }
    ctx->pc = 0x2DED38u;
    {
        const bool branch_taken_0x2ded38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED38u;
        // 0x2ded3c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ded38) {
            ctx->pc = 0x2DED44u;
            goto label_2ded44;
        }
    }
    ctx->pc = 0x2DED40u;
label_2ded40:
    // 0x2ded40: 0x8c5343dc  lw          $s3, 0x43DC($v0)
    ctx->pc = 0x2ded40u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2ded44:
    // 0x2ded44: 0x5660006f  bnel        $s3, $zero, . + 4 + (0x6F << 2)
label_2ded48:
    if (ctx->pc == 0x2DED48u) {
        ctx->pc = 0x2DED48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED44u;
        // 0x2ded48: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DED4Cu;
        goto label_2ded4c;
    }
    ctx->pc = 0x2DED44u;
    {
        const bool branch_taken_0x2ded44 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ded44) {
            ctx->pc = 0x2DED48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DED44u;
            // 0x2ded48: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DEF04u;
            goto label_2def04;
        }
    }
    ctx->pc = 0x2DED4Cu;
label_2ded4c:
    // 0x2ded4c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2ded4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ded50:
    // 0x2ded50: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ded50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ded54:
    // 0x2ded54: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2ded54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2ded58:
    // 0x2ded58: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2ded5c:
    if (ctx->pc == 0x2DED5Cu) {
        ctx->pc = 0x2DED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED58u;
        // 0x2ded5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DED60u;
        goto label_2ded60;
    }
    ctx->pc = 0x2DED58u;
    {
        const bool branch_taken_0x2ded58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED58u;
        // 0x2ded5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ded58) {
            ctx->pc = 0x2DED68u;
            goto label_2ded68;
        }
    }
    ctx->pc = 0x2DED60u;
label_2ded60:
    // 0x2ded60: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2ded60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2ded64:
    // 0x2ded64: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2ded64u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2ded68:
    // 0x2ded68: 0x10800035  beqz        $a0, . + 4 + (0x35 << 2)
label_2ded6c:
    if (ctx->pc == 0x2DED6Cu) {
        ctx->pc = 0x2DED70u;
        goto label_2ded70;
    }
    ctx->pc = 0x2DED68u;
    {
        const bool branch_taken_0x2ded68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ded68) {
            ctx->pc = 0x2DEE40u;
            goto label_2dee40;
        }
    }
    ctx->pc = 0x2DED70u;
label_2ded70:
    // 0x2ded70: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2ded70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ded74:
    // 0x2ded74: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2ded74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2ded78:
    // 0x2ded78: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2ded7c:
    if (ctx->pc == 0x2DED7Cu) {
        ctx->pc = 0x2DED7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED78u;
        // 0x2ded7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DED80u;
        goto label_2ded80;
    }
    ctx->pc = 0x2DED78u;
    {
        const bool branch_taken_0x2ded78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DED7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED78u;
        // 0x2ded7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ded78) {
            ctx->pc = 0x2DED88u;
            goto label_2ded88;
        }
    }
    ctx->pc = 0x2DED80u;
label_2ded80:
    // 0x2ded80: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2ded80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2ded84:
    // 0x2ded84: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2ded84u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2ded88:
    // 0x2ded88: 0x1080002d  beqz        $a0, . + 4 + (0x2D << 2)
label_2ded8c:
    if (ctx->pc == 0x2DED8Cu) {
        ctx->pc = 0x2DED8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED88u;
        // 0x2ded8c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DED90u;
        goto label_2ded90;
    }
    ctx->pc = 0x2DED88u;
    {
        const bool branch_taken_0x2ded88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DED8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED88u;
        // 0x2ded8c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ded88) {
            ctx->pc = 0x2DEE40u;
            goto label_2dee40;
        }
    }
    ctx->pc = 0x2DED90u;
label_2ded90:
    // 0x2ded90: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2ded90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ded94:
    // 0x2ded94: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x2ded94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ded98:
    // 0x2ded98: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2ded98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2ded9c:
    // 0x2ded9c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2deda0:
    if (ctx->pc == 0x2DEDA0u) {
        ctx->pc = 0x2DEDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED9Cu;
        // 0x2deda0: 0x438823  subu        $s1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEDA4u;
        goto label_2deda4;
    }
    ctx->pc = 0x2DED9Cu;
    {
        const bool branch_taken_0x2ded9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED9Cu;
        // 0x2deda0: 0x438823  subu        $s1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ded9c) {
            ctx->pc = 0x2DEE0Cu;
            goto label_2dee0c;
        }
    }
    ctx->pc = 0x2DEDA4u;
label_2deda4:
    // 0x2deda4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2deda4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2deda8:
    // 0x2deda8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2deda8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dedac:
    // 0x2dedac: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2dedacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dedb0:
    // 0x2dedb0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2dedb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2dedb4:
    // 0x2dedb4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2dedb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2dedb8:
    // 0x2dedb8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2dedb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2dedbc:
    // 0x2dedbc: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2dedbcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2dedc0:
    // 0x2dedc0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2dedc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2dedc4:
    // 0x2dedc4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2dedc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dedc8:
    // 0x2dedc8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2dedc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2dedcc:
    // 0x2dedcc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2dedccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2dedd0:
    // 0x2dedd0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2dedd4:
    if (ctx->pc == 0x2DEDD4u) {
        ctx->pc = 0x2DEDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEDD0u;
        // 0x2dedd4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEDD8u;
        goto label_2dedd8;
    }
    ctx->pc = 0x2DEDD0u;
    {
        const bool branch_taken_0x2dedd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dedd0) {
            ctx->pc = 0x2DEDD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DEDD0u;
            // 0x2dedd4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DEDECu;
            goto label_2dedec;
        }
    }
    ctx->pc = 0x2DEDD8u;
label_2dedd8:
    // 0x2dedd8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2dedd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2deddc:
    // 0x2deddc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2deddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2dede0:
    // 0x2dede0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2dede0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2dede4:
    // 0x2dede4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2dede8:
    if (ctx->pc == 0x2DEDE8u) {
        ctx->pc = 0x2DEDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEDE4u;
        // 0x2dede8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEDECu;
        goto label_2dedec;
    }
    ctx->pc = 0x2DEDE4u;
    {
        const bool branch_taken_0x2dede4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEDE4u;
        // 0x2dede8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dede4) {
            ctx->pc = 0x2DEE00u;
            goto label_2dee00;
        }
    }
    ctx->pc = 0x2DEDECu;
label_2dedec:
    // 0x2dedec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2dedecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2dedf0:
    // 0x2dedf0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2dedf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2dedf4:
    // 0x2dedf4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2dedf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2dedf8:
    // 0x2dedf8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2dedf8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2dedfc:
    // 0x2dedfc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2dedfcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2dee00:
    // 0x2dee00: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2dee00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2dee04:
    // 0x2dee04: 0x1000003e  b           . + 4 + (0x3E << 2)
label_2dee08:
    if (ctx->pc == 0x2DEE08u) {
        ctx->pc = 0x2DEE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE04u;
        // 0x2dee08: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEE0Cu;
        goto label_2dee0c;
    }
    ctx->pc = 0x2DEE04u;
    {
        const bool branch_taken_0x2dee04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE04u;
        // 0x2dee08: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dee04) {
            ctx->pc = 0x2DEF00u;
            goto label_2def00;
        }
    }
    ctx->pc = 0x2DEE0Cu;
label_2dee0c:
    // 0x2dee0c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2dee0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2dee10:
    // 0x2dee10: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2dee10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2dee14:
    // 0x2dee14: 0x40f809  jalr        $v0
label_2dee18:
    if (ctx->pc == 0x2DEE18u) {
        ctx->pc = 0x2DEE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE14u;
        // 0x2dee18: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEE1Cu;
        goto label_2dee1c;
    }
    ctx->pc = 0x2DEE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DEE1Cu);
        ctx->pc = 0x2DEE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE14u;
        // 0x2dee18: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DEE14u, 0x2DEE1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DEE1Cu;
label_2dee1c:
    // 0x2dee1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dee1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dee20:
    // 0x2dee20: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2dee20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2dee24:
    // 0x2dee24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dee24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dee28:
    // 0x2dee28: 0xc0ca318  jal         func_328C60
label_2dee2c:
    if (ctx->pc == 0x2DEE2Cu) {
        ctx->pc = 0x2DEE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE28u;
        // 0x2dee2c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEE30u;
        goto label_2dee30;
    }
    ctx->pc = 0x2DEE28u;
    SET_GPR_U32(ctx, 31, 0x2DEE30u);
    ctx->pc = 0x2DEE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEE28u;
    // 0x2dee2c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DEE28u, 0x2DEE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEE30u;
label_2dee30:
    // 0x2dee30: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2dee30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2dee34:
    // 0x2dee34: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2dee34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2dee38:
    // 0x2dee38: 0x10000030  b           . + 4 + (0x30 << 2)
label_2dee3c:
    if (ctx->pc == 0x2DEE3Cu) {
        ctx->pc = 0x2DEE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE38u;
        // 0x2dee3c: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEE40u;
        goto label_2dee40;
    }
    ctx->pc = 0x2DEE38u;
    {
        const bool branch_taken_0x2dee38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE38u;
        // 0x2dee3c: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dee38) {
            ctx->pc = 0x2DEEFCu;
            goto label_2deefc;
        }
    }
    ctx->pc = 0x2DEE40u;
label_2dee40:
    // 0x2dee40: 0xc0c5bba  jal         func_316EE8
label_2dee44:
    if (ctx->pc == 0x2DEE44u) {
        ctx->pc = 0x2DEE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE40u;
        // 0x2dee44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEE48u;
        goto label_2dee48;
    }
    ctx->pc = 0x2DEE40u;
    SET_GPR_U32(ctx, 31, 0x2DEE48u);
    ctx->pc = 0x2DEE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEE40u;
    // 0x2dee44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DEE40u, 0x2DEE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEE48u;
label_2dee48:
    // 0x2dee48: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2dee48u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2dee4c:
    // 0x2dee4c: 0xc0c5bba  jal         func_316EE8
label_2dee50:
    if (ctx->pc == 0x2DEE50u) {
        ctx->pc = 0x2DEE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE4Cu;
        // 0x2dee50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEE54u;
        goto label_2dee54;
    }
    ctx->pc = 0x2DEE4Cu;
    SET_GPR_U32(ctx, 31, 0x2DEE54u);
    ctx->pc = 0x2DEE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEE4Cu;
    // 0x2dee50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DEE4Cu, 0x2DEE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEE54u;
label_2dee54:
    // 0x2dee54: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2dee54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2dee58:
    // 0x2dee58: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x2dee58u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_2dee5c:
    // 0x2dee5c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2dee60:
    if (ctx->pc == 0x2DEE60u) {
        ctx->pc = 0x2DEE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE5Cu;
        // 0x2dee60: 0x46140501  sub.s       $f20, $f0, $f20 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEE64u;
        goto label_2dee64;
    }
    ctx->pc = 0x2DEE5Cu;
    {
        const bool branch_taken_0x2dee5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE5Cu;
        // 0x2dee60: 0x46140501  sub.s       $f20, $f0, $f20 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dee5c) {
            ctx->pc = 0x2DEECCu;
            goto label_2deecc;
        }
    }
    ctx->pc = 0x2DEE64u;
label_2dee64:
    // 0x2dee64: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2dee64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dee68:
    // 0x2dee68: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dee68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dee6c:
    // 0x2dee6c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2dee6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dee70:
    // 0x2dee70: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2dee70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2dee74:
    // 0x2dee74: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2dee74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2dee78:
    // 0x2dee78: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2dee78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2dee7c:
    // 0x2dee7c: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x2dee7cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_2dee80:
    // 0x2dee80: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2dee80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2dee84:
    // 0x2dee84: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2dee84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dee88:
    // 0x2dee88: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2dee88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2dee8c:
    // 0x2dee8c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2dee8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2dee90:
    // 0x2dee90: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2dee94:
    if (ctx->pc == 0x2DEE94u) {
        ctx->pc = 0x2DEE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE90u;
        // 0x2dee94: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEE98u;
        goto label_2dee98;
    }
    ctx->pc = 0x2DEE90u;
    {
        const bool branch_taken_0x2dee90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dee90) {
            ctx->pc = 0x2DEE94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DEE90u;
            // 0x2dee94: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DEEACu;
            goto label_2deeac;
        }
    }
    ctx->pc = 0x2DEE98u;
label_2dee98:
    // 0x2dee98: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2dee98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2dee9c:
    // 0x2dee9c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2dee9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2deea0:
    // 0x2deea0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2deea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2deea4:
    // 0x2deea4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2deea8:
    if (ctx->pc == 0x2DEEA8u) {
        ctx->pc = 0x2DEEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEEA4u;
        // 0x2deea8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEEACu;
        goto label_2deeac;
    }
    ctx->pc = 0x2DEEA4u;
    {
        const bool branch_taken_0x2deea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEEA4u;
        // 0x2deea8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2deea4) {
            ctx->pc = 0x2DEEC0u;
            goto label_2deec0;
        }
    }
    ctx->pc = 0x2DEEACu;
label_2deeac:
    // 0x2deeac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2deeacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2deeb0:
    // 0x2deeb0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2deeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2deeb4:
    // 0x2deeb4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2deeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2deeb8:
    // 0x2deeb8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2deeb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2deebc:
    // 0x2deebc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2deebcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2deec0:
    // 0x2deec0: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2deec0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2deec4:
    // 0x2deec4: 0x1000000e  b           . + 4 + (0xE << 2)
label_2deec8:
    if (ctx->pc == 0x2DEEC8u) {
        ctx->pc = 0x2DEEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEEC4u;
        // 0x2deec8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEECCu;
        goto label_2deecc;
    }
    ctx->pc = 0x2DEEC4u;
    {
        const bool branch_taken_0x2deec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEEC4u;
        // 0x2deec8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2deec4) {
            ctx->pc = 0x2DEF00u;
            goto label_2def00;
        }
    }
    ctx->pc = 0x2DEECCu;
label_2deecc:
    // 0x2deecc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2deeccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2deed0:
    // 0x2deed0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2deed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2deed4:
    // 0x2deed4: 0x40f809  jalr        $v0
label_2deed8:
    if (ctx->pc == 0x2DEED8u) {
        ctx->pc = 0x2DEED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEED4u;
        // 0x2deed8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEEDCu;
        goto label_2deedc;
    }
    ctx->pc = 0x2DEED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DEEDCu);
        ctx->pc = 0x2DEED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEED4u;
        // 0x2deed8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DEED4u, 0x2DEEDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DEEDCu;
label_2deedc:
    // 0x2deedc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2deedcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2deee0:
    // 0x2deee0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2deee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2deee4:
    // 0x2deee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2deee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2deee8:
    // 0x2deee8: 0xc0ca318  jal         func_328C60
label_2deeec:
    if (ctx->pc == 0x2DEEECu) {
        ctx->pc = 0x2DEEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEEE8u;
        // 0x2deeec: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEEF0u;
        goto label_2deef0;
    }
    ctx->pc = 0x2DEEE8u;
    SET_GPR_U32(ctx, 31, 0x2DEEF0u);
    ctx->pc = 0x2DEEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEEE8u;
    // 0x2deeec: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DEEE8u, 0x2DEEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEEF0u;
label_2deef0:
    // 0x2deef0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2deef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2deef4:
    // 0x2deef4: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2deef4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2deef8:
    // 0x2deef8: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2deef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2deefc:
    // 0x2deefc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2deefcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2def00:
    // 0x2def00: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2def00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2def04:
    // 0x2def04: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2def04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2def08:
    // 0x2def08: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2def0c:
    if (ctx->pc == 0x2DEF0Cu) {
        ctx->pc = 0x2DEF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEF08u;
        // 0x2def0c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEF10u;
        goto label_2def10;
    }
    ctx->pc = 0x2DEF08u;
    {
        const bool branch_taken_0x2def08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DEF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEF08u;
        // 0x2def0c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2def08) {
            ctx->pc = 0x2DEF58u;
            goto label_2def58;
        }
    }
    ctx->pc = 0x2DEF10u;
label_2def10:
    // 0x2def10: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2def10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2def14:
    // 0x2def14: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2def14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2def18:
    // 0x2def18: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2def18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2def1c:
    // 0x2def1c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2def1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2def20:
    // 0x2def20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2def20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2def24:
    // 0x2def24: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2def24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2def28:
    // 0x2def28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2def28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2def2c:
    // 0x2def2c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2def2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2def30:
    // 0x2def30: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2def30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2def34:
    // 0x2def34: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2def34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2def38:
    // 0x2def38: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2def38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2def3c:
    // 0x2def3c: 0xa0f809  jalr        $a1
label_2def40:
    if (ctx->pc == 0x2DEF40u) {
        ctx->pc = 0x2DEF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEF3Cu;
        // 0x2def40: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEF44u;
        goto label_2def44;
    }
    ctx->pc = 0x2DEF3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DEF44u);
        ctx->pc = 0x2DEF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEF3Cu;
        // 0x2def40: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DEF3Cu, 0x2DEF44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DEF44u;
label_2def44:
    // 0x2def44: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2def44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2def48:
    // 0x2def48: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2def4c:
    if (ctx->pc == 0x2DEF4Cu) {
        ctx->pc = 0x2DEF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEF48u;
        // 0x2def4c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEF50u;
        goto label_2def50;
    }
    ctx->pc = 0x2DEF48u;
    {
        const bool branch_taken_0x2def48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEF48u;
        // 0x2def4c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2def48) {
            ctx->pc = 0x2DEF18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2def18;
        }
    }
    ctx->pc = 0x2DEF50u;
label_2def50:
    // 0x2def50: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2def50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2def54:
    // 0x2def54: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2def54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2def58:
    // 0x2def58: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2def58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2def5c:
    // 0x2def5c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2def5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2def60:
    // 0x2def60: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2def60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2def64:
    // 0x2def64: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2def64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2def68:
    // 0x2def68: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2def68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2def6c:
    // 0x2def6c: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2def6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2def70:
    // 0x2def70: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2def70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2def74:
    // 0x2def74: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2def74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2def78:
    // 0x2def78: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2def78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2def7c:
    // 0x2def7c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2def7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2def80:
    // 0x2def80: 0x60f809  jalr        $v1
label_2def84:
    if (ctx->pc == 0x2DEF84u) {
        ctx->pc = 0x2DEF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEF80u;
        // 0x2def84: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEF88u;
        goto label_2def88;
    }
    ctx->pc = 0x2DEF80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DEF88u);
        ctx->pc = 0x2DEF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEF80u;
        // 0x2def84: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DEF80u, 0x2DEF88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DEF88u;
label_2def88:
    // 0x2def88: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2def88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2def8c:
    // 0x2def8c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2def8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2def90:
    // 0x2def90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2def90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2def94:
    // 0x2def94: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2def94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2def98:
    // 0x2def98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2def98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2def9c:
    // 0x2def9c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x2def9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2defa0:
    // 0x2defa0: 0x3e00008  jr          $ra
label_2defa4:
    if (ctx->pc == 0x2DEFA4u) {
        ctx->pc = 0x2DEFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEFA0u;
        // 0x2defa4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEFA8u;
        goto label_2defa8;
    }
    ctx->pc = 0x2DEFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DEFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEFA0u;
        // 0x2defa4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DEFA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DEFA8u;
label_2defa8:
    // 0x2defa8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2defa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2defac:
    // 0x2defac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2defacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2defb0:
    // 0x2defb0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2defb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2defb4:
    // 0x2defb4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2defb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2defb8:
    // 0x2defb8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2defb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2defbc:
    // 0x2defbc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2defbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2defc0:
    // 0x2defc0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2defc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2defc4:
    // 0x2defc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2defc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2defc8:
    // 0x2defc8: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x2defc8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_2defcc:
    // 0x2defcc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2defccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2defd0:
    // 0x2defd0: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2defd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2defd4:
    // 0x2defd4: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2defd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2defd8:
    // 0x2defd8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2defd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2defdc:
    // 0x2defdc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2defdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2defe0:
    // 0x2defe0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2defe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2defe4:
    // 0x2defe4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2defe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2defe8:
    // 0x2defe8: 0x8c71fffc  lw          $s1, -0x4($v1)
    ctx->pc = 0x2defe8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2defec:
    // 0x2defec: 0xc0b609c  jal         func_2D8270
label_2deff0:
    if (ctx->pc == 0x2DEFF0u) {
        ctx->pc = 0x2DEFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEFECu;
        // 0x2deff0: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEFF4u;
        goto label_2deff4;
    }
    ctx->pc = 0x2DEFECu;
    SET_GPR_U32(ctx, 31, 0x2DEFF4u);
    ctx->pc = 0x2DEFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEFECu;
    // 0x2deff0: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2DEFECu, 0x2DEFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEFF4u;
label_2deff4:
    // 0x2deff4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2deff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2deff8:
    // 0x2deff8: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2deffc:
    if (ctx->pc == 0x2DEFFCu) {
        ctx->pc = 0x2DF000u;
        goto label_2df000;
    }
    ctx->pc = 0x2DEFF8u;
    {
        const bool branch_taken_0x2deff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2deff8) {
            ctx->pc = 0x2DF024u;
            goto label_2df024;
        }
    }
    ctx->pc = 0x2DF000u;
label_2df000:
    // 0x2df000: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2df000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df004:
    // 0x2df004: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2df004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2df008:
    // 0x2df008: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2df00c:
    if (ctx->pc == 0x2DF00Cu) {
        ctx->pc = 0x2DF00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF008u;
        // 0x2df00c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF010u;
        goto label_2df010;
    }
    ctx->pc = 0x2DF008u;
    {
        const bool branch_taken_0x2df008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF008u;
        // 0x2df00c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df008) {
            ctx->pc = 0x2DF020u;
            goto label_2df020;
        }
    }
    ctx->pc = 0x2DF010u;
label_2df010:
    // 0x2df010: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2df010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2df014:
    // 0x2df014: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2df014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2df018:
    // 0x2df018: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2df01c:
    if (ctx->pc == 0x2DF01Cu) {
        ctx->pc = 0x2DF01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF018u;
        // 0x2df01c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF020u;
        goto label_2df020;
    }
    ctx->pc = 0x2DF018u;
    {
        const bool branch_taken_0x2df018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DF01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF018u;
        // 0x2df01c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df018) {
            ctx->pc = 0x2DF024u;
            goto label_2df024;
        }
    }
    ctx->pc = 0x2DF020u;
label_2df020:
    // 0x2df020: 0x8c5343dc  lw          $s3, 0x43DC($v0)
    ctx->pc = 0x2df020u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2df024:
    // 0x2df024: 0x5660006f  bnel        $s3, $zero, . + 4 + (0x6F << 2)
label_2df028:
    if (ctx->pc == 0x2DF028u) {
        ctx->pc = 0x2DF028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF024u;
        // 0x2df028: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF02Cu;
        goto label_2df02c;
    }
    ctx->pc = 0x2DF024u;
    {
        const bool branch_taken_0x2df024 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df024) {
            ctx->pc = 0x2DF028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF024u;
            // 0x2df028: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF1E4u;
            goto label_2df1e4;
        }
    }
    ctx->pc = 0x2DF02Cu;
label_2df02c:
    // 0x2df02c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2df02cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df030:
    // 0x2df030: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2df030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2df034:
    // 0x2df034: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2df034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2df038:
    // 0x2df038: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2df03c:
    if (ctx->pc == 0x2DF03Cu) {
        ctx->pc = 0x2DF03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF038u;
        // 0x2df03c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF040u;
        goto label_2df040;
    }
    ctx->pc = 0x2DF038u;
    {
        const bool branch_taken_0x2df038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DF03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF038u;
        // 0x2df03c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df038) {
            ctx->pc = 0x2DF048u;
            goto label_2df048;
        }
    }
    ctx->pc = 0x2DF040u;
label_2df040:
    // 0x2df040: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2df040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2df044:
    // 0x2df044: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2df044u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2df048:
    // 0x2df048: 0x10800035  beqz        $a0, . + 4 + (0x35 << 2)
label_2df04c:
    if (ctx->pc == 0x2DF04Cu) {
        ctx->pc = 0x2DF050u;
        goto label_2df050;
    }
    ctx->pc = 0x2DF048u;
    {
        const bool branch_taken_0x2df048 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2df048) {
            ctx->pc = 0x2DF120u;
            goto label_2df120;
        }
    }
    ctx->pc = 0x2DF050u;
label_2df050:
    // 0x2df050: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2df050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2df054:
    // 0x2df054: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2df054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2df058:
    // 0x2df058: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2df05c:
    if (ctx->pc == 0x2DF05Cu) {
        ctx->pc = 0x2DF05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF058u;
        // 0x2df05c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF060u;
        goto label_2df060;
    }
    ctx->pc = 0x2DF058u;
    {
        const bool branch_taken_0x2df058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DF05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF058u;
        // 0x2df05c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df058) {
            ctx->pc = 0x2DF068u;
            goto label_2df068;
        }
    }
    ctx->pc = 0x2DF060u;
label_2df060:
    // 0x2df060: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2df060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2df064:
    // 0x2df064: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2df064u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2df068:
    // 0x2df068: 0x1080002d  beqz        $a0, . + 4 + (0x2D << 2)
label_2df06c:
    if (ctx->pc == 0x2DF06Cu) {
        ctx->pc = 0x2DF06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF068u;
        // 0x2df06c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF070u;
        goto label_2df070;
    }
    ctx->pc = 0x2DF068u;
    {
        const bool branch_taken_0x2df068 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF068u;
        // 0x2df06c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df068) {
            ctx->pc = 0x2DF120u;
            goto label_2df120;
        }
    }
    ctx->pc = 0x2DF070u;
label_2df070:
    // 0x2df070: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2df070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2df074:
    // 0x2df074: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x2df074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2df078:
    // 0x2df078: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2df078u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2df07c:
    // 0x2df07c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2df080:
    if (ctx->pc == 0x2DF080u) {
        ctx->pc = 0x2DF080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF07Cu;
        // 0x2df080: 0x628818  mult        $s1, $v1, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF084u;
        goto label_2df084;
    }
    ctx->pc = 0x2DF07Cu;
    {
        const bool branch_taken_0x2df07c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF07Cu;
        // 0x2df080: 0x628818  mult        $s1, $v1, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df07c) {
            ctx->pc = 0x2DF0ECu;
            goto label_2df0ec;
        }
    }
    ctx->pc = 0x2DF084u;
label_2df084:
    // 0x2df084: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2df084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df088:
    // 0x2df088: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2df088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2df08c:
    // 0x2df08c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2df08cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2df090:
    // 0x2df090: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2df090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2df094:
    // 0x2df094: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2df094u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2df098:
    // 0x2df098: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2df098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2df09c:
    // 0x2df09c: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2df09cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2df0a0:
    // 0x2df0a0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2df0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2df0a4:
    // 0x2df0a4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2df0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df0a8:
    // 0x2df0a8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2df0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2df0ac:
    // 0x2df0ac: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2df0acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2df0b0:
    // 0x2df0b0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2df0b4:
    if (ctx->pc == 0x2DF0B4u) {
        ctx->pc = 0x2DF0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF0B0u;
        // 0x2df0b4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF0B8u;
        goto label_2df0b8;
    }
    ctx->pc = 0x2DF0B0u;
    {
        const bool branch_taken_0x2df0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df0b0) {
            ctx->pc = 0x2DF0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF0B0u;
            // 0x2df0b4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF0CCu;
            goto label_2df0cc;
        }
    }
    ctx->pc = 0x2DF0B8u;
label_2df0b8:
    // 0x2df0b8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2df0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2df0bc:
    // 0x2df0bc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2df0bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2df0c0:
    // 0x2df0c0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2df0c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2df0c4:
    // 0x2df0c4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2df0c8:
    if (ctx->pc == 0x2DF0C8u) {
        ctx->pc = 0x2DF0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF0C4u;
        // 0x2df0c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF0CCu;
        goto label_2df0cc;
    }
    ctx->pc = 0x2DF0C4u;
    {
        const bool branch_taken_0x2df0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF0C4u;
        // 0x2df0c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df0c4) {
            ctx->pc = 0x2DF0E0u;
            goto label_2df0e0;
        }
    }
    ctx->pc = 0x2DF0CCu;
label_2df0cc:
    // 0x2df0cc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2df0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2df0d0:
    // 0x2df0d0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2df0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2df0d4:
    // 0x2df0d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2df0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2df0d8:
    // 0x2df0d8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2df0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2df0dc:
    // 0x2df0dc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2df0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2df0e0:
    // 0x2df0e0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2df0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2df0e4:
    // 0x2df0e4: 0x1000003e  b           . + 4 + (0x3E << 2)
label_2df0e8:
    if (ctx->pc == 0x2DF0E8u) {
        ctx->pc = 0x2DF0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF0E4u;
        // 0x2df0e8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF0ECu;
        goto label_2df0ec;
    }
    ctx->pc = 0x2DF0E4u;
    {
        const bool branch_taken_0x2df0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF0E4u;
        // 0x2df0e8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df0e4) {
            ctx->pc = 0x2DF1E0u;
            goto label_2df1e0;
        }
    }
    ctx->pc = 0x2DF0ECu;
label_2df0ec:
    // 0x2df0ec: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2df0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2df0f0:
    // 0x2df0f0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2df0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2df0f4:
    // 0x2df0f4: 0x40f809  jalr        $v0
label_2df0f8:
    if (ctx->pc == 0x2DF0F8u) {
        ctx->pc = 0x2DF0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF0F4u;
        // 0x2df0f8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF0FCu;
        goto label_2df0fc;
    }
    ctx->pc = 0x2DF0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DF0FCu);
        ctx->pc = 0x2DF0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF0F4u;
        // 0x2df0f8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF0F4u, 0x2DF0FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF0FCu;
label_2df0fc:
    // 0x2df0fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2df0fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2df100:
    // 0x2df100: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2df100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2df104:
    // 0x2df104: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2df104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2df108:
    // 0x2df108: 0xc0ca318  jal         func_328C60
label_2df10c:
    if (ctx->pc == 0x2DF10Cu) {
        ctx->pc = 0x2DF10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF108u;
        // 0x2df10c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF110u;
        goto label_2df110;
    }
    ctx->pc = 0x2DF108u;
    SET_GPR_U32(ctx, 31, 0x2DF110u);
    ctx->pc = 0x2DF10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF108u;
    // 0x2df10c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DF108u, 0x2DF110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF110u;
label_2df110:
    // 0x2df110: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2df110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2df114:
    // 0x2df114: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2df114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2df118:
    // 0x2df118: 0x10000030  b           . + 4 + (0x30 << 2)
label_2df11c:
    if (ctx->pc == 0x2DF11Cu) {
        ctx->pc = 0x2DF11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF118u;
        // 0x2df11c: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF120u;
        goto label_2df120;
    }
    ctx->pc = 0x2DF118u;
    {
        const bool branch_taken_0x2df118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF118u;
        // 0x2df11c: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df118) {
            ctx->pc = 0x2DF1DCu;
            goto label_2df1dc;
        }
    }
    ctx->pc = 0x2DF120u;
label_2df120:
    // 0x2df120: 0xc0c5bba  jal         func_316EE8
label_2df124:
    if (ctx->pc == 0x2DF124u) {
        ctx->pc = 0x2DF124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF120u;
        // 0x2df124: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF128u;
        goto label_2df128;
    }
    ctx->pc = 0x2DF120u;
    SET_GPR_U32(ctx, 31, 0x2DF128u);
    ctx->pc = 0x2DF124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF120u;
    // 0x2df124: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DF120u, 0x2DF128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF128u;
label_2df128:
    // 0x2df128: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2df128u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2df12c:
    // 0x2df12c: 0xc0c5bba  jal         func_316EE8
label_2df130:
    if (ctx->pc == 0x2DF130u) {
        ctx->pc = 0x2DF130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF12Cu;
        // 0x2df130: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF134u;
        goto label_2df134;
    }
    ctx->pc = 0x2DF12Cu;
    SET_GPR_U32(ctx, 31, 0x2DF134u);
    ctx->pc = 0x2DF130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF12Cu;
    // 0x2df130: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DF12Cu, 0x2DF134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF134u;
label_2df134:
    // 0x2df134: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2df134u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2df138:
    // 0x2df138: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x2df138u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_2df13c:
    // 0x2df13c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2df140:
    if (ctx->pc == 0x2DF140u) {
        ctx->pc = 0x2DF140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF13Cu;
        // 0x2df140: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF144u;
        goto label_2df144;
    }
    ctx->pc = 0x2DF13Cu;
    {
        const bool branch_taken_0x2df13c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF13Cu;
        // 0x2df140: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df13c) {
            ctx->pc = 0x2DF1ACu;
            goto label_2df1ac;
        }
    }
    ctx->pc = 0x2DF144u;
label_2df144:
    // 0x2df144: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2df144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df148:
    // 0x2df148: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2df148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2df14c:
    // 0x2df14c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2df14cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2df150:
    // 0x2df150: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2df150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2df154:
    // 0x2df154: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2df154u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2df158:
    // 0x2df158: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2df158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2df15c:
    // 0x2df15c: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x2df15cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_2df160:
    // 0x2df160: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2df160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2df164:
    // 0x2df164: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2df164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df168:
    // 0x2df168: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2df168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2df16c:
    // 0x2df16c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2df16cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2df170:
    // 0x2df170: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2df174:
    if (ctx->pc == 0x2DF174u) {
        ctx->pc = 0x2DF174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF170u;
        // 0x2df174: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF178u;
        goto label_2df178;
    }
    ctx->pc = 0x2DF170u;
    {
        const bool branch_taken_0x2df170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df170) {
            ctx->pc = 0x2DF174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF170u;
            // 0x2df174: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF18Cu;
            goto label_2df18c;
        }
    }
    ctx->pc = 0x2DF178u;
label_2df178:
    // 0x2df178: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2df178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2df17c:
    // 0x2df17c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2df17cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2df180:
    // 0x2df180: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2df180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2df184:
    // 0x2df184: 0x10000006  b           . + 4 + (0x6 << 2)
label_2df188:
    if (ctx->pc == 0x2DF188u) {
        ctx->pc = 0x2DF188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF184u;
        // 0x2df188: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF18Cu;
        goto label_2df18c;
    }
    ctx->pc = 0x2DF184u;
    {
        const bool branch_taken_0x2df184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF184u;
        // 0x2df188: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df184) {
            ctx->pc = 0x2DF1A0u;
            goto label_2df1a0;
        }
    }
    ctx->pc = 0x2DF18Cu;
label_2df18c:
    // 0x2df18c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2df18cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2df190:
    // 0x2df190: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2df190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2df194:
    // 0x2df194: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2df194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2df198:
    // 0x2df198: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2df198u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2df19c:
    // 0x2df19c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2df19cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2df1a0:
    // 0x2df1a0: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2df1a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2df1a4:
    // 0x2df1a4: 0x1000000e  b           . + 4 + (0xE << 2)
label_2df1a8:
    if (ctx->pc == 0x2DF1A8u) {
        ctx->pc = 0x2DF1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF1A4u;
        // 0x2df1a8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF1ACu;
        goto label_2df1ac;
    }
    ctx->pc = 0x2DF1A4u;
    {
        const bool branch_taken_0x2df1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF1A4u;
        // 0x2df1a8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df1a4) {
            ctx->pc = 0x2DF1E0u;
            goto label_2df1e0;
        }
    }
    ctx->pc = 0x2DF1ACu;
label_2df1ac:
    // 0x2df1ac: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2df1acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2df1b0:
    // 0x2df1b0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2df1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2df1b4:
    // 0x2df1b4: 0x40f809  jalr        $v0
label_2df1b8:
    if (ctx->pc == 0x2DF1B8u) {
        ctx->pc = 0x2DF1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF1B4u;
        // 0x2df1b8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF1BCu;
        goto label_2df1bc;
    }
    ctx->pc = 0x2DF1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DF1BCu);
        ctx->pc = 0x2DF1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF1B4u;
        // 0x2df1b8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF1B4u, 0x2DF1BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF1BCu;
label_2df1bc:
    // 0x2df1bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2df1bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2df1c0:
    // 0x2df1c0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2df1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2df1c4:
    // 0x2df1c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2df1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2df1c8:
    // 0x2df1c8: 0xc0ca318  jal         func_328C60
label_2df1cc:
    if (ctx->pc == 0x2DF1CCu) {
        ctx->pc = 0x2DF1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF1C8u;
        // 0x2df1cc: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF1D0u;
        goto label_2df1d0;
    }
    ctx->pc = 0x2DF1C8u;
    SET_GPR_U32(ctx, 31, 0x2DF1D0u);
    ctx->pc = 0x2DF1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF1C8u;
    // 0x2df1cc: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DF1C8u, 0x2DF1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF1D0u;
label_2df1d0:
    // 0x2df1d0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2df1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2df1d4:
    // 0x2df1d4: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2df1d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2df1d8:
    // 0x2df1d8: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2df1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2df1dc:
    // 0x2df1dc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2df1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2df1e0:
    // 0x2df1e0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2df1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df1e4:
    // 0x2df1e4: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2df1e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2df1e8:
    // 0x2df1e8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2df1ec:
    if (ctx->pc == 0x2DF1ECu) {
        ctx->pc = 0x2DF1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF1E8u;
        // 0x2df1ec: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF1F0u;
        goto label_2df1f0;
    }
    ctx->pc = 0x2DF1E8u;
    {
        const bool branch_taken_0x2df1e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DF1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF1E8u;
        // 0x2df1ec: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df1e8) {
            ctx->pc = 0x2DF238u;
            goto label_2df238;
        }
    }
    ctx->pc = 0x2DF1F0u;
label_2df1f0:
    // 0x2df1f0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2df1f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2df1f4:
    // 0x2df1f4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2df1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df1f8:
    // 0x2df1f8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2df1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2df1fc:
    // 0x2df1fc: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2df1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2df200:
    // 0x2df200: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2df200u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2df204:
    // 0x2df204: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2df204u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2df208:
    // 0x2df208: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2df208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2df20c:
    // 0x2df20c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2df20cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2df210:
    // 0x2df210: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2df210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df214:
    // 0x2df214: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2df214u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2df218:
    // 0x2df218: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2df218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2df21c:
    // 0x2df21c: 0xa0f809  jalr        $a1
label_2df220:
    if (ctx->pc == 0x2DF220u) {
        ctx->pc = 0x2DF220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF21Cu;
        // 0x2df220: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF224u;
        goto label_2df224;
    }
    ctx->pc = 0x2DF21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DF224u);
        ctx->pc = 0x2DF220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF21Cu;
        // 0x2df220: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF21Cu, 0x2DF224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF224u;
label_2df224:
    // 0x2df224: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2df224u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2df228:
    // 0x2df228: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2df22c:
    if (ctx->pc == 0x2DF22Cu) {
        ctx->pc = 0x2DF22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF228u;
        // 0x2df22c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF230u;
        goto label_2df230;
    }
    ctx->pc = 0x2DF228u;
    {
        const bool branch_taken_0x2df228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF228u;
        // 0x2df22c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df228) {
            ctx->pc = 0x2DF1F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2df1f8;
        }
    }
    ctx->pc = 0x2DF230u;
label_2df230:
    // 0x2df230: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2df230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2df234:
    // 0x2df234: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2df234u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2df238:
    // 0x2df238: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2df238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df23c:
    // 0x2df23c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2df23cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2df240:
    // 0x2df240: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2df240u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2df244:
    // 0x2df244: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2df244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2df248:
    // 0x2df248: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2df248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2df24c:
    // 0x2df24c: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2df24cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2df250:
    // 0x2df250: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2df250u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2df254:
    // 0x2df254: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2df254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2df258:
    // 0x2df258: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2df258u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2df25c:
    // 0x2df25c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2df25cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2df260:
    // 0x2df260: 0x60f809  jalr        $v1
label_2df264:
    if (ctx->pc == 0x2DF264u) {
        ctx->pc = 0x2DF264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF260u;
        // 0x2df264: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF268u;
        goto label_2df268;
    }
    ctx->pc = 0x2DF260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DF268u);
        ctx->pc = 0x2DF264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF260u;
        // 0x2df264: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF260u, 0x2DF268u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF268u;
label_2df268:
    // 0x2df268: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2df268u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2df26c:
    // 0x2df26c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2df26cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2df270:
    // 0x2df270: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2df270u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2df274:
    // 0x2df274: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2df274u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2df278:
    // 0x2df278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2df278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2df27c:
    // 0x2df27c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x2df27cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2df280:
    // 0x2df280: 0x3e00008  jr          $ra
label_2df284:
    if (ctx->pc == 0x2DF284u) {
        ctx->pc = 0x2DF284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF280u;
        // 0x2df284: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF288u;
        goto label_2df288;
    }
    ctx->pc = 0x2DF280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DF284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF280u;
        // 0x2df284: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DF288u;
label_2df288:
    // 0x2df288: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2df288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2df28c:
    // 0x2df28c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2df28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2df290:
    // 0x2df290: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2df290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2df294:
    // 0x2df294: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2df294u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2df298:
    // 0x2df298: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2df298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2df29c:
    // 0x2df29c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2df29cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2df2a0:
    // 0x2df2a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2df2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2df2a4:
    // 0x2df2a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2df2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2df2a8:
    // 0x2df2a8: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x2df2a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_2df2ac:
    // 0x2df2ac: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2df2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2df2b0:
    // 0x2df2b0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2df2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2df2b4:
    // 0x2df2b4: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2df2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2df2b8:
    // 0x2df2b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2df2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2df2bc:
    // 0x2df2bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2df2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2df2c0:
    // 0x2df2c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2df2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2df2c4:
    // 0x2df2c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2df2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2df2c8:
    // 0x2df2c8: 0x8c73fffc  lw          $s3, -0x4($v1)
    ctx->pc = 0x2df2c8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2df2cc:
    // 0x2df2cc: 0xc0b609c  jal         func_2D8270
label_2df2d0:
    if (ctx->pc == 0x2DF2D0u) {
        ctx->pc = 0x2DF2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF2CCu;
        // 0x2df2d0: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF2D4u;
        goto label_2df2d4;
    }
    ctx->pc = 0x2DF2CCu;
    SET_GPR_U32(ctx, 31, 0x2DF2D4u);
    ctx->pc = 0x2DF2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF2CCu;
    // 0x2df2d0: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2DF2CCu, 0x2DF2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF2D4u;
label_2df2d4:
    // 0x2df2d4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2df2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2df2d8:
    // 0x2df2d8: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2df2dc:
    if (ctx->pc == 0x2DF2DCu) {
        ctx->pc = 0x2DF2E0u;
        goto label_2df2e0;
    }
    ctx->pc = 0x2DF2D8u;
    {
        const bool branch_taken_0x2df2d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2df2d8) {
            ctx->pc = 0x2DF304u;
            goto label_2df304;
        }
    }
    ctx->pc = 0x2DF2E0u;
label_2df2e0:
    // 0x2df2e0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2df2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df2e4:
    // 0x2df2e4: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2df2e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2df2e8:
    // 0x2df2e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2df2ec:
    if (ctx->pc == 0x2DF2ECu) {
        ctx->pc = 0x2DF2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF2E8u;
        // 0x2df2ec: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF2F0u;
        goto label_2df2f0;
    }
    ctx->pc = 0x2DF2E8u;
    {
        const bool branch_taken_0x2df2e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF2E8u;
        // 0x2df2ec: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df2e8) {
            ctx->pc = 0x2DF300u;
            goto label_2df300;
        }
    }
    ctx->pc = 0x2DF2F0u;
label_2df2f0:
    // 0x2df2f0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2df2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2df2f4:
    // 0x2df2f4: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2df2f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2df2f8:
    // 0x2df2f8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2df2fc:
    if (ctx->pc == 0x2DF2FCu) {
        ctx->pc = 0x2DF2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF2F8u;
        // 0x2df2fc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF300u;
        goto label_2df300;
    }
    ctx->pc = 0x2DF2F8u;
    {
        const bool branch_taken_0x2df2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DF2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF2F8u;
        // 0x2df2fc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df2f8) {
            ctx->pc = 0x2DF304u;
            goto label_2df304;
        }
    }
    ctx->pc = 0x2DF300u;
label_2df300:
    // 0x2df300: 0x8c5243dc  lw          $s2, 0x43DC($v0)
    ctx->pc = 0x2df300u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2df304:
    // 0x2df304: 0x5640003a  bnel        $s2, $zero, . + 4 + (0x3A << 2)
label_2df308:
    if (ctx->pc == 0x2DF308u) {
        ctx->pc = 0x2DF308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF304u;
        // 0x2df308: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF30Cu;
        goto label_2df30c;
    }
    ctx->pc = 0x2DF304u;
    {
        const bool branch_taken_0x2df304 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df304) {
            ctx->pc = 0x2DF308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF304u;
            // 0x2df308: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF3F0u;
            goto label_2df3f0;
        }
    }
    ctx->pc = 0x2DF30Cu;
label_2df30c:
    // 0x2df30c: 0xc0c5bba  jal         func_316EE8
label_2df310:
    if (ctx->pc == 0x2DF310u) {
        ctx->pc = 0x2DF310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF30Cu;
        // 0x2df310: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF314u;
        goto label_2df314;
    }
    ctx->pc = 0x2DF30Cu;
    SET_GPR_U32(ctx, 31, 0x2DF314u);
    ctx->pc = 0x2DF310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF30Cu;
    // 0x2df310: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DF30Cu, 0x2DF314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF314u;
label_2df314:
    // 0x2df314: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2df314u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2df318:
    // 0x2df318: 0xc0c5bba  jal         func_316EE8
label_2df31c:
    if (ctx->pc == 0x2DF31Cu) {
        ctx->pc = 0x2DF31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF318u;
        // 0x2df31c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF320u;
        goto label_2df320;
    }
    ctx->pc = 0x2DF318u;
    SET_GPR_U32(ctx, 31, 0x2DF320u);
    ctx->pc = 0x2DF31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF318u;
    // 0x2df31c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DF318u, 0x2DF320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF320u;
label_2df320:
    // 0x2df320: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x2df320u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_2df324:
    // 0x2df324: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2df324u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2df328:
    // 0x2df328: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x2df328u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2df32c:
    // 0x2df32c: 0x0  nop
    ctx->pc = 0x2df32cu;
    // NOP
label_2df330:
    // 0x2df330: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_2df334:
    if (ctx->pc == 0x2DF334u) {
        ctx->pc = 0x2DF334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF330u;
        // 0x2df334: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF338u;
        goto label_2df338;
    }
    ctx->pc = 0x2DF330u;
    {
        const bool branch_taken_0x2df330 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DF334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF330u;
        // 0x2df334: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df330) {
            ctx->pc = 0x2DF340u;
            goto label_2df340;
        }
    }
    ctx->pc = 0x2DF338u;
label_2df338:
    // 0x2df338: 0x1000002c  b           . + 4 + (0x2C << 2)
label_2df33c:
    if (ctx->pc == 0x2DF33Cu) {
        ctx->pc = 0x2DF33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF338u;
        // 0x2df33c: 0x8c5243dc  lw          $s2, 0x43DC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF340u;
        goto label_2df340;
    }
    ctx->pc = 0x2DF338u;
    {
        const bool branch_taken_0x2df338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF338u;
        // 0x2df33c: 0x8c5243dc  lw          $s2, 0x43DC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df338) {
            ctx->pc = 0x2DF3ECu;
            goto label_2df3ec;
        }
    }
    ctx->pc = 0x2DF340u;
label_2df340:
    // 0x2df340: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2df340u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2df344:
    // 0x2df344: 0x46140d03  div.s       $f20, $f1, $f20
    ctx->pc = 0x2df344u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[20] = ctx->f[1] / ctx->f[20];
label_2df348:
    // 0x2df348: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x2df348u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_2df34c:
    // 0x2df34c: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2df350:
    if (ctx->pc == 0x2DF350u) {
        ctx->pc = 0x2DF350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF34Cu;
        // 0x2df350: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF354u;
        goto label_2df354;
    }
    ctx->pc = 0x2DF34Cu;
    {
        const bool branch_taken_0x2df34c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF34Cu;
        // 0x2df350: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df34c) {
            ctx->pc = 0x2DF3B8u;
            goto label_2df3b8;
        }
    }
    ctx->pc = 0x2DF354u;
label_2df354:
    // 0x2df354: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2df354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df358:
    // 0x2df358: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2df358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2df35c:
    // 0x2df35c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2df35cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2df360:
    // 0x2df360: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2df360u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2df364:
    // 0x2df364: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2df364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2df368:
    // 0x2df368: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x2df368u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_2df36c:
    // 0x2df36c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2df36cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2df370:
    // 0x2df370: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2df370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df374:
    // 0x2df374: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2df374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2df378:
    // 0x2df378: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2df378u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2df37c:
    // 0x2df37c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2df380:
    if (ctx->pc == 0x2DF380u) {
        ctx->pc = 0x2DF380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF37Cu;
        // 0x2df380: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF384u;
        goto label_2df384;
    }
    ctx->pc = 0x2DF37Cu;
    {
        const bool branch_taken_0x2df37c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df37c) {
            ctx->pc = 0x2DF380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF37Cu;
            // 0x2df380: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF398u;
            goto label_2df398;
        }
    }
    ctx->pc = 0x2DF384u;
label_2df384:
    // 0x2df384: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2df384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2df388:
    // 0x2df388: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2df388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2df38c:
    // 0x2df38c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2df38cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2df390:
    // 0x2df390: 0x10000006  b           . + 4 + (0x6 << 2)
label_2df394:
    if (ctx->pc == 0x2DF394u) {
        ctx->pc = 0x2DF394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF390u;
        // 0x2df394: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF398u;
        goto label_2df398;
    }
    ctx->pc = 0x2DF390u;
    {
        const bool branch_taken_0x2df390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF390u;
        // 0x2df394: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df390) {
            ctx->pc = 0x2DF3ACu;
            goto label_2df3ac;
        }
    }
    ctx->pc = 0x2DF398u;
label_2df398:
    // 0x2df398: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2df398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2df39c:
    // 0x2df39c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2df39cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2df3a0:
    // 0x2df3a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2df3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2df3a4:
    // 0x2df3a4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2df3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2df3a8:
    // 0x2df3a8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2df3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2df3ac:
    // 0x2df3ac: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2df3acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2df3b0:
    // 0x2df3b0: 0x1000000e  b           . + 4 + (0xE << 2)
label_2df3b4:
    if (ctx->pc == 0x2DF3B4u) {
        ctx->pc = 0x2DF3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF3B0u;
        // 0x2df3b4: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF3B8u;
        goto label_2df3b8;
    }
    ctx->pc = 0x2DF3B0u;
    {
        const bool branch_taken_0x2df3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF3B0u;
        // 0x2df3b4: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df3b0) {
            ctx->pc = 0x2DF3ECu;
            goto label_2df3ec;
        }
    }
    ctx->pc = 0x2DF3B8u;
label_2df3b8:
    // 0x2df3b8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2df3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2df3bc:
    // 0x2df3bc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2df3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2df3c0:
    // 0x2df3c0: 0x40f809  jalr        $v0
label_2df3c4:
    if (ctx->pc == 0x2DF3C4u) {
        ctx->pc = 0x2DF3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF3C0u;
        // 0x2df3c4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF3C8u;
        goto label_2df3c8;
    }
    ctx->pc = 0x2DF3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DF3C8u);
        ctx->pc = 0x2DF3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF3C0u;
        // 0x2df3c4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF3C0u, 0x2DF3C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF3C8u;
label_2df3c8:
    // 0x2df3c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2df3c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2df3cc:
    // 0x2df3cc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2df3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2df3d0:
    // 0x2df3d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2df3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2df3d4:
    // 0x2df3d4: 0xc0ca318  jal         func_328C60
label_2df3d8:
    if (ctx->pc == 0x2DF3D8u) {
        ctx->pc = 0x2DF3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF3D4u;
        // 0x2df3d8: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF3DCu;
        goto label_2df3dc;
    }
    ctx->pc = 0x2DF3D4u;
    SET_GPR_U32(ctx, 31, 0x2DF3DCu);
    ctx->pc = 0x2DF3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF3D4u;
    // 0x2df3d8: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DF3D4u, 0x2DF3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF3DCu;
label_2df3dc:
    // 0x2df3dc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2df3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2df3e0:
    // 0x2df3e0: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2df3e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2df3e4:
    // 0x2df3e4: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2df3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2df3e8:
    // 0x2df3e8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2df3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2df3ec:
    // 0x2df3ec: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2df3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2df3f0:
    // 0x2df3f0: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2df3f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2df3f4:
    // 0x2df3f4: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_2df3f8:
    if (ctx->pc == 0x2DF3F8u) {
        ctx->pc = 0x2DF3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF3F4u;
        // 0x2df3f8: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF3FCu;
        goto label_2df3fc;
    }
    ctx->pc = 0x2DF3F4u;
    {
        const bool branch_taken_0x2df3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DF3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF3F4u;
        // 0x2df3f8: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df3f4) {
            ctx->pc = 0x2DF448u;
            goto label_2df448;
        }
    }
    ctx->pc = 0x2DF3FCu;
label_2df3fc:
    // 0x2df3fc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2df3fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2df400:
    // 0x2df400: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2df400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2df404:
    // 0x2df404: 0x0  nop
    ctx->pc = 0x2df404u;
    // NOP
label_2df408:
    // 0x2df408: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2df408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2df40c:
    // 0x2df40c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2df40cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2df410:
    // 0x2df410: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2df410u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2df414:
    // 0x2df414: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2df414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2df418:
    // 0x2df418: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2df418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2df41c:
    // 0x2df41c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2df41cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2df420:
    // 0x2df420: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2df420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df424:
    // 0x2df424: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2df424u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2df428:
    // 0x2df428: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2df428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2df42c:
    // 0x2df42c: 0xa0f809  jalr        $a1
label_2df430:
    if (ctx->pc == 0x2DF430u) {
        ctx->pc = 0x2DF430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF42Cu;
        // 0x2df430: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF434u;
        goto label_2df434;
    }
    ctx->pc = 0x2DF42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DF434u);
        ctx->pc = 0x2DF430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF42Cu;
        // 0x2df430: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF42Cu, 0x2DF434u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF434u;
label_2df434:
    // 0x2df434: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2df434u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2df438:
    // 0x2df438: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2df43c:
    if (ctx->pc == 0x2DF43Cu) {
        ctx->pc = 0x2DF43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF438u;
        // 0x2df43c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF440u;
        goto label_2df440;
    }
    ctx->pc = 0x2DF438u;
    {
        const bool branch_taken_0x2df438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF438u;
        // 0x2df43c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df438) {
            ctx->pc = 0x2DF408u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2df408;
        }
    }
    ctx->pc = 0x2DF440u;
label_2df440:
    // 0x2df440: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2df440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2df444:
    // 0x2df444: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2df444u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2df448:
    // 0x2df448: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2df448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2df44c:
    // 0x2df44c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2df44cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2df450:
    // 0x2df450: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2df450u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2df454:
    // 0x2df454: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2df454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2df458:
    // 0x2df458: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2df458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2df45c:
    // 0x2df45c: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2df45cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2df460:
    // 0x2df460: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2df460u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2df464:
    // 0x2df464: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2df464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2df468:
    // 0x2df468: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2df468u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2df46c:
    // 0x2df46c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2df46cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2df470:
    // 0x2df470: 0x60f809  jalr        $v1
label_2df474:
    if (ctx->pc == 0x2DF474u) {
        ctx->pc = 0x2DF474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF470u;
        // 0x2df474: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF478u;
        goto label_2df478;
    }
    ctx->pc = 0x2DF470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DF478u);
        ctx->pc = 0x2DF474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF470u;
        // 0x2df474: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF470u, 0x2DF478u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF478u;
label_2df478:
    // 0x2df478: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2df478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2df47c:
    // 0x2df47c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2df47cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2df480:
    // 0x2df480: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2df480u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2df484:
    // 0x2df484: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2df484u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2df488:
    // 0x2df488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2df488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2df48c:
    // 0x2df48c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x2df48cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2df490:
    // 0x2df490: 0x3e00008  jr          $ra
label_2df494:
    if (ctx->pc == 0x2DF494u) {
        ctx->pc = 0x2DF494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF490u;
        // 0x2df494: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF498u;
        goto label_2df498;
    }
    ctx->pc = 0x2DF490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DF494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF490u;
        // 0x2df494: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DF498u;
label_2df498:
    // 0x2df498: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2df498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2df49c:
    // 0x2df49c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2df49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2df4a0:
    // 0x2df4a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2df4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2df4a4:
    // 0x2df4a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2df4a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2df4a8:
    // 0x2df4a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2df4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2df4ac:
    // 0x2df4ac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2df4acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2df4b0:
    // 0x2df4b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2df4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2df4b4:
    // 0x2df4b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2df4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2df4b8:
    // 0x2df4b8: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x2df4b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_2df4bc:
    // 0x2df4bc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2df4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df4c0:
    // 0x2df4c0: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2df4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2df4c4:
    // 0x2df4c4: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2df4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2df4c8:
    // 0x2df4c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2df4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2df4cc:
    // 0x2df4cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2df4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2df4d0:
    // 0x2df4d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2df4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2df4d4:
    // 0x2df4d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2df4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2df4d8:
    // 0x2df4d8: 0x8c71fffc  lw          $s1, -0x4($v1)
    ctx->pc = 0x2df4d8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2df4dc:
    // 0x2df4dc: 0xc0b609c  jal         func_2D8270
label_2df4e0:
    if (ctx->pc == 0x2DF4E0u) {
        ctx->pc = 0x2DF4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF4DCu;
        // 0x2df4e0: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF4E4u;
        goto label_2df4e4;
    }
    ctx->pc = 0x2DF4DCu;
    SET_GPR_U32(ctx, 31, 0x2DF4E4u);
    ctx->pc = 0x2DF4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF4DCu;
    // 0x2df4e0: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2DF4DCu, 0x2DF4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF4E4u;
label_2df4e4:
    // 0x2df4e4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2df4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2df4e8:
    // 0x2df4e8: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2df4ec:
    if (ctx->pc == 0x2DF4ECu) {
        ctx->pc = 0x2DF4F0u;
        goto label_2df4f0;
    }
    ctx->pc = 0x2DF4E8u;
    {
        const bool branch_taken_0x2df4e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2df4e8) {
            ctx->pc = 0x2DF514u;
            goto label_2df514;
        }
    }
    ctx->pc = 0x2DF4F0u;
label_2df4f0:
    // 0x2df4f0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2df4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df4f4:
    // 0x2df4f4: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2df4f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2df4f8:
    // 0x2df4f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2df4fc:
    if (ctx->pc == 0x2DF4FCu) {
        ctx->pc = 0x2DF4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF4F8u;
        // 0x2df4fc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF500u;
        goto label_2df500;
    }
    ctx->pc = 0x2DF4F8u;
    {
        const bool branch_taken_0x2df4f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF4F8u;
        // 0x2df4fc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df4f8) {
            ctx->pc = 0x2DF510u;
            goto label_2df510;
        }
    }
    ctx->pc = 0x2DF500u;
label_2df500:
    // 0x2df500: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2df500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2df504:
    // 0x2df504: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2df504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2df508:
    // 0x2df508: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2df50c:
    if (ctx->pc == 0x2DF50Cu) {
        ctx->pc = 0x2DF50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF508u;
        // 0x2df50c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF510u;
        goto label_2df510;
    }
    ctx->pc = 0x2DF508u;
    {
        const bool branch_taken_0x2df508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DF50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF508u;
        // 0x2df50c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df508) {
            ctx->pc = 0x2DF514u;
            goto label_2df514;
        }
    }
    ctx->pc = 0x2DF510u;
label_2df510:
    // 0x2df510: 0x8c5343dc  lw          $s3, 0x43DC($v0)
    ctx->pc = 0x2df510u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2df514:
    // 0x2df514: 0x56600061  bnel        $s3, $zero, . + 4 + (0x61 << 2)
label_2df518:
    if (ctx->pc == 0x2DF518u) {
        ctx->pc = 0x2DF518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF514u;
        // 0x2df518: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF51Cu;
        goto label_2df51c;
    }
    ctx->pc = 0x2DF514u;
    {
        const bool branch_taken_0x2df514 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df514) {
            ctx->pc = 0x2DF518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF514u;
            // 0x2df518: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF69Cu;
            goto label_2df69c;
        }
    }
    ctx->pc = 0x2DF51Cu;
label_2df51c:
    // 0x2df51c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2df51cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df520:
    // 0x2df520: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2df520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2df524:
    // 0x2df524: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2df524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2df528:
    // 0x2df528: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2df52c:
    if (ctx->pc == 0x2DF52Cu) {
        ctx->pc = 0x2DF52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF528u;
        // 0x2df52c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF530u;
        goto label_2df530;
    }
    ctx->pc = 0x2DF528u;
    {
        const bool branch_taken_0x2df528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DF52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF528u;
        // 0x2df52c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df528) {
            ctx->pc = 0x2DF538u;
            goto label_2df538;
        }
    }
    ctx->pc = 0x2DF530u;
label_2df530:
    // 0x2df530: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2df530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2df534:
    // 0x2df534: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2df534u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2df538:
    // 0x2df538: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
label_2df53c:
    if (ctx->pc == 0x2DF53Cu) {
        ctx->pc = 0x2DF540u;
        goto label_2df540;
    }
    ctx->pc = 0x2DF538u;
    {
        const bool branch_taken_0x2df538 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2df538) {
            ctx->pc = 0x2DF5B4u;
            goto label_2df5b4;
        }
    }
    ctx->pc = 0x2DF540u;
label_2df540:
    // 0x2df540: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2df540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2df544:
    // 0x2df544: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2df544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2df548:
    // 0x2df548: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2df54c:
    if (ctx->pc == 0x2DF54Cu) {
        ctx->pc = 0x2DF54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF548u;
        // 0x2df54c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF550u;
        goto label_2df550;
    }
    ctx->pc = 0x2DF548u;
    {
        const bool branch_taken_0x2df548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DF54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF548u;
        // 0x2df54c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df548) {
            ctx->pc = 0x2DF558u;
            goto label_2df558;
        }
    }
    ctx->pc = 0x2DF550u;
label_2df550:
    // 0x2df550: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2df550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2df554:
    // 0x2df554: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2df554u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2df558:
    // 0x2df558: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
label_2df55c:
    if (ctx->pc == 0x2DF55Cu) {
        ctx->pc = 0x2DF55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF558u;
        // 0x2df55c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF560u;
        goto label_2df560;
    }
    ctx->pc = 0x2DF558u;
    {
        const bool branch_taken_0x2df558 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF558u;
        // 0x2df55c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df558) {
            ctx->pc = 0x2DF5B4u;
            goto label_2df5b4;
        }
    }
    ctx->pc = 0x2DF560u;
label_2df560:
    // 0x2df560: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2df560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2df564:
    // 0x2df564: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2df564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2df568:
    // 0x2df568: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2df568u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2df56c:
    // 0x2df56c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2df56cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_2df570:
    // 0x2df570: 0x1200003c  beqz        $s0, . + 4 + (0x3C << 2)
label_2df574:
    if (ctx->pc == 0x2DF574u) {
        ctx->pc = 0x2DF574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF570u;
        // 0x2df574: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF578u;
        goto label_2df578;
    }
    ctx->pc = 0x2DF570u;
    {
        const bool branch_taken_0x2df570 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF570u;
        // 0x2df574: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df570) {
            ctx->pc = 0x2DF664u;
            goto label_2df664;
        }
    }
    ctx->pc = 0x2DF578u;
label_2df578:
    // 0x2df578: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2df578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df57c:
    // 0x2df57c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2df57cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2df580:
    // 0x2df580: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2df580u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2df584:
    // 0x2df584: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2df584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2df588:
    // 0x2df588: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2df588u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2df58c:
    // 0x2df58c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2df58cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2df590:
    // 0x2df590: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2df590u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2df594:
    // 0x2df594: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2df594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2df598:
    // 0x2df598: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2df598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df59c:
    // 0x2df59c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2df59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2df5a0:
    // 0x2df5a0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2df5a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2df5a4:
    // 0x2df5a4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_2df5a8:
    if (ctx->pc == 0x2DF5A8u) {
        ctx->pc = 0x2DF5ACu;
        goto label_2df5ac;
    }
    ctx->pc = 0x2DF5A4u;
    {
        const bool branch_taken_0x2df5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2df5a4) {
            ctx->pc = 0x2DF630u;
            goto label_2df630;
        }
    }
    ctx->pc = 0x2DF5ACu;
label_2df5ac:
    // 0x2df5ac: 0x10000025  b           . + 4 + (0x25 << 2)
label_2df5b0:
    if (ctx->pc == 0x2DF5B0u) {
        ctx->pc = 0x2DF5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF5ACu;
        // 0x2df5b0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF5B4u;
        goto label_2df5b4;
    }
    ctx->pc = 0x2DF5ACu;
    {
        const bool branch_taken_0x2df5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF5ACu;
        // 0x2df5b0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df5ac) {
            ctx->pc = 0x2DF644u;
            goto label_2df644;
        }
    }
    ctx->pc = 0x2DF5B4u;
label_2df5b4:
    // 0x2df5b4: 0xc0c5bba  jal         func_316EE8
label_2df5b8:
    if (ctx->pc == 0x2DF5B8u) {
        ctx->pc = 0x2DF5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF5B4u;
        // 0x2df5b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF5BCu;
        goto label_2df5bc;
    }
    ctx->pc = 0x2DF5B4u;
    SET_GPR_U32(ctx, 31, 0x2DF5BCu);
    ctx->pc = 0x2DF5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF5B4u;
    // 0x2df5b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DF5B4u, 0x2DF5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF5BCu;
label_2df5bc:
    // 0x2df5bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2df5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2df5c0:
    // 0x2df5c0: 0xc0c5bba  jal         func_316EE8
label_2df5c4:
    if (ctx->pc == 0x2DF5C4u) {
        ctx->pc = 0x2DF5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF5C0u;
        // 0x2df5c4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF5C8u;
        goto label_2df5c8;
    }
    ctx->pc = 0x2DF5C0u;
    SET_GPR_U32(ctx, 31, 0x2DF5C8u);
    ctx->pc = 0x2DF5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF5C0u;
    // 0x2df5c4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DF5C0u, 0x2DF5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF5C8u;
label_2df5c8:
    // 0x2df5c8: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x2df5c8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_2df5cc:
    // 0x2df5cc: 0xc1e0fe0  jal         func_783F80
label_2df5d0:
    if (ctx->pc == 0x2DF5D0u) {
        ctx->pc = 0x2DF5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF5CCu;
        // 0x2df5d0: 0x4600a305  abs.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_ABS_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF5D4u;
        goto label_2df5d4;
    }
    ctx->pc = 0x2DF5CCu;
    SET_GPR_U32(ctx, 31, 0x2DF5D4u);
    ctx->pc = 0x2DF5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF5CCu;
    // 0x2df5d0: 0x4600a305  abs.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_ABS_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x2DF5CCu, 0x2DF5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF5D4u;
label_2df5d4:
    // 0x2df5d4: 0x3c010018  lui         $at, 0x18
    ctx->pc = 0x2df5d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)24 << 16));
label_2df5d8:
    // 0x2df5d8: 0xdc258238  ld          $a1, -0x7DC8($at)
    ctx->pc = 0x2df5d8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 1), 4294935096)));
label_2df5dc:
    // 0x2df5dc: 0xc1e0e66  jal         func_783998
label_2df5e0:
    if (ctx->pc == 0x2DF5E0u) {
        ctx->pc = 0x2DF5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF5DCu;
        // 0x2df5e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF5E4u;
        goto label_2df5e4;
    }
    ctx->pc = 0x2DF5DCu;
    SET_GPR_U32(ctx, 31, 0x2DF5E4u);
    ctx->pc = 0x2DF5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF5DCu;
    // 0x2df5e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x2DF5DCu, 0x2DF5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF5E4u;
label_2df5e4:
    // 0x2df5e4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2df5e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2df5e8:
    // 0x2df5e8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2df5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2df5ec:
    // 0x2df5ec: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x2df5ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2df5f0:
    // 0x2df5f0: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2df5f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2df5f4:
    // 0x2df5f4: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2df5f8:
    if (ctx->pc == 0x2DF5F8u) {
        ctx->pc = 0x2DF5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF5F4u;
        // 0x2df5f8: 0x38710001  xori        $s1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF5FCu;
        goto label_2df5fc;
    }
    ctx->pc = 0x2DF5F4u;
    {
        const bool branch_taken_0x2df5f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF5F4u;
        // 0x2df5f8: 0x38710001  xori        $s1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df5f4) {
            ctx->pc = 0x2DF664u;
            goto label_2df664;
        }
    }
    ctx->pc = 0x2DF5FCu;
label_2df5fc:
    // 0x2df5fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2df5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df600:
    // 0x2df600: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2df600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2df604:
    // 0x2df604: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2df604u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2df608:
    // 0x2df608: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2df608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2df60c:
    // 0x2df60c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2df60cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2df610:
    // 0x2df610: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2df610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2df614:
    // 0x2df614: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2df614u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2df618:
    // 0x2df618: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2df618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2df61c:
    // 0x2df61c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2df61cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df620:
    // 0x2df620: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2df620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2df624:
    // 0x2df624: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2df624u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2df628:
    // 0x2df628: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2df62c:
    if (ctx->pc == 0x2DF62Cu) {
        ctx->pc = 0x2DF62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF628u;
        // 0x2df62c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF630u;
        goto label_2df630;
    }
    ctx->pc = 0x2DF628u;
    {
        const bool branch_taken_0x2df628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df628) {
            ctx->pc = 0x2DF62Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF628u;
            // 0x2df62c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF644u;
            goto label_2df644;
        }
    }
    ctx->pc = 0x2DF630u;
label_2df630:
    // 0x2df630: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2df630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2df634:
    // 0x2df634: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2df634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2df638:
    // 0x2df638: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2df638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2df63c:
    // 0x2df63c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2df640:
    if (ctx->pc == 0x2DF640u) {
        ctx->pc = 0x2DF640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF63Cu;
        // 0x2df640: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF644u;
        goto label_2df644;
    }
    ctx->pc = 0x2DF63Cu;
    {
        const bool branch_taken_0x2df63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF63Cu;
        // 0x2df640: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df63c) {
            ctx->pc = 0x2DF658u;
            goto label_2df658;
        }
    }
    ctx->pc = 0x2DF644u;
label_2df644:
    // 0x2df644: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2df644u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2df648:
    // 0x2df648: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2df648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2df64c:
    // 0x2df64c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2df64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2df650:
    // 0x2df650: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2df650u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2df654:
    // 0x2df654: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2df654u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2df658:
    // 0x2df658: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2df658u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2df65c:
    // 0x2df65c: 0x1000000e  b           . + 4 + (0xE << 2)
label_2df660:
    if (ctx->pc == 0x2DF660u) {
        ctx->pc = 0x2DF660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF65Cu;
        // 0x2df660: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF664u;
        goto label_2df664;
    }
    ctx->pc = 0x2DF65Cu;
    {
        const bool branch_taken_0x2df65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF65Cu;
        // 0x2df660: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df65c) {
            ctx->pc = 0x2DF698u;
            goto label_2df698;
        }
    }
    ctx->pc = 0x2DF664u;
label_2df664:
    // 0x2df664: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2df664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2df668:
    // 0x2df668: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2df668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2df66c:
    // 0x2df66c: 0x40f809  jalr        $v0
label_2df670:
    if (ctx->pc == 0x2DF670u) {
        ctx->pc = 0x2DF670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF66Cu;
        // 0x2df670: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF674u;
        goto label_2df674;
    }
    ctx->pc = 0x2DF66Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DF674u);
        ctx->pc = 0x2DF670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF66Cu;
        // 0x2df670: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF66Cu, 0x2DF674u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF674u;
label_2df674:
    // 0x2df674: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2df674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2df678:
    // 0x2df678: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2df678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2df67c:
    // 0x2df67c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2df67cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2df680:
    // 0x2df680: 0xc0ca318  jal         func_328C60
label_2df684:
    if (ctx->pc == 0x2DF684u) {
        ctx->pc = 0x2DF684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF680u;
        // 0x2df684: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF688u;
        goto label_2df688;
    }
    ctx->pc = 0x2DF680u;
    SET_GPR_U32(ctx, 31, 0x2DF688u);
    ctx->pc = 0x2DF684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF680u;
    // 0x2df684: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DF680u, 0x2DF688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF688u;
label_2df688:
    // 0x2df688: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2df688u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2df68c:
    // 0x2df68c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2df68cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2df690:
    // 0x2df690: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2df690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2df694:
    // 0x2df694: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2df694u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2df698:
    // 0x2df698: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2df698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df69c:
    // 0x2df69c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2df69cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2df6a0:
    // 0x2df6a0: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2df6a4:
    if (ctx->pc == 0x2DF6A4u) {
        ctx->pc = 0x2DF6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF6A0u;
        // 0x2df6a4: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF6A8u;
        goto label_2df6a8;
    }
    ctx->pc = 0x2DF6A0u;
    {
        const bool branch_taken_0x2df6a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DF6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF6A0u;
        // 0x2df6a4: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df6a0) {
            ctx->pc = 0x2DF6F0u;
            goto label_2df6f0;
        }
    }
    ctx->pc = 0x2DF6A8u;
label_2df6a8:
    // 0x2df6a8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2df6a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2df6ac:
    // 0x2df6ac: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2df6acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df6b0:
    // 0x2df6b0: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2df6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2df6b4:
    // 0x2df6b4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2df6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2df6b8:
    // 0x2df6b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2df6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2df6bc:
    // 0x2df6bc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2df6bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2df6c0:
    // 0x2df6c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2df6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2df6c4:
    // 0x2df6c4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2df6c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2df6c8:
    // 0x2df6c8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2df6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df6cc:
    // 0x2df6cc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2df6ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2df6d0:
    // 0x2df6d0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2df6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2df6d4:
    // 0x2df6d4: 0xa0f809  jalr        $a1
label_2df6d8:
    if (ctx->pc == 0x2DF6D8u) {
        ctx->pc = 0x2DF6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF6D4u;
        // 0x2df6d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF6DCu;
        goto label_2df6dc;
    }
    ctx->pc = 0x2DF6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DF6DCu);
        ctx->pc = 0x2DF6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF6D4u;
        // 0x2df6d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF6D4u, 0x2DF6DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF6DCu;
label_2df6dc:
    // 0x2df6dc: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2df6dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2df6e0:
    // 0x2df6e0: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2df6e4:
    if (ctx->pc == 0x2DF6E4u) {
        ctx->pc = 0x2DF6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF6E0u;
        // 0x2df6e4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF6E8u;
        goto label_2df6e8;
    }
    ctx->pc = 0x2DF6E0u;
    {
        const bool branch_taken_0x2df6e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF6E0u;
        // 0x2df6e4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df6e0) {
            ctx->pc = 0x2DF6B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2df6b0;
        }
    }
    ctx->pc = 0x2DF6E8u;
label_2df6e8:
    // 0x2df6e8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2df6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2df6ec:
    // 0x2df6ec: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2df6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2df6f0:
    // 0x2df6f0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2df6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df6f4:
    // 0x2df6f4: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2df6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2df6f8:
    // 0x2df6f8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2df6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2df6fc:
    // 0x2df6fc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2df6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2df700:
    // 0x2df700: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2df700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2df704:
    // 0x2df704: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2df704u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2df708:
    // 0x2df708: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2df708u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2df70c:
    // 0x2df70c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2df70cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2df710:
    // 0x2df710: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2df710u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2df714:
    // 0x2df714: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2df714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2df718:
    // 0x2df718: 0x60f809  jalr        $v1
label_2df71c:
    if (ctx->pc == 0x2DF71Cu) {
        ctx->pc = 0x2DF71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF718u;
        // 0x2df71c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF720u;
        goto label_2df720;
    }
    ctx->pc = 0x2DF718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DF720u);
        ctx->pc = 0x2DF71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF718u;
        // 0x2df71c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF718u, 0x2DF720u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF720u;
label_2df720:
    // 0x2df720: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2df720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2df724:
    // 0x2df724: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2df724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2df728:
    // 0x2df728: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2df728u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2df72c:
    // 0x2df72c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2df72cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2df730:
    // 0x2df730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2df730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2df734:
    // 0x2df734: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x2df734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2df738:
    // 0x2df738: 0x3e00008  jr          $ra
label_2df73c:
    if (ctx->pc == 0x2DF73Cu) {
        ctx->pc = 0x2DF73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF738u;
        // 0x2df73c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF740u;
        goto label_2df740;
    }
    ctx->pc = 0x2DF738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DF73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF738u;
        // 0x2df73c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DF740u;
label_2df740:
    // 0x2df740: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2df740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2df744:
    // 0x2df744: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2df744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2df748:
    // 0x2df748: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2df748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2df74c:
    // 0x2df74c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2df74cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2df750:
    // 0x2df750: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2df750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2df754:
    // 0x2df754: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2df754u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2df758:
    // 0x2df758: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2df758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2df75c:
    // 0x2df75c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2df75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_2df760:
    // 0x2df760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2df760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2df764:
    // 0x2df764: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x2df764u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
label_2df768:
    // 0x2df768: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2df768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df76c:
    // 0x2df76c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2df76cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2df770:
    // 0x2df770: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2df770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2df774:
    // 0x2df774: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2df774u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2df778:
    // 0x2df778: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2df778u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2df77c:
    // 0x2df77c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2df77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2df780:
    // 0x2df780: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2df780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2df784:
    // 0x2df784: 0x8c71fffc  lw          $s1, -0x4($v1)
    ctx->pc = 0x2df784u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2df788:
    // 0x2df788: 0xc0b609c  jal         func_2D8270
label_2df78c:
    if (ctx->pc == 0x2DF78Cu) {
        ctx->pc = 0x2DF78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF788u;
        // 0x2df78c: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF790u;
        goto label_2df790;
    }
    ctx->pc = 0x2DF788u;
    SET_GPR_U32(ctx, 31, 0x2DF790u);
    ctx->pc = 0x2DF78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF788u;
    // 0x2df78c: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2DF788u, 0x2DF790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF790u;
label_2df790:
    // 0x2df790: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2df790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2df794:
    // 0x2df794: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2df798:
    if (ctx->pc == 0x2DF798u) {
        ctx->pc = 0x2DF79Cu;
        goto label_2df79c;
    }
    ctx->pc = 0x2DF794u;
    {
        const bool branch_taken_0x2df794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2df794) {
            ctx->pc = 0x2DF7C0u;
            goto label_2df7c0;
        }
    }
    ctx->pc = 0x2DF79Cu;
label_2df79c:
    // 0x2df79c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2df79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df7a0:
    // 0x2df7a0: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2df7a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2df7a4:
    // 0x2df7a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2df7a8:
    if (ctx->pc == 0x2DF7A8u) {
        ctx->pc = 0x2DF7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7A4u;
        // 0x2df7a8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF7ACu;
        goto label_2df7ac;
    }
    ctx->pc = 0x2DF7A4u;
    {
        const bool branch_taken_0x2df7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7A4u;
        // 0x2df7a8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df7a4) {
            ctx->pc = 0x2DF7BCu;
            goto label_2df7bc;
        }
    }
    ctx->pc = 0x2DF7ACu;
label_2df7ac:
    // 0x2df7ac: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2df7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2df7b0:
    // 0x2df7b0: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2df7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2df7b4:
    // 0x2df7b4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2df7b8:
    if (ctx->pc == 0x2DF7B8u) {
        ctx->pc = 0x2DF7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7B4u;
        // 0x2df7b8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF7BCu;
        goto label_2df7bc;
    }
    ctx->pc = 0x2DF7B4u;
    {
        const bool branch_taken_0x2df7b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DF7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7B4u;
        // 0x2df7b8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df7b4) {
            ctx->pc = 0x2DF7C0u;
            goto label_2df7c0;
        }
    }
    ctx->pc = 0x2DF7BCu;
label_2df7bc:
    // 0x2df7bc: 0x8c5343dc  lw          $s3, 0x43DC($v0)
    ctx->pc = 0x2df7bcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2df7c0:
    // 0x2df7c0: 0x56600072  bnel        $s3, $zero, . + 4 + (0x72 << 2)
label_2df7c4:
    if (ctx->pc == 0x2DF7C4u) {
        ctx->pc = 0x2DF7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7C0u;
        // 0x2df7c4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF7C8u;
        goto label_2df7c8;
    }
    ctx->pc = 0x2DF7C0u;
    {
        const bool branch_taken_0x2df7c0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df7c0) {
            ctx->pc = 0x2DF7C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF7C0u;
            // 0x2df7c4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF98Cu;
            goto label_2df98c;
        }
    }
    ctx->pc = 0x2DF7C8u;
label_2df7c8:
    // 0x2df7c8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2df7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df7cc:
    // 0x2df7cc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2df7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2df7d0:
    // 0x2df7d0: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2df7d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2df7d4:
    // 0x2df7d4: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2df7d8:
    if (ctx->pc == 0x2DF7D8u) {
        ctx->pc = 0x2DF7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7D4u;
        // 0x2df7d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF7DCu;
        goto label_2df7dc;
    }
    ctx->pc = 0x2DF7D4u;
    {
        const bool branch_taken_0x2df7d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DF7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7D4u;
        // 0x2df7d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df7d4) {
            ctx->pc = 0x2DF7E4u;
            goto label_2df7e4;
        }
    }
    ctx->pc = 0x2DF7DCu;
label_2df7dc:
    // 0x2df7dc: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2df7dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2df7e0:
    // 0x2df7e0: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2df7e0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2df7e4:
    // 0x2df7e4: 0x10800035  beqz        $a0, . + 4 + (0x35 << 2)
label_2df7e8:
    if (ctx->pc == 0x2DF7E8u) {
        ctx->pc = 0x2DF7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7E4u;
        // 0x2df7e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF7ECu;
        goto label_2df7ec;
    }
    ctx->pc = 0x2DF7E4u;
    {
        const bool branch_taken_0x2df7e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7E4u;
        // 0x2df7e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df7e4) {
            ctx->pc = 0x2DF8BCu;
            goto label_2df8bc;
        }
    }
    ctx->pc = 0x2DF7ECu;
label_2df7ec:
    // 0x2df7ec: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2df7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2df7f0:
    // 0x2df7f0: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2df7f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2df7f4:
    // 0x2df7f4: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2df7f8:
    if (ctx->pc == 0x2DF7F8u) {
        ctx->pc = 0x2DF7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7F4u;
        // 0x2df7f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF7FCu;
        goto label_2df7fc;
    }
    ctx->pc = 0x2DF7F4u;
    {
        const bool branch_taken_0x2df7f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DF7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7F4u;
        // 0x2df7f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df7f4) {
            ctx->pc = 0x2DF804u;
            goto label_2df804;
        }
    }
    ctx->pc = 0x2DF7FCu;
label_2df7fc:
    // 0x2df7fc: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2df7fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2df800:
    // 0x2df800: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2df800u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2df804:
    // 0x2df804: 0x1080002c  beqz        $a0, . + 4 + (0x2C << 2)
label_2df808:
    if (ctx->pc == 0x2DF808u) {
        ctx->pc = 0x2DF808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF804u;
        // 0x2df808: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF80Cu;
        goto label_2df80c;
    }
    ctx->pc = 0x2DF804u;
    {
        const bool branch_taken_0x2df804 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF804u;
        // 0x2df808: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df804) {
            ctx->pc = 0x2DF8B8u;
            goto label_2df8b8;
        }
    }
    ctx->pc = 0x2DF80Cu;
label_2df80c:
    // 0x2df80c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2df80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2df810:
    // 0x2df810: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x2df810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2df814:
    // 0x2df814: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2df814u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2df818:
    // 0x2df818: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2df81c:
    if (ctx->pc == 0x2DF81Cu) {
        ctx->pc = 0x2DF81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF818u;
        // 0x2df81c: 0x43882a  slt         $s1, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF820u;
        goto label_2df820;
    }
    ctx->pc = 0x2DF818u;
    {
        const bool branch_taken_0x2df818 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF818u;
        // 0x2df81c: 0x43882a  slt         $s1, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df818) {
            ctx->pc = 0x2DF888u;
            goto label_2df888;
        }
    }
    ctx->pc = 0x2DF820u;
label_2df820:
    // 0x2df820: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2df820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df824:
    // 0x2df824: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2df824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2df828:
    // 0x2df828: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2df828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2df82c:
    // 0x2df82c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2df82cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2df830:
    // 0x2df830: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2df830u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2df834:
    // 0x2df834: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2df834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2df838:
    // 0x2df838: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2df838u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2df83c:
    // 0x2df83c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2df83cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2df840:
    // 0x2df840: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2df840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df844:
    // 0x2df844: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2df844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2df848:
    // 0x2df848: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2df848u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2df84c:
    // 0x2df84c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2df850:
    if (ctx->pc == 0x2DF850u) {
        ctx->pc = 0x2DF850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF84Cu;
        // 0x2df850: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF854u;
        goto label_2df854;
    }
    ctx->pc = 0x2DF84Cu;
    {
        const bool branch_taken_0x2df84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df84c) {
            ctx->pc = 0x2DF850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF84Cu;
            // 0x2df850: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF868u;
            goto label_2df868;
        }
    }
    ctx->pc = 0x2DF854u;
label_2df854:
    // 0x2df854: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2df854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2df858:
    // 0x2df858: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2df858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2df85c:
    // 0x2df85c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2df85cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2df860:
    // 0x2df860: 0x10000006  b           . + 4 + (0x6 << 2)
label_2df864:
    if (ctx->pc == 0x2DF864u) {
        ctx->pc = 0x2DF864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF860u;
        // 0x2df864: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF868u;
        goto label_2df868;
    }
    ctx->pc = 0x2DF860u;
    {
        const bool branch_taken_0x2df860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF860u;
        // 0x2df864: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df860) {
            ctx->pc = 0x2DF87Cu;
            goto label_2df87c;
        }
    }
    ctx->pc = 0x2DF868u;
label_2df868:
    // 0x2df868: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2df868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2df86c:
    // 0x2df86c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2df86cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2df870:
    // 0x2df870: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2df870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2df874:
    // 0x2df874: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2df874u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2df878:
    // 0x2df878: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2df878u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2df87c:
    // 0x2df87c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2df87cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2df880:
    // 0x2df880: 0x10000041  b           . + 4 + (0x41 << 2)
label_2df884:
    if (ctx->pc == 0x2DF884u) {
        ctx->pc = 0x2DF884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF880u;
        // 0x2df884: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF888u;
        goto label_2df888;
    }
    ctx->pc = 0x2DF880u;
    {
        const bool branch_taken_0x2df880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF880u;
        // 0x2df884: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df880) {
            ctx->pc = 0x2DF988u;
            goto label_2df988;
        }
    }
    ctx->pc = 0x2DF888u;
label_2df888:
    // 0x2df888: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2df888u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2df88c:
    // 0x2df88c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2df88cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2df890:
    // 0x2df890: 0x40f809  jalr        $v0
label_2df894:
    if (ctx->pc == 0x2DF894u) {
        ctx->pc = 0x2DF894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF890u;
        // 0x2df894: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF898u;
        goto label_2df898;
    }
    ctx->pc = 0x2DF890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DF898u);
        ctx->pc = 0x2DF894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF890u;
        // 0x2df894: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF890u, 0x2DF898u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF898u;
label_2df898:
    // 0x2df898: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2df898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2df89c:
    // 0x2df89c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2df89cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2df8a0:
    // 0x2df8a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2df8a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2df8a4:
    // 0x2df8a4: 0xc0ca318  jal         func_328C60
label_2df8a8:
    if (ctx->pc == 0x2DF8A8u) {
        ctx->pc = 0x2DF8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF8A4u;
        // 0x2df8a8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF8ACu;
        goto label_2df8ac;
    }
    ctx->pc = 0x2DF8A4u;
    SET_GPR_U32(ctx, 31, 0x2DF8ACu);
    ctx->pc = 0x2DF8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF8A4u;
    // 0x2df8a8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DF8A4u, 0x2DF8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF8ACu;
label_2df8ac:
    // 0x2df8ac: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2df8acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2df8b0:
    // 0x2df8b0: 0x10000033  b           . + 4 + (0x33 << 2)
label_2df8b4:
    if (ctx->pc == 0x2DF8B4u) {
        ctx->pc = 0x2DF8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF8B0u;
        // 0x2df8b4: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF8B8u;
        goto label_2df8b8;
    }
    ctx->pc = 0x2DF8B0u;
    {
        const bool branch_taken_0x2df8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF8B0u;
        // 0x2df8b4: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df8b0) {
            ctx->pc = 0x2DF980u;
            goto label_2df980;
        }
    }
    ctx->pc = 0x2DF8B8u;
label_2df8b8:
    // 0x2df8b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2df8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2df8bc:
    // 0x2df8bc: 0xc0c5bba  jal         func_316EE8
label_2df8c0:
    if (ctx->pc == 0x2DF8C0u) {
        ctx->pc = 0x2DF8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF8BCu;
        // 0x2df8c0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF8C4u;
        goto label_2df8c4;
    }
    ctx->pc = 0x2DF8BCu;
    SET_GPR_U32(ctx, 31, 0x2DF8C4u);
    ctx->pc = 0x2DF8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF8BCu;
    // 0x2df8c0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DF8BCu, 0x2DF8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF8C4u;
label_2df8c4:
    // 0x2df8c4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2df8c4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2df8c8:
    // 0x2df8c8: 0xc0c5bba  jal         func_316EE8
label_2df8cc:
    if (ctx->pc == 0x2DF8CCu) {
        ctx->pc = 0x2DF8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF8C8u;
        // 0x2df8cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF8D0u;
        goto label_2df8d0;
    }
    ctx->pc = 0x2DF8C8u;
    SET_GPR_U32(ctx, 31, 0x2DF8D0u);
    ctx->pc = 0x2DF8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF8C8u;
    // 0x2df8cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DF8C8u, 0x2DF8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF8D0u;
label_2df8d0:
    // 0x2df8d0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x2df8d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2df8d4:
    // 0x2df8d4: 0x0  nop
    ctx->pc = 0x2df8d4u;
    // NOP
label_2df8d8:
    // 0x2df8d8: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
label_2df8dc:
    if (ctx->pc == 0x2DF8DCu) {
        ctx->pc = 0x2DF8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF8D8u;
        // 0x2df8dc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF8E0u;
        goto label_2df8e0;
    }
    ctx->pc = 0x2DF8D8u;
    {
        const bool branch_taken_0x2df8d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2df8d8) {
            ctx->pc = 0x2DF8DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF8D8u;
            // 0x2df8dc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF8E0u;
            goto label_2df8e0;
        }
    }
    ctx->pc = 0x2DF8E0u;
label_2df8e0:
    // 0x2df8e0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2df8e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2df8e4:
    // 0x2df8e4: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2df8e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2df8e8:
    // 0x2df8e8: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2df8ec:
    if (ctx->pc == 0x2DF8ECu) {
        ctx->pc = 0x2DF8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF8E8u;
        // 0x2df8ec: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF8F0u;
        goto label_2df8f0;
    }
    ctx->pc = 0x2DF8E8u;
    {
        const bool branch_taken_0x2df8e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF8E8u;
        // 0x2df8ec: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df8e8) {
            ctx->pc = 0x2DF954u;
            goto label_2df954;
        }
    }
    ctx->pc = 0x2DF8F0u;
label_2df8f0:
    // 0x2df8f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2df8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df8f4:
    // 0x2df8f4: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2df8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2df8f8:
    // 0x2df8f8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2df8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2df8fc:
    // 0x2df8fc: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2df8fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2df900:
    // 0x2df900: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2df900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2df904:
    // 0x2df904: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2df904u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2df908:
    // 0x2df908: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2df908u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2df90c:
    // 0x2df90c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2df90cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df910:
    // 0x2df910: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2df910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2df914:
    // 0x2df914: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2df914u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2df918:
    // 0x2df918: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2df91c:
    if (ctx->pc == 0x2DF91Cu) {
        ctx->pc = 0x2DF91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF918u;
        // 0x2df91c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF920u;
        goto label_2df920;
    }
    ctx->pc = 0x2DF918u;
    {
        const bool branch_taken_0x2df918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df918) {
            ctx->pc = 0x2DF91Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF918u;
            // 0x2df91c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF934u;
            goto label_2df934;
        }
    }
    ctx->pc = 0x2DF920u;
label_2df920:
    // 0x2df920: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2df920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2df924:
    // 0x2df924: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2df924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2df928:
    // 0x2df928: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2df928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2df92c:
    // 0x2df92c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2df930:
    if (ctx->pc == 0x2DF930u) {
        ctx->pc = 0x2DF930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF92Cu;
        // 0x2df930: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF934u;
        goto label_2df934;
    }
    ctx->pc = 0x2DF92Cu;
    {
        const bool branch_taken_0x2df92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF92Cu;
        // 0x2df930: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df92c) {
            ctx->pc = 0x2DF948u;
            goto label_2df948;
        }
    }
    ctx->pc = 0x2DF934u;
label_2df934:
    // 0x2df934: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2df934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2df938:
    // 0x2df938: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2df938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2df93c:
    // 0x2df93c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2df93cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2df940:
    // 0x2df940: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2df940u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2df944:
    // 0x2df944: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2df944u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2df948:
    // 0x2df948: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x2df948u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
label_2df94c:
    // 0x2df94c: 0x1000000e  b           . + 4 + (0xE << 2)
label_2df950:
    if (ctx->pc == 0x2DF950u) {
        ctx->pc = 0x2DF950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF94Cu;
        // 0x2df950: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF954u;
        goto label_2df954;
    }
    ctx->pc = 0x2DF94Cu;
    {
        const bool branch_taken_0x2df94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF94Cu;
        // 0x2df950: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df94c) {
            ctx->pc = 0x2DF988u;
            goto label_2df988;
        }
    }
    ctx->pc = 0x2DF954u;
label_2df954:
    // 0x2df954: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2df954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2df958:
    // 0x2df958: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2df958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2df95c:
    // 0x2df95c: 0x40f809  jalr        $v0
label_2df960:
    if (ctx->pc == 0x2DF960u) {
        ctx->pc = 0x2DF960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF95Cu;
        // 0x2df960: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF964u;
        goto label_2df964;
    }
    ctx->pc = 0x2DF95Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DF964u);
        ctx->pc = 0x2DF960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF95Cu;
        // 0x2df960: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF95Cu, 0x2DF964u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF964u;
label_2df964:
    // 0x2df964: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2df964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2df968:
    // 0x2df968: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2df968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2df96c:
    // 0x2df96c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2df96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2df970:
    // 0x2df970: 0xc0ca318  jal         func_328C60
label_2df974:
    if (ctx->pc == 0x2DF974u) {
        ctx->pc = 0x2DF974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF970u;
        // 0x2df974: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF978u;
        goto label_2df978;
    }
    ctx->pc = 0x2DF970u;
    SET_GPR_U32(ctx, 31, 0x2DF978u);
    ctx->pc = 0x2DF974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF970u;
    // 0x2df974: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DF970u, 0x2DF978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF978u;
label_2df978:
    // 0x2df978: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2df978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2df97c:
    // 0x2df97c: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x2df97cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
label_2df980:
    // 0x2df980: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2df980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2df984:
    // 0x2df984: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2df984u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2df988:
    // 0x2df988: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2df988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df98c:
    // 0x2df98c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2df98cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2df990:
    // 0x2df990: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2df994:
    if (ctx->pc == 0x2DF994u) {
        ctx->pc = 0x2DF994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF990u;
        // 0x2df994: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF998u;
        goto label_2df998;
    }
    ctx->pc = 0x2DF990u;
    {
        const bool branch_taken_0x2df990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DF994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF990u;
        // 0x2df994: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df990) {
            ctx->pc = 0x2DF9E0u;
            goto label_2df9e0;
        }
    }
    ctx->pc = 0x2DF998u;
label_2df998:
    // 0x2df998: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2df998u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2df99c:
    // 0x2df99c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2df99cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df9a0:
    // 0x2df9a0: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2df9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2df9a4:
    // 0x2df9a4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2df9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2df9a8:
    // 0x2df9a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2df9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2df9ac:
    // 0x2df9ac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2df9acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2df9b0:
    // 0x2df9b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2df9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2df9b4:
    // 0x2df9b4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2df9b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2df9b8:
    // 0x2df9b8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2df9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df9bc:
    // 0x2df9bc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2df9bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2df9c0:
    // 0x2df9c0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2df9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2df9c4:
    // 0x2df9c4: 0xa0f809  jalr        $a1
label_2df9c8:
    if (ctx->pc == 0x2DF9C8u) {
        ctx->pc = 0x2DF9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF9C4u;
        // 0x2df9c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF9CCu;
        goto label_2df9cc;
    }
    ctx->pc = 0x2DF9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DF9CCu);
        ctx->pc = 0x2DF9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF9C4u;
        // 0x2df9c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF9C4u, 0x2DF9CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF9CCu;
label_2df9cc:
    // 0x2df9cc: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2df9ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2df9d0:
    // 0x2df9d0: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2df9d4:
    if (ctx->pc == 0x2DF9D4u) {
        ctx->pc = 0x2DF9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF9D0u;
        // 0x2df9d4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF9D8u;
        goto label_2df9d8;
    }
    ctx->pc = 0x2DF9D0u;
    {
        const bool branch_taken_0x2df9d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF9D0u;
        // 0x2df9d4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df9d0) {
            ctx->pc = 0x2DF9A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2df9a0;
        }
    }
    ctx->pc = 0x2DF9D8u;
label_2df9d8:
    // 0x2df9d8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2df9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2df9dc:
    // 0x2df9dc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2df9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2df9e0:
    // 0x2df9e0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2df9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df9e4:
    // 0x2df9e4: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2df9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2df9e8:
    // 0x2df9e8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2df9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2df9ec:
    // 0x2df9ec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2df9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2df9f0:
    // 0x2df9f0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2df9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2df9f4:
    // 0x2df9f4: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2df9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2df9f8:
    // 0x2df9f8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2df9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2df9fc:
    // 0x2df9fc: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2df9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2dfa00:
    // 0x2dfa00: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2dfa00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2dfa04:
    // 0x2dfa04: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2dfa04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2dfa08:
    // 0x2dfa08: 0x60f809  jalr        $v1
label_2dfa0c:
    if (ctx->pc == 0x2DFA0Cu) {
        ctx->pc = 0x2DFA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFA08u;
        // 0x2dfa0c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFA10u;
        goto label_2dfa10;
    }
    ctx->pc = 0x2DFA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DFA10u);
        ctx->pc = 0x2DFA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFA08u;
        // 0x2dfa0c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFA08u, 0x2DFA10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DFA10u;
label_2dfa10:
    // 0x2dfa10: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2dfa10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2dfa14:
    // 0x2dfa14: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2dfa14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2dfa18:
    // 0x2dfa18: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2dfa18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2dfa1c:
    // 0x2dfa1c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2dfa1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2dfa20:
    // 0x2dfa20: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2dfa20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2dfa24:
    // 0x2dfa24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2dfa24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2dfa28:
    // 0x2dfa28: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x2dfa28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2dfa2c:
    // 0x2dfa2c: 0x3e00008  jr          $ra
label_2dfa30:
    if (ctx->pc == 0x2DFA30u) {
        ctx->pc = 0x2DFA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFA2Cu;
        // 0x2dfa30: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFA34u;
        goto label_2dfa34;
    }
    ctx->pc = 0x2DFA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DFA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFA2Cu;
        // 0x2dfa30: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DFA34u;
label_2dfa34:
    // 0x2dfa34: 0x0  nop
    ctx->pc = 0x2dfa34u;
    // NOP
label_2dfa38:
    // 0x2dfa38: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2dfa38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2dfa3c:
    // 0x2dfa3c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2dfa3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2dfa40:
    // 0x2dfa40: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2dfa40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2dfa44:
    // 0x2dfa44: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2dfa44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2dfa48:
    // 0x2dfa48: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2dfa48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2dfa4c:
    // 0x2dfa4c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2dfa4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dfa50:
    // 0x2dfa50: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2dfa50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2dfa54:
    // 0x2dfa54: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2dfa54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_2dfa58:
    // 0x2dfa58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2dfa58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2dfa5c:
    // 0x2dfa5c: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x2dfa5cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
label_2dfa60:
    // 0x2dfa60: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dfa60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dfa64:
    // 0x2dfa64: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2dfa64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dfa68:
    // 0x2dfa68: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2dfa68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dfa6c:
    // 0x2dfa6c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dfa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dfa70:
    // 0x2dfa70: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2dfa70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2dfa74:
    // 0x2dfa74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2dfa74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2dfa78:
    // 0x2dfa78: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2dfa78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2dfa7c:
    // 0x2dfa7c: 0x8c71fffc  lw          $s1, -0x4($v1)
    ctx->pc = 0x2dfa7cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2dfa80:
    // 0x2dfa80: 0xc0b609c  jal         func_2D8270
label_2dfa84:
    if (ctx->pc == 0x2DFA84u) {
        ctx->pc = 0x2DFA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFA80u;
        // 0x2dfa84: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFA88u;
        goto label_2dfa88;
    }
    ctx->pc = 0x2DFA80u;
    SET_GPR_U32(ctx, 31, 0x2DFA88u);
    ctx->pc = 0x2DFA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFA80u;
    // 0x2dfa84: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2DFA80u, 0x2DFA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFA88u;
label_2dfa88:
    // 0x2dfa88: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2dfa88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2dfa8c:
    // 0x2dfa8c: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2dfa90:
    if (ctx->pc == 0x2DFA90u) {
        ctx->pc = 0x2DFA94u;
        goto label_2dfa94;
    }
    ctx->pc = 0x2DFA8Cu;
    {
        const bool branch_taken_0x2dfa8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2dfa8c) {
            ctx->pc = 0x2DFAB8u;
            goto label_2dfab8;
        }
    }
    ctx->pc = 0x2DFA94u;
label_2dfa94:
    // 0x2dfa94: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2dfa94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dfa98:
    // 0x2dfa98: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2dfa98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2dfa9c:
    // 0x2dfa9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2dfaa0:
    if (ctx->pc == 0x2DFAA0u) {
        ctx->pc = 0x2DFAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFA9Cu;
        // 0x2dfaa0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFAA4u;
        goto label_2dfaa4;
    }
    ctx->pc = 0x2DFA9Cu;
    {
        const bool branch_taken_0x2dfa9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFA9Cu;
        // 0x2dfaa0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfa9c) {
            ctx->pc = 0x2DFAB4u;
            goto label_2dfab4;
        }
    }
    ctx->pc = 0x2DFAA4u;
label_2dfaa4:
    // 0x2dfaa4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2dfaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2dfaa8:
    // 0x2dfaa8: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2dfaa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2dfaac:
    // 0x2dfaac: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2dfab0:
    if (ctx->pc == 0x2DFAB0u) {
        ctx->pc = 0x2DFAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFAACu;
        // 0x2dfab0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFAB4u;
        goto label_2dfab4;
    }
    ctx->pc = 0x2DFAACu;
    {
        const bool branch_taken_0x2dfaac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFAACu;
        // 0x2dfab0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfaac) {
            ctx->pc = 0x2DFAB8u;
            goto label_2dfab8;
        }
    }
    ctx->pc = 0x2DFAB4u;
label_2dfab4:
    // 0x2dfab4: 0x8c5343dc  lw          $s3, 0x43DC($v0)
    ctx->pc = 0x2dfab4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2dfab8:
    // 0x2dfab8: 0x56600062  bnel        $s3, $zero, . + 4 + (0x62 << 2)
label_2dfabc:
    if (ctx->pc == 0x2DFABCu) {
        ctx->pc = 0x2DFABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFAB8u;
        // 0x2dfabc: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFAC0u;
        goto label_2dfac0;
    }
    ctx->pc = 0x2DFAB8u;
    {
        const bool branch_taken_0x2dfab8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dfab8) {
            ctx->pc = 0x2DFABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DFAB8u;
            // 0x2dfabc: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DFC44u;
            goto label_2dfc44;
        }
    }
    ctx->pc = 0x2DFAC0u;
label_2dfac0:
    // 0x2dfac0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2dfac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dfac4:
    // 0x2dfac4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2dfac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2dfac8:
    // 0x2dfac8: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2dfac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2dfacc:
    // 0x2dfacc: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2dfad0:
    if (ctx->pc == 0x2DFAD0u) {
        ctx->pc = 0x2DFAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFACCu;
        // 0x2dfad0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFAD4u;
        goto label_2dfad4;
    }
    ctx->pc = 0x2DFACCu;
    {
        const bool branch_taken_0x2dfacc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DFAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFACCu;
        // 0x2dfad0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfacc) {
            ctx->pc = 0x2DFADCu;
            goto label_2dfadc;
        }
    }
    ctx->pc = 0x2DFAD4u;
label_2dfad4:
    // 0x2dfad4: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2dfad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2dfad8:
    // 0x2dfad8: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2dfad8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dfadc:
    // 0x2dfadc: 0x10800020  beqz        $a0, . + 4 + (0x20 << 2)
label_2dfae0:
    if (ctx->pc == 0x2DFAE0u) {
        ctx->pc = 0x2DFAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFADCu;
        // 0x2dfae0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFAE4u;
        goto label_2dfae4;
    }
    ctx->pc = 0x2DFADCu;
    {
        const bool branch_taken_0x2dfadc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFADCu;
        // 0x2dfae0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfadc) {
            ctx->pc = 0x2DFB60u;
            goto label_2dfb60;
        }
    }
    ctx->pc = 0x2DFAE4u;
label_2dfae4:
    // 0x2dfae4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2dfae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2dfae8:
    // 0x2dfae8: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2dfae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2dfaec:
    // 0x2dfaec: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2dfaf0:
    if (ctx->pc == 0x2DFAF0u) {
        ctx->pc = 0x2DFAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFAECu;
        // 0x2dfaf0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFAF4u;
        goto label_2dfaf4;
    }
    ctx->pc = 0x2DFAECu;
    {
        const bool branch_taken_0x2dfaec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DFAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFAECu;
        // 0x2dfaf0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfaec) {
            ctx->pc = 0x2DFAFCu;
            goto label_2dfafc;
        }
    }
    ctx->pc = 0x2DFAF4u;
label_2dfaf4:
    // 0x2dfaf4: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2dfaf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2dfaf8:
    // 0x2dfaf8: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2dfaf8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dfafc:
    // 0x2dfafc: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
label_2dfb00:
    if (ctx->pc == 0x2DFB00u) {
        ctx->pc = 0x2DFB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFAFCu;
        // 0x2dfb00: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFB04u;
        goto label_2dfb04;
    }
    ctx->pc = 0x2DFAFCu;
    {
        const bool branch_taken_0x2dfafc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFAFCu;
        // 0x2dfb00: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfafc) {
            ctx->pc = 0x2DFB5Cu;
            goto label_2dfb5c;
        }
    }
    ctx->pc = 0x2DFB04u;
label_2dfb04:
    // 0x2dfb04: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2dfb04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dfb08:
    // 0x2dfb08: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2dfb0c:
    if (ctx->pc == 0x2DFB0Cu) {
        ctx->pc = 0x2DFB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB08u;
        // 0x2dfb0c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFB10u;
        goto label_2dfb10;
    }
    ctx->pc = 0x2DFB08u;
    {
        const bool branch_taken_0x2dfb08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB08u;
        // 0x2dfb0c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfb08) {
            ctx->pc = 0x2DFB14u;
            goto label_2dfb14;
        }
    }
    ctx->pc = 0x2DFB10u;
label_2dfb10:
    // 0x2dfb10: 0x4a02b  sltu        $s4, $zero, $a0
    ctx->pc = 0x2dfb10u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_2dfb14:
    // 0x2dfb14: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2dfb14u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2dfb18:
    // 0x2dfb18: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2dfb18u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2dfb1c:
    // 0x2dfb1c: 0x1200003b  beqz        $s0, . + 4 + (0x3B << 2)
label_2dfb20:
    if (ctx->pc == 0x2DFB20u) {
        ctx->pc = 0x2DFB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB1Cu;
        // 0x2dfb20: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFB24u;
        goto label_2dfb24;
    }
    ctx->pc = 0x2DFB1Cu;
    {
        const bool branch_taken_0x2dfb1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB1Cu;
        // 0x2dfb20: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfb1c) {
            ctx->pc = 0x2DFC0Cu;
            goto label_2dfc0c;
        }
    }
    ctx->pc = 0x2DFB24u;
label_2dfb24:
    // 0x2dfb24: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2dfb24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dfb28:
    // 0x2dfb28: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2dfb28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dfb2c:
    // 0x2dfb2c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2dfb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2dfb30:
    // 0x2dfb30: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2dfb30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2dfb34:
    // 0x2dfb34: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2dfb34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2dfb38:
    // 0x2dfb38: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2dfb38u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2dfb3c:
    // 0x2dfb3c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2dfb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2dfb40:
    // 0x2dfb40: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2dfb40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dfb44:
    // 0x2dfb44: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2dfb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2dfb48:
    // 0x2dfb48: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2dfb48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2dfb4c:
    // 0x2dfb4c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_2dfb50:
    if (ctx->pc == 0x2DFB50u) {
        ctx->pc = 0x2DFB54u;
        goto label_2dfb54;
    }
    ctx->pc = 0x2DFB4Cu;
    {
        const bool branch_taken_0x2dfb4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dfb4c) {
            ctx->pc = 0x2DFBD8u;
            goto label_2dfbd8;
        }
    }
    ctx->pc = 0x2DFB54u;
label_2dfb54:
    // 0x2dfb54: 0x10000025  b           . + 4 + (0x25 << 2)
label_2dfb58:
    if (ctx->pc == 0x2DFB58u) {
        ctx->pc = 0x2DFB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB54u;
        // 0x2dfb58: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFB5Cu;
        goto label_2dfb5c;
    }
    ctx->pc = 0x2DFB54u;
    {
        const bool branch_taken_0x2dfb54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB54u;
        // 0x2dfb58: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfb54) {
            ctx->pc = 0x2DFBECu;
            goto label_2dfbec;
        }
    }
    ctx->pc = 0x2DFB5Cu;
label_2dfb5c:
    // 0x2dfb5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dfb5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dfb60:
    // 0x2dfb60: 0xc0c5bba  jal         func_316EE8
label_2dfb64:
    if (ctx->pc == 0x2DFB64u) {
        ctx->pc = 0x2DFB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB60u;
        // 0x2dfb64: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFB68u;
        goto label_2dfb68;
    }
    ctx->pc = 0x2DFB60u;
    SET_GPR_U32(ctx, 31, 0x2DFB68u);
    ctx->pc = 0x2DFB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFB60u;
    // 0x2dfb64: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DFB60u, 0x2DFB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFB68u;
label_2dfb68:
    // 0x2dfb68: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2dfb68u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2dfb6c:
    // 0x2dfb6c: 0xc0c5bba  jal         func_316EE8
label_2dfb70:
    if (ctx->pc == 0x2DFB70u) {
        ctx->pc = 0x2DFB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB6Cu;
        // 0x2dfb70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFB74u;
        goto label_2dfb74;
    }
    ctx->pc = 0x2DFB6Cu;
    SET_GPR_U32(ctx, 31, 0x2DFB74u);
    ctx->pc = 0x2DFB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFB6Cu;
    // 0x2dfb70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DFB6Cu, 0x2DFB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFB74u;
label_2dfb74:
    // 0x2dfb74: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2dfb74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2dfb78:
    // 0x2dfb78: 0x4601a032  c.eq.s      $f20, $f1
    ctx->pc = 0x2dfb78u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2dfb7c:
    // 0x2dfb7c: 0x0  nop
    ctx->pc = 0x2dfb7cu;
    // NOP
label_2dfb80:
    // 0x2dfb80: 0x45010006  bc1t        . + 4 + (0x6 << 2)
label_2dfb84:
    if (ctx->pc == 0x2DFB84u) {
        ctx->pc = 0x2DFB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB80u;
        // 0x2dfb84: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFB88u;
        goto label_2dfb88;
    }
    ctx->pc = 0x2DFB80u;
    {
        const bool branch_taken_0x2dfb80 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DFB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB80u;
        // 0x2dfb84: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfb80) {
            ctx->pc = 0x2DFB9Cu;
            goto label_2dfb9c;
        }
    }
    ctx->pc = 0x2DFB88u;
label_2dfb88:
    // 0x2dfb88: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2dfb88u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2dfb8c:
    // 0x2dfb8c: 0x0  nop
    ctx->pc = 0x2dfb8cu;
    // NOP
label_2dfb90:
    // 0x2dfb90: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
label_2dfb94:
    if (ctx->pc == 0x2DFB94u) {
        ctx->pc = 0x2DFB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB90u;
        // 0x2dfb94: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFB98u;
        goto label_2dfb98;
    }
    ctx->pc = 0x2DFB90u;
    {
        const bool branch_taken_0x2dfb90 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dfb90) {
            ctx->pc = 0x2DFB94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DFB90u;
            // 0x2dfb94: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DFB9Cu;
            goto label_2dfb9c;
        }
    }
    ctx->pc = 0x2DFB98u;
label_2dfb98:
    // 0x2dfb98: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2dfb98u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2dfb9c:
    // 0x2dfb9c: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2dfb9cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2dfba0:
    // 0x2dfba0: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2dfba4:
    if (ctx->pc == 0x2DFBA4u) {
        ctx->pc = 0x2DFBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFBA0u;
        // 0x2dfba4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFBA8u;
        goto label_2dfba8;
    }
    ctx->pc = 0x2DFBA0u;
    {
        const bool branch_taken_0x2dfba0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFBA0u;
        // 0x2dfba4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfba0) {
            ctx->pc = 0x2DFC0Cu;
            goto label_2dfc0c;
        }
    }
    ctx->pc = 0x2DFBA8u;
label_2dfba8:
    // 0x2dfba8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2dfba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dfbac:
    // 0x2dfbac: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2dfbacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dfbb0:
    // 0x2dfbb0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2dfbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2dfbb4:
    // 0x2dfbb4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2dfbb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2dfbb8:
    // 0x2dfbb8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2dfbb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2dfbbc:
    // 0x2dfbbc: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2dfbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2dfbc0:
    // 0x2dfbc0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2dfbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2dfbc4:
    // 0x2dfbc4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2dfbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dfbc8:
    // 0x2dfbc8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2dfbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2dfbcc:
    // 0x2dfbcc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2dfbccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2dfbd0:
    // 0x2dfbd0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2dfbd4:
    if (ctx->pc == 0x2DFBD4u) {
        ctx->pc = 0x2DFBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFBD0u;
        // 0x2dfbd4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFBD8u;
        goto label_2dfbd8;
    }
    ctx->pc = 0x2DFBD0u;
    {
        const bool branch_taken_0x2dfbd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dfbd0) {
            ctx->pc = 0x2DFBD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DFBD0u;
            // 0x2dfbd4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DFBECu;
            goto label_2dfbec;
        }
    }
    ctx->pc = 0x2DFBD8u;
label_2dfbd8:
    // 0x2dfbd8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2dfbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2dfbdc:
    // 0x2dfbdc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2dfbdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2dfbe0:
    // 0x2dfbe0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2dfbe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2dfbe4:
    // 0x2dfbe4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2dfbe8:
    if (ctx->pc == 0x2DFBE8u) {
        ctx->pc = 0x2DFBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFBE4u;
        // 0x2dfbe8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFBECu;
        goto label_2dfbec;
    }
    ctx->pc = 0x2DFBE4u;
    {
        const bool branch_taken_0x2dfbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFBE4u;
        // 0x2dfbe8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfbe4) {
            ctx->pc = 0x2DFC00u;
            goto label_2dfc00;
        }
    }
    ctx->pc = 0x2DFBECu;
label_2dfbec:
    // 0x2dfbec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2dfbecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2dfbf0:
    // 0x2dfbf0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2dfbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2dfbf4:
    // 0x2dfbf4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2dfbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2dfbf8:
    // 0x2dfbf8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2dfbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2dfbfc:
    // 0x2dfbfc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2dfbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2dfc00:
    // 0x2dfc00: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x2dfc00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
label_2dfc04:
    // 0x2dfc04: 0x1000000e  b           . + 4 + (0xE << 2)
label_2dfc08:
    if (ctx->pc == 0x2DFC08u) {
        ctx->pc = 0x2DFC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC04u;
        // 0x2dfc08: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFC0Cu;
        goto label_2dfc0c;
    }
    ctx->pc = 0x2DFC04u;
    {
        const bool branch_taken_0x2dfc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC04u;
        // 0x2dfc08: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfc04) {
            ctx->pc = 0x2DFC40u;
            goto label_2dfc40;
        }
    }
    ctx->pc = 0x2DFC0Cu;
label_2dfc0c:
    // 0x2dfc0c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2dfc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2dfc10:
    // 0x2dfc10: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2dfc10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2dfc14:
    // 0x2dfc14: 0x40f809  jalr        $v0
label_2dfc18:
    if (ctx->pc == 0x2DFC18u) {
        ctx->pc = 0x2DFC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC14u;
        // 0x2dfc18: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFC1Cu;
        goto label_2dfc1c;
    }
    ctx->pc = 0x2DFC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DFC1Cu);
        ctx->pc = 0x2DFC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC14u;
        // 0x2dfc18: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFC14u, 0x2DFC1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DFC1Cu;
label_2dfc1c:
    // 0x2dfc1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dfc1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dfc20:
    // 0x2dfc20: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2dfc20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2dfc24:
    // 0x2dfc24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dfc24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dfc28:
    // 0x2dfc28: 0xc0ca318  jal         func_328C60
label_2dfc2c:
    if (ctx->pc == 0x2DFC2Cu) {
        ctx->pc = 0x2DFC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC28u;
        // 0x2dfc2c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFC30u;
        goto label_2dfc30;
    }
    ctx->pc = 0x2DFC28u;
    SET_GPR_U32(ctx, 31, 0x2DFC30u);
    ctx->pc = 0x2DFC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFC28u;
    // 0x2dfc2c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DFC28u, 0x2DFC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFC30u;
label_2dfc30:
    // 0x2dfc30: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2dfc30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2dfc34:
    // 0x2dfc34: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x2dfc34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
label_2dfc38:
    // 0x2dfc38: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2dfc38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2dfc3c:
    // 0x2dfc3c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2dfc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2dfc40:
    // 0x2dfc40: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dfc40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dfc44:
    // 0x2dfc44: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2dfc44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2dfc48:
    // 0x2dfc48: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2dfc4c:
    if (ctx->pc == 0x2DFC4Cu) {
        ctx->pc = 0x2DFC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC48u;
        // 0x2dfc4c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFC50u;
        goto label_2dfc50;
    }
    ctx->pc = 0x2DFC48u;
    {
        const bool branch_taken_0x2dfc48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC48u;
        // 0x2dfc4c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfc48) {
            ctx->pc = 0x2DFC98u;
            goto label_2dfc98;
        }
    }
    ctx->pc = 0x2DFC50u;
label_2dfc50:
    // 0x2dfc50: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2dfc50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dfc54:
    // 0x2dfc54: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dfc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dfc58:
    // 0x2dfc58: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dfc58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dfc5c:
    // 0x2dfc5c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2dfc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2dfc60:
    // 0x2dfc60: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dfc60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dfc64:
    // 0x2dfc64: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dfc64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2dfc68:
    // 0x2dfc68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dfc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dfc6c:
    // 0x2dfc6c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2dfc6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2dfc70:
    // 0x2dfc70: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2dfc70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dfc74:
    // 0x2dfc74: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2dfc74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2dfc78:
    // 0x2dfc78: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2dfc78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2dfc7c:
    // 0x2dfc7c: 0xa0f809  jalr        $a1
label_2dfc80:
    if (ctx->pc == 0x2DFC80u) {
        ctx->pc = 0x2DFC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC7Cu;
        // 0x2dfc80: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFC84u;
        goto label_2dfc84;
    }
    ctx->pc = 0x2DFC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DFC84u);
        ctx->pc = 0x2DFC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC7Cu;
        // 0x2dfc80: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFC7Cu, 0x2DFC84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DFC84u;
label_2dfc84:
    // 0x2dfc84: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2dfc84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2dfc88:
    // 0x2dfc88: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2dfc8c:
    if (ctx->pc == 0x2DFC8Cu) {
        ctx->pc = 0x2DFC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC88u;
        // 0x2dfc8c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFC90u;
        goto label_2dfc90;
    }
    ctx->pc = 0x2DFC88u;
    {
        const bool branch_taken_0x2dfc88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC88u;
        // 0x2dfc8c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfc88) {
            ctx->pc = 0x2DFC58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dfc58;
        }
    }
    ctx->pc = 0x2DFC90u;
label_2dfc90:
    // 0x2dfc90: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2dfc90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2dfc94:
    // 0x2dfc94: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2dfc94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2dfc98:
    // 0x2dfc98: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2dfc98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dfc9c:
    // 0x2dfc9c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2dfc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dfca0:
    // 0x2dfca0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2dfca0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2dfca4:
    // 0x2dfca4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2dfca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2dfca8:
    // 0x2dfca8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2dfca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2dfcac:
    // 0x2dfcac: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2dfcacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2dfcb0:
    // 0x2dfcb0: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2dfcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2dfcb4:
    // 0x2dfcb4: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2dfcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2dfcb8:
    // 0x2dfcb8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2dfcb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2dfcbc:
    // 0x2dfcbc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2dfcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2dfcc0:
    // 0x2dfcc0: 0x60f809  jalr        $v1
label_2dfcc4:
    if (ctx->pc == 0x2DFCC4u) {
        ctx->pc = 0x2DFCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFCC0u;
        // 0x2dfcc4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFCC8u;
        goto label_2dfcc8;
    }
    ctx->pc = 0x2DFCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DFCC8u);
        ctx->pc = 0x2DFCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFCC0u;
        // 0x2dfcc4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFCC0u, 0x2DFCC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DFCC8u;
label_2dfcc8:
    // 0x2dfcc8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2dfcc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2dfccc:
    // 0x2dfccc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2dfcccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2dfcd0:
    // 0x2dfcd0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2dfcd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2dfcd4:
    // 0x2dfcd4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2dfcd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2dfcd8:
    // 0x2dfcd8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2dfcd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2dfcdc:
    // 0x2dfcdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2dfcdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2dfce0:
    // 0x2dfce0: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x2dfce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2dfce4:
    // 0x2dfce4: 0x3e00008  jr          $ra
label_2dfce8:
    if (ctx->pc == 0x2DFCE8u) {
        ctx->pc = 0x2DFCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFCE4u;
        // 0x2dfce8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFCECu;
        goto label_2dfcec;
    }
    ctx->pc = 0x2DFCE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DFCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFCE4u;
        // 0x2dfce8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFCE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DFCECu;
label_2dfcec:
    // 0x2dfcec: 0x0  nop
    ctx->pc = 0x2dfcecu;
    // NOP
label_2dfcf0:
    // 0x2dfcf0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2dfcf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2dfcf4:
    // 0x2dfcf4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2dfcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2dfcf8:
    // 0x2dfcf8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2dfcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2dfcfc:
    // 0x2dfcfc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2dfcfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2dfd00:
    // 0x2dfd00: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2dfd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2dfd04:
    // 0x2dfd04: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2dfd04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dfd08:
    // 0x2dfd08: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2dfd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2dfd0c:
    // 0x2dfd0c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2dfd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_2dfd10:
    // 0x2dfd10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2dfd10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2dfd14:
    // 0x2dfd14: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x2dfd14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
label_2dfd18:
    // 0x2dfd18: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dfd18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dfd1c:
    // 0x2dfd1c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2dfd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dfd20:
    // 0x2dfd20: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2dfd20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dfd24:
    // 0x2dfd24: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dfd24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dfd28:
    // 0x2dfd28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2dfd28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2dfd2c:
    // 0x2dfd2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2dfd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2dfd30:
    // 0x2dfd30: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2dfd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2dfd34:
    // 0x2dfd34: 0x8c71fffc  lw          $s1, -0x4($v1)
    ctx->pc = 0x2dfd34u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2dfd38:
    // 0x2dfd38: 0xc0b609c  jal         func_2D8270
label_2dfd3c:
    if (ctx->pc == 0x2DFD3Cu) {
        ctx->pc = 0x2DFD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD38u;
        // 0x2dfd3c: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFD40u;
        goto label_2dfd40;
    }
    ctx->pc = 0x2DFD38u;
    SET_GPR_U32(ctx, 31, 0x2DFD40u);
    ctx->pc = 0x2DFD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFD38u;
    // 0x2dfd3c: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2DFD38u, 0x2DFD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFD40u;
label_2dfd40:
    // 0x2dfd40: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2dfd40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2dfd44:
    // 0x2dfd44: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2dfd48:
    if (ctx->pc == 0x2DFD48u) {
        ctx->pc = 0x2DFD4Cu;
        goto label_2dfd4c;
    }
    ctx->pc = 0x2DFD44u;
    {
        const bool branch_taken_0x2dfd44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2dfd44) {
            ctx->pc = 0x2DFD70u;
            goto label_2dfd70;
        }
    }
    ctx->pc = 0x2DFD4Cu;
label_2dfd4c:
    // 0x2dfd4c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2dfd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dfd50:
    // 0x2dfd50: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2dfd50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2dfd54:
    // 0x2dfd54: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2dfd58:
    if (ctx->pc == 0x2DFD58u) {
        ctx->pc = 0x2DFD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD54u;
        // 0x2dfd58: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFD5Cu;
        goto label_2dfd5c;
    }
    ctx->pc = 0x2DFD54u;
    {
        const bool branch_taken_0x2dfd54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD54u;
        // 0x2dfd58: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfd54) {
            ctx->pc = 0x2DFD6Cu;
            goto label_2dfd6c;
        }
    }
    ctx->pc = 0x2DFD5Cu;
label_2dfd5c:
    // 0x2dfd5c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2dfd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2dfd60:
    // 0x2dfd60: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2dfd60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2dfd64:
    // 0x2dfd64: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2dfd68:
    if (ctx->pc == 0x2DFD68u) {
        ctx->pc = 0x2DFD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD64u;
        // 0x2dfd68: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFD6Cu;
        goto label_2dfd6c;
    }
    ctx->pc = 0x2DFD64u;
    {
        const bool branch_taken_0x2dfd64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD64u;
        // 0x2dfd68: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfd64) {
            ctx->pc = 0x2DFD70u;
            goto label_2dfd70;
        }
    }
    ctx->pc = 0x2DFD6Cu;
label_2dfd6c:
    // 0x2dfd6c: 0x8c5343dc  lw          $s3, 0x43DC($v0)
    ctx->pc = 0x2dfd6cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2dfd70:
    // 0x2dfd70: 0x56600065  bnel        $s3, $zero, . + 4 + (0x65 << 2)
label_2dfd74:
    if (ctx->pc == 0x2DFD74u) {
        ctx->pc = 0x2DFD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD70u;
        // 0x2dfd74: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFD78u;
        goto label_2dfd78;
    }
    ctx->pc = 0x2DFD70u;
    {
        const bool branch_taken_0x2dfd70 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dfd70) {
            ctx->pc = 0x2DFD74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DFD70u;
            // 0x2dfd74: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DFF08u;
            goto label_2dff08;
        }
    }
    ctx->pc = 0x2DFD78u;
label_2dfd78:
    // 0x2dfd78: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2dfd78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dfd7c:
    // 0x2dfd7c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2dfd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2dfd80:
    // 0x2dfd80: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2dfd80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2dfd84:
    // 0x2dfd84: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2dfd88:
    if (ctx->pc == 0x2DFD88u) {
        ctx->pc = 0x2DFD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD84u;
        // 0x2dfd88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFD8Cu;
        goto label_2dfd8c;
    }
    ctx->pc = 0x2DFD84u;
    {
        const bool branch_taken_0x2dfd84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DFD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD84u;
        // 0x2dfd88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfd84) {
            ctx->pc = 0x2DFD94u;
            goto label_2dfd94;
        }
    }
    ctx->pc = 0x2DFD8Cu;
label_2dfd8c:
    // 0x2dfd8c: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2dfd8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2dfd90:
    // 0x2dfd90: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2dfd90u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dfd94:
    // 0x2dfd94: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
label_2dfd98:
    if (ctx->pc == 0x2DFD98u) {
        ctx->pc = 0x2DFD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD94u;
        // 0x2dfd98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFD9Cu;
        goto label_2dfd9c;
    }
    ctx->pc = 0x2DFD94u;
    {
        const bool branch_taken_0x2dfd94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD94u;
        // 0x2dfd98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfd94) {
            ctx->pc = 0x2DFE20u;
            goto label_2dfe20;
        }
    }
    ctx->pc = 0x2DFD9Cu;
label_2dfd9c:
    // 0x2dfd9c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2dfd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2dfda0:
    // 0x2dfda0: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2dfda0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2dfda4:
    // 0x2dfda4: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2dfda8:
    if (ctx->pc == 0x2DFDA8u) {
        ctx->pc = 0x2DFDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDA4u;
        // 0x2dfda8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFDACu;
        goto label_2dfdac;
    }
    ctx->pc = 0x2DFDA4u;
    {
        const bool branch_taken_0x2dfda4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DFDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDA4u;
        // 0x2dfda8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfda4) {
            ctx->pc = 0x2DFDB4u;
            goto label_2dfdb4;
        }
    }
    ctx->pc = 0x2DFDACu;
label_2dfdac:
    // 0x2dfdac: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2dfdacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2dfdb0:
    // 0x2dfdb0: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2dfdb0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dfdb4:
    // 0x2dfdb4: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
label_2dfdb8:
    if (ctx->pc == 0x2DFDB8u) {
        ctx->pc = 0x2DFDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDB4u;
        // 0x2dfdb8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFDBCu;
        goto label_2dfdbc;
    }
    ctx->pc = 0x2DFDB4u;
    {
        const bool branch_taken_0x2dfdb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDB4u;
        // 0x2dfdb8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfdb4) {
            ctx->pc = 0x2DFE1Cu;
            goto label_2dfe1c;
        }
    }
    ctx->pc = 0x2DFDBCu;
label_2dfdbc:
    // 0x2dfdbc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2dfdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dfdc0:
    // 0x2dfdc0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2dfdc4:
    if (ctx->pc == 0x2DFDC4u) {
        ctx->pc = 0x2DFDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDC0u;
        // 0x2dfdc4: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFDC8u;
        goto label_2dfdc8;
    }
    ctx->pc = 0x2DFDC0u;
    {
        const bool branch_taken_0x2dfdc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDC0u;
        // 0x2dfdc4: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfdc0) {
            ctx->pc = 0x2DFDD0u;
            goto label_2dfdd0;
        }
    }
    ctx->pc = 0x2DFDC8u;
label_2dfdc8:
    // 0x2dfdc8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2dfdcc:
    if (ctx->pc == 0x2DFDCCu) {
        ctx->pc = 0x2DFDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDC8u;
        // 0x2dfdcc: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFDD0u;
        goto label_2dfdd0;
    }
    ctx->pc = 0x2DFDC8u;
    {
        const bool branch_taken_0x2dfdc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDC8u;
        // 0x2dfdcc: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfdc8) {
            ctx->pc = 0x2DFDD8u;
            goto label_2dfdd8;
        }
    }
    ctx->pc = 0x2DFDD0u;
label_2dfdd0:
    // 0x2dfdd0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2dfdd0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dfdd4:
    // 0x2dfdd4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2dfdd4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2dfdd8:
    // 0x2dfdd8: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2dfdd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2dfddc:
    // 0x2dfddc: 0x1200003c  beqz        $s0, . + 4 + (0x3C << 2)
label_2dfde0:
    if (ctx->pc == 0x2DFDE0u) {
        ctx->pc = 0x2DFDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDDCu;
        // 0x2dfde0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFDE4u;
        goto label_2dfde4;
    }
    ctx->pc = 0x2DFDDCu;
    {
        const bool branch_taken_0x2dfddc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDDCu;
        // 0x2dfde0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfddc) {
            ctx->pc = 0x2DFED0u;
            goto label_2dfed0;
        }
    }
    ctx->pc = 0x2DFDE4u;
label_2dfde4:
    // 0x2dfde4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2dfde4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dfde8:
    // 0x2dfde8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2dfde8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dfdec:
    // 0x2dfdec: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2dfdecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2dfdf0:
    // 0x2dfdf0: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2dfdf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2dfdf4:
    // 0x2dfdf4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2dfdf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2dfdf8:
    // 0x2dfdf8: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2dfdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2dfdfc:
    // 0x2dfdfc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2dfdfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2dfe00:
    // 0x2dfe00: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2dfe00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dfe04:
    // 0x2dfe04: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2dfe04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2dfe08:
    // 0x2dfe08: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2dfe08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2dfe0c:
    // 0x2dfe0c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_2dfe10:
    if (ctx->pc == 0x2DFE10u) {
        ctx->pc = 0x2DFE14u;
        goto label_2dfe14;
    }
    ctx->pc = 0x2DFE0Cu;
    {
        const bool branch_taken_0x2dfe0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dfe0c) {
            ctx->pc = 0x2DFE9Cu;
            goto label_2dfe9c;
        }
    }
    ctx->pc = 0x2DFE14u;
label_2dfe14:
    // 0x2dfe14: 0x10000026  b           . + 4 + (0x26 << 2)
label_2dfe18:
    if (ctx->pc == 0x2DFE18u) {
        ctx->pc = 0x2DFE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE14u;
        // 0x2dfe18: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFE1Cu;
        goto label_2dfe1c;
    }
    ctx->pc = 0x2DFE14u;
    {
        const bool branch_taken_0x2dfe14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE14u;
        // 0x2dfe18: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfe14) {
            ctx->pc = 0x2DFEB0u;
            goto label_2dfeb0;
        }
    }
    ctx->pc = 0x2DFE1Cu;
label_2dfe1c:
    // 0x2dfe1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dfe1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dfe20:
    // 0x2dfe20: 0xc0c5bba  jal         func_316EE8
label_2dfe24:
    if (ctx->pc == 0x2DFE24u) {
        ctx->pc = 0x2DFE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE20u;
        // 0x2dfe24: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFE28u;
        goto label_2dfe28;
    }
    ctx->pc = 0x2DFE20u;
    SET_GPR_U32(ctx, 31, 0x2DFE28u);
    ctx->pc = 0x2DFE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFE20u;
    // 0x2dfe24: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DFE20u, 0x2DFE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFE28u;
label_2dfe28:
    // 0x2dfe28: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2dfe28u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2dfe2c:
    // 0x2dfe2c: 0xc0c5bba  jal         func_316EE8
label_2dfe30:
    if (ctx->pc == 0x2DFE30u) {
        ctx->pc = 0x2DFE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE2Cu;
        // 0x2dfe30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFE34u;
        goto label_2dfe34;
    }
    ctx->pc = 0x2DFE2Cu;
    SET_GPR_U32(ctx, 31, 0x2DFE34u);
    ctx->pc = 0x2DFE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFE2Cu;
    // 0x2dfe30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DFE2Cu, 0x2DFE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFE34u;
label_2dfe34:
    // 0x2dfe34: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2dfe34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2dfe38:
    // 0x2dfe38: 0x4601a032  c.eq.s      $f20, $f1
    ctx->pc = 0x2dfe38u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2dfe3c:
    // 0x2dfe3c: 0x0  nop
    ctx->pc = 0x2dfe3cu;
    // NOP
label_2dfe40:
    // 0x2dfe40: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
label_2dfe44:
    if (ctx->pc == 0x2DFE44u) {
        ctx->pc = 0x2DFE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE40u;
        // 0x2dfe44: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFE48u;
        goto label_2dfe48;
    }
    ctx->pc = 0x2DFE40u;
    {
        const bool branch_taken_0x2dfe40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dfe40) {
            ctx->pc = 0x2DFE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DFE40u;
            // 0x2dfe44: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DFE5Cu;
            goto label_2dfe5c;
        }
    }
    ctx->pc = 0x2DFE48u;
label_2dfe48:
    // 0x2dfe48: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2dfe48u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2dfe4c:
    // 0x2dfe4c: 0x0  nop
    ctx->pc = 0x2dfe4cu;
    // NOP
label_2dfe50:
    // 0x2dfe50: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_2dfe54:
    if (ctx->pc == 0x2DFE54u) {
        ctx->pc = 0x2DFE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE50u;
        // 0x2dfe54: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFE58u;
        goto label_2dfe58;
    }
    ctx->pc = 0x2DFE50u;
    {
        const bool branch_taken_0x2dfe50 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DFE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE50u;
        // 0x2dfe54: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfe50) {
            ctx->pc = 0x2DFE60u;
            goto label_2dfe60;
        }
    }
    ctx->pc = 0x2DFE58u;
label_2dfe58:
    // 0x2dfe58: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2dfe58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dfe5c:
    // 0x2dfe5c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2dfe5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2dfe60:
    // 0x2dfe60: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2dfe60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2dfe64:
    // 0x2dfe64: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2dfe68:
    if (ctx->pc == 0x2DFE68u) {
        ctx->pc = 0x2DFE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE64u;
        // 0x2dfe68: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFE6Cu;
        goto label_2dfe6c;
    }
    ctx->pc = 0x2DFE64u;
    {
        const bool branch_taken_0x2dfe64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE64u;
        // 0x2dfe68: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfe64) {
            ctx->pc = 0x2DFED0u;
            goto label_2dfed0;
        }
    }
    ctx->pc = 0x2DFE6Cu;
label_2dfe6c:
    // 0x2dfe6c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2dfe6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dfe70:
    // 0x2dfe70: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2dfe70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dfe74:
    // 0x2dfe74: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2dfe74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2dfe78:
    // 0x2dfe78: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2dfe78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2dfe7c:
    // 0x2dfe7c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2dfe7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2dfe80:
    // 0x2dfe80: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2dfe80u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2dfe84:
    // 0x2dfe84: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2dfe84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2dfe88:
    // 0x2dfe88: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2dfe88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dfe8c:
    // 0x2dfe8c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2dfe8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2dfe90:
    // 0x2dfe90: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2dfe90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2dfe94:
    // 0x2dfe94: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2dfe98:
    if (ctx->pc == 0x2DFE98u) {
        ctx->pc = 0x2DFE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE94u;
        // 0x2dfe98: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFE9Cu;
        goto label_2dfe9c;
    }
    ctx->pc = 0x2DFE94u;
    {
        const bool branch_taken_0x2dfe94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dfe94) {
            ctx->pc = 0x2DFE98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DFE94u;
            // 0x2dfe98: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DFEB0u;
            goto label_2dfeb0;
        }
    }
    ctx->pc = 0x2DFE9Cu;
label_2dfe9c:
    // 0x2dfe9c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2dfe9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2dfea0:
    // 0x2dfea0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2dfea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2dfea4:
    // 0x2dfea4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2dfea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2dfea8:
    // 0x2dfea8: 0x10000006  b           . + 4 + (0x6 << 2)
label_2dfeac:
    if (ctx->pc == 0x2DFEACu) {
        ctx->pc = 0x2DFEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFEA8u;
        // 0x2dfeac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFEB0u;
        goto label_2dfeb0;
    }
    ctx->pc = 0x2DFEA8u;
    {
        const bool branch_taken_0x2dfea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFEA8u;
        // 0x2dfeac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfea8) {
            ctx->pc = 0x2DFEC4u;
            goto label_2dfec4;
        }
    }
    ctx->pc = 0x2DFEB0u;
label_2dfeb0:
    // 0x2dfeb0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2dfeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2dfeb4:
    // 0x2dfeb4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2dfeb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2dfeb8:
    // 0x2dfeb8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2dfeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2dfebc:
    // 0x2dfebc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2dfebcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2dfec0:
    // 0x2dfec0: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2dfec0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2dfec4:
    // 0x2dfec4: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x2dfec4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
label_2dfec8:
    // 0x2dfec8: 0x1000000e  b           . + 4 + (0xE << 2)
label_2dfecc:
    if (ctx->pc == 0x2DFECCu) {
        ctx->pc = 0x2DFECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFEC8u;
        // 0x2dfecc: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFED0u;
        goto label_2dfed0;
    }
    ctx->pc = 0x2DFEC8u;
    {
        const bool branch_taken_0x2dfec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFEC8u;
        // 0x2dfecc: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfec8) {
            ctx->pc = 0x2DFF04u;
            goto label_2dff04;
        }
    }
    ctx->pc = 0x2DFED0u;
label_2dfed0:
    // 0x2dfed0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2dfed0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2dfed4:
    // 0x2dfed4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2dfed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2dfed8:
    // 0x2dfed8: 0x40f809  jalr        $v0
label_2dfedc:
    if (ctx->pc == 0x2DFEDCu) {
        ctx->pc = 0x2DFEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFED8u;
        // 0x2dfedc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFEE0u;
        goto label_2dfee0;
    }
    ctx->pc = 0x2DFED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DFEE0u);
        ctx->pc = 0x2DFEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFED8u;
        // 0x2dfedc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFED8u, 0x2DFEE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DFEE0u;
label_2dfee0:
    // 0x2dfee0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dfee0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dfee4:
    // 0x2dfee4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2dfee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2dfee8:
    // 0x2dfee8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dfee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dfeec:
    // 0x2dfeec: 0xc0ca318  jal         func_328C60
label_2dfef0:
    if (ctx->pc == 0x2DFEF0u) {
        ctx->pc = 0x2DFEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFEECu;
        // 0x2dfef0: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFEF4u;
        goto label_2dfef4;
    }
    ctx->pc = 0x2DFEECu;
    SET_GPR_U32(ctx, 31, 0x2DFEF4u);
    ctx->pc = 0x2DFEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFEECu;
    // 0x2dfef0: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DFEECu, 0x2DFEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFEF4u;
label_2dfef4:
    // 0x2dfef4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2dfef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2dfef8:
    // 0x2dfef8: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x2dfef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
label_2dfefc:
    // 0x2dfefc: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2dfefcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2dff00:
    // 0x2dff00: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2dff00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2dff04:
    // 0x2dff04: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dff04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dff08:
    // 0x2dff08: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2dff08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2dff0c:
    // 0x2dff0c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_2dff10:
    if (ctx->pc == 0x2DFF10u) {
        ctx->pc = 0x2DFF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFF0Cu;
        // 0x2dff10: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFF14u;
        goto label_2dff14;
    }
    ctx->pc = 0x2DFF0Cu;
    {
        const bool branch_taken_0x2dff0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFF0Cu;
        // 0x2dff10: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dff0c) {
            ctx->pc = 0x2DFF60u;
            goto label_2dff60;
        }
    }
    ctx->pc = 0x2DFF14u;
label_2dff14:
    // 0x2dff14: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2dff14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dff18:
    // 0x2dff18: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dff18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dff1c:
    // 0x2dff1c: 0x0  nop
    ctx->pc = 0x2dff1cu;
    // NOP
label_2dff20:
    // 0x2dff20: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dff20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dff24:
    // 0x2dff24: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2dff24u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2dff28:
    // 0x2dff28: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dff28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dff2c:
    // 0x2dff2c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dff2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2dff30:
    // 0x2dff30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dff30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dff34:
    // 0x2dff34: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2dff34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2dff38:
    // 0x2dff38: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2dff38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dff3c:
    // 0x2dff3c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2dff3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2dff40:
    // 0x2dff40: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2dff40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2dff44:
    // 0x2dff44: 0xa0f809  jalr        $a1
label_2dff48:
    if (ctx->pc == 0x2DFF48u) {
        ctx->pc = 0x2DFF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFF44u;
        // 0x2dff48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFF4Cu;
        goto label_2dff4c;
    }
    ctx->pc = 0x2DFF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DFF4Cu);
        ctx->pc = 0x2DFF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFF44u;
        // 0x2dff48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFF44u, 0x2DFF4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DFF4Cu;
label_2dff4c:
    // 0x2dff4c: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2dff4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2dff50:
    // 0x2dff50: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2dff54:
    if (ctx->pc == 0x2DFF54u) {
        ctx->pc = 0x2DFF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFF50u;
        // 0x2dff54: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFF58u;
        goto label_2dff58;
    }
    ctx->pc = 0x2DFF50u;
    {
        const bool branch_taken_0x2dff50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFF50u;
        // 0x2dff54: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dff50) {
            ctx->pc = 0x2DFF20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dff20;
        }
    }
    ctx->pc = 0x2DFF58u;
label_2dff58:
    // 0x2dff58: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2dff58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2dff5c:
    // 0x2dff5c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2dff5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2dff60:
    // 0x2dff60: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2dff60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dff64:
    // 0x2dff64: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2dff64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dff68:
    // 0x2dff68: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2dff68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2dff6c:
    // 0x2dff6c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2dff6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2dff70:
    // 0x2dff70: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2dff70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2dff74:
    // 0x2dff74: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2dff74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2dff78:
    // 0x2dff78: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2dff78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2dff7c:
    // 0x2dff7c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2dff7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2dff80:
    // 0x2dff80: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2dff80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2dff84:
    // 0x2dff84: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2dff84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2dff88:
    // 0x2dff88: 0x60f809  jalr        $v1
label_2dff8c:
    if (ctx->pc == 0x2DFF8Cu) {
        ctx->pc = 0x2DFF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFF88u;
        // 0x2dff8c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFF90u;
        goto label_2dff90;
    }
    ctx->pc = 0x2DFF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DFF90u);
        ctx->pc = 0x2DFF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFF88u;
        // 0x2dff8c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFF88u, 0x2DFF90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DFF90u;
label_2dff90:
    // 0x2dff90: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2dff90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2dff94:
    // 0x2dff94: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2dff94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2dff98:
    // 0x2dff98: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2dff98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2dff9c:
    // 0x2dff9c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2dff9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2dffa0:
    // 0x2dffa0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2dffa0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2dffa4:
    // 0x2dffa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2dffa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2dffa8:
    // 0x2dffa8: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x2dffa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2dffac:
    // 0x2dffac: 0x3e00008  jr          $ra
label_2dffb0:
    if (ctx->pc == 0x2DFFB0u) {
        ctx->pc = 0x2DFFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFFACu;
        // 0x2dffb0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFFB4u;
        goto label_2dffb4;
    }
    ctx->pc = 0x2DFFACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DFFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFFACu;
        // 0x2dffb0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFFACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DFFB4u;
label_2dffb4:
    // 0x2dffb4: 0x0  nop
    ctx->pc = 0x2dffb4u;
    // NOP
label_2dffb8:
    // 0x2dffb8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2dffb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2dffbc:
    // 0x2dffbc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2dffbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2dffc0:
    // 0x2dffc0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2dffc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2dffc4:
    // 0x2dffc4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2dffc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2dffc8:
    // 0x2dffc8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2dffc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2dffcc:
    // 0x2dffcc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2dffccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2dffd0:
    // 0x2dffd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2dffd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2dffd4:
    // 0x2dffd4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2dffd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2dffd8:
    // 0x2dffd8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2dffd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2dffdc:
    // 0x2dffdc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dffdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dffe0:
    // 0x2dffe0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dffe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dffe4:
    // 0x2dffe4: 0xc0c5bf0  jal         func_316FC0
label_2dffe8:
    if (ctx->pc == 0x2DFFE8u) {
        ctx->pc = 0x2DFFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFFE4u;
        // 0x2dffe8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFFECu;
        goto label_2dffec;
    }
    ctx->pc = 0x2DFFE4u;
    SET_GPR_U32(ctx, 31, 0x2DFFECu);
    ctx->pc = 0x2DFFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFFE4u;
    // 0x2dffe8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FC0u, 0x2DFFE4u, 0x2DFFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFFECu;
label_2dffec:
    // 0x2dffec: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2dffecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2dfff0:
    // 0x2dfff0: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2dfff0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2dfff4:
    // 0x2dfff4: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2dfff8:
    if (ctx->pc == 0x2DFFF8u) {
        ctx->pc = 0x2DFFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFFF4u;
        // 0x2dfff8: 0x38530001  xori        $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFFFCu;
        goto label_2dfffc;
    }
    ctx->pc = 0x2DFFF4u;
    {
        const bool branch_taken_0x2dfff4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFFF4u;
        // 0x2dfff8: 0x38530001  xori        $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfff4) {
            ctx->pc = 0x2E0064u;
            goto label_2e0064;
        }
    }
    ctx->pc = 0x2DFFFCu;
label_2dfffc:
    // 0x2dfffc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2dfffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0000:
    // 0x2e0000: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e0000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e0004:
    // 0x2e0004: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e0004u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e0008:
    // 0x2e0008: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e0008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e000c:
    // 0x2e000c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e000cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e0010:
    // 0x2e0010: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e0010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e0014:
    // 0x2e0014: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2e0014u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2e0018:
    // 0x2e0018: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e0018u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e001c:
    // 0x2e001c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e001cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e0020:
    // 0x2e0020: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e0020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e0024:
    // 0x2e0024: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e0024u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e0028:
    // 0x2e0028: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e002c:
    if (ctx->pc == 0x2E002Cu) {
        ctx->pc = 0x2E002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0028u;
        // 0x2e002c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0030u;
        goto label_2e0030;
    }
    ctx->pc = 0x2E0028u;
    {
        const bool branch_taken_0x2e0028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0028) {
            ctx->pc = 0x2E002Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0028u;
            // 0x2e002c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0044u;
            goto label_2e0044;
        }
    }
    ctx->pc = 0x2E0030u;
label_2e0030:
    // 0x2e0030: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e0030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e0034:
    // 0x2e0034: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e0034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e0038:
    // 0x2e0038: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e0038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e003c:
    // 0x2e003c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e0040:
    if (ctx->pc == 0x2E0040u) {
        ctx->pc = 0x2E0040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E003Cu;
        // 0x2e0040: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0044u;
        goto label_2e0044;
    }
    ctx->pc = 0x2E003Cu;
    {
        const bool branch_taken_0x2e003c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E003Cu;
        // 0x2e0040: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e003c) {
            ctx->pc = 0x2E0058u;
            goto label_2e0058;
        }
    }
    ctx->pc = 0x2E0044u;
label_2e0044:
    // 0x2e0044: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e0044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e0048:
    // 0x2e0048: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e0048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e004c:
    // 0x2e004c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e004cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e0050:
    // 0x2e0050: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e0050u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e0054:
    // 0x2e0054: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e0054u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e0058:
    // 0x2e0058: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e0058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e005c:
    // 0x2e005c: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e0060:
    if (ctx->pc == 0x2E0060u) {
        ctx->pc = 0x2E0060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E005Cu;
        // 0x2e0060: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0064u;
        goto label_2e0064;
    }
    ctx->pc = 0x2E005Cu;
    {
        const bool branch_taken_0x2e005c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E005Cu;
        // 0x2e0060: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e005c) {
            ctx->pc = 0x2E0098u;
            goto label_2e0098;
        }
    }
    ctx->pc = 0x2E0064u;
label_2e0064:
    // 0x2e0064: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e0064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e0068:
    // 0x2e0068: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e0068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e006c:
    // 0x2e006c: 0x40f809  jalr        $v0
label_2e0070:
    if (ctx->pc == 0x2E0070u) {
        ctx->pc = 0x2E0070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E006Cu;
        // 0x2e0070: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0074u;
        goto label_2e0074;
    }
    ctx->pc = 0x2E006Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E0074u);
        ctx->pc = 0x2E0070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E006Cu;
        // 0x2e0070: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E006Cu, 0x2E0074u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0074u;
label_2e0074:
    // 0x2e0074: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e0074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e0078:
    // 0x2e0078: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2e0078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2e007c:
    // 0x2e007c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e007cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e0080:
    // 0x2e0080: 0xc0ca318  jal         func_328C60
label_2e0084:
    if (ctx->pc == 0x2E0084u) {
        ctx->pc = 0x2E0084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0080u;
        // 0x2e0084: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0088u;
        goto label_2e0088;
    }
    ctx->pc = 0x2E0080u;
    SET_GPR_U32(ctx, 31, 0x2E0088u);
    ctx->pc = 0x2E0084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0080u;
    // 0x2e0084: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E0080u, 0x2E0088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0088u;
label_2e0088:
    // 0x2e0088: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e0088u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e008c:
    // 0x2e008c: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e008cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e0090:
    // 0x2e0090: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2e0090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2e0094:
    // 0x2e0094: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e0094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e0098:
    // 0x2e0098: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e0098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e009c:
    // 0x2e009c: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e00a0:
    if (ctx->pc == 0x2E00A0u) {
        ctx->pc = 0x2E00A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E009Cu;
        // 0x2e00a0: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E00A4u;
        goto label_2e00a4;
    }
    ctx->pc = 0x2E009Cu;
    {
        const bool branch_taken_0x2e009c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E00A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E009Cu;
        // 0x2e00a0: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e009c) {
            ctx->pc = 0x2E00D0u;
            goto label_2e00d0;
        }
    }
    ctx->pc = 0x2E00A4u;
label_2e00a4:
    // 0x2e00a4: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e00a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e00a8:
    // 0x2e00a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e00a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e00ac:
    // 0x2e00ac: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e00acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e00b0:
    // 0x2e00b0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e00b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e00b4:
    // 0x2e00b4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e00b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e00b8:
    // 0x2e00b8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e00b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e00bc:
    // 0x2e00bc: 0xa0f809  jalr        $a1
label_2e00c0:
    if (ctx->pc == 0x2E00C0u) {
        ctx->pc = 0x2E00C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E00BCu;
        // 0x2e00c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E00C4u;
        goto label_2e00c4;
    }
    ctx->pc = 0x2E00BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E00C4u);
        ctx->pc = 0x2E00C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E00BCu;
        // 0x2e00c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E00BCu, 0x2E00C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E00C4u;
label_2e00c4:
    // 0x2e00c4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e00c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e00c8:
    // 0x2e00c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e00c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e00cc:
    // 0x2e00cc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e00ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e00d0:
    // 0x2e00d0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e00d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e00d4:
    // 0x2e00d4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e00d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e00d8:
    // 0x2e00d8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e00d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e00dc:
    // 0x2e00dc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e00dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e00e0:
    // 0x2e00e0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e00e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e00e4:
    // 0x2e00e4: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e00e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e00e8:
    // 0x2e00e8: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e00e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e00ec:
    // 0x2e00ec: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e00ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e00f0:
    // 0x2e00f0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e00f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e00f4:
    // 0x2e00f4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e00f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e00f8:
    // 0x2e00f8: 0x60f809  jalr        $v1
label_2e00fc:
    if (ctx->pc == 0x2E00FCu) {
        ctx->pc = 0x2E00FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E00F8u;
        // 0x2e00fc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0100u;
        goto label_2e0100;
    }
    ctx->pc = 0x2E00F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E0100u);
        ctx->pc = 0x2E00FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E00F8u;
        // 0x2e00fc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E00F8u, 0x2E0100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0100u;
label_2e0100:
    // 0x2e0100: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e0100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e0104:
    // 0x2e0104: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e0104u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e0108:
    // 0x2e0108: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e0108u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e010c:
    // 0x2e010c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e010cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e0110:
    // 0x2e0110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e0110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e0114:
    // 0x2e0114: 0x3e00008  jr          $ra
label_2e0118:
    if (ctx->pc == 0x2E0118u) {
        ctx->pc = 0x2E0118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0114u;
        // 0x2e0118: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E011Cu;
        goto label_2e011c;
    }
    ctx->pc = 0x2E0114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E0118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0114u;
        // 0x2e0118: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E011Cu;
label_2e011c:
    // 0x2e011c: 0x0  nop
    ctx->pc = 0x2e011cu;
    // NOP
label_2e0120:
    // 0x2e0120: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2e0120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_2e0124:
    // 0x2e0124: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2e0124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_2e0128:
    // 0x2e0128: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2e0128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_2e012c:
    // 0x2e012c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e012cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e0130:
    // 0x2e0130: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2e0130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_2e0134:
    // 0x2e0134: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2e0134u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e0138:
    // 0x2e0138: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2e0138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_2e013c:
    // 0x2e013c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2e013cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e0140:
    // 0x2e0140: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2e0140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_2e0144:
    // 0x2e0144: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2e0144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_2e0148:
    // 0x2e0148: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2e0148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_2e014c:
    // 0x2e014c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e014cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2e0150:
    // 0x2e0150: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e0150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e0154:
    // 0x2e0154: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e0154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e0158:
    // 0x2e0158: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x2e0158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2e015c:
    // 0x2e015c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e015cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e0160:
    // 0x2e0160: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e0160u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e0164:
    // 0x2e0164: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e0164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e0168:
    // 0x2e0168: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e0168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e016c:
    // 0x2e016c: 0x8c75fffc  lw          $s5, -0x4($v1)
    ctx->pc = 0x2e016cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e0170:
    // 0x2e0170: 0xc0b609c  jal         func_2D8270
label_2e0174:
    if (ctx->pc == 0x2E0174u) {
        ctx->pc = 0x2E0174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0170u;
        // 0x2e0174: 0x8c56fffc  lw          $s6, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0178u;
        goto label_2e0178;
    }
    ctx->pc = 0x2E0170u;
    SET_GPR_U32(ctx, 31, 0x2E0178u);
    ctx->pc = 0x2E0174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0170u;
    // 0x2e0174: 0x8c56fffc  lw          $s6, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E0170u, 0x2E0178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0178u;
label_2e0178:
    // 0x2e0178: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e0178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e017c:
    // 0x2e017c: 0x1443003d  bne         $v0, $v1, . + 4 + (0x3D << 2)
label_2e0180:
    if (ctx->pc == 0x2E0180u) {
        ctx->pc = 0x2E0180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E017Cu;
        // 0x2e0180: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0184u;
        goto label_2e0184;
    }
    ctx->pc = 0x2E017Cu;
    {
        const bool branch_taken_0x2e017c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2E0180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E017Cu;
        // 0x2e0180: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e017c) {
            ctx->pc = 0x2E0274u;
            goto label_2e0274;
        }
    }
    ctx->pc = 0x2E0184u;
label_2e0184:
    // 0x2e0184: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x2e0184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_2e0188:
    // 0x2e0188: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x2e0188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_2e018c:
    // 0x2e018c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e018cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e0190:
    // 0x2e0190: 0x262900a  movz        $s2, $s3, $v0
    ctx->pc = 0x2e0190u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 19));
label_2e0194:
    // 0x2e0194: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x2e0194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e0198:
    // 0x2e0198: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x2e0198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2e019c:
    // 0x2e019c: 0x43900a  movz        $s2, $v0, $v1
    ctx->pc = 0x2e019cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
label_2e01a0:
    // 0x2e01a0: 0x12530007  beq         $s2, $s3, . + 4 + (0x7 << 2)
label_2e01a4:
    if (ctx->pc == 0x2E01A4u) {
        ctx->pc = 0x2E01A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01A0u;
        // 0x2e01a4: 0x2a420002  slti        $v0, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E01A8u;
        goto label_2e01a8;
    }
    ctx->pc = 0x2E01A0u;
    {
        const bool branch_taken_0x2e01a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 19));
        ctx->pc = 0x2E01A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01A0u;
        // 0x2e01a4: 0x2a420002  slti        $v0, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e01a0) {
            ctx->pc = 0x2E01C0u;
            goto label_2e01c0;
        }
    }
    ctx->pc = 0x2E01A8u;
label_2e01a8:
    // 0x2e01a8: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
label_2e01ac:
    if (ctx->pc == 0x2E01ACu) {
        ctx->pc = 0x2E01ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01A8u;
        // 0x2e01ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E01B0u;
        goto label_2e01b0;
    }
    ctx->pc = 0x2E01A8u;
    {
        const bool branch_taken_0x2e01a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E01ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01A8u;
        // 0x2e01ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e01a8) {
            ctx->pc = 0x2E0274u;
            goto label_2e0274;
        }
    }
    ctx->pc = 0x2E01B0u;
label_2e01b0:
    // 0x2e01b0: 0x12420006  beq         $s2, $v0, . + 4 + (0x6 << 2)
label_2e01b4:
    if (ctx->pc == 0x2E01B4u) {
        ctx->pc = 0x2E01B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01B0u;
        // 0x2e01b4: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E01B8u;
        goto label_2e01b8;
    }
    ctx->pc = 0x2E01B0u;
    {
        const bool branch_taken_0x2e01b0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E01B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01B0u;
        // 0x2e01b4: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e01b0) {
            ctx->pc = 0x2E01CCu;
            goto label_2e01cc;
        }
    }
    ctx->pc = 0x2E01B8u;
label_2e01b8:
    // 0x2e01b8: 0x1000002e  b           . + 4 + (0x2E << 2)
label_2e01bc:
    if (ctx->pc == 0x2E01BCu) {
        ctx->pc = 0x2E01C0u;
        goto label_2e01c0;
    }
    ctx->pc = 0x2E01B8u;
    {
        const bool branch_taken_0x2e01b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e01b8) {
            ctx->pc = 0x2E0274u;
            goto label_2e0274;
        }
    }
    ctx->pc = 0x2E01C0u;
label_2e01c0:
    // 0x2e01c0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2e01c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2e01c4:
    // 0x2e01c4: 0x1000002b  b           . + 4 + (0x2B << 2)
label_2e01c8:
    if (ctx->pc == 0x2E01C8u) {
        ctx->pc = 0x2E01C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01C4u;
        // 0x2e01c8: 0x8c5443dc  lw          $s4, 0x43DC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E01CCu;
        goto label_2e01cc;
    }
    ctx->pc = 0x2E01C4u;
    {
        const bool branch_taken_0x2e01c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E01C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01C4u;
        // 0x2e01c8: 0x8c5443dc  lw          $s4, 0x43DC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e01c4) {
            ctx->pc = 0x2E0274u;
            goto label_2e0274;
        }
    }
    ctx->pc = 0x2E01CCu;
label_2e01cc:
    // 0x2e01cc: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2e01ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2e01d0:
    // 0x2e01d0: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e01d4:
    if (ctx->pc == 0x2E01D4u) {
        ctx->pc = 0x2E01D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01D0u;
        // 0x2e01d4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E01D8u;
        goto label_2e01d8;
    }
    ctx->pc = 0x2E01D0u;
    {
        const bool branch_taken_0x2e01d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E01D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01D0u;
        // 0x2e01d4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e01d0) {
            ctx->pc = 0x2E0240u;
            goto label_2e0240;
        }
    }
    ctx->pc = 0x2E01D8u;
label_2e01d8:
    // 0x2e01d8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e01d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e01dc:
    // 0x2e01dc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e01dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e01e0:
    // 0x2e01e0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e01e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e01e4:
    // 0x2e01e4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e01e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e01e8:
    // 0x2e01e8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e01e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e01ec:
    // 0x2e01ec: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2e01ecu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2e01f0:
    // 0x2e01f0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e01f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e01f4:
    // 0x2e01f4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e01f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e01f8:
    // 0x2e01f8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e01f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e01fc:
    // 0x2e01fc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e01fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e0200:
    // 0x2e0200: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e0204:
    if (ctx->pc == 0x2E0204u) {
        ctx->pc = 0x2E0204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0200u;
        // 0x2e0204: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0208u;
        goto label_2e0208;
    }
    ctx->pc = 0x2E0200u;
    {
        const bool branch_taken_0x2e0200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0200) {
            ctx->pc = 0x2E0204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0200u;
            // 0x2e0204: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E021Cu;
            goto label_2e021c;
        }
    }
    ctx->pc = 0x2E0208u;
label_2e0208:
    // 0x2e0208: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e0208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e020c:
    // 0x2e020c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e020cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e0210:
    // 0x2e0210: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e0210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e0214:
    // 0x2e0214: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e0218:
    if (ctx->pc == 0x2E0218u) {
        ctx->pc = 0x2E0218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0214u;
        // 0x2e0218: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E021Cu;
        goto label_2e021c;
    }
    ctx->pc = 0x2E0214u;
    {
        const bool branch_taken_0x2e0214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0214u;
        // 0x2e0218: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0214) {
            ctx->pc = 0x2E0230u;
            goto label_2e0230;
        }
    }
    ctx->pc = 0x2E021Cu;
label_2e021c:
    // 0x2e021c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e021cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e0220:
    // 0x2e0220: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e0220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e0224:
    // 0x2e0224: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e0224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e0228:
    // 0x2e0228: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e0228u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e022c:
    // 0x2e022c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e022cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e0230:
    // 0x2e0230: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e0230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e0234:
    // 0x2e0234: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x2e0234u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e0238:
    // 0x2e0238: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e023c:
    if (ctx->pc == 0x2E023Cu) {
        ctx->pc = 0x2E023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0238u;
        // 0x2e023c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0240u;
        goto label_2e0240;
    }
    ctx->pc = 0x2E0238u;
    {
        const bool branch_taken_0x2e0238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0238u;
        // 0x2e023c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0238) {
            ctx->pc = 0x2E0274u;
            goto label_2e0274;
        }
    }
    ctx->pc = 0x2E0240u;
label_2e0240:
    // 0x2e0240: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e0240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e0244:
    // 0x2e0244: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e0244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e0248:
    // 0x2e0248: 0x40f809  jalr        $v0
label_2e024c:
    if (ctx->pc == 0x2E024Cu) {
        ctx->pc = 0x2E024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0248u;
        // 0x2e024c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0250u;
        goto label_2e0250;
    }
    ctx->pc = 0x2E0248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E0250u);
        ctx->pc = 0x2E024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0248u;
        // 0x2e024c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0248u, 0x2E0250u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0250u;
label_2e0250:
    // 0x2e0250: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e0250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e0254:
    // 0x2e0254: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2e0254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2e0258:
    // 0x2e0258: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e0258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e025c:
    // 0x2e025c: 0xc0ca318  jal         func_328C60
label_2e0260:
    if (ctx->pc == 0x2E0260u) {
        ctx->pc = 0x2E0260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E025Cu;
        // 0x2e0260: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0264u;
        goto label_2e0264;
    }
    ctx->pc = 0x2E025Cu;
    SET_GPR_U32(ctx, 31, 0x2E0264u);
    ctx->pc = 0x2E0260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E025Cu;
    // 0x2e0260: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E025Cu, 0x2E0264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0264u;
label_2e0264:
    // 0x2e0264: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e0264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e0268:
    // 0x2e0268: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e0268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e026c:
    // 0x2e026c: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2e026cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2e0270:
    // 0x2e0270: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e0270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e0274:
    // 0x2e0274: 0x5680005f  bnel        $s4, $zero, . + 4 + (0x5F << 2)
label_2e0278:
    if (ctx->pc == 0x2E0278u) {
        ctx->pc = 0x2E0278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0274u;
        // 0x2e0278: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E027Cu;
        goto label_2e027c;
    }
    ctx->pc = 0x2E0274u;
    {
        const bool branch_taken_0x2e0274 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0274) {
            ctx->pc = 0x2E0278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0274u;
            // 0x2e0278: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E03F4u;
            goto label_2e03f4;
        }
    }
    ctx->pc = 0x2E027Cu;
label_2e027c:
    // 0x2e027c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e027cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e0280:
    // 0x2e0280: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e0280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e0284:
    // 0x2e0284: 0x94622cc8  lhu         $v0, 0x2CC8($v1)
    ctx->pc = 0x2e0284u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 11464)));
label_2e0288:
    // 0x2e0288: 0x24662cc8  addiu       $a2, $v1, 0x2CC8
    ctx->pc = 0x2e0288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 11464));
label_2e028c:
    // 0x2e028c: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x2e028cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
label_2e0290:
    // 0x2e0290: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2e0290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2e0294:
    // 0x2e0294: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x2e0294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_2e0298:
    // 0x2e0298: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x2e0298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_2e029c:
    // 0x2e029c: 0xc0c5c68  jal         func_3171A0
label_2e02a0:
    if (ctx->pc == 0x2E02A0u) {
        ctx->pc = 0x2E02A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E029Cu;
        // 0x2e02a0: 0xa4622cc8  sh          $v0, 0x2CC8($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E02A4u;
        goto label_2e02a4;
    }
    ctx->pc = 0x2E029Cu;
    SET_GPR_U32(ctx, 31, 0x2E02A4u);
    ctx->pc = 0x2E02A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E029Cu;
    // 0x2e02a0: 0xa4622cc8  sh          $v0, 0x2CC8($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 11464), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E029Cu, 0x2E02A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E02A4u;
label_2e02a4:
    // 0x2e02a4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2e02a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2e02a8:
    // 0x2e02a8: 0xc0c5c68  jal         func_3171A0
label_2e02ac:
    if (ctx->pc == 0x2E02ACu) {
        ctx->pc = 0x2E02ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02A8u;
        // 0x2e02ac: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E02B0u;
        goto label_2e02b0;
    }
    ctx->pc = 0x2E02A8u;
    SET_GPR_U32(ctx, 31, 0x2E02B0u);
    ctx->pc = 0x2E02ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E02A8u;
    // 0x2e02ac: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E02A8u, 0x2E02B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E02B0u;
label_2e02b0:
    // 0x2e02b0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e02b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e02b4:
    // 0x2e02b4: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x2e02b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e02b8:
    // 0x2e02b8: 0x94860002  lhu         $a2, 0x2($a0)
    ctx->pc = 0x2e02b8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2e02bc:
    // 0x2e02bc: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2e02bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2e02c0:
    // 0x2e02c0: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
label_2e02c4:
    if (ctx->pc == 0x2E02C4u) {
        ctx->pc = 0x2E02C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02C0u;
        // 0x2e02c4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E02C8u;
        goto label_2e02c8;
    }
    ctx->pc = 0x2E02C0u;
    {
        const bool branch_taken_0x2e02c0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E02C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02C0u;
        // 0x2e02c4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e02c0) {
            ctx->pc = 0x2E02E4u;
            goto label_2e02e4;
        }
    }
    ctx->pc = 0x2E02C8u;
label_2e02c8:
    // 0x2e02c8: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_2e02cc:
    if (ctx->pc == 0x2E02CCu) {
        ctx->pc = 0x2E02CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02C8u;
        // 0x2e02cc: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E02D0u;
        goto label_2e02d0;
    }
    ctx->pc = 0x2E02C8u;
    {
        const bool branch_taken_0x2e02c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x2E02CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02C8u;
        // 0x2e02cc: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e02c8) {
            ctx->pc = 0x2E02D8u;
            goto label_2e02d8;
        }
    }
    ctx->pc = 0x2E02D0u;
label_2e02d0:
    // 0x2e02d0: 0x10000004  b           . + 4 + (0x4 << 2)
label_2e02d4:
    if (ctx->pc == 0x2E02D4u) {
        ctx->pc = 0x2E02D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02D0u;
        // 0x2e02d4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E02D8u;
        goto label_2e02d8;
    }
    ctx->pc = 0x2E02D0u;
    {
        const bool branch_taken_0x2e02d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E02D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02D0u;
        // 0x2e02d4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e02d0) {
            ctx->pc = 0x2E02E4u;
            goto label_2e02e4;
        }
    }
    ctx->pc = 0x2E02D8u;
label_2e02d8:
    // 0x2e02d8: 0xc1eb582  jal         func_7AD608
label_2e02dc:
    if (ctx->pc == 0x2E02DCu) {
        ctx->pc = 0x2E02DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02D8u;
        // 0x2e02dc: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E02E0u;
        goto label_2e02e0;
    }
    ctx->pc = 0x2E02D8u;
    SET_GPR_U32(ctx, 31, 0x2E02E0u);
    ctx->pc = 0x2E02DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E02D8u;
    // 0x2e02dc: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x2E02D8u, 0x2E02E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E02E0u;
label_2e02e0:
    // 0x2e02e0: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x2e02e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2e02e4:
    // 0x2e02e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e02e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e02e8:
    // 0x2e02e8: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e02e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e02ec:
    // 0x2e02ec: 0x43900b  movn        $s2, $v0, $v1
    ctx->pc = 0x2e02ecu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
label_2e02f0:
    // 0x2e02f0: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2e02f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2e02f4:
    // 0x2e02f4: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e02f8:
    if (ctx->pc == 0x2E02F8u) {
        ctx->pc = 0x2E02F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02F4u;
        // 0x2e02f8: 0x12902b  sltu        $s2, $zero, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E02FCu;
        goto label_2e02fc;
    }
    ctx->pc = 0x2E02F4u;
    {
        const bool branch_taken_0x2e02f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E02F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02F4u;
        // 0x2e02f8: 0x12902b  sltu        $s2, $zero, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e02f4) {
            ctx->pc = 0x2E0364u;
            goto label_2e0364;
        }
    }
    ctx->pc = 0x2E02FCu;
label_2e02fc:
    // 0x2e02fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e02fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0300:
    // 0x2e0300: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e0300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e0304:
    // 0x2e0304: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e0304u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e0308:
    // 0x2e0308: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e0308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e030c:
    // 0x2e030c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e030cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e0310:
    // 0x2e0310: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e0310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e0314:
    // 0x2e0314: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2e0314u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2e0318:
    // 0x2e0318: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e0318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e031c:
    // 0x2e031c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e031cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e0320:
    // 0x2e0320: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e0320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e0324:
    // 0x2e0324: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e0324u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e0328:
    // 0x2e0328: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e032c:
    if (ctx->pc == 0x2E032Cu) {
        ctx->pc = 0x2E032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0328u;
        // 0x2e032c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0330u;
        goto label_2e0330;
    }
    ctx->pc = 0x2E0328u;
    {
        const bool branch_taken_0x2e0328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0328) {
            ctx->pc = 0x2E032Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0328u;
            // 0x2e032c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0344u;
            goto label_2e0344;
        }
    }
    ctx->pc = 0x2E0330u;
label_2e0330:
    // 0x2e0330: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e0330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e0334:
    // 0x2e0334: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e0334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e0338:
    // 0x2e0338: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e0338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e033c:
    // 0x2e033c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e0340:
    if (ctx->pc == 0x2E0340u) {
        ctx->pc = 0x2E0340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E033Cu;
        // 0x2e0340: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0344u;
        goto label_2e0344;
    }
    ctx->pc = 0x2E033Cu;
    {
        const bool branch_taken_0x2e033c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E033Cu;
        // 0x2e0340: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e033c) {
            ctx->pc = 0x2E0358u;
            goto label_2e0358;
        }
    }
    ctx->pc = 0x2E0344u;
label_2e0344:
    // 0x2e0344: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e0344u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e0348:
    // 0x2e0348: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e0348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e034c:
    // 0x2e034c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e034cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e0350:
    // 0x2e0350: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e0350u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e0354:
    // 0x2e0354: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e0354u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e0358:
    // 0x2e0358: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2e0358u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2e035c:
    // 0x2e035c: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e0360:
    if (ctx->pc == 0x2E0360u) {
        ctx->pc = 0x2E0360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E035Cu;
        // 0x2e0360: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0364u;
        goto label_2e0364;
    }
    ctx->pc = 0x2E035Cu;
    {
        const bool branch_taken_0x2e035c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E035Cu;
        // 0x2e0360: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e035c) {
            ctx->pc = 0x2E0398u;
            goto label_2e0398;
        }
    }
    ctx->pc = 0x2E0364u;
label_2e0364:
    // 0x2e0364: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e0364u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e0368:
    // 0x2e0368: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e0368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e036c:
    // 0x2e036c: 0x40f809  jalr        $v0
label_2e0370:
    if (ctx->pc == 0x2E0370u) {
        ctx->pc = 0x2E0370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E036Cu;
        // 0x2e0370: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0374u;
        goto label_2e0374;
    }
    ctx->pc = 0x2E036Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E0374u);
        ctx->pc = 0x2E0370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E036Cu;
        // 0x2e0370: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E036Cu, 0x2E0374u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0374u;
label_2e0374:
    // 0x2e0374: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e0374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e0378:
    // 0x2e0378: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2e0378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2e037c:
    // 0x2e037c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e037cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e0380:
    // 0x2e0380: 0xc0ca318  jal         func_328C60
label_2e0384:
    if (ctx->pc == 0x2E0384u) {
        ctx->pc = 0x2E0384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0380u;
        // 0x2e0384: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0388u;
        goto label_2e0388;
    }
    ctx->pc = 0x2E0380u;
    SET_GPR_U32(ctx, 31, 0x2E0388u);
    ctx->pc = 0x2E0384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0380u;
    // 0x2e0384: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E0380u, 0x2E0388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0388u;
label_2e0388:
    // 0x2e0388: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e0388u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e038c:
    // 0x2e038c: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2e038cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2e0390:
    // 0x2e0390: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2e0390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2e0394:
    // 0x2e0394: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e0394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e0398:
    // 0x2e0398: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2e0398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e039c:
    // 0x2e039c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e039cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e03a0:
    // 0x2e03a0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e03a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e03a4:
    // 0x2e03a4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e03a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e03a8:
    // 0x2e03a8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e03ac:
    if (ctx->pc == 0x2E03ACu) {
        ctx->pc = 0x2E03ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E03A8u;
        // 0x2e03ac: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E03B0u;
        goto label_2e03b0;
    }
    ctx->pc = 0x2E03A8u;
    {
        const bool branch_taken_0x2e03a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E03ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E03A8u;
        // 0x2e03ac: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e03a8) {
            ctx->pc = 0x2E03C4u;
            goto label_2e03c4;
        }
    }
    ctx->pc = 0x2E03B0u;
label_2e03b0:
    // 0x2e03b0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e03b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e03b4:
    // 0x2e03b4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e03b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e03b8:
    // 0x2e03b8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e03b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e03bc:
    // 0x2e03bc: 0xa0f809  jalr        $a1
label_2e03c0:
    if (ctx->pc == 0x2E03C0u) {
        ctx->pc = 0x2E03C4u;
        goto label_2e03c4;
    }
    ctx->pc = 0x2E03BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E03C4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E03BCu, 0x2E03C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E03C4u;
label_2e03c4:
    // 0x2e03c4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e03c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e03c8:
    // 0x2e03c8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e03c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e03cc:
    // 0x2e03cc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e03ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e03d0:
    // 0x2e03d0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e03d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e03d4:
    // 0x2e03d4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e03d8:
    if (ctx->pc == 0x2E03D8u) {
        ctx->pc = 0x2E03D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E03D4u;
        // 0x2e03d8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E03DCu;
        goto label_2e03dc;
    }
    ctx->pc = 0x2E03D4u;
    {
        const bool branch_taken_0x2e03d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E03D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E03D4u;
        // 0x2e03d8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e03d4) {
            ctx->pc = 0x2E03F0u;
            goto label_2e03f0;
        }
    }
    ctx->pc = 0x2E03DCu;
label_2e03dc:
    // 0x2e03dc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e03dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e03e0:
    // 0x2e03e0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e03e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e03e4:
    // 0x2e03e4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e03e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e03e8:
    // 0x2e03e8: 0xa0f809  jalr        $a1
label_2e03ec:
    if (ctx->pc == 0x2E03ECu) {
        ctx->pc = 0x2E03F0u;
        goto label_2e03f0;
    }
    ctx->pc = 0x2E03E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E03F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E03E8u, 0x2E03F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E03F0u;
label_2e03f0:
    // 0x2e03f0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e03f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e03f4:
    // 0x2e03f4: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e03f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e03f8:
    // 0x2e03f8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2e03fc:
    if (ctx->pc == 0x2E03FCu) {
        ctx->pc = 0x2E03FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E03F8u;
        // 0x2e03fc: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0400u;
        goto label_2e0400;
    }
    ctx->pc = 0x2E03F8u;
    {
        const bool branch_taken_0x2e03f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E03FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E03F8u;
        // 0x2e03fc: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e03f8) {
            ctx->pc = 0x2E0448u;
            goto label_2e0448;
        }
    }
    ctx->pc = 0x2E0400u;
label_2e0400:
    // 0x2e0400: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e0400u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e0404:
    // 0x2e0404: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e0404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e0408:
    // 0x2e0408: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e0408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e040c:
    // 0x2e040c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e040cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e0410:
    // 0x2e0410: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e0410u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e0414:
    // 0x2e0414: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e0414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e0418:
    // 0x2e0418: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e0418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e041c:
    // 0x2e041c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e041cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e0420:
    // 0x2e0420: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e0420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e0424:
    // 0x2e0424: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e0424u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e0428:
    // 0x2e0428: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e0428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e042c:
    // 0x2e042c: 0xa0f809  jalr        $a1
label_2e0430:
    if (ctx->pc == 0x2E0430u) {
        ctx->pc = 0x2E0430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E042Cu;
        // 0x2e0430: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0434u;
        goto label_2e0434;
    }
    ctx->pc = 0x2E042Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0434u);
        ctx->pc = 0x2E0430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E042Cu;
        // 0x2e0430: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E042Cu, 0x2E0434u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0434u;
label_2e0434:
    // 0x2e0434: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2e0434u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e0438:
    // 0x2e0438: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e043c:
    if (ctx->pc == 0x2E043Cu) {
        ctx->pc = 0x2E043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0438u;
        // 0x2e043c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0440u;
        goto label_2e0440;
    }
    ctx->pc = 0x2E0438u;
    {
        const bool branch_taken_0x2e0438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0438u;
        // 0x2e043c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0438) {
            ctx->pc = 0x2E0408u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e0408;
        }
    }
    ctx->pc = 0x2E0440u;
label_2e0440:
    // 0x2e0440: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e0440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e0444:
    // 0x2e0444: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e0444u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e0448:
    // 0x2e0448: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e0448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e044c:
    // 0x2e044c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e044cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e0450:
    // 0x2e0450: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e0450u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e0454:
    // 0x2e0454: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e0454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e0458:
    // 0x2e0458: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e045c:
    // 0x2e045c: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x2e045cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
label_2e0460:
    // 0x2e0460: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e0460u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e0464:
    // 0x2e0464: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x2e0464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2e0468:
    // 0x2e0468: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e0468u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e046c:
    // 0x2e046c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e046cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e0470:
    // 0x2e0470: 0x60f809  jalr        $v1
label_2e0474:
    if (ctx->pc == 0x2E0474u) {
        ctx->pc = 0x2E0474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0470u;
        // 0x2e0474: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0478u;
        goto label_2e0478;
    }
    ctx->pc = 0x2E0470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E0478u);
        ctx->pc = 0x2E0474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0470u;
        // 0x2e0474: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0470u, 0x2E0478u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0478u;
label_2e0478:
    // 0x2e0478: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2e0478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2e047c:
    // 0x2e047c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2e047cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2e0480:
    // 0x2e0480: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2e0480u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2e0484:
    // 0x2e0484: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2e0484u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e0488:
    // 0x2e0488: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2e0488u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e048c:
    // 0x2e048c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2e048cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e0490:
    // 0x2e0490: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2e0490u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e0494:
    // 0x2e0494: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e0494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2e0498:
    // 0x2e0498: 0x3e00008  jr          $ra
label_2e049c:
    if (ctx->pc == 0x2E049Cu) {
        ctx->pc = 0x2E049Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0498u;
        // 0x2e049c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E04A0u;
        goto label_2e04a0;
    }
    ctx->pc = 0x2E0498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E049Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0498u;
        // 0x2e049c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E04A0u;
label_2e04a0:
    // 0x2e04a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e04a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2e04a4:
    // 0x2e04a4: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2e04a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2e04a8:
    // 0x2e04a8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2e04a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2e04ac:
    // 0x2e04ac: 0x24c72cc8  addiu       $a3, $a2, 0x2CC8
    ctx->pc = 0x2e04acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e04b0:
    // 0x2e04b0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2e04b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2e04b4:
    // 0x2e04b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e04b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e04b8:
    // 0x2e04b8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2e04b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2e04bc:
    // 0x2e04bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e04bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e04c0:
    // 0x2e04c0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e04c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2e04c4:
    // 0x2e04c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e04c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e04c8:
    // 0x2e04c8: 0x94c22cc8  lhu         $v0, 0x2CC8($a2)
    ctx->pc = 0x2e04c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e04cc:
    // 0x2e04cc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e04ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e04d0:
    // 0x2e04d0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e04d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e04d4:
    // 0x2e04d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e04d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e04d8:
    // 0x2e04d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e04d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e04dc:
    // 0x2e04dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e04dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e04e0:
    // 0x2e04e0: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2e04e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e04e4:
    // 0x2e04e4: 0xa4c22cc8  sh          $v0, 0x2CC8($a2)
    ctx->pc = 0x2e04e4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2e04e8:
    // 0x2e04e8: 0xc0c5c68  jal         func_3171A0
label_2e04ec:
    if (ctx->pc == 0x2E04ECu) {
        ctx->pc = 0x2E04ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E04E8u;
        // 0x2e04ec: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E04F0u;
        goto label_2e04f0;
    }
    ctx->pc = 0x2E04E8u;
    SET_GPR_U32(ctx, 31, 0x2E04F0u);
    ctx->pc = 0x2E04ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E04E8u;
    // 0x2e04ec: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E04E8u, 0x2E04F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E04F0u;
label_2e04f0:
    // 0x2e04f0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e04f0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e04f4:
    // 0x2e04f4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2e04f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e04f8:
    // 0x2e04f8: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2e04f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2e04fc:
    // 0x2e04fc: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e0500:
    if (ctx->pc == 0x2E0500u) {
        ctx->pc = 0x2E0500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E04FCu;
        // 0x2e0500: 0x94530002  lhu         $s3, 0x2($v0) (Delay Slot)
        SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0504u;
        goto label_2e0504;
    }
    ctx->pc = 0x2E04FCu;
    {
        const bool branch_taken_0x2e04fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E04FCu;
        // 0x2e0500: 0x94530002  lhu         $s3, 0x2($v0) (Delay Slot)
        SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e04fc) {
            ctx->pc = 0x2E056Cu;
            goto label_2e056c;
        }
    }
    ctx->pc = 0x2E0504u;
label_2e0504:
    // 0x2e0504: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e0504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0508:
    // 0x2e0508: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e0508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e050c:
    // 0x2e050c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e050cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e0510:
    // 0x2e0510: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e0510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e0514:
    // 0x2e0514: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e0514u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e0518:
    // 0x2e0518: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e0518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e051c:
    // 0x2e051c: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2e051cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2e0520:
    // 0x2e0520: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e0520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e0524:
    // 0x2e0524: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e0524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e0528:
    // 0x2e0528: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e0528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e052c:
    // 0x2e052c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e052cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e0530:
    // 0x2e0530: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e0534:
    if (ctx->pc == 0x2E0534u) {
        ctx->pc = 0x2E0534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0530u;
        // 0x2e0534: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0538u;
        goto label_2e0538;
    }
    ctx->pc = 0x2E0530u;
    {
        const bool branch_taken_0x2e0530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0530) {
            ctx->pc = 0x2E0534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0530u;
            // 0x2e0534: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E054Cu;
            goto label_2e054c;
        }
    }
    ctx->pc = 0x2E0538u;
label_2e0538:
    // 0x2e0538: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e0538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e053c:
    // 0x2e053c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e053cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e0540:
    // 0x2e0540: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e0540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e0544:
    // 0x2e0544: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e0548:
    if (ctx->pc == 0x2E0548u) {
        ctx->pc = 0x2E0548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0544u;
        // 0x2e0548: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E054Cu;
        goto label_2e054c;
    }
    ctx->pc = 0x2E0544u;
    {
        const bool branch_taken_0x2e0544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0544u;
        // 0x2e0548: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0544) {
            ctx->pc = 0x2E0560u;
            goto label_2e0560;
        }
    }
    ctx->pc = 0x2E054Cu;
label_2e054c:
    // 0x2e054c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e054cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e0550:
    // 0x2e0550: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e0550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e0554:
    // 0x2e0554: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e0554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e0558:
    // 0x2e0558: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e0558u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e055c:
    // 0x2e055c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e055cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e0560:
    // 0x2e0560: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e0560u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e0564:
    // 0x2e0564: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e0568:
    if (ctx->pc == 0x2E0568u) {
        ctx->pc = 0x2E0568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0564u;
        // 0x2e0568: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E056Cu;
        goto label_2e056c;
    }
    ctx->pc = 0x2E0564u;
    {
        const bool branch_taken_0x2e0564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0564u;
        // 0x2e0568: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0564) {
            ctx->pc = 0x2E05A0u;
            goto label_2e05a0;
        }
    }
    ctx->pc = 0x2E056Cu;
label_2e056c:
    // 0x2e056c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e056cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e0570:
    // 0x2e0570: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e0570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e0574:
    // 0x2e0574: 0x40f809  jalr        $v0
label_2e0578:
    if (ctx->pc == 0x2E0578u) {
        ctx->pc = 0x2E0578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0574u;
        // 0x2e0578: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E057Cu;
        goto label_2e057c;
    }
    ctx->pc = 0x2E0574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E057Cu);
        ctx->pc = 0x2E0578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0574u;
        // 0x2e0578: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0574u, 0x2E057Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E057Cu;
label_2e057c:
    // 0x2e057c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e057cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e0580:
    // 0x2e0580: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e0580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e0584:
    // 0x2e0584: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e0584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e0588:
    // 0x2e0588: 0xc0ca318  jal         func_328C60
label_2e058c:
    if (ctx->pc == 0x2E058Cu) {
        ctx->pc = 0x2E058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0588u;
        // 0x2e058c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0590u;
        goto label_2e0590;
    }
    ctx->pc = 0x2E0588u;
    SET_GPR_U32(ctx, 31, 0x2E0590u);
    ctx->pc = 0x2E058Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0588u;
    // 0x2e058c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E0588u, 0x2E0590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0590u;
label_2e0590:
    // 0x2e0590: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e0590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e0594:
    // 0x2e0594: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e0594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e0598:
    // 0x2e0598: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2e0598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2e059c:
    // 0x2e059c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e059cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e05a0:
    // 0x2e05a0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e05a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e05a4:
    // 0x2e05a4: 0x18400014  blez        $v0, . + 4 + (0x14 << 2)
label_2e05a8:
    if (ctx->pc == 0x2E05A8u) {
        ctx->pc = 0x2E05A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E05A4u;
        // 0x2e05a8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E05ACu;
        goto label_2e05ac;
    }
    ctx->pc = 0x2E05A4u;
    {
        const bool branch_taken_0x2e05a4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E05A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E05A4u;
        // 0x2e05a8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e05a4) {
            ctx->pc = 0x2E05F8u;
            goto label_2e05f8;
        }
    }
    ctx->pc = 0x2E05ACu;
label_2e05ac:
    // 0x2e05ac: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e05acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e05b0:
    // 0x2e05b0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e05b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e05b4:
    // 0x2e05b4: 0x0  nop
    ctx->pc = 0x2e05b4u;
    // NOP
label_2e05b8:
    // 0x2e05b8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e05b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e05bc:
    // 0x2e05bc: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e05bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e05c0:
    // 0x2e05c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e05c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e05c4:
    // 0x2e05c4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e05c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e05c8:
    // 0x2e05c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e05c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e05cc:
    // 0x2e05cc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e05ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e05d0:
    // 0x2e05d0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e05d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e05d4:
    // 0x2e05d4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e05d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e05d8:
    // 0x2e05d8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e05d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e05dc:
    // 0x2e05dc: 0xa0f809  jalr        $a1
label_2e05e0:
    if (ctx->pc == 0x2E05E0u) {
        ctx->pc = 0x2E05E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E05DCu;
        // 0x2e05e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E05E4u;
        goto label_2e05e4;
    }
    ctx->pc = 0x2E05DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E05E4u);
        ctx->pc = 0x2E05E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E05DCu;
        // 0x2e05e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E05DCu, 0x2E05E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E05E4u;
label_2e05e4:
    // 0x2e05e4: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2e05e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e05e8:
    // 0x2e05e8: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e05ec:
    if (ctx->pc == 0x2E05ECu) {
        ctx->pc = 0x2E05ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E05E8u;
        // 0x2e05ec: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E05F0u;
        goto label_2e05f0;
    }
    ctx->pc = 0x2E05E8u;
    {
        const bool branch_taken_0x2e05e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E05ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E05E8u;
        // 0x2e05ec: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e05e8) {
            ctx->pc = 0x2E05B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e05b8;
        }
    }
    ctx->pc = 0x2E05F0u;
label_2e05f0:
    // 0x2e05f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e05f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e05f4:
    // 0x2e05f4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e05f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e05f8:
    // 0x2e05f8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e05f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e05fc:
    // 0x2e05fc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e05fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e0600:
    // 0x2e0600: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e0600u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e0604:
    // 0x2e0604: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e0604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e0608:
    // 0x2e0608: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e060c:
    // 0x2e060c: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e060cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e0610:
    // 0x2e0610: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e0610u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e0614:
    // 0x2e0614: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e0614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e0618:
    // 0x2e0618: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e0618u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e061c:
    // 0x2e061c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e061cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e0620:
    // 0x2e0620: 0x60f809  jalr        $v1
label_2e0624:
    if (ctx->pc == 0x2E0624u) {
        ctx->pc = 0x2E0624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0620u;
        // 0x2e0624: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0628u;
        goto label_2e0628;
    }
    ctx->pc = 0x2E0620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E0628u);
        ctx->pc = 0x2E0624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0620u;
        // 0x2e0624: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0620u, 0x2E0628u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0628u;
label_2e0628:
    // 0x2e0628: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e0628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e062c:
    // 0x2e062c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e062cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e0630:
    // 0x2e0630: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e0630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e0634:
    // 0x2e0634: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e0634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e0638:
    // 0x2e0638: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e063c:
    if (ctx->pc == 0x2E063Cu) {
        ctx->pc = 0x2E063Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0638u;
        // 0x2e063c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0640u;
        goto label_2e0640;
    }
    ctx->pc = 0x2E0638u;
    {
        const bool branch_taken_0x2e0638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E063Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0638u;
        // 0x2e063c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0638) {
            ctx->pc = 0x2E0654u;
            goto label_2e0654;
        }
    }
    ctx->pc = 0x2E0640u;
label_2e0640:
    // 0x2e0640: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e0640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e0644:
    // 0x2e0644: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e0644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e0648:
    // 0x2e0648: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e0648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e064c:
    // 0x2e064c: 0xa0f809  jalr        $a1
label_2e0650:
    if (ctx->pc == 0x2E0650u) {
        ctx->pc = 0x2E0654u;
        goto label_2e0654;
    }
    ctx->pc = 0x2E064Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0654u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E064Cu, 0x2E0654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0654u;
label_2e0654:
    // 0x2e0654: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2e0654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e0658:
    // 0x2e0658: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2e0658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e065c:
    // 0x2e065c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e065cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e0660:
    // 0x2e0660: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2e0660u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e0664:
    // 0x2e0664: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e0664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e0668:
    // 0x2e0668: 0x3e00008  jr          $ra
label_2e066c:
    if (ctx->pc == 0x2E066Cu) {
        ctx->pc = 0x2E066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0668u;
        // 0x2e066c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0670u;
        goto label_2e0670;
    }
    ctx->pc = 0x2E0668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0668u;
        // 0x2e066c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E0670u;
label_2e0670:
    // 0x2e0670: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2e0670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_2e0674:
    // 0x2e0674: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2e0674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_2e0678:
    // 0x2e0678: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2e0678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_2e067c:
    // 0x2e067c: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x2e067cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
label_2e0680:
    // 0x2e0680: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2e0680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_2e0684:
    // 0x2e0684: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2e0684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_2e0688:
    // 0x2e0688: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2e0688u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e068c:
    // 0x2e068c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2e068cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_2e0690:
    // 0x2e0690: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2e0690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_2e0694:
    // 0x2e0694: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x2e0694u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e0698:
    // 0x2e0698: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2e0698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_2e069c:
    // 0x2e069c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e069cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2e06a0:
    // 0x2e06a0: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2e06a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2e06a4:
    // 0x2e06a4: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x2e06a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2e06a8:
    // 0x2e06a8: 0x2443fffe  addiu       $v1, $v0, -0x2
    ctx->pc = 0x2e06a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e06ac:
    // 0x2e06ac: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x2e06acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e06b0:
    // 0x2e06b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e06b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e06b4:
    // 0x2e06b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e06b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e06b8:
    // 0x2e06b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e06b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e06bc:
    // 0x2e06bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e06bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e06c0:
    // 0x2e06c0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x2e06c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2e06c4:
    // 0x2e06c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e06c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e06c8:
    // 0x2e06c8: 0x8ca4fffc  lw          $a0, -0x4($a1)
    ctx->pc = 0x2e06c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
label_2e06cc:
    // 0x2e06cc: 0x8c72fffc  lw          $s2, -0x4($v1)
    ctx->pc = 0x2e06ccu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e06d0:
    // 0x2e06d0: 0xc0c5b7a  jal         func_316DE8
label_2e06d4:
    if (ctx->pc == 0x2E06D4u) {
        ctx->pc = 0x2E06D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E06D0u;
        // 0x2e06d4: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E06D8u;
        goto label_2e06d8;
    }
    ctx->pc = 0x2E06D0u;
    SET_GPR_U32(ctx, 31, 0x2E06D8u);
    ctx->pc = 0x2E06D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E06D0u;
    // 0x2e06d4: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E06D0u, 0x2E06D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E06D8u;
label_2e06d8:
    // 0x2e06d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e06d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e06dc:
    // 0x2e06dc: 0xc0c5b7a  jal         func_316DE8
label_2e06e0:
    if (ctx->pc == 0x2E06E0u) {
        ctx->pc = 0x2E06E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E06DCu;
        // 0x2e06e0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E06E4u;
        goto label_2e06e4;
    }
    ctx->pc = 0x2E06DCu;
    SET_GPR_U32(ctx, 31, 0x2E06E4u);
    ctx->pc = 0x2E06E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E06DCu;
    // 0x2e06e0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E06DCu, 0x2E06E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E06E4u;
label_2e06e4:
    // 0x2e06e4: 0x2453ffff  addiu       $s3, $v0, -0x1
    ctx->pc = 0x2e06e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e06e8:
    // 0x2e06e8: 0x96232cc8  lhu         $v1, 0x2CC8($s1)
    ctx->pc = 0x2e06e8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 11464)));
label_2e06ec:
    // 0x2e06ec: 0x26242cc8  addiu       $a0, $s1, 0x2CC8
    ctx->pc = 0x2e06ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 11464));
label_2e06f0:
    // 0x2e06f0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2e06f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2e06f4:
    // 0x2e06f4: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x2e06f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_2e06f8:
    // 0x2e06f8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e06f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e06fc:
    // 0x2e06fc: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2e06fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_2e0700:
    // 0x2e0700: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x2e0700u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_2e0704:
    // 0x2e0704: 0xa6232cc8  sh          $v1, 0x2CC8($s1)
    ctx->pc = 0x2e0704u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2e0708:
    // 0x2e0708: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e0708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e070c:
    // 0x2e070c: 0xc0c5c68  jal         func_3171A0
label_2e0710:
    if (ctx->pc == 0x2E0710u) {
        ctx->pc = 0x2E0710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E070Cu;
        // 0x2e0710: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0714u;
        goto label_2e0714;
    }
    ctx->pc = 0x2E070Cu;
    SET_GPR_U32(ctx, 31, 0x2E0714u);
    ctx->pc = 0x2E0710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E070Cu;
    // 0x2e0710: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E070Cu, 0x2E0714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0714u;
label_2e0714:
    // 0x2e0714: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e0714u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e0718:
    // 0x2e0718: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2e0718u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2e071c:
    // 0x2e071c: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_2e0720:
    if (ctx->pc == 0x2E0720u) {
        ctx->pc = 0x2E0720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E071Cu;
        // 0x2e0720: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0724u;
        goto label_2e0724;
    }
    ctx->pc = 0x2E071Cu;
    {
        const bool branch_taken_0x2e071c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E071Cu;
        // 0x2e0720: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e071c) {
            ctx->pc = 0x2E07A4u;
            goto label_2e07a4;
        }
    }
    ctx->pc = 0x2E0724u;
label_2e0724:
    // 0x2e0724: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e0724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0728:
    // 0x2e0728: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2e0728u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2e072c:
    // 0x2e072c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e072cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e0730:
    // 0x2e0730: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e0730u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e0734:
    // 0x2e0734: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e0734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e0738:
    // 0x2e0738: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2e0738u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2e073c:
    // 0x2e073c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e073cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e0740:
    // 0x2e0740: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e0740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e0744:
    // 0x2e0744: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e0744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e0748:
    // 0x2e0748: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e0748u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e074c:
    // 0x2e074c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e0750:
    if (ctx->pc == 0x2E0750u) {
        ctx->pc = 0x2E0750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E074Cu;
        // 0x2e0750: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0754u;
        goto label_2e0754;
    }
    ctx->pc = 0x2E074Cu;
    {
        const bool branch_taken_0x2e074c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e074c) {
            ctx->pc = 0x2E0750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E074Cu;
            // 0x2e0750: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0768u;
            goto label_2e0768;
        }
    }
    ctx->pc = 0x2E0754u;
label_2e0754:
    // 0x2e0754: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e0754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e0758:
    // 0x2e0758: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e0758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e075c:
    // 0x2e075c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e075cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e0760:
    // 0x2e0760: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e0764:
    if (ctx->pc == 0x2E0764u) {
        ctx->pc = 0x2E0764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0760u;
        // 0x2e0764: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0768u;
        goto label_2e0768;
    }
    ctx->pc = 0x2E0760u;
    {
        const bool branch_taken_0x2e0760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0760u;
        // 0x2e0764: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0760) {
            ctx->pc = 0x2E077Cu;
            goto label_2e077c;
        }
    }
    ctx->pc = 0x2E0768u;
label_2e0768:
    // 0x2e0768: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e0768u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e076c:
    // 0x2e076c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e076cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e0770:
    // 0x2e0770: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e0770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e0774:
    // 0x2e0774: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e0774u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e0778:
    // 0x2e0778: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e0778u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e077c:
    // 0x2e077c: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2e077cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2e0780:
    // 0x2e0780: 0xc0c9d22  jal         func_327488
label_2e0784:
    if (ctx->pc == 0x2E0784u) {
        ctx->pc = 0x2E0784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0780u;
        // 0x2e0784: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0788u;
        goto label_2e0788;
    }
    ctx->pc = 0x2E0780u;
    SET_GPR_U32(ctx, 31, 0x2E0788u);
    ctx->pc = 0x2E0784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0780u;
    // 0x2e0784: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2E0780u, 0x2E0788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0788u;
label_2e0788:
    // 0x2e0788: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_2e078c:
    if (ctx->pc == 0x2E078Cu) {
        ctx->pc = 0x2E078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0788u;
        // 0x2e078c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0790u;
        goto label_2e0790;
    }
    ctx->pc = 0x2E0788u;
    {
        const bool branch_taken_0x2e0788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0788) {
            ctx->pc = 0x2E078Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0788u;
            // 0x2e078c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E07C0u;
            goto label_2e07c0;
        }
    }
    ctx->pc = 0x2E0790u;
label_2e0790:
    // 0x2e0790: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e0790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e0794:
    // 0x2e0794: 0xc0c7c90  jal         func_31F240
label_2e0798:
    if (ctx->pc == 0x2E0798u) {
        ctx->pc = 0x2E0798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0794u;
        // 0x2e0798: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E079Cu;
        goto label_2e079c;
    }
    ctx->pc = 0x2E0794u;
    SET_GPR_U32(ctx, 31, 0x2E079Cu);
    ctx->pc = 0x2E0798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0794u;
    // 0x2e0798: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2E0794u, 0x2E079Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E079Cu;
label_2e079c:
    // 0x2e079c: 0x10000008  b           . + 4 + (0x8 << 2)
label_2e07a0:
    if (ctx->pc == 0x2E07A0u) {
        ctx->pc = 0x2E07A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E079Cu;
        // 0x2e07a0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E07A4u;
        goto label_2e07a4;
    }
    ctx->pc = 0x2E079Cu;
    {
        const bool branch_taken_0x2e079c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E07A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E079Cu;
        // 0x2e07a0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e079c) {
            ctx->pc = 0x2E07C0u;
            goto label_2e07c0;
        }
    }
    ctx->pc = 0x2E07A4u;
label_2e07a4:
    // 0x2e07a4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e07a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e07a8:
    // 0x2e07a8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e07a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e07ac:
    // 0x2e07ac: 0x40f809  jalr        $v0
label_2e07b0:
    if (ctx->pc == 0x2E07B0u) {
        ctx->pc = 0x2E07B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E07ACu;
        // 0x2e07b0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E07B4u;
        goto label_2e07b4;
    }
    ctx->pc = 0x2E07ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E07B4u);
        ctx->pc = 0x2E07B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E07ACu;
        // 0x2e07b0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E07ACu, 0x2E07B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E07B4u;
label_2e07b4:
    // 0x2e07b4: 0xc0c4dba  jal         func_3136E8
label_2e07b8:
    if (ctx->pc == 0x2E07B8u) {
        ctx->pc = 0x2E07B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E07B4u;
        // 0x2e07b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E07BCu;
        goto label_2e07bc;
    }
    ctx->pc = 0x2E07B4u;
    SET_GPR_U32(ctx, 31, 0x2E07BCu);
    ctx->pc = 0x2E07B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E07B4u;
    // 0x2e07b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2E07B4u, 0x2E07BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E07BCu;
label_2e07bc:
    // 0x2e07bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2e07bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e07c0:
    // 0x2e07c0: 0x16a00012  bnez        $s5, . + 4 + (0x12 << 2)
label_2e07c4:
    if (ctx->pc == 0x2E07C4u) {
        ctx->pc = 0x2E07C8u;
        goto label_2e07c8;
    }
    ctx->pc = 0x2E07C0u;
    {
        const bool branch_taken_0x2e07c0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e07c0) {
            ctx->pc = 0x2E080Cu;
            goto label_2e080c;
        }
    }
    ctx->pc = 0x2E07C8u;
label_2e07c8:
    // 0x2e07c8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e07c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e07cc:
    // 0x2e07cc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e07ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e07d0:
    // 0x2e07d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e07d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e07d4:
    // 0x2e07d4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e07d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e07d8:
    // 0x2e07d8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e07dc:
    if (ctx->pc == 0x2E07DCu) {
        ctx->pc = 0x2E07DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E07D8u;
        // 0x2e07dc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E07E0u;
        goto label_2e07e0;
    }
    ctx->pc = 0x2E07D8u;
    {
        const bool branch_taken_0x2e07d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E07DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E07D8u;
        // 0x2e07dc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e07d8) {
            ctx->pc = 0x2E07F4u;
            goto label_2e07f4;
        }
    }
    ctx->pc = 0x2E07E0u;
label_2e07e0:
    // 0x2e07e0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e07e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e07e4:
    // 0x2e07e4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e07e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e07e8:
    // 0x2e07e8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e07e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e07ec:
    // 0x2e07ec: 0xa0f809  jalr        $a1
label_2e07f0:
    if (ctx->pc == 0x2E07F0u) {
        ctx->pc = 0x2E07F4u;
        goto label_2e07f4;
    }
    ctx->pc = 0x2E07ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E07F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E07ECu, 0x2E07F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E07F4u;
label_2e07f4:
    // 0x2e07f4: 0x26c32cc8  addiu       $v1, $s6, 0x2CC8
    ctx->pc = 0x2e07f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 11464));
label_2e07f8:
    // 0x2e07f8: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x2e07f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_2e07fc:
    // 0x2e07fc: 0x96c22cc8  lhu         $v0, 0x2CC8($s6)
    ctx->pc = 0x2e07fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 11464)));
label_2e0800:
    // 0x2e0800: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e0800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e0804:
    // 0x2e0804: 0x10000044  b           . + 4 + (0x44 << 2)
label_2e0808:
    if (ctx->pc == 0x2E0808u) {
        ctx->pc = 0x2E0808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0804u;
        // 0x2e0808: 0xa6c22cc8  sh          $v0, 0x2CC8($s6) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 22), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E080Cu;
        goto label_2e080c;
    }
    ctx->pc = 0x2E0804u;
    {
        const bool branch_taken_0x2e0804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0804u;
        // 0x2e0808: 0xa6c22cc8  sh          $v0, 0x2CC8($s6) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 22), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0804) {
            ctx->pc = 0x2E0918u;
            goto label_2e0918;
        }
    }
    ctx->pc = 0x2E080Cu;
label_2e080c:
    // 0x2e080c: 0x6a10022  bgez        $s5, . + 4 + (0x22 << 2)
label_2e0810:
    if (ctx->pc == 0x2E0810u) {
        ctx->pc = 0x2E0810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E080Cu;
        // 0x2e0810: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0814u;
        goto label_2e0814;
    }
    ctx->pc = 0x2E080Cu;
    {
        const bool branch_taken_0x2e080c = (GPR_S32(ctx, 21) >= 0);
        ctx->pc = 0x2E0810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E080Cu;
        // 0x2e0810: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e080c) {
            ctx->pc = 0x2E0898u;
            goto label_2e0898;
        }
    }
    ctx->pc = 0x2E0814u;
label_2e0814:
    // 0x2e0814: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2e0814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e0818:
    // 0x2e0818: 0xc0c7f2e  jal         func_31FCB8
label_2e081c:
    if (ctx->pc == 0x2E081Cu) {
        ctx->pc = 0x2E081Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0818u;
        // 0x2e081c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0820u;
        goto label_2e0820;
    }
    ctx->pc = 0x2E0818u;
    SET_GPR_U32(ctx, 31, 0x2E0820u);
    ctx->pc = 0x2E081Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0818u;
    // 0x2e081c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FCB8u, 0x2E0818u, 0x2E0820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0820u;
label_2e0820:
    // 0x2e0820: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2e0820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e0824:
    // 0x2e0824: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2e0824u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2e0828:
    // 0x2e0828: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e0828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e082c:
    // 0x2e082c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2e082cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2e0830:
    // 0x2e0830: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e0830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e0834:
    // 0x2e0834: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e0834u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e0838:
    // 0x2e0838: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e0838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e083c:
    // 0x2e083c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e083cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e0840:
    // 0x2e0840: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e0844:
    if (ctx->pc == 0x2E0844u) {
        ctx->pc = 0x2E0844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0840u;
        // 0x2e0844: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0848u;
        goto label_2e0848;
    }
    ctx->pc = 0x2E0840u;
    {
        const bool branch_taken_0x2e0840 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E0844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0840u;
        // 0x2e0844: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0840) {
            ctx->pc = 0x2E085Cu;
            goto label_2e085c;
        }
    }
    ctx->pc = 0x2E0848u;
label_2e0848:
    // 0x2e0848: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e0848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e084c:
    // 0x2e084c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e084cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e0850:
    // 0x2e0850: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e0850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e0854:
    // 0x2e0854: 0xa0f809  jalr        $a1
label_2e0858:
    if (ctx->pc == 0x2E0858u) {
        ctx->pc = 0x2E085Cu;
        goto label_2e085c;
    }
    ctx->pc = 0x2E0854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E085Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0854u, 0x2E085Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E085Cu;
label_2e085c:
    // 0x2e085c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2e085cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e0860:
    // 0x2e0860: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2e0860u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_2e0864:
    // 0x2e0864: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2e0864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e0868:
    // 0x2e0868: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e0868u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e086c:
    // 0x2e086c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e086cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e0870:
    // 0x2e0870: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e0870u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e0874:
    // 0x2e0874: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
label_2e0878:
    if (ctx->pc == 0x2E0878u) {
        ctx->pc = 0x2E0878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0874u;
        // 0x2e0878: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E087Cu;
        goto label_2e087c;
    }
    ctx->pc = 0x2E0874u;
    {
        const bool branch_taken_0x2e0874 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E0878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0874u;
        // 0x2e0878: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0874) {
            ctx->pc = 0x2E0918u;
            goto label_2e0918;
        }
    }
    ctx->pc = 0x2E087Cu;
label_2e087c:
    // 0x2e087c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e087cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e0880:
    // 0x2e0880: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e0880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e0884:
    // 0x2e0884: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e0884u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e0888:
    // 0x2e0888: 0xa0f809  jalr        $a1
label_2e088c:
    if (ctx->pc == 0x2E088Cu) {
        ctx->pc = 0x2E0890u;
        goto label_2e0890;
    }
    ctx->pc = 0x2E0888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0890u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0888u, 0x2E0890u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0890u;
label_2e0890:
    // 0x2e0890: 0x10000022  b           . + 4 + (0x22 << 2)
label_2e0894:
    if (ctx->pc == 0x2E0894u) {
        ctx->pc = 0x2E0894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0890u;
        // 0x2e0894: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0898u;
        goto label_2e0898;
    }
    ctx->pc = 0x2E0890u;
    {
        const bool branch_taken_0x2e0890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0890u;
        // 0x2e0894: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0890) {
            ctx->pc = 0x2E091Cu;
            goto label_2e091c;
        }
    }
    ctx->pc = 0x2E0898u;
label_2e0898:
    // 0x2e0898: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2e0898u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e089c:
    // 0x2e089c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x2e089cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2e08a0:
    // 0x2e08a0: 0xc0c7f62  jal         func_31FD88
label_2e08a4:
    if (ctx->pc == 0x2E08A4u) {
        ctx->pc = 0x2E08A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E08A0u;
        // 0x2e08a4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E08A8u;
        goto label_2e08a8;
    }
    ctx->pc = 0x2E08A0u;
    SET_GPR_U32(ctx, 31, 0x2E08A8u);
    ctx->pc = 0x2E08A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E08A0u;
    // 0x2e08a4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FD88u, 0x2E08A0u, 0x2E08A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E08A8u;
label_2e08a8:
    // 0x2e08a8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2e08a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e08ac:
    // 0x2e08ac: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2e08acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2e08b0:
    // 0x2e08b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e08b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e08b4:
    // 0x2e08b4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2e08b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2e08b8:
    // 0x2e08b8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e08b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e08bc:
    // 0x2e08bc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e08bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e08c0:
    // 0x2e08c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e08c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e08c4:
    // 0x2e08c4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e08c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e08c8:
    // 0x2e08c8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e08cc:
    if (ctx->pc == 0x2E08CCu) {
        ctx->pc = 0x2E08CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E08C8u;
        // 0x2e08cc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E08D0u;
        goto label_2e08d0;
    }
    ctx->pc = 0x2E08C8u;
    {
        const bool branch_taken_0x2e08c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E08CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E08C8u;
        // 0x2e08cc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e08c8) {
            ctx->pc = 0x2E08E4u;
            goto label_2e08e4;
        }
    }
    ctx->pc = 0x2E08D0u;
label_2e08d0:
    // 0x2e08d0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e08d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e08d4:
    // 0x2e08d4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e08d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e08d8:
    // 0x2e08d8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e08d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e08dc:
    // 0x2e08dc: 0xa0f809  jalr        $a1
label_2e08e0:
    if (ctx->pc == 0x2E08E0u) {
        ctx->pc = 0x2E08E4u;
        goto label_2e08e4;
    }
    ctx->pc = 0x2E08DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E08E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E08DCu, 0x2E08E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E08E4u;
label_2e08e4:
    // 0x2e08e4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2e08e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e08e8:
    // 0x2e08e8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2e08e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_2e08ec:
    // 0x2e08ec: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2e08ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e08f0:
    // 0x2e08f0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e08f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e08f4:
    // 0x2e08f4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e08f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e08f8:
    // 0x2e08f8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e08f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e08fc:
    // 0x2e08fc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e0900:
    if (ctx->pc == 0x2E0900u) {
        ctx->pc = 0x2E0900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E08FCu;
        // 0x2e0900: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0904u;
        goto label_2e0904;
    }
    ctx->pc = 0x2E08FCu;
    {
        const bool branch_taken_0x2e08fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E0900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E08FCu;
        // 0x2e0900: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e08fc) {
            ctx->pc = 0x2E0918u;
            goto label_2e0918;
        }
    }
    ctx->pc = 0x2E0904u;
label_2e0904:
    // 0x2e0904: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e0904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e0908:
    // 0x2e0908: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e0908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e090c:
    // 0x2e090c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e090cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e0910:
    // 0x2e0910: 0xa0f809  jalr        $a1
label_2e0914:
    if (ctx->pc == 0x2E0914u) {
        ctx->pc = 0x2E0918u;
        goto label_2e0918;
    }
    ctx->pc = 0x2E0910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0918u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0910u, 0x2E0918u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0918u;
label_2e0918:
    // 0x2e0918: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2e0918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2e091c:
    // 0x2e091c: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x2e091cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_2e0920:
    // 0x2e0920: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2e0924:
    if (ctx->pc == 0x2E0924u) {
        ctx->pc = 0x2E0924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0920u;
        // 0x2e0924: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0928u;
        goto label_2e0928;
    }
    ctx->pc = 0x2E0920u;
    {
        const bool branch_taken_0x2e0920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E0924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0920u;
        // 0x2e0924: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0920) {
            ctx->pc = 0x2E0970u;
            goto label_2e0970;
        }
    }
    ctx->pc = 0x2E0928u;
label_2e0928:
    // 0x2e0928: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e0928u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e092c:
    // 0x2e092c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2e092cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2e0930:
    // 0x2e0930: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2e0930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2e0934:
    // 0x2e0934: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e0934u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e0938:
    // 0x2e0938: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e0938u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e093c:
    // 0x2e093c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e093cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e0940:
    // 0x2e0940: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e0940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e0944:
    // 0x2e0944: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e0944u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e0948:
    // 0x2e0948: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e0948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e094c:
    // 0x2e094c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e094cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e0950:
    // 0x2e0950: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e0950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e0954:
    // 0x2e0954: 0xa0f809  jalr        $a1
label_2e0958:
    if (ctx->pc == 0x2E0958u) {
        ctx->pc = 0x2E0958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0954u;
        // 0x2e0958: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E095Cu;
        goto label_2e095c;
    }
    ctx->pc = 0x2E0954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E095Cu);
        ctx->pc = 0x2E0958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0954u;
        // 0x2e0958: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0954u, 0x2E095Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E095Cu;
label_2e095c:
    // 0x2e095c: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2e095cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e0960:
    // 0x2e0960: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e0964:
    if (ctx->pc == 0x2E0964u) {
        ctx->pc = 0x2E0964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0960u;
        // 0x2e0964: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0968u;
        goto label_2e0968;
    }
    ctx->pc = 0x2E0960u;
    {
        const bool branch_taken_0x2e0960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0960u;
        // 0x2e0964: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0960) {
            ctx->pc = 0x2E0930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e0930;
        }
    }
    ctx->pc = 0x2E0968u;
label_2e0968:
    // 0x2e0968: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x2e0968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_2e096c:
    // 0x2e096c: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x2e096cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_2e0970:
    // 0x2e0970: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x2e0970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2e0974:
    // 0x2e0974: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x2e0974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2e0978:
    // 0x2e0978: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e0978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e097c:
    // 0x2e097c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e097cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e0980:
    // 0x2e0980: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e0984:
    // 0x2e0984: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x2e0984u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_2e0988:
    // 0x2e0988: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x2e0988u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_2e098c:
    // 0x2e098c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2e098cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e0990:
    // 0x2e0990: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e0990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e0994:
    // 0x2e0994: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e0994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e0998:
    // 0x2e0998: 0x60f809  jalr        $v1
label_2e099c:
    if (ctx->pc == 0x2E099Cu) {
        ctx->pc = 0x2E099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0998u;
        // 0x2e099c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E09A0u;
        goto label_2e09a0;
    }
    ctx->pc = 0x2E0998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E09A0u);
        ctx->pc = 0x2E099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0998u;
        // 0x2e099c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0998u, 0x2E09A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E09A0u;
label_2e09a0:
    // 0x2e09a0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e09a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e09a4:
    // 0x2e09a4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e09a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e09a8:
    // 0x2e09a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e09a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e09ac:
    // 0x2e09ac: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e09acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e09b0:
    // 0x2e09b0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e09b4:
    if (ctx->pc == 0x2E09B4u) {
        ctx->pc = 0x2E09B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E09B0u;
        // 0x2e09b4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E09B8u;
        goto label_2e09b8;
    }
    ctx->pc = 0x2E09B0u;
    {
        const bool branch_taken_0x2e09b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E09B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E09B0u;
        // 0x2e09b4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e09b0) {
            ctx->pc = 0x2E09CCu;
            goto label_2e09cc;
        }
    }
    ctx->pc = 0x2E09B8u;
label_2e09b8:
    // 0x2e09b8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e09b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e09bc:
    // 0x2e09bc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e09bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e09c0:
    // 0x2e09c0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e09c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e09c4:
    // 0x2e09c4: 0xa0f809  jalr        $a1
label_2e09c8:
    if (ctx->pc == 0x2E09C8u) {
        ctx->pc = 0x2E09CCu;
        goto label_2e09cc;
    }
    ctx->pc = 0x2E09C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E09CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E09C4u, 0x2E09CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E09CCu;
label_2e09cc:
    // 0x2e09cc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2e09ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2e09d0:
    // 0x2e09d0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2e09d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2e09d4:
    // 0x2e09d4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2e09d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2e09d8:
    // 0x2e09d8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2e09d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e09dc:
    // 0x2e09dc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2e09dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e09e0:
    // 0x2e09e0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2e09e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e09e4:
    // 0x2e09e4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2e09e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e09e8:
    // 0x2e09e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e09e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2e09ec:
    // 0x2e09ec: 0x3e00008  jr          $ra
label_2e09f0:
    if (ctx->pc == 0x2E09F0u) {
        ctx->pc = 0x2E09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E09ECu;
        // 0x2e09f0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E09F4u;
        goto label_2e09f4;
    }
    ctx->pc = 0x2E09ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E09ECu;
        // 0x2e09f0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E09ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E09F4u;
label_2e09f4:
    // 0x2e09f4: 0x0  nop
    ctx->pc = 0x2e09f4u;
    // NOP
label_2e09f8:
    // 0x2e09f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e09f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2e09fc:
    // 0x2e09fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2e09fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2e0a00:
    // 0x2e0a00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e0a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2e0a04:
    // 0x2e0a04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e0a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e0a08:
    // 0x2e0a08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e0a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e0a0c:
    // 0x2e0a0c: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x2e0a0cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0a10:
    // 0x2e0a10: 0x8e020058  lw          $v0, 0x58($s0)
    ctx->pc = 0x2e0a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_2e0a14:
    // 0x2e0a14: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x2e0a14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2e0a18:
    // 0x2e0a18: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_2e0a1c:
    if (ctx->pc == 0x2E0A1Cu) {
        ctx->pc = 0x2E0A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A18u;
        // 0x2e0a1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0A20u;
        goto label_2e0a20;
    }
    ctx->pc = 0x2E0A18u;
    {
        const bool branch_taken_0x2e0a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A18u;
        // 0x2e0a1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0a18) {
            ctx->pc = 0x2E0A58u;
            goto label_2e0a58;
        }
    }
    ctx->pc = 0x2E0A20u;
label_2e0a20:
    // 0x2e0a20: 0x1a20000c  blez        $s1, . + 4 + (0xC << 2)
label_2e0a24:
    if (ctx->pc == 0x2E0A24u) {
        ctx->pc = 0x2E0A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A20u;
        // 0x2e0a24: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0A28u;
        goto label_2e0a28;
    }
    ctx->pc = 0x2E0A20u;
    {
        const bool branch_taken_0x2e0a20 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x2E0A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A20u;
        // 0x2e0a24: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0a20) {
            ctx->pc = 0x2E0A54u;
            goto label_2e0a54;
        }
    }
    ctx->pc = 0x2E0A28u;
label_2e0a28:
    // 0x2e0a28: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2e0a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e0a2c:
    // 0x2e0a2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e0a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e0a30:
    // 0x2e0a30: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e0a30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e0a34:
    // 0x2e0a34: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e0a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e0a38:
    // 0x2e0a38: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e0a38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e0a3c:
    // 0x2e0a3c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e0a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e0a40:
    // 0x2e0a40: 0xa0f809  jalr        $a1
label_2e0a44:
    if (ctx->pc == 0x2E0A44u) {
        ctx->pc = 0x2E0A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A40u;
        // 0x2e0a44: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0A48u;
        goto label_2e0a48;
    }
    ctx->pc = 0x2E0A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0A48u);
        ctx->pc = 0x2E0A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A40u;
        // 0x2e0a44: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0A40u, 0x2E0A48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0A48u;
label_2e0a48:
    // 0x2e0a48: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e0a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0a4c:
    // 0x2e0a4c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e0a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e0a50:
    // 0x2e0a50: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2e0a50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2e0a54:
    // 0x2e0a54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e0a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e0a58:
    // 0x2e0a58: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
label_2e0a5c:
    if (ctx->pc == 0x2E0A5Cu) {
        ctx->pc = 0x2E0A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A58u;
        // 0x2e0a5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0A60u;
        goto label_2e0a60;
    }
    ctx->pc = 0x2E0A58u;
    {
        const bool branch_taken_0x2e0a58 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E0A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A58u;
        // 0x2e0a5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0a58) {
            ctx->pc = 0x2E0A80u;
            goto label_2e0a80;
        }
    }
    ctx->pc = 0x2E0A60u;
label_2e0a60:
    // 0x2e0a60: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e0a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e0a64:
    // 0x2e0a64: 0x8c441634  lw          $a0, 0x1634($v0)
    ctx->pc = 0x2e0a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e0a68:
    // 0x2e0a68: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2e0a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2e0a6c:
    // 0x2e0a6c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_2e0a70:
    if (ctx->pc == 0x2E0A70u) {
        ctx->pc = 0x2E0A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A6Cu;
        // 0x2e0a70: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0A74u;
        goto label_2e0a74;
    }
    ctx->pc = 0x2E0A6Cu;
    {
        const bool branch_taken_0x2e0a6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A6Cu;
        // 0x2e0a70: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0a6c) {
            ctx->pc = 0x2E0A84u;
            goto label_2e0a84;
        }
    }
    ctx->pc = 0x2E0A74u;
label_2e0a74:
    // 0x2e0a74: 0xc0c7b1e  jal         func_31EC78
label_2e0a78:
    if (ctx->pc == 0x2E0A78u) {
        ctx->pc = 0x2E0A7Cu;
        goto label_2e0a7c;
    }
    ctx->pc = 0x2E0A74u;
    SET_GPR_U32(ctx, 31, 0x2E0A7Cu);
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2E0A74u, 0x2E0A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0A7Cu;
label_2e0a7c:
    // 0x2e0a7c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2e0a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e0a80:
    // 0x2e0a80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e0a80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e0a84:
    // 0x2e0a84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e0a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e0a88:
    // 0x2e0a88: 0x3e00008  jr          $ra
label_2e0a8c:
    if (ctx->pc == 0x2E0A8Cu) {
        ctx->pc = 0x2E0A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A88u;
        // 0x2e0a8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0A90u;
        goto label_2e0a90;
    }
    ctx->pc = 0x2E0A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E0A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A88u;
        // 0x2e0a8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E0A90u;
label_2e0a90:
    // 0x2e0a90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e0a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2e0a94:
    // 0x2e0a94: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e0a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e0a98:
    // 0x2e0a98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e0a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e0a9c:
    // 0x2e0a9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e0a9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e0aa0:
    // 0x2e0aa0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e0aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e0aa4:
    // 0x2e0aa4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2e0aa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e0aa8:
    // 0x2e0aa8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2e0aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2e0aac:
    // 0x2e0aac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e0aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e0ab0:
    // 0x2e0ab0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e0ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e0ab4:
    // 0x2e0ab4: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e0ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e0ab8:
    // 0x2e0ab8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e0ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e0abc:
    // 0x2e0abc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e0abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e0ac0:
    // 0x2e0ac0: 0xc0b609c  jal         func_2D8270
label_2e0ac4:
    if (ctx->pc == 0x2E0AC4u) {
        ctx->pc = 0x2E0AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0AC0u;
        // 0x2e0ac4: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0AC8u;
        goto label_2e0ac8;
    }
    ctx->pc = 0x2E0AC0u;
    SET_GPR_U32(ctx, 31, 0x2E0AC8u);
    ctx->pc = 0x2E0AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0AC0u;
    // 0x2e0ac4: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E0AC0u, 0x2E0AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0AC8u;
label_2e0ac8:
    // 0x2e0ac8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e0ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e0acc:
    // 0x2e0acc: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
label_2e0ad0:
    if (ctx->pc == 0x2E0AD0u) {
        ctx->pc = 0x2E0AD4u;
        goto label_2e0ad4;
    }
    ctx->pc = 0x2E0ACCu;
    {
        const bool branch_taken_0x2e0acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e0acc) {
            ctx->pc = 0x2E0AE8u;
            goto label_2e0ae8;
        }
    }
    ctx->pc = 0x2E0AD4u;
label_2e0ad4:
    // 0x2e0ad4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e0ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0ad8:
    // 0x2e0ad8: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e0ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e0adc:
    // 0x2e0adc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2e0ae0:
    if (ctx->pc == 0x2E0AE0u) {
        ctx->pc = 0x2E0AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0ADCu;
        // 0x2e0ae0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0AE4u;
        goto label_2e0ae4;
    }
    ctx->pc = 0x2E0ADCu;
    {
        const bool branch_taken_0x2e0adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E0AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0ADCu;
        // 0x2e0ae0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0adc) {
            ctx->pc = 0x2E0AE8u;
            goto label_2e0ae8;
        }
    }
    ctx->pc = 0x2E0AE4u;
label_2e0ae4:
    // 0x2e0ae4: 0x8c5243dc  lw          $s2, 0x43DC($v0)
    ctx->pc = 0x2e0ae4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2e0ae8:
    // 0x2e0ae8: 0x5640002f  bnel        $s2, $zero, . + 4 + (0x2F << 2)
label_2e0aec:
    if (ctx->pc == 0x2E0AECu) {
        ctx->pc = 0x2E0AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0AE8u;
        // 0x2e0aec: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0AF0u;
        goto label_2e0af0;
    }
    ctx->pc = 0x2E0AE8u;
    {
        const bool branch_taken_0x2e0ae8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0ae8) {
            ctx->pc = 0x2E0AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0AE8u;
            // 0x2e0aec: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0BA8u;
            goto label_2e0ba8;
        }
    }
    ctx->pc = 0x2E0AF0u;
label_2e0af0:
    // 0x2e0af0: 0xc0c5b7a  jal         func_316DE8
label_2e0af4:
    if (ctx->pc == 0x2E0AF4u) {
        ctx->pc = 0x2E0AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0AF0u;
        // 0x2e0af4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0AF8u;
        goto label_2e0af8;
    }
    ctx->pc = 0x2E0AF0u;
    SET_GPR_U32(ctx, 31, 0x2E0AF8u);
    ctx->pc = 0x2E0AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0AF0u;
    // 0x2e0af4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E0AF0u, 0x2E0AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0AF8u;
label_2e0af8:
    // 0x2e0af8: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e0af8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e0afc:
    // 0x2e0afc: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2e0afcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2e0b00:
    // 0x2e0b00: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e0b04:
    if (ctx->pc == 0x2E0B04u) {
        ctx->pc = 0x2E0B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B00u;
        // 0x2e0b04: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0B08u;
        goto label_2e0b08;
    }
    ctx->pc = 0x2E0B00u;
    {
        const bool branch_taken_0x2e0b00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B00u;
        // 0x2e0b04: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0b00) {
            ctx->pc = 0x2E0B70u;
            goto label_2e0b70;
        }
    }
    ctx->pc = 0x2E0B08u;
label_2e0b08:
    // 0x2e0b08: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e0b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0b0c:
    // 0x2e0b0c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e0b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e0b10:
    // 0x2e0b10: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e0b10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e0b14:
    // 0x2e0b14: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e0b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e0b18:
    // 0x2e0b18: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e0b18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e0b1c:
    // 0x2e0b1c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e0b1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e0b20:
    // 0x2e0b20: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2e0b20u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2e0b24:
    // 0x2e0b24: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e0b24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e0b28:
    // 0x2e0b28: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e0b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e0b2c:
    // 0x2e0b2c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e0b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e0b30:
    // 0x2e0b30: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e0b30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e0b34:
    // 0x2e0b34: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e0b38:
    if (ctx->pc == 0x2E0B38u) {
        ctx->pc = 0x2E0B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B34u;
        // 0x2e0b38: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0B3Cu;
        goto label_2e0b3c;
    }
    ctx->pc = 0x2E0B34u;
    {
        const bool branch_taken_0x2e0b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0b34) {
            ctx->pc = 0x2E0B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0B34u;
            // 0x2e0b38: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0B50u;
            goto label_2e0b50;
        }
    }
    ctx->pc = 0x2E0B3Cu;
label_2e0b3c:
    // 0x2e0b3c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e0b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e0b40:
    // 0x2e0b40: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e0b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e0b44:
    // 0x2e0b44: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e0b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e0b48:
    // 0x2e0b48: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e0b4c:
    if (ctx->pc == 0x2E0B4Cu) {
        ctx->pc = 0x2E0B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B48u;
        // 0x2e0b4c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0B50u;
        goto label_2e0b50;
    }
    ctx->pc = 0x2E0B48u;
    {
        const bool branch_taken_0x2e0b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B48u;
        // 0x2e0b4c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0b48) {
            ctx->pc = 0x2E0B64u;
            goto label_2e0b64;
        }
    }
    ctx->pc = 0x2E0B50u;
label_2e0b50:
    // 0x2e0b50: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e0b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e0b54:
    // 0x2e0b54: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e0b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e0b58:
    // 0x2e0b58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e0b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e0b5c:
    // 0x2e0b5c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e0b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e0b60:
    // 0x2e0b60: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e0b60u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e0b64:
    // 0x2e0b64: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e0b64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e0b68:
    // 0x2e0b68: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e0b6c:
    if (ctx->pc == 0x2E0B6Cu) {
        ctx->pc = 0x2E0B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B68u;
        // 0x2e0b6c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0B70u;
        goto label_2e0b70;
    }
    ctx->pc = 0x2E0B68u;
    {
        const bool branch_taken_0x2e0b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B68u;
        // 0x2e0b6c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0b68) {
            ctx->pc = 0x2E0BA4u;
            goto label_2e0ba4;
        }
    }
    ctx->pc = 0x2E0B70u;
label_2e0b70:
    // 0x2e0b70: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e0b70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e0b74:
    // 0x2e0b74: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e0b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e0b78:
    // 0x2e0b78: 0x40f809  jalr        $v0
label_2e0b7c:
    if (ctx->pc == 0x2E0B7Cu) {
        ctx->pc = 0x2E0B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B78u;
        // 0x2e0b7c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0B80u;
        goto label_2e0b80;
    }
    ctx->pc = 0x2E0B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E0B80u);
        ctx->pc = 0x2E0B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B78u;
        // 0x2e0b7c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0B78u, 0x2E0B80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0B80u;
label_2e0b80:
    // 0x2e0b80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e0b80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e0b84:
    // 0x2e0b84: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e0b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e0b88:
    // 0x2e0b88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e0b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e0b8c:
    // 0x2e0b8c: 0xc0ca318  jal         func_328C60
label_2e0b90:
    if (ctx->pc == 0x2E0B90u) {
        ctx->pc = 0x2E0B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B8Cu;
        // 0x2e0b90: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0B94u;
        goto label_2e0b94;
    }
    ctx->pc = 0x2E0B8Cu;
    SET_GPR_U32(ctx, 31, 0x2E0B94u);
    ctx->pc = 0x2E0B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0B8Cu;
    // 0x2e0b90: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E0B8Cu, 0x2E0B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0B94u;
label_2e0b94:
    // 0x2e0b94: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e0b94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e0b98:
    // 0x2e0b98: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e0b98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e0b9c:
    // 0x2e0b9c: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2e0b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2e0ba0:
    // 0x2e0ba0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e0ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e0ba4:
    // 0x2e0ba4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e0ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e0ba8:
    // 0x2e0ba8: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e0bac:
    if (ctx->pc == 0x2E0BACu) {
        ctx->pc = 0x2E0BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0BA8u;
        // 0x2e0bac: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0BB0u;
        goto label_2e0bb0;
    }
    ctx->pc = 0x2E0BA8u;
    {
        const bool branch_taken_0x2e0ba8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E0BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0BA8u;
        // 0x2e0bac: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0ba8) {
            ctx->pc = 0x2E0BDCu;
            goto label_2e0bdc;
        }
    }
    ctx->pc = 0x2E0BB0u;
label_2e0bb0:
    // 0x2e0bb0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e0bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e0bb4:
    // 0x2e0bb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e0bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e0bb8:
    // 0x2e0bb8: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e0bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e0bbc:
    // 0x2e0bbc: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e0bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e0bc0:
    // 0x2e0bc0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e0bc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e0bc4:
    // 0x2e0bc4: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e0bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e0bc8:
    // 0x2e0bc8: 0xa0f809  jalr        $a1
label_2e0bcc:
    if (ctx->pc == 0x2E0BCCu) {
        ctx->pc = 0x2E0BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0BC8u;
        // 0x2e0bcc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0BD0u;
        goto label_2e0bd0;
    }
    ctx->pc = 0x2E0BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0BD0u);
        ctx->pc = 0x2E0BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0BC8u;
        // 0x2e0bcc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0BC8u, 0x2E0BD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0BD0u;
label_2e0bd0:
    // 0x2e0bd0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e0bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e0bd4:
    // 0x2e0bd4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e0bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e0bd8:
    // 0x2e0bd8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e0bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e0bdc:
    // 0x2e0bdc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e0bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e0be0:
    // 0x2e0be0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e0be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e0be4:
    // 0x2e0be4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e0be4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e0be8:
    // 0x2e0be8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e0be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e0bec:
    // 0x2e0bec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e0bf0:
    // 0x2e0bf0: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e0bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e0bf4:
    // 0x2e0bf4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e0bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e0bf8:
    // 0x2e0bf8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e0bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e0bfc:
    // 0x2e0bfc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e0bfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e0c00:
    // 0x2e0c00: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e0c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e0c04:
    // 0x2e0c04: 0x60f809  jalr        $v1
label_2e0c08:
    if (ctx->pc == 0x2E0C08u) {
        ctx->pc = 0x2E0C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0C04u;
        // 0x2e0c08: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0C0Cu;
        goto label_2e0c0c;
    }
    ctx->pc = 0x2E0C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E0C0Cu);
        ctx->pc = 0x2E0C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0C04u;
        // 0x2e0c08: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0C04u, 0x2E0C0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0C0Cu;
label_2e0c0c:
    // 0x2e0c0c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e0c0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e0c10:
    // 0x2e0c10: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e0c10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e0c14:
    // 0x2e0c14: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e0c14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e0c18:
    // 0x2e0c18: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e0c18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e0c1c:
    // 0x2e0c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e0c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e0c20:
    // 0x2e0c20: 0x3e00008  jr          $ra
label_2e0c24:
    if (ctx->pc == 0x2E0C24u) {
        ctx->pc = 0x2E0C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0C20u;
        // 0x2e0c24: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0C28u;
        goto label_2e0c28;
    }
    ctx->pc = 0x2E0C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E0C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0C20u;
        // 0x2e0c24: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E0C28u;
label_2e0c28:
    // 0x2e0c28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e0c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2e0c2c:
    // 0x2e0c2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2e0c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2e0c30:
    // 0x2e0c30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2e0c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2e0c34:
    // 0x2e0c34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e0c34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e0c38:
    // 0x2e0c38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e0c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e0c3c:
    // 0x2e0c3c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e0c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0c40:
    // 0x2e0c40: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2e0c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e0c44:
    // 0x2e0c44: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e0c44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e0c48:
    // 0x2e0c48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e0c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e0c4c:
    // 0x2e0c4c: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x2e0c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e0c50:
    // 0x2e0c50: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2e0c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2e0c54:
    // 0x2e0c54: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x2e0c54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e0c58:
    // 0x2e0c58: 0x10600037  beqz        $v1, . + 4 + (0x37 << 2)
label_2e0c5c:
    if (ctx->pc == 0x2E0C5Cu) {
        ctx->pc = 0x2E0C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0C58u;
        // 0x2e0c5c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0C60u;
        goto label_2e0c60;
    }
    ctx->pc = 0x2E0C58u;
    {
        const bool branch_taken_0x2e0c58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0C58u;
        // 0x2e0c5c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0c58) {
            ctx->pc = 0x2E0D38u;
            goto label_2e0d38;
        }
    }
    ctx->pc = 0x2E0C60u;
label_2e0c60:
    // 0x2e0c60: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2e0c60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2e0c64:
    // 0x2e0c64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e0c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e0c68:
    // 0x2e0c68: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2e0c68u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e0c6c:
    // 0x2e0c6c: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2e0c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e0c70:
    // 0x2e0c70: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2e0c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2e0c74:
    // 0x2e0c74: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e0c78:
    // 0x2e0c78: 0xc0c5c68  jal         func_3171A0
label_2e0c7c:
    if (ctx->pc == 0x2E0C7Cu) {
        ctx->pc = 0x2E0C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0C78u;
        // 0x2e0c7c: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0C80u;
        goto label_2e0c80;
    }
    ctx->pc = 0x2E0C78u;
    SET_GPR_U32(ctx, 31, 0x2E0C80u);
    ctx->pc = 0x2E0C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0C78u;
    // 0x2e0c7c: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E0C78u, 0x2E0C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0C80u;
label_2e0c80:
    // 0x2e0c80: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x2e0c80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e0c84:
    // 0x2e0c84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e0c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e0c88:
    // 0x2e0c88: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x2e0c88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e0c8c:
    // 0x2e0c8c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2e0c8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e0c90:
    // 0x2e0c90: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2e0c90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e0c94:
    // 0x2e0c94: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2e0c94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e0c98:
    // 0x2e0c98: 0xc0b6e8c  jal         func_2DBA30
label_2e0c9c:
    if (ctx->pc == 0x2E0C9Cu) {
        ctx->pc = 0x2E0C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0C98u;
        // 0x2e0c9c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0CA0u;
        goto label_2e0ca0;
    }
    ctx->pc = 0x2E0C98u;
    SET_GPR_U32(ctx, 31, 0x2E0CA0u);
    ctx->pc = 0x2E0C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0C98u;
    // 0x2e0c9c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2E0C98u, 0x2E0CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0CA0u;
label_2e0ca0:
    // 0x2e0ca0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2e0ca0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e0ca4:
    // 0x2e0ca4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e0ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0ca8:
    // 0x2e0ca8: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e0cac:
    if (ctx->pc == 0x2E0CACu) {
        ctx->pc = 0x2E0CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0CA8u;
        // 0x2e0cac: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0CB0u;
        goto label_2e0cb0;
    }
    ctx->pc = 0x2E0CA8u;
    {
        const bool branch_taken_0x2e0ca8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E0CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0CA8u;
        // 0x2e0cac: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0ca8) {
            ctx->pc = 0x2E0CDCu;
            goto label_2e0cdc;
        }
    }
    ctx->pc = 0x2E0CB0u;
label_2e0cb0:
    // 0x2e0cb0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2e0cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e0cb4:
    // 0x2e0cb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e0cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e0cb8:
    // 0x2e0cb8: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e0cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e0cbc:
    // 0x2e0cbc: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e0cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e0cc0:
    // 0x2e0cc0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e0cc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e0cc4:
    // 0x2e0cc4: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e0cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e0cc8:
    // 0x2e0cc8: 0xa0f809  jalr        $a1
label_2e0ccc:
    if (ctx->pc == 0x2E0CCCu) {
        ctx->pc = 0x2E0CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0CC8u;
        // 0x2e0ccc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0CD0u;
        goto label_2e0cd0;
    }
    ctx->pc = 0x2E0CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0CD0u);
        ctx->pc = 0x2E0CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0CC8u;
        // 0x2e0ccc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0CC8u, 0x2E0CD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0CD0u;
label_2e0cd0:
    // 0x2e0cd0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e0cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0cd4:
    // 0x2e0cd4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e0cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e0cd8:
    // 0x2e0cd8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2e0cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2e0cdc:
    // 0x2e0cdc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e0cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0ce0:
    // 0x2e0ce0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2e0ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e0ce4:
    // 0x2e0ce4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e0ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e0ce8:
    // 0x2e0ce8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e0ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e0cec:
    // 0x2e0cec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e0cf0:
    // 0x2e0cf0: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x2e0cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_2e0cf4:
    // 0x2e0cf4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e0cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e0cf8:
    // 0x2e0cf8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2e0cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e0cfc:
    // 0x2e0cfc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e0cfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e0d00:
    // 0x2e0d00: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e0d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e0d04:
    // 0x2e0d04: 0x60f809  jalr        $v1
label_2e0d08:
    if (ctx->pc == 0x2E0D08u) {
        ctx->pc = 0x2E0D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0D04u;
        // 0x2e0d08: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0D0Cu;
        goto label_2e0d0c;
    }
    ctx->pc = 0x2E0D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E0D0Cu);
        ctx->pc = 0x2E0D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0D04u;
        // 0x2e0d08: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0D04u, 0x2E0D0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0D0Cu;
label_2e0d0c:
    // 0x2e0d0c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e0d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e0d10:
    // 0x2e0d10: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e0d10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e0d14:
    // 0x2e0d14: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e0d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e0d18:
    // 0x2e0d18: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e0d18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e0d1c:
    // 0x2e0d1c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e0d20:
    if (ctx->pc == 0x2E0D20u) {
        ctx->pc = 0x2E0D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0D1Cu;
        // 0x2e0d20: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0D24u;
        goto label_2e0d24;
    }
    ctx->pc = 0x2E0D1Cu;
    {
        const bool branch_taken_0x2e0d1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E0D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0D1Cu;
        // 0x2e0d20: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0d1c) {
            ctx->pc = 0x2E0D38u;
            goto label_2e0d38;
        }
    }
    ctx->pc = 0x2E0D24u;
label_2e0d24:
    // 0x2e0d24: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e0d24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e0d28:
    // 0x2e0d28: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e0d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e0d2c:
    // 0x2e0d2c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e0d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e0d30:
    // 0x2e0d30: 0xa0f809  jalr        $a1
label_2e0d34:
    if (ctx->pc == 0x2E0D34u) {
        ctx->pc = 0x2E0D38u;
        goto label_2e0d38;
    }
    ctx->pc = 0x2E0D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0D38u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0D30u, 0x2E0D38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0D38u;
label_2e0d38:
    // 0x2e0d38: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2e0d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e0d3c:
    // 0x2e0d3c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2e0d3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e0d40:
    // 0x2e0d40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e0d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e0d44:
    // 0x2e0d44: 0x3e00008  jr          $ra
label_2e0d48:
    if (ctx->pc == 0x2E0D48u) {
        ctx->pc = 0x2E0D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0D44u;
        // 0x2e0d48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0D4Cu;
        goto label_2e0d4c;
    }
    ctx->pc = 0x2E0D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E0D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0D44u;
        // 0x2e0d48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E0D4Cu;
label_2e0d4c:
    // 0x2e0d4c: 0x0  nop
    ctx->pc = 0x2e0d4cu;
    // NOP
}
