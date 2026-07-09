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

// Function: sub_0035C4D8
// Address: 0x35c4d8 - 0x35cec0
void sub_0035C4D8_0x35c4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035C4D8_0x35c4d8");
#endif

    switch (ctx->pc) {
        case 0x35c4d8u: goto label_35c4d8;
        case 0x35c4dcu: goto label_35c4dc;
        case 0x35c4e0u: goto label_35c4e0;
        case 0x35c4e4u: goto label_35c4e4;
        case 0x35c4e8u: goto label_35c4e8;
        case 0x35c4ecu: goto label_35c4ec;
        case 0x35c4f0u: goto label_35c4f0;
        case 0x35c4f4u: goto label_35c4f4;
        case 0x35c4f8u: goto label_35c4f8;
        case 0x35c4fcu: goto label_35c4fc;
        case 0x35c500u: goto label_35c500;
        case 0x35c504u: goto label_35c504;
        case 0x35c508u: goto label_35c508;
        case 0x35c50cu: goto label_35c50c;
        case 0x35c510u: goto label_35c510;
        case 0x35c514u: goto label_35c514;
        case 0x35c518u: goto label_35c518;
        case 0x35c51cu: goto label_35c51c;
        case 0x35c520u: goto label_35c520;
        case 0x35c524u: goto label_35c524;
        case 0x35c528u: goto label_35c528;
        case 0x35c52cu: goto label_35c52c;
        case 0x35c530u: goto label_35c530;
        case 0x35c534u: goto label_35c534;
        case 0x35c538u: goto label_35c538;
        case 0x35c53cu: goto label_35c53c;
        case 0x35c540u: goto label_35c540;
        case 0x35c544u: goto label_35c544;
        case 0x35c548u: goto label_35c548;
        case 0x35c54cu: goto label_35c54c;
        case 0x35c550u: goto label_35c550;
        case 0x35c554u: goto label_35c554;
        case 0x35c558u: goto label_35c558;
        case 0x35c55cu: goto label_35c55c;
        case 0x35c560u: goto label_35c560;
        case 0x35c564u: goto label_35c564;
        case 0x35c568u: goto label_35c568;
        case 0x35c56cu: goto label_35c56c;
        case 0x35c570u: goto label_35c570;
        case 0x35c574u: goto label_35c574;
        case 0x35c578u: goto label_35c578;
        case 0x35c57cu: goto label_35c57c;
        case 0x35c580u: goto label_35c580;
        case 0x35c584u: goto label_35c584;
        case 0x35c588u: goto label_35c588;
        case 0x35c58cu: goto label_35c58c;
        case 0x35c590u: goto label_35c590;
        case 0x35c594u: goto label_35c594;
        case 0x35c598u: goto label_35c598;
        case 0x35c59cu: goto label_35c59c;
        case 0x35c5a0u: goto label_35c5a0;
        case 0x35c5a4u: goto label_35c5a4;
        case 0x35c5a8u: goto label_35c5a8;
        case 0x35c5acu: goto label_35c5ac;
        case 0x35c5b0u: goto label_35c5b0;
        case 0x35c5b4u: goto label_35c5b4;
        case 0x35c5b8u: goto label_35c5b8;
        case 0x35c5bcu: goto label_35c5bc;
        case 0x35c5c0u: goto label_35c5c0;
        case 0x35c5c4u: goto label_35c5c4;
        case 0x35c5c8u: goto label_35c5c8;
        case 0x35c5ccu: goto label_35c5cc;
        case 0x35c5d0u: goto label_35c5d0;
        case 0x35c5d4u: goto label_35c5d4;
        case 0x35c5d8u: goto label_35c5d8;
        case 0x35c5dcu: goto label_35c5dc;
        case 0x35c5e0u: goto label_35c5e0;
        case 0x35c5e4u: goto label_35c5e4;
        case 0x35c5e8u: goto label_35c5e8;
        case 0x35c5ecu: goto label_35c5ec;
        case 0x35c5f0u: goto label_35c5f0;
        case 0x35c5f4u: goto label_35c5f4;
        case 0x35c5f8u: goto label_35c5f8;
        case 0x35c5fcu: goto label_35c5fc;
        case 0x35c600u: goto label_35c600;
        case 0x35c604u: goto label_35c604;
        case 0x35c608u: goto label_35c608;
        case 0x35c60cu: goto label_35c60c;
        case 0x35c610u: goto label_35c610;
        case 0x35c614u: goto label_35c614;
        case 0x35c618u: goto label_35c618;
        case 0x35c61cu: goto label_35c61c;
        case 0x35c620u: goto label_35c620;
        case 0x35c624u: goto label_35c624;
        case 0x35c628u: goto label_35c628;
        case 0x35c62cu: goto label_35c62c;
        case 0x35c630u: goto label_35c630;
        case 0x35c634u: goto label_35c634;
        case 0x35c638u: goto label_35c638;
        case 0x35c63cu: goto label_35c63c;
        case 0x35c640u: goto label_35c640;
        case 0x35c644u: goto label_35c644;
        case 0x35c648u: goto label_35c648;
        case 0x35c64cu: goto label_35c64c;
        case 0x35c650u: goto label_35c650;
        case 0x35c654u: goto label_35c654;
        case 0x35c658u: goto label_35c658;
        case 0x35c65cu: goto label_35c65c;
        case 0x35c660u: goto label_35c660;
        case 0x35c664u: goto label_35c664;
        case 0x35c668u: goto label_35c668;
        case 0x35c66cu: goto label_35c66c;
        case 0x35c670u: goto label_35c670;
        case 0x35c674u: goto label_35c674;
        case 0x35c678u: goto label_35c678;
        case 0x35c67cu: goto label_35c67c;
        case 0x35c680u: goto label_35c680;
        case 0x35c684u: goto label_35c684;
        case 0x35c688u: goto label_35c688;
        case 0x35c68cu: goto label_35c68c;
        case 0x35c690u: goto label_35c690;
        case 0x35c694u: goto label_35c694;
        case 0x35c698u: goto label_35c698;
        case 0x35c69cu: goto label_35c69c;
        case 0x35c6a0u: goto label_35c6a0;
        case 0x35c6a4u: goto label_35c6a4;
        case 0x35c6a8u: goto label_35c6a8;
        case 0x35c6acu: goto label_35c6ac;
        case 0x35c6b0u: goto label_35c6b0;
        case 0x35c6b4u: goto label_35c6b4;
        case 0x35c6b8u: goto label_35c6b8;
        case 0x35c6bcu: goto label_35c6bc;
        case 0x35c6c0u: goto label_35c6c0;
        case 0x35c6c4u: goto label_35c6c4;
        case 0x35c6c8u: goto label_35c6c8;
        case 0x35c6ccu: goto label_35c6cc;
        case 0x35c6d0u: goto label_35c6d0;
        case 0x35c6d4u: goto label_35c6d4;
        case 0x35c6d8u: goto label_35c6d8;
        case 0x35c6dcu: goto label_35c6dc;
        case 0x35c6e0u: goto label_35c6e0;
        case 0x35c6e4u: goto label_35c6e4;
        case 0x35c6e8u: goto label_35c6e8;
        case 0x35c6ecu: goto label_35c6ec;
        case 0x35c6f0u: goto label_35c6f0;
        case 0x35c6f4u: goto label_35c6f4;
        case 0x35c6f8u: goto label_35c6f8;
        case 0x35c6fcu: goto label_35c6fc;
        case 0x35c700u: goto label_35c700;
        case 0x35c704u: goto label_35c704;
        case 0x35c708u: goto label_35c708;
        case 0x35c70cu: goto label_35c70c;
        case 0x35c710u: goto label_35c710;
        case 0x35c714u: goto label_35c714;
        case 0x35c718u: goto label_35c718;
        case 0x35c71cu: goto label_35c71c;
        case 0x35c720u: goto label_35c720;
        case 0x35c724u: goto label_35c724;
        case 0x35c728u: goto label_35c728;
        case 0x35c72cu: goto label_35c72c;
        case 0x35c730u: goto label_35c730;
        case 0x35c734u: goto label_35c734;
        case 0x35c738u: goto label_35c738;
        case 0x35c73cu: goto label_35c73c;
        case 0x35c740u: goto label_35c740;
        case 0x35c744u: goto label_35c744;
        case 0x35c748u: goto label_35c748;
        case 0x35c74cu: goto label_35c74c;
        case 0x35c750u: goto label_35c750;
        case 0x35c754u: goto label_35c754;
        case 0x35c758u: goto label_35c758;
        case 0x35c75cu: goto label_35c75c;
        case 0x35c760u: goto label_35c760;
        case 0x35c764u: goto label_35c764;
        case 0x35c768u: goto label_35c768;
        case 0x35c76cu: goto label_35c76c;
        case 0x35c770u: goto label_35c770;
        case 0x35c774u: goto label_35c774;
        case 0x35c778u: goto label_35c778;
        case 0x35c77cu: goto label_35c77c;
        case 0x35c780u: goto label_35c780;
        case 0x35c784u: goto label_35c784;
        case 0x35c788u: goto label_35c788;
        case 0x35c78cu: goto label_35c78c;
        case 0x35c790u: goto label_35c790;
        case 0x35c794u: goto label_35c794;
        case 0x35c798u: goto label_35c798;
        case 0x35c79cu: goto label_35c79c;
        case 0x35c7a0u: goto label_35c7a0;
        case 0x35c7a4u: goto label_35c7a4;
        case 0x35c7a8u: goto label_35c7a8;
        case 0x35c7acu: goto label_35c7ac;
        case 0x35c7b0u: goto label_35c7b0;
        case 0x35c7b4u: goto label_35c7b4;
        case 0x35c7b8u: goto label_35c7b8;
        case 0x35c7bcu: goto label_35c7bc;
        case 0x35c7c0u: goto label_35c7c0;
        case 0x35c7c4u: goto label_35c7c4;
        case 0x35c7c8u: goto label_35c7c8;
        case 0x35c7ccu: goto label_35c7cc;
        case 0x35c7d0u: goto label_35c7d0;
        case 0x35c7d4u: goto label_35c7d4;
        case 0x35c7d8u: goto label_35c7d8;
        case 0x35c7dcu: goto label_35c7dc;
        case 0x35c7e0u: goto label_35c7e0;
        case 0x35c7e4u: goto label_35c7e4;
        case 0x35c7e8u: goto label_35c7e8;
        case 0x35c7ecu: goto label_35c7ec;
        case 0x35c7f0u: goto label_35c7f0;
        case 0x35c7f4u: goto label_35c7f4;
        case 0x35c7f8u: goto label_35c7f8;
        case 0x35c7fcu: goto label_35c7fc;
        case 0x35c800u: goto label_35c800;
        case 0x35c804u: goto label_35c804;
        case 0x35c808u: goto label_35c808;
        case 0x35c80cu: goto label_35c80c;
        case 0x35c810u: goto label_35c810;
        case 0x35c814u: goto label_35c814;
        case 0x35c818u: goto label_35c818;
        case 0x35c81cu: goto label_35c81c;
        case 0x35c820u: goto label_35c820;
        case 0x35c824u: goto label_35c824;
        case 0x35c828u: goto label_35c828;
        case 0x35c82cu: goto label_35c82c;
        case 0x35c830u: goto label_35c830;
        case 0x35c834u: goto label_35c834;
        case 0x35c838u: goto label_35c838;
        case 0x35c83cu: goto label_35c83c;
        case 0x35c840u: goto label_35c840;
        case 0x35c844u: goto label_35c844;
        case 0x35c848u: goto label_35c848;
        case 0x35c84cu: goto label_35c84c;
        case 0x35c850u: goto label_35c850;
        case 0x35c854u: goto label_35c854;
        case 0x35c858u: goto label_35c858;
        case 0x35c85cu: goto label_35c85c;
        case 0x35c860u: goto label_35c860;
        case 0x35c864u: goto label_35c864;
        case 0x35c868u: goto label_35c868;
        case 0x35c86cu: goto label_35c86c;
        case 0x35c870u: goto label_35c870;
        case 0x35c874u: goto label_35c874;
        case 0x35c878u: goto label_35c878;
        case 0x35c87cu: goto label_35c87c;
        case 0x35c880u: goto label_35c880;
        case 0x35c884u: goto label_35c884;
        case 0x35c888u: goto label_35c888;
        case 0x35c88cu: goto label_35c88c;
        case 0x35c890u: goto label_35c890;
        case 0x35c894u: goto label_35c894;
        case 0x35c898u: goto label_35c898;
        case 0x35c89cu: goto label_35c89c;
        case 0x35c8a0u: goto label_35c8a0;
        case 0x35c8a4u: goto label_35c8a4;
        case 0x35c8a8u: goto label_35c8a8;
        case 0x35c8acu: goto label_35c8ac;
        case 0x35c8b0u: goto label_35c8b0;
        case 0x35c8b4u: goto label_35c8b4;
        case 0x35c8b8u: goto label_35c8b8;
        case 0x35c8bcu: goto label_35c8bc;
        case 0x35c8c0u: goto label_35c8c0;
        case 0x35c8c4u: goto label_35c8c4;
        case 0x35c8c8u: goto label_35c8c8;
        case 0x35c8ccu: goto label_35c8cc;
        case 0x35c8d0u: goto label_35c8d0;
        case 0x35c8d4u: goto label_35c8d4;
        case 0x35c8d8u: goto label_35c8d8;
        case 0x35c8dcu: goto label_35c8dc;
        case 0x35c8e0u: goto label_35c8e0;
        case 0x35c8e4u: goto label_35c8e4;
        case 0x35c8e8u: goto label_35c8e8;
        case 0x35c8ecu: goto label_35c8ec;
        case 0x35c8f0u: goto label_35c8f0;
        case 0x35c8f4u: goto label_35c8f4;
        case 0x35c8f8u: goto label_35c8f8;
        case 0x35c8fcu: goto label_35c8fc;
        case 0x35c900u: goto label_35c900;
        case 0x35c904u: goto label_35c904;
        case 0x35c908u: goto label_35c908;
        case 0x35c90cu: goto label_35c90c;
        case 0x35c910u: goto label_35c910;
        case 0x35c914u: goto label_35c914;
        case 0x35c918u: goto label_35c918;
        case 0x35c91cu: goto label_35c91c;
        case 0x35c920u: goto label_35c920;
        case 0x35c924u: goto label_35c924;
        case 0x35c928u: goto label_35c928;
        case 0x35c92cu: goto label_35c92c;
        case 0x35c930u: goto label_35c930;
        case 0x35c934u: goto label_35c934;
        case 0x35c938u: goto label_35c938;
        case 0x35c93cu: goto label_35c93c;
        case 0x35c940u: goto label_35c940;
        case 0x35c944u: goto label_35c944;
        case 0x35c948u: goto label_35c948;
        case 0x35c94cu: goto label_35c94c;
        case 0x35c950u: goto label_35c950;
        case 0x35c954u: goto label_35c954;
        case 0x35c958u: goto label_35c958;
        case 0x35c95cu: goto label_35c95c;
        case 0x35c960u: goto label_35c960;
        case 0x35c964u: goto label_35c964;
        case 0x35c968u: goto label_35c968;
        case 0x35c96cu: goto label_35c96c;
        case 0x35c970u: goto label_35c970;
        case 0x35c974u: goto label_35c974;
        case 0x35c978u: goto label_35c978;
        case 0x35c97cu: goto label_35c97c;
        case 0x35c980u: goto label_35c980;
        case 0x35c984u: goto label_35c984;
        case 0x35c988u: goto label_35c988;
        case 0x35c98cu: goto label_35c98c;
        case 0x35c990u: goto label_35c990;
        case 0x35c994u: goto label_35c994;
        case 0x35c998u: goto label_35c998;
        case 0x35c99cu: goto label_35c99c;
        case 0x35c9a0u: goto label_35c9a0;
        case 0x35c9a4u: goto label_35c9a4;
        case 0x35c9a8u: goto label_35c9a8;
        case 0x35c9acu: goto label_35c9ac;
        case 0x35c9b0u: goto label_35c9b0;
        case 0x35c9b4u: goto label_35c9b4;
        case 0x35c9b8u: goto label_35c9b8;
        case 0x35c9bcu: goto label_35c9bc;
        case 0x35c9c0u: goto label_35c9c0;
        case 0x35c9c4u: goto label_35c9c4;
        case 0x35c9c8u: goto label_35c9c8;
        case 0x35c9ccu: goto label_35c9cc;
        case 0x35c9d0u: goto label_35c9d0;
        case 0x35c9d4u: goto label_35c9d4;
        case 0x35c9d8u: goto label_35c9d8;
        case 0x35c9dcu: goto label_35c9dc;
        case 0x35c9e0u: goto label_35c9e0;
        case 0x35c9e4u: goto label_35c9e4;
        case 0x35c9e8u: goto label_35c9e8;
        case 0x35c9ecu: goto label_35c9ec;
        case 0x35c9f0u: goto label_35c9f0;
        case 0x35c9f4u: goto label_35c9f4;
        case 0x35c9f8u: goto label_35c9f8;
        case 0x35c9fcu: goto label_35c9fc;
        case 0x35ca00u: goto label_35ca00;
        case 0x35ca04u: goto label_35ca04;
        case 0x35ca08u: goto label_35ca08;
        case 0x35ca0cu: goto label_35ca0c;
        case 0x35ca10u: goto label_35ca10;
        case 0x35ca14u: goto label_35ca14;
        case 0x35ca18u: goto label_35ca18;
        case 0x35ca1cu: goto label_35ca1c;
        case 0x35ca20u: goto label_35ca20;
        case 0x35ca24u: goto label_35ca24;
        case 0x35ca28u: goto label_35ca28;
        case 0x35ca2cu: goto label_35ca2c;
        case 0x35ca30u: goto label_35ca30;
        case 0x35ca34u: goto label_35ca34;
        case 0x35ca38u: goto label_35ca38;
        case 0x35ca3cu: goto label_35ca3c;
        case 0x35ca40u: goto label_35ca40;
        case 0x35ca44u: goto label_35ca44;
        case 0x35ca48u: goto label_35ca48;
        case 0x35ca4cu: goto label_35ca4c;
        case 0x35ca50u: goto label_35ca50;
        case 0x35ca54u: goto label_35ca54;
        case 0x35ca58u: goto label_35ca58;
        case 0x35ca5cu: goto label_35ca5c;
        case 0x35ca60u: goto label_35ca60;
        case 0x35ca64u: goto label_35ca64;
        case 0x35ca68u: goto label_35ca68;
        case 0x35ca6cu: goto label_35ca6c;
        case 0x35ca70u: goto label_35ca70;
        case 0x35ca74u: goto label_35ca74;
        case 0x35ca78u: goto label_35ca78;
        case 0x35ca7cu: goto label_35ca7c;
        case 0x35ca80u: goto label_35ca80;
        case 0x35ca84u: goto label_35ca84;
        case 0x35ca88u: goto label_35ca88;
        case 0x35ca8cu: goto label_35ca8c;
        case 0x35ca90u: goto label_35ca90;
        case 0x35ca94u: goto label_35ca94;
        case 0x35ca98u: goto label_35ca98;
        case 0x35ca9cu: goto label_35ca9c;
        case 0x35caa0u: goto label_35caa0;
        case 0x35caa4u: goto label_35caa4;
        case 0x35caa8u: goto label_35caa8;
        case 0x35caacu: goto label_35caac;
        case 0x35cab0u: goto label_35cab0;
        case 0x35cab4u: goto label_35cab4;
        case 0x35cab8u: goto label_35cab8;
        case 0x35cabcu: goto label_35cabc;
        case 0x35cac0u: goto label_35cac0;
        case 0x35cac4u: goto label_35cac4;
        case 0x35cac8u: goto label_35cac8;
        case 0x35caccu: goto label_35cacc;
        case 0x35cad0u: goto label_35cad0;
        case 0x35cad4u: goto label_35cad4;
        case 0x35cad8u: goto label_35cad8;
        case 0x35cadcu: goto label_35cadc;
        case 0x35cae0u: goto label_35cae0;
        case 0x35cae4u: goto label_35cae4;
        case 0x35cae8u: goto label_35cae8;
        case 0x35caecu: goto label_35caec;
        case 0x35caf0u: goto label_35caf0;
        case 0x35caf4u: goto label_35caf4;
        case 0x35caf8u: goto label_35caf8;
        case 0x35cafcu: goto label_35cafc;
        case 0x35cb00u: goto label_35cb00;
        case 0x35cb04u: goto label_35cb04;
        case 0x35cb08u: goto label_35cb08;
        case 0x35cb0cu: goto label_35cb0c;
        case 0x35cb10u: goto label_35cb10;
        case 0x35cb14u: goto label_35cb14;
        case 0x35cb18u: goto label_35cb18;
        case 0x35cb1cu: goto label_35cb1c;
        case 0x35cb20u: goto label_35cb20;
        case 0x35cb24u: goto label_35cb24;
        case 0x35cb28u: goto label_35cb28;
        case 0x35cb2cu: goto label_35cb2c;
        case 0x35cb30u: goto label_35cb30;
        case 0x35cb34u: goto label_35cb34;
        case 0x35cb38u: goto label_35cb38;
        case 0x35cb3cu: goto label_35cb3c;
        case 0x35cb40u: goto label_35cb40;
        case 0x35cb44u: goto label_35cb44;
        case 0x35cb48u: goto label_35cb48;
        case 0x35cb4cu: goto label_35cb4c;
        case 0x35cb50u: goto label_35cb50;
        case 0x35cb54u: goto label_35cb54;
        case 0x35cb58u: goto label_35cb58;
        case 0x35cb5cu: goto label_35cb5c;
        case 0x35cb60u: goto label_35cb60;
        case 0x35cb64u: goto label_35cb64;
        case 0x35cb68u: goto label_35cb68;
        case 0x35cb6cu: goto label_35cb6c;
        case 0x35cb70u: goto label_35cb70;
        case 0x35cb74u: goto label_35cb74;
        case 0x35cb78u: goto label_35cb78;
        case 0x35cb7cu: goto label_35cb7c;
        case 0x35cb80u: goto label_35cb80;
        case 0x35cb84u: goto label_35cb84;
        case 0x35cb88u: goto label_35cb88;
        case 0x35cb8cu: goto label_35cb8c;
        case 0x35cb90u: goto label_35cb90;
        case 0x35cb94u: goto label_35cb94;
        case 0x35cb98u: goto label_35cb98;
        case 0x35cb9cu: goto label_35cb9c;
        case 0x35cba0u: goto label_35cba0;
        case 0x35cba4u: goto label_35cba4;
        case 0x35cba8u: goto label_35cba8;
        case 0x35cbacu: goto label_35cbac;
        case 0x35cbb0u: goto label_35cbb0;
        case 0x35cbb4u: goto label_35cbb4;
        case 0x35cbb8u: goto label_35cbb8;
        case 0x35cbbcu: goto label_35cbbc;
        case 0x35cbc0u: goto label_35cbc0;
        case 0x35cbc4u: goto label_35cbc4;
        case 0x35cbc8u: goto label_35cbc8;
        case 0x35cbccu: goto label_35cbcc;
        case 0x35cbd0u: goto label_35cbd0;
        case 0x35cbd4u: goto label_35cbd4;
        case 0x35cbd8u: goto label_35cbd8;
        case 0x35cbdcu: goto label_35cbdc;
        case 0x35cbe0u: goto label_35cbe0;
        case 0x35cbe4u: goto label_35cbe4;
        case 0x35cbe8u: goto label_35cbe8;
        case 0x35cbecu: goto label_35cbec;
        case 0x35cbf0u: goto label_35cbf0;
        case 0x35cbf4u: goto label_35cbf4;
        case 0x35cbf8u: goto label_35cbf8;
        case 0x35cbfcu: goto label_35cbfc;
        case 0x35cc00u: goto label_35cc00;
        case 0x35cc04u: goto label_35cc04;
        case 0x35cc08u: goto label_35cc08;
        case 0x35cc0cu: goto label_35cc0c;
        case 0x35cc10u: goto label_35cc10;
        case 0x35cc14u: goto label_35cc14;
        case 0x35cc18u: goto label_35cc18;
        case 0x35cc1cu: goto label_35cc1c;
        case 0x35cc20u: goto label_35cc20;
        case 0x35cc24u: goto label_35cc24;
        case 0x35cc28u: goto label_35cc28;
        case 0x35cc2cu: goto label_35cc2c;
        case 0x35cc30u: goto label_35cc30;
        case 0x35cc34u: goto label_35cc34;
        case 0x35cc38u: goto label_35cc38;
        case 0x35cc3cu: goto label_35cc3c;
        case 0x35cc40u: goto label_35cc40;
        case 0x35cc44u: goto label_35cc44;
        case 0x35cc48u: goto label_35cc48;
        case 0x35cc4cu: goto label_35cc4c;
        case 0x35cc50u: goto label_35cc50;
        case 0x35cc54u: goto label_35cc54;
        case 0x35cc58u: goto label_35cc58;
        case 0x35cc5cu: goto label_35cc5c;
        case 0x35cc60u: goto label_35cc60;
        case 0x35cc64u: goto label_35cc64;
        case 0x35cc68u: goto label_35cc68;
        case 0x35cc6cu: goto label_35cc6c;
        case 0x35cc70u: goto label_35cc70;
        case 0x35cc74u: goto label_35cc74;
        case 0x35cc78u: goto label_35cc78;
        case 0x35cc7cu: goto label_35cc7c;
        case 0x35cc80u: goto label_35cc80;
        case 0x35cc84u: goto label_35cc84;
        case 0x35cc88u: goto label_35cc88;
        case 0x35cc8cu: goto label_35cc8c;
        case 0x35cc90u: goto label_35cc90;
        case 0x35cc94u: goto label_35cc94;
        case 0x35cc98u: goto label_35cc98;
        case 0x35cc9cu: goto label_35cc9c;
        case 0x35cca0u: goto label_35cca0;
        case 0x35cca4u: goto label_35cca4;
        case 0x35cca8u: goto label_35cca8;
        case 0x35ccacu: goto label_35ccac;
        case 0x35ccb0u: goto label_35ccb0;
        case 0x35ccb4u: goto label_35ccb4;
        case 0x35ccb8u: goto label_35ccb8;
        case 0x35ccbcu: goto label_35ccbc;
        case 0x35ccc0u: goto label_35ccc0;
        case 0x35ccc4u: goto label_35ccc4;
        case 0x35ccc8u: goto label_35ccc8;
        case 0x35ccccu: goto label_35cccc;
        case 0x35ccd0u: goto label_35ccd0;
        case 0x35ccd4u: goto label_35ccd4;
        case 0x35ccd8u: goto label_35ccd8;
        case 0x35ccdcu: goto label_35ccdc;
        case 0x35cce0u: goto label_35cce0;
        case 0x35cce4u: goto label_35cce4;
        case 0x35cce8u: goto label_35cce8;
        case 0x35ccecu: goto label_35ccec;
        case 0x35ccf0u: goto label_35ccf0;
        case 0x35ccf4u: goto label_35ccf4;
        case 0x35ccf8u: goto label_35ccf8;
        case 0x35ccfcu: goto label_35ccfc;
        case 0x35cd00u: goto label_35cd00;
        case 0x35cd04u: goto label_35cd04;
        case 0x35cd08u: goto label_35cd08;
        case 0x35cd0cu: goto label_35cd0c;
        case 0x35cd10u: goto label_35cd10;
        case 0x35cd14u: goto label_35cd14;
        case 0x35cd18u: goto label_35cd18;
        case 0x35cd1cu: goto label_35cd1c;
        case 0x35cd20u: goto label_35cd20;
        case 0x35cd24u: goto label_35cd24;
        case 0x35cd28u: goto label_35cd28;
        case 0x35cd2cu: goto label_35cd2c;
        case 0x35cd30u: goto label_35cd30;
        case 0x35cd34u: goto label_35cd34;
        case 0x35cd38u: goto label_35cd38;
        case 0x35cd3cu: goto label_35cd3c;
        case 0x35cd40u: goto label_35cd40;
        case 0x35cd44u: goto label_35cd44;
        case 0x35cd48u: goto label_35cd48;
        case 0x35cd4cu: goto label_35cd4c;
        case 0x35cd50u: goto label_35cd50;
        case 0x35cd54u: goto label_35cd54;
        case 0x35cd58u: goto label_35cd58;
        case 0x35cd5cu: goto label_35cd5c;
        case 0x35cd60u: goto label_35cd60;
        case 0x35cd64u: goto label_35cd64;
        case 0x35cd68u: goto label_35cd68;
        case 0x35cd6cu: goto label_35cd6c;
        case 0x35cd70u: goto label_35cd70;
        case 0x35cd74u: goto label_35cd74;
        case 0x35cd78u: goto label_35cd78;
        case 0x35cd7cu: goto label_35cd7c;
        case 0x35cd80u: goto label_35cd80;
        case 0x35cd84u: goto label_35cd84;
        case 0x35cd88u: goto label_35cd88;
        case 0x35cd8cu: goto label_35cd8c;
        case 0x35cd90u: goto label_35cd90;
        case 0x35cd94u: goto label_35cd94;
        case 0x35cd98u: goto label_35cd98;
        case 0x35cd9cu: goto label_35cd9c;
        case 0x35cda0u: goto label_35cda0;
        case 0x35cda4u: goto label_35cda4;
        case 0x35cda8u: goto label_35cda8;
        case 0x35cdacu: goto label_35cdac;
        case 0x35cdb0u: goto label_35cdb0;
        case 0x35cdb4u: goto label_35cdb4;
        case 0x35cdb8u: goto label_35cdb8;
        case 0x35cdbcu: goto label_35cdbc;
        case 0x35cdc0u: goto label_35cdc0;
        case 0x35cdc4u: goto label_35cdc4;
        case 0x35cdc8u: goto label_35cdc8;
        case 0x35cdccu: goto label_35cdcc;
        case 0x35cdd0u: goto label_35cdd0;
        case 0x35cdd4u: goto label_35cdd4;
        case 0x35cdd8u: goto label_35cdd8;
        case 0x35cddcu: goto label_35cddc;
        case 0x35cde0u: goto label_35cde0;
        case 0x35cde4u: goto label_35cde4;
        case 0x35cde8u: goto label_35cde8;
        case 0x35cdecu: goto label_35cdec;
        case 0x35cdf0u: goto label_35cdf0;
        case 0x35cdf4u: goto label_35cdf4;
        case 0x35cdf8u: goto label_35cdf8;
        case 0x35cdfcu: goto label_35cdfc;
        case 0x35ce00u: goto label_35ce00;
        case 0x35ce04u: goto label_35ce04;
        case 0x35ce08u: goto label_35ce08;
        case 0x35ce0cu: goto label_35ce0c;
        case 0x35ce10u: goto label_35ce10;
        case 0x35ce14u: goto label_35ce14;
        case 0x35ce18u: goto label_35ce18;
        case 0x35ce1cu: goto label_35ce1c;
        case 0x35ce20u: goto label_35ce20;
        case 0x35ce24u: goto label_35ce24;
        case 0x35ce28u: goto label_35ce28;
        case 0x35ce2cu: goto label_35ce2c;
        case 0x35ce30u: goto label_35ce30;
        case 0x35ce34u: goto label_35ce34;
        case 0x35ce38u: goto label_35ce38;
        case 0x35ce3cu: goto label_35ce3c;
        case 0x35ce40u: goto label_35ce40;
        case 0x35ce44u: goto label_35ce44;
        case 0x35ce48u: goto label_35ce48;
        case 0x35ce4cu: goto label_35ce4c;
        case 0x35ce50u: goto label_35ce50;
        case 0x35ce54u: goto label_35ce54;
        case 0x35ce58u: goto label_35ce58;
        case 0x35ce5cu: goto label_35ce5c;
        case 0x35ce60u: goto label_35ce60;
        case 0x35ce64u: goto label_35ce64;
        case 0x35ce68u: goto label_35ce68;
        case 0x35ce6cu: goto label_35ce6c;
        case 0x35ce70u: goto label_35ce70;
        case 0x35ce74u: goto label_35ce74;
        case 0x35ce78u: goto label_35ce78;
        case 0x35ce7cu: goto label_35ce7c;
        case 0x35ce80u: goto label_35ce80;
        case 0x35ce84u: goto label_35ce84;
        case 0x35ce88u: goto label_35ce88;
        case 0x35ce8cu: goto label_35ce8c;
        case 0x35ce90u: goto label_35ce90;
        case 0x35ce94u: goto label_35ce94;
        case 0x35ce98u: goto label_35ce98;
        case 0x35ce9cu: goto label_35ce9c;
        case 0x35cea0u: goto label_35cea0;
        case 0x35cea4u: goto label_35cea4;
        case 0x35cea8u: goto label_35cea8;
        case 0x35ceacu: goto label_35ceac;
        case 0x35ceb0u: goto label_35ceb0;
        case 0x35ceb4u: goto label_35ceb4;
        case 0x35ceb8u: goto label_35ceb8;
        case 0x35cebcu: goto label_35cebc;
        default: break;
    }

    ctx->pc = 0x35c4d8u;

label_35c4d8:
    // 0x35c4d8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x35c4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_35c4dc:
    // 0x35c4dc: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x35c4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_35c4e0:
    // 0x35c4e0: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x35c4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_35c4e4:
    // 0x35c4e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35c4e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35c4e8:
    // 0x35c4e8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x35c4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_35c4ec:
    // 0x35c4ec: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x35c4ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35c4f0:
    // 0x35c4f0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x35c4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_35c4f4:
    // 0x35c4f4: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x35c4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_35c4f8:
    // 0x35c4f8: 0x26300048  addiu       $s0, $s1, 0x48
    ctx->pc = 0x35c4f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
label_35c4fc:
    // 0x35c4fc: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x35c4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_35c500:
    // 0x35c500: 0x26330050  addiu       $s3, $s1, 0x50
    ctx->pc = 0x35c500u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
label_35c504:
    // 0x35c504: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x35c504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_35c508:
    // 0x35c508: 0x26340034  addiu       $s4, $s1, 0x34
    ctx->pc = 0x35c508u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
label_35c50c:
    // 0x35c50c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x35c50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_35c510:
    // 0x35c510: 0x26320070  addiu       $s2, $s1, 0x70
    ctx->pc = 0x35c510u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
label_35c514:
    // 0x35c514: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x35c514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_35c518:
    // 0x35c518: 0x2637002c  addiu       $s7, $s1, 0x2C
    ctx->pc = 0x35c518u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_35c51c:
    // 0x35c51c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x35c51cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_35c520:
    // 0x35c520: 0xc0dd200  jal         func_374800
label_35c524:
    if (ctx->pc == 0x35C524u) {
        ctx->pc = 0x35C524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C520u;
        // 0x35c524: 0x26360078  addiu       $s6, $s1, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C528u;
        goto label_35c528;
    }
    ctx->pc = 0x35C520u;
    SET_GPR_U32(ctx, 31, 0x35C528u);
    ctx->pc = 0x35C524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C520u;
    // 0x35c524: 0x26360078  addiu       $s6, $s1, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374800u, 0x35C520u, 0x35C528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C528u;
label_35c528:
    // 0x35c528: 0x241e0020  addiu       $fp, $zero, 0x20
    ctx->pc = 0x35c528u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_35c52c:
    // 0x35c52c: 0x26220030  addiu       $v0, $s1, 0x30
    ctx->pc = 0x35c52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_35c530:
    // 0x35c530: 0x26240028  addiu       $a0, $s1, 0x28
    ctx->pc = 0x35c530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
label_35c534:
    // 0x35c534: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x35c534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_35c538:
    // 0x35c538: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x35c538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_35c53c:
    // 0x35c53c: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x35c53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
label_35c540:
    // 0x35c540: 0xc0d7646  jal         func_35D918
label_35c544:
    if (ctx->pc == 0x35C544u) {
        ctx->pc = 0x35C544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C540u;
        // 0x35c544: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C548u;
        goto label_35c548;
    }
    ctx->pc = 0x35C540u;
    SET_GPR_U32(ctx, 31, 0x35C548u);
    ctx->pc = 0x35C544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C540u;
    // 0x35c544: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D918u, 0x35C540u, 0x35C548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C548u;
label_35c548:
    // 0x35c548: 0xc0d89e6  jal         func_362798
label_35c54c:
    if (ctx->pc == 0x35C54Cu) {
        ctx->pc = 0x35C54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C548u;
        // 0x35c54c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C550u;
        goto label_35c550;
    }
    ctx->pc = 0x35C548u;
    SET_GPR_U32(ctx, 31, 0x35C550u);
    ctx->pc = 0x35C54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C548u;
    // 0x35c54c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362798u, 0x35C548u, 0x35C550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C550u;
label_35c550:
    // 0x35c550: 0xc11714a  jal         func_45C528
label_35c554:
    if (ctx->pc == 0x35C554u) {
        ctx->pc = 0x35C554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C550u;
        // 0x35c554: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C558u;
        goto label_35c558;
    }
    ctx->pc = 0x35C550u;
    SET_GPR_U32(ctx, 31, 0x35C558u);
    ctx->pc = 0x35C554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C550u;
    // 0x35c554: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C528u, 0x35C550u, 0x35C558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C558u;
label_35c558:
    // 0x35c558: 0x26220024  addiu       $v0, $s1, 0x24
    ctx->pc = 0x35c558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_35c55c:
    // 0x35c55c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35c55cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35c560:
    // 0x35c560: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x35c560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_35c564:
    // 0x35c564: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x35c564u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_35c568:
    // 0x35c568: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35c568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35c56c:
    // 0x35c56c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x35c56cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_35c570:
    // 0x35c570: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x35c570u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_35c574:
    // 0x35c574: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x35c574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
label_35c578:
    // 0x35c578: 0x24849e10  addiu       $a0, $a0, -0x61F0
    ctx->pc = 0x35c578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942224));
label_35c57c:
    // 0x35c57c: 0x24a59de8  addiu       $a1, $a1, -0x6218
    ctx->pc = 0x35c57cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942184));
label_35c580:
    // 0x35c580: 0x24c69e80  addiu       $a2, $a2, -0x6180
    ctx->pc = 0x35c580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942336));
label_35c584:
    // 0x35c584: 0x24429e50  addiu       $v0, $v0, -0x61B0
    ctx->pc = 0x35c584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942288));
label_35c588:
    // 0x35c588: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x35c588u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
label_35c58c:
    // 0x35c58c: 0xae24002c  sw          $a0, 0x2C($s1)
    ctx->pc = 0x35c58cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 4));
label_35c590:
    // 0x35c590: 0xae250030  sw          $a1, 0x30($s1)
    ctx->pc = 0x35c590u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 5));
label_35c594:
    // 0x35c594: 0xae260004  sw          $a2, 0x4($s1)
    ctx->pc = 0x35c594u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
label_35c598:
    // 0x35c598: 0xc117194  jal         func_45C650
label_35c59c:
    if (ctx->pc == 0x35C59Cu) {
        ctx->pc = 0x35C59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C598u;
        // 0x35c59c: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C5A0u;
        goto label_35c5a0;
    }
    ctx->pc = 0x35C598u;
    SET_GPR_U32(ctx, 31, 0x35C5A0u);
    ctx->pc = 0x35C59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C598u;
    // 0x35c59c: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x35C598u, 0x35C5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C5A0u;
label_35c5a0:
    // 0x35c5a0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x35c5a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_35c5a4:
    // 0x35c5a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35c5a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c5a8:
    // 0x35c5a8: 0xc117ac4  jal         func_45EB10
label_35c5ac:
    if (ctx->pc == 0x35C5ACu) {
        ctx->pc = 0x35C5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C5A8u;
        // 0x35c5ac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C5B0u;
        goto label_35c5b0;
    }
    ctx->pc = 0x35C5A8u;
    SET_GPR_U32(ctx, 31, 0x35C5B0u);
    ctx->pc = 0x35C5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C5A8u;
    // 0x35c5ac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x35C5A8u, 0x35C5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C5B0u;
label_35c5b0:
    // 0x35c5b0: 0xc115cd0  jal         func_457340
label_35c5b4:
    if (ctx->pc == 0x35C5B4u) {
        ctx->pc = 0x35C5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C5B0u;
        // 0x35c5b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C5B8u;
        goto label_35c5b8;
    }
    ctx->pc = 0x35C5B0u;
    SET_GPR_U32(ctx, 31, 0x35C5B8u);
    ctx->pc = 0x35C5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C5B0u;
    // 0x35c5b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x35C5B0u, 0x35C5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C5B8u;
label_35c5b8:
    // 0x35c5b8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x35c5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_35c5bc:
    // 0x35c5bc: 0x24635c60  addiu       $v1, $v1, 0x5C60
    ctx->pc = 0x35c5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23648));
label_35c5c0:
    // 0x35c5c0: 0xc117170  jal         func_45C5C0
label_35c5c4:
    if (ctx->pc == 0x35C5C4u) {
        ctx->pc = 0x35C5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C5C0u;
        // 0x35c5c4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C5C8u;
        goto label_35c5c8;
    }
    ctx->pc = 0x35C5C0u;
    SET_GPR_U32(ctx, 31, 0x35C5C8u);
    ctx->pc = 0x35C5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C5C0u;
    // 0x35c5c4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35C5C0u, 0x35C5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C5C8u;
label_35c5c8:
    // 0x35c5c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35c5c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c5cc:
    // 0x35c5cc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x35c5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_35c5d0:
    // 0x35c5d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35c5d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35c5d4:
    // 0x35c5d4: 0xc116ece  jal         func_45BB38
label_35c5d8:
    if (ctx->pc == 0x35C5D8u) {
        ctx->pc = 0x35C5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C5D4u;
        // 0x35c5d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C5DCu;
        goto label_35c5dc;
    }
    ctx->pc = 0x35C5D4u;
    SET_GPR_U32(ctx, 31, 0x35C5DCu);
    ctx->pc = 0x35C5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C5D4u;
    // 0x35c5d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x35C5D4u, 0x35C5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C5DCu;
label_35c5dc:
    // 0x35c5dc: 0xc115cd0  jal         func_457340
label_35c5e0:
    if (ctx->pc == 0x35C5E0u) {
        ctx->pc = 0x35C5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C5DCu;
        // 0x35c5e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C5E4u;
        goto label_35c5e4;
    }
    ctx->pc = 0x35C5DCu;
    SET_GPR_U32(ctx, 31, 0x35C5E4u);
    ctx->pc = 0x35C5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C5DCu;
    // 0x35c5e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x35C5DCu, 0x35C5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C5E4u;
label_35c5e4:
    // 0x35c5e4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x35c5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_35c5e8:
    // 0x35c5e8: 0x24635c48  addiu       $v1, $v1, 0x5C48
    ctx->pc = 0x35c5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23624));
label_35c5ec:
    // 0x35c5ec: 0xc117170  jal         func_45C5C0
label_35c5f0:
    if (ctx->pc == 0x35C5F0u) {
        ctx->pc = 0x35C5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C5ECu;
        // 0x35c5f0: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C5F4u;
        goto label_35c5f4;
    }
    ctx->pc = 0x35C5ECu;
    SET_GPR_U32(ctx, 31, 0x35C5F4u);
    ctx->pc = 0x35C5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C5ECu;
    // 0x35c5f0: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35C5ECu, 0x35C5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C5F4u;
label_35c5f4:
    // 0x35c5f4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x35c5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_35c5f8:
    // 0x35c5f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35c5f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c5fc:
    // 0x35c5fc: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x35c5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
label_35c600:
    // 0x35c600: 0xc116ece  jal         func_45BB38
label_35c604:
    if (ctx->pc == 0x35C604u) {
        ctx->pc = 0x35C604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C600u;
        // 0x35c604: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C608u;
        goto label_35c608;
    }
    ctx->pc = 0x35C600u;
    SET_GPR_U32(ctx, 31, 0x35C608u);
    ctx->pc = 0x35C604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C600u;
    // 0x35c604: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x35C600u, 0x35C608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C608u;
label_35c608:
    // 0x35c608: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x35c608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35c60c:
    // 0x35c60c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x35c60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_35c610:
    // 0x35c610: 0xae2300b0  sw          $v1, 0xB0($s1)
    ctx->pc = 0x35c610u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 3));
label_35c614:
    // 0x35c614: 0xae200098  sw          $zero, 0x98($s1)
    ctx->pc = 0x35c614u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 0));
label_35c618:
    // 0x35c618: 0xae20009c  sw          $zero, 0x9C($s1)
    ctx->pc = 0x35c618u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 156), GPR_U32(ctx, 0));
label_35c61c:
    // 0x35c61c: 0xae2000a0  sw          $zero, 0xA0($s1)
    ctx->pc = 0x35c61cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 0));
label_35c620:
    // 0x35c620: 0xae2200a4  sw          $v0, 0xA4($s1)
    ctx->pc = 0x35c620u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 164), GPR_U32(ctx, 2));
label_35c624:
    // 0x35c624: 0xae2000a8  sw          $zero, 0xA8($s1)
    ctx->pc = 0x35c624u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 168), GPR_U32(ctx, 0));
label_35c628:
    // 0x35c628: 0xae2000ac  sw          $zero, 0xAC($s1)
    ctx->pc = 0x35c628u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 172), GPR_U32(ctx, 0));
label_35c62c:
    // 0x35c62c: 0xae2000b4  sw          $zero, 0xB4($s1)
    ctx->pc = 0x35c62cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 180), GPR_U32(ctx, 0));
label_35c630:
    // 0x35c630: 0xae2000b8  sw          $zero, 0xB8($s1)
    ctx->pc = 0x35c630u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 184), GPR_U32(ctx, 0));
label_35c634:
    // 0x35c634: 0xae2000bc  sw          $zero, 0xBC($s1)
    ctx->pc = 0x35c634u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 0));
label_35c638:
    // 0x35c638: 0xae2000c0  sw          $zero, 0xC0($s1)
    ctx->pc = 0x35c638u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 0));
label_35c63c:
    // 0x35c63c: 0xae2000c4  sw          $zero, 0xC4($s1)
    ctx->pc = 0x35c63cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 0));
label_35c640:
    // 0x35c640: 0xae2000c8  sw          $zero, 0xC8($s1)
    ctx->pc = 0x35c640u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 200), GPR_U32(ctx, 0));
label_35c644:
    // 0x35c644: 0xae2000cc  sw          $zero, 0xCC($s1)
    ctx->pc = 0x35c644u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 204), GPR_U32(ctx, 0));
label_35c648:
    // 0x35c648: 0xae2000d0  sw          $zero, 0xD0($s1)
    ctx->pc = 0x35c648u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 208), GPR_U32(ctx, 0));
label_35c64c:
    // 0x35c64c: 0xc117a02  jal         func_45E808
label_35c650:
    if (ctx->pc == 0x35C650u) {
        ctx->pc = 0x35C650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C64Cu;
        // 0x35c650: 0xaf8027f0  sw          $zero, 0x27F0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 10224), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C654u;
        goto label_35c654;
    }
    ctx->pc = 0x35C64Cu;
    SET_GPR_U32(ctx, 31, 0x35C654u);
    ctx->pc = 0x35C650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C64Cu;
    // 0x35c650: 0xaf8027f0  sw          $zero, 0x27F0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 10224), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35C64Cu, 0x35C654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C654u;
label_35c654:
    // 0x35c654: 0xc117170  jal         func_45C5C0
label_35c658:
    if (ctx->pc == 0x35C658u) {
        ctx->pc = 0x35C658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C654u;
        // 0x35c658: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C65Cu;
        goto label_35c65c;
    }
    ctx->pc = 0x35C654u;
    SET_GPR_U32(ctx, 31, 0x35C65Cu);
    ctx->pc = 0x35C658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C654u;
    // 0x35c658: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35C654u, 0x35C65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C65Cu;
label_35c65c:
    // 0x35c65c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35c65cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c660:
    // 0x35c660: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35c660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35c664:
    // 0x35c664: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35c664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35c668:
    // 0x35c668: 0xc115ce6  jal         func_457398
label_35c66c:
    if (ctx->pc == 0x35C66Cu) {
        ctx->pc = 0x35C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C668u;
        // 0x35c66c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C670u;
        goto label_35c670;
    }
    ctx->pc = 0x35C668u;
    SET_GPR_U32(ctx, 31, 0x35C670u);
    ctx->pc = 0x35C66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C668u;
    // 0x35c66c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35C668u, 0x35C670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C670u;
label_35c670:
    // 0x35c670: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35c670u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c674:
    // 0x35c674: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35c674u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_35c678:
    // 0x35c678: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35c678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35c67c:
    // 0x35c67c: 0xc0dd28c  jal         func_374A30
label_35c680:
    if (ctx->pc == 0x35C680u) {
        ctx->pc = 0x35C680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C67Cu;
        // 0x35c680: 0x24a5ff40  addiu       $a1, $a1, -0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C684u;
        goto label_35c684;
    }
    ctx->pc = 0x35C67Cu;
    SET_GPR_U32(ctx, 31, 0x35C684u);
    ctx->pc = 0x35C680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C67Cu;
    // 0x35c680: 0x24a5ff40  addiu       $a1, $a1, -0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374A30u, 0x35C67Cu, 0x35C684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C684u;
label_35c684:
    // 0x35c684: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35c684u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35c688:
    // 0x35c688: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35c688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35c68c:
    // 0x35c68c: 0x24639db8  addiu       $v1, $v1, -0x6248
    ctx->pc = 0x35c68cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942136));
label_35c690:
    // 0x35c690: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35c690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35c694:
    // 0x35c694: 0xc117a4c  jal         func_45E930
label_35c698:
    if (ctx->pc == 0x35C698u) {
        ctx->pc = 0x35C698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C694u;
        // 0x35c698: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C69Cu;
        goto label_35c69c;
    }
    ctx->pc = 0x35C694u;
    SET_GPR_U32(ctx, 31, 0x35C69Cu);
    ctx->pc = 0x35C698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C694u;
    // 0x35c698: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35C694u, 0x35C69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C69Cu;
label_35c69c:
    // 0x35c69c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35c69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35c6a0:
    // 0x35c6a0: 0xc116f22  jal         func_45BC88
label_35c6a4:
    if (ctx->pc == 0x35C6A4u) {
        ctx->pc = 0x35C6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C6A0u;
        // 0x35c6a4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C6A8u;
        goto label_35c6a8;
    }
    ctx->pc = 0x35C6A0u;
    SET_GPR_U32(ctx, 31, 0x35C6A8u);
    ctx->pc = 0x35C6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C6A0u;
    // 0x35c6a4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x35C6A0u, 0x35C6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C6A8u;
label_35c6a8:
    // 0x35c6a8: 0xc117a02  jal         func_45E808
label_35c6ac:
    if (ctx->pc == 0x35C6ACu) {
        ctx->pc = 0x35C6B0u;
        goto label_35c6b0;
    }
    ctx->pc = 0x35C6A8u;
    SET_GPR_U32(ctx, 31, 0x35C6B0u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35C6A8u, 0x35C6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C6B0u;
label_35c6b0:
    // 0x35c6b0: 0xc117170  jal         func_45C5C0
label_35c6b4:
    if (ctx->pc == 0x35C6B4u) {
        ctx->pc = 0x35C6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C6B0u;
        // 0x35c6b4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C6B8u;
        goto label_35c6b8;
    }
    ctx->pc = 0x35C6B0u;
    SET_GPR_U32(ctx, 31, 0x35C6B8u);
    ctx->pc = 0x35C6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C6B0u;
    // 0x35c6b4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35C6B0u, 0x35C6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C6B8u;
label_35c6b8:
    // 0x35c6b8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35c6b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c6bc:
    // 0x35c6bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35c6bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35c6c0:
    // 0x35c6c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35c6c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35c6c4:
    // 0x35c6c4: 0xc115ce6  jal         func_457398
label_35c6c8:
    if (ctx->pc == 0x35C6C8u) {
        ctx->pc = 0x35C6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C6C4u;
        // 0x35c6c8: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C6CCu;
        goto label_35c6cc;
    }
    ctx->pc = 0x35C6C4u;
    SET_GPR_U32(ctx, 31, 0x35C6CCu);
    ctx->pc = 0x35C6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C6C4u;
    // 0x35c6c8: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35C6C4u, 0x35C6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C6CCu;
label_35c6cc:
    // 0x35c6cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35c6ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c6d0:
    // 0x35c6d0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35c6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_35c6d4:
    // 0x35c6d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35c6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35c6d8:
    // 0x35c6d8: 0xc0dd28c  jal         func_374A30
label_35c6dc:
    if (ctx->pc == 0x35C6DCu) {
        ctx->pc = 0x35C6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C6D8u;
        // 0x35c6dc: 0x24a5ff48  addiu       $a1, $a1, -0xB8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C6E0u;
        goto label_35c6e0;
    }
    ctx->pc = 0x35C6D8u;
    SET_GPR_U32(ctx, 31, 0x35C6E0u);
    ctx->pc = 0x35C6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C6D8u;
    // 0x35c6dc: 0x24a5ff48  addiu       $a1, $a1, -0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374A30u, 0x35C6D8u, 0x35C6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C6E0u;
label_35c6e0:
    // 0x35c6e0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35c6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35c6e4:
    // 0x35c6e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35c6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35c6e8:
    // 0x35c6e8: 0x24639d88  addiu       $v1, $v1, -0x6278
    ctx->pc = 0x35c6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942088));
label_35c6ec:
    // 0x35c6ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35c6ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35c6f0:
    // 0x35c6f0: 0xc117a4c  jal         func_45E930
label_35c6f4:
    if (ctx->pc == 0x35C6F4u) {
        ctx->pc = 0x35C6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C6F0u;
        // 0x35c6f4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C6F8u;
        goto label_35c6f8;
    }
    ctx->pc = 0x35C6F0u;
    SET_GPR_U32(ctx, 31, 0x35C6F8u);
    ctx->pc = 0x35C6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C6F0u;
    // 0x35c6f4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35C6F0u, 0x35C6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C6F8u;
label_35c6f8:
    // 0x35c6f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35c6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35c6fc:
    // 0x35c6fc: 0xc116f22  jal         func_45BC88
label_35c700:
    if (ctx->pc == 0x35C700u) {
        ctx->pc = 0x35C700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C6FCu;
        // 0x35c700: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C704u;
        goto label_35c704;
    }
    ctx->pc = 0x35C6FCu;
    SET_GPR_U32(ctx, 31, 0x35C704u);
    ctx->pc = 0x35C700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C6FCu;
    // 0x35c700: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x35C6FCu, 0x35C704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C704u;
label_35c704:
    // 0x35c704: 0xc117a02  jal         func_45E808
label_35c708:
    if (ctx->pc == 0x35C708u) {
        ctx->pc = 0x35C70Cu;
        goto label_35c70c;
    }
    ctx->pc = 0x35C704u;
    SET_GPR_U32(ctx, 31, 0x35C70Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35C704u, 0x35C70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C70Cu;
label_35c70c:
    // 0x35c70c: 0xc117170  jal         func_45C5C0
label_35c710:
    if (ctx->pc == 0x35C710u) {
        ctx->pc = 0x35C710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C70Cu;
        // 0x35c710: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C714u;
        goto label_35c714;
    }
    ctx->pc = 0x35C70Cu;
    SET_GPR_U32(ctx, 31, 0x35C714u);
    ctx->pc = 0x35C710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C70Cu;
    // 0x35c710: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35C70Cu, 0x35C714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C714u;
label_35c714:
    // 0x35c714: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35c714u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c718:
    // 0x35c718: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35c718u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35c71c:
    // 0x35c71c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35c71cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35c720:
    // 0x35c720: 0xc115ce6  jal         func_457398
label_35c724:
    if (ctx->pc == 0x35C724u) {
        ctx->pc = 0x35C724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C720u;
        // 0x35c724: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C728u;
        goto label_35c728;
    }
    ctx->pc = 0x35C720u;
    SET_GPR_U32(ctx, 31, 0x35C728u);
    ctx->pc = 0x35C724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C720u;
    // 0x35c724: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35C720u, 0x35C728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C728u;
label_35c728:
    // 0x35c728: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35c728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c72c:
    // 0x35c72c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35c72cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_35c730:
    // 0x35c730: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35c730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35c734:
    // 0x35c734: 0xc0dd28c  jal         func_374A30
label_35c738:
    if (ctx->pc == 0x35C738u) {
        ctx->pc = 0x35C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C734u;
        // 0x35c738: 0x24a5ff50  addiu       $a1, $a1, -0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C73Cu;
        goto label_35c73c;
    }
    ctx->pc = 0x35C734u;
    SET_GPR_U32(ctx, 31, 0x35C73Cu);
    ctx->pc = 0x35C738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C734u;
    // 0x35c738: 0x24a5ff50  addiu       $a1, $a1, -0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374A30u, 0x35C734u, 0x35C73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C73Cu;
label_35c73c:
    // 0x35c73c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35c73cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35c740:
    // 0x35c740: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35c740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35c744:
    // 0x35c744: 0x24639d58  addiu       $v1, $v1, -0x62A8
    ctx->pc = 0x35c744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942040));
label_35c748:
    // 0x35c748: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35c748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35c74c:
    // 0x35c74c: 0xc117a4c  jal         func_45E930
label_35c750:
    if (ctx->pc == 0x35C750u) {
        ctx->pc = 0x35C750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C74Cu;
        // 0x35c750: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C754u;
        goto label_35c754;
    }
    ctx->pc = 0x35C74Cu;
    SET_GPR_U32(ctx, 31, 0x35C754u);
    ctx->pc = 0x35C750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C74Cu;
    // 0x35c750: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35C74Cu, 0x35C754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C754u;
label_35c754:
    // 0x35c754: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35c754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35c758:
    // 0x35c758: 0xc116f22  jal         func_45BC88
label_35c75c:
    if (ctx->pc == 0x35C75Cu) {
        ctx->pc = 0x35C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C758u;
        // 0x35c75c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C760u;
        goto label_35c760;
    }
    ctx->pc = 0x35C758u;
    SET_GPR_U32(ctx, 31, 0x35C760u);
    ctx->pc = 0x35C75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C758u;
    // 0x35c75c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x35C758u, 0x35C760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C760u;
label_35c760:
    // 0x35c760: 0xc117a02  jal         func_45E808
label_35c764:
    if (ctx->pc == 0x35C764u) {
        ctx->pc = 0x35C768u;
        goto label_35c768;
    }
    ctx->pc = 0x35C760u;
    SET_GPR_U32(ctx, 31, 0x35C768u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35C760u, 0x35C768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C768u;
label_35c768:
    // 0x35c768: 0xc117170  jal         func_45C5C0
label_35c76c:
    if (ctx->pc == 0x35C76Cu) {
        ctx->pc = 0x35C76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C768u;
        // 0x35c76c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C770u;
        goto label_35c770;
    }
    ctx->pc = 0x35C768u;
    SET_GPR_U32(ctx, 31, 0x35C770u);
    ctx->pc = 0x35C76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C768u;
    // 0x35c76c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35C768u, 0x35C770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C770u;
label_35c770:
    // 0x35c770: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35c770u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c774:
    // 0x35c774: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35c774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35c778:
    // 0x35c778: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35c778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35c77c:
    // 0x35c77c: 0xc115ce6  jal         func_457398
label_35c780:
    if (ctx->pc == 0x35C780u) {
        ctx->pc = 0x35C780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C77Cu;
        // 0x35c780: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C784u;
        goto label_35c784;
    }
    ctx->pc = 0x35C77Cu;
    SET_GPR_U32(ctx, 31, 0x35C784u);
    ctx->pc = 0x35C780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C77Cu;
    // 0x35c780: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35C77Cu, 0x35C784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C784u;
label_35c784:
    // 0x35c784: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35c784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c788:
    // 0x35c788: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x35c788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_35c78c:
    // 0x35c78c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35c78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35c790:
    // 0x35c790: 0xc0dd28c  jal         func_374A30
label_35c794:
    if (ctx->pc == 0x35C794u) {
        ctx->pc = 0x35C794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C790u;
        // 0x35c794: 0x24a5e8e8  addiu       $a1, $a1, -0x1718 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C798u;
        goto label_35c798;
    }
    ctx->pc = 0x35C790u;
    SET_GPR_U32(ctx, 31, 0x35C798u);
    ctx->pc = 0x35C794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C790u;
    // 0x35c794: 0x24a5e8e8  addiu       $a1, $a1, -0x1718 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374A30u, 0x35C790u, 0x35C798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C798u;
label_35c798:
    // 0x35c798: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35c798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35c79c:
    // 0x35c79c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35c79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35c7a0:
    // 0x35c7a0: 0x24639d28  addiu       $v1, $v1, -0x62D8
    ctx->pc = 0x35c7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941992));
label_35c7a4:
    // 0x35c7a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35c7a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35c7a8:
    // 0x35c7a8: 0xc117a4c  jal         func_45E930
label_35c7ac:
    if (ctx->pc == 0x35C7ACu) {
        ctx->pc = 0x35C7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C7A8u;
        // 0x35c7ac: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C7B0u;
        goto label_35c7b0;
    }
    ctx->pc = 0x35C7A8u;
    SET_GPR_U32(ctx, 31, 0x35C7B0u);
    ctx->pc = 0x35C7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C7A8u;
    // 0x35c7ac: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35C7A8u, 0x35C7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C7B0u;
label_35c7b0:
    // 0x35c7b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35c7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35c7b4:
    // 0x35c7b4: 0xc116f22  jal         func_45BC88
label_35c7b8:
    if (ctx->pc == 0x35C7B8u) {
        ctx->pc = 0x35C7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C7B4u;
        // 0x35c7b8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C7BCu;
        goto label_35c7bc;
    }
    ctx->pc = 0x35C7B4u;
    SET_GPR_U32(ctx, 31, 0x35C7BCu);
    ctx->pc = 0x35C7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C7B4u;
    // 0x35c7b8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x35C7B4u, 0x35C7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C7BCu;
label_35c7bc:
    // 0x35c7bc: 0xc117a02  jal         func_45E808
label_35c7c0:
    if (ctx->pc == 0x35C7C0u) {
        ctx->pc = 0x35C7C4u;
        goto label_35c7c4;
    }
    ctx->pc = 0x35C7BCu;
    SET_GPR_U32(ctx, 31, 0x35C7C4u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35C7BCu, 0x35C7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C7C4u;
label_35c7c4:
    // 0x35c7c4: 0xc117170  jal         func_45C5C0
label_35c7c8:
    if (ctx->pc == 0x35C7C8u) {
        ctx->pc = 0x35C7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C7C4u;
        // 0x35c7c8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C7CCu;
        goto label_35c7cc;
    }
    ctx->pc = 0x35C7C4u;
    SET_GPR_U32(ctx, 31, 0x35C7CCu);
    ctx->pc = 0x35C7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C7C4u;
    // 0x35c7c8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35C7C4u, 0x35C7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C7CCu;
label_35c7cc:
    // 0x35c7cc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35c7ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c7d0:
    // 0x35c7d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35c7d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35c7d4:
    // 0x35c7d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35c7d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35c7d8:
    // 0x35c7d8: 0xc115ce6  jal         func_457398
label_35c7dc:
    if (ctx->pc == 0x35C7DCu) {
        ctx->pc = 0x35C7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C7D8u;
        // 0x35c7dc: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C7E0u;
        goto label_35c7e0;
    }
    ctx->pc = 0x35C7D8u;
    SET_GPR_U32(ctx, 31, 0x35C7E0u);
    ctx->pc = 0x35C7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C7D8u;
    // 0x35c7dc: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35C7D8u, 0x35C7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C7E0u;
label_35c7e0:
    // 0x35c7e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35c7e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c7e4:
    // 0x35c7e4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35c7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_35c7e8:
    // 0x35c7e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35c7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35c7ec:
    // 0x35c7ec: 0xc0dd28c  jal         func_374A30
label_35c7f0:
    if (ctx->pc == 0x35C7F0u) {
        ctx->pc = 0x35C7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C7ECu;
        // 0x35c7f0: 0x24a5ff58  addiu       $a1, $a1, -0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C7F4u;
        goto label_35c7f4;
    }
    ctx->pc = 0x35C7ECu;
    SET_GPR_U32(ctx, 31, 0x35C7F4u);
    ctx->pc = 0x35C7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C7ECu;
    // 0x35c7f0: 0x24a5ff58  addiu       $a1, $a1, -0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374A30u, 0x35C7ECu, 0x35C7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C7F4u;
label_35c7f4:
    // 0x35c7f4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35c7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35c7f8:
    // 0x35c7f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35c7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35c7fc:
    // 0x35c7fc: 0x24639cf8  addiu       $v1, $v1, -0x6308
    ctx->pc = 0x35c7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941944));
label_35c800:
    // 0x35c800: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35c800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35c804:
    // 0x35c804: 0xc117a4c  jal         func_45E930
label_35c808:
    if (ctx->pc == 0x35C808u) {
        ctx->pc = 0x35C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C804u;
        // 0x35c808: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C80Cu;
        goto label_35c80c;
    }
    ctx->pc = 0x35C804u;
    SET_GPR_U32(ctx, 31, 0x35C80Cu);
    ctx->pc = 0x35C808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C804u;
    // 0x35c808: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35C804u, 0x35C80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C80Cu;
label_35c80c:
    // 0x35c80c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35c80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35c810:
    // 0x35c810: 0xc116f22  jal         func_45BC88
label_35c814:
    if (ctx->pc == 0x35C814u) {
        ctx->pc = 0x35C814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C810u;
        // 0x35c814: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C818u;
        goto label_35c818;
    }
    ctx->pc = 0x35C810u;
    SET_GPR_U32(ctx, 31, 0x35C818u);
    ctx->pc = 0x35C814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C810u;
    // 0x35c814: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x35C810u, 0x35C818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C818u;
label_35c818:
    // 0x35c818: 0xc117a02  jal         func_45E808
label_35c81c:
    if (ctx->pc == 0x35C81Cu) {
        ctx->pc = 0x35C820u;
        goto label_35c820;
    }
    ctx->pc = 0x35C818u;
    SET_GPR_U32(ctx, 31, 0x35C820u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35C818u, 0x35C820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C820u;
label_35c820:
    // 0x35c820: 0xc117170  jal         func_45C5C0
label_35c824:
    if (ctx->pc == 0x35C824u) {
        ctx->pc = 0x35C824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C820u;
        // 0x35c824: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C828u;
        goto label_35c828;
    }
    ctx->pc = 0x35C820u;
    SET_GPR_U32(ctx, 31, 0x35C828u);
    ctx->pc = 0x35C824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C820u;
    // 0x35c824: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35C820u, 0x35C828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C828u;
label_35c828:
    // 0x35c828: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35c828u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c82c:
    // 0x35c82c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35c82cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35c830:
    // 0x35c830: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35c830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35c834:
    // 0x35c834: 0xc115ce6  jal         func_457398
label_35c838:
    if (ctx->pc == 0x35C838u) {
        ctx->pc = 0x35C838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C834u;
        // 0x35c838: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C83Cu;
        goto label_35c83c;
    }
    ctx->pc = 0x35C834u;
    SET_GPR_U32(ctx, 31, 0x35C83Cu);
    ctx->pc = 0x35C838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C834u;
    // 0x35c838: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35C834u, 0x35C83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C83Cu;
label_35c83c:
    // 0x35c83c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35c83cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c840:
    // 0x35c840: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x35c840u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_35c844:
    // 0x35c844: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35c844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35c848:
    // 0x35c848: 0xc0dd28c  jal         func_374A30
label_35c84c:
    if (ctx->pc == 0x35C84Cu) {
        ctx->pc = 0x35C84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C848u;
        // 0x35c84c: 0x24a5e8f8  addiu       $a1, $a1, -0x1708 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C850u;
        goto label_35c850;
    }
    ctx->pc = 0x35C848u;
    SET_GPR_U32(ctx, 31, 0x35C850u);
    ctx->pc = 0x35C84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C848u;
    // 0x35c84c: 0x24a5e8f8  addiu       $a1, $a1, -0x1708 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374A30u, 0x35C848u, 0x35C850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C850u;
label_35c850:
    // 0x35c850: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35c850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35c854:
    // 0x35c854: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35c854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35c858:
    // 0x35c858: 0x24639cc8  addiu       $v1, $v1, -0x6338
    ctx->pc = 0x35c858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941896));
label_35c85c:
    // 0x35c85c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35c85cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35c860:
    // 0x35c860: 0xc117a4c  jal         func_45E930
label_35c864:
    if (ctx->pc == 0x35C864u) {
        ctx->pc = 0x35C864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C860u;
        // 0x35c864: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C868u;
        goto label_35c868;
    }
    ctx->pc = 0x35C860u;
    SET_GPR_U32(ctx, 31, 0x35C868u);
    ctx->pc = 0x35C864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C860u;
    // 0x35c864: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35C860u, 0x35C868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C868u;
label_35c868:
    // 0x35c868: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35c868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c86c:
    // 0x35c86c: 0xc116f22  jal         func_45BC88
label_35c870:
    if (ctx->pc == 0x35C870u) {
        ctx->pc = 0x35C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C86Cu;
        // 0x35c870: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C874u;
        goto label_35c874;
    }
    ctx->pc = 0x35C86Cu;
    SET_GPR_U32(ctx, 31, 0x35C874u);
    ctx->pc = 0x35C870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C86Cu;
    // 0x35c870: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x35C86Cu, 0x35C874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C874u;
label_35c874:
    // 0x35c874: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x35c874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35c878:
    // 0x35c878: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x35c878u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_35c87c:
    // 0x35c87c: 0x24a5ceb0  addiu       $a1, $a1, -0x3150
    ctx->pc = 0x35c87cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954672));
label_35c880:
    // 0x35c880: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x35c880u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35c884:
    // 0x35c884: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x35c884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35c888:
    // 0x35c888: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x35c888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_35c88c:
    // 0x35c88c: 0x8c7200ac  lw          $s2, 0xAC($v1)
    ctx->pc = 0x35c88cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_35c890:
    // 0x35c890: 0xc0fa580  jal         func_3E9600
label_35c894:
    if (ctx->pc == 0x35C894u) {
        ctx->pc = 0x35C894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C890u;
        // 0x35c894: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C898u;
        goto label_35c898;
    }
    ctx->pc = 0x35C890u;
    SET_GPR_U32(ctx, 31, 0x35C898u);
    ctx->pc = 0x35C894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C890u;
    // 0x35c894: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9600u, 0x35C890u, 0x35C898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C898u;
label_35c898:
    // 0x35c898: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x35c898u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_35c89c:
    // 0x35c89c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35c89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35c8a0:
    // 0x35c8a0: 0x24a5cec0  addiu       $a1, $a1, -0x3140
    ctx->pc = 0x35c8a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954688));
label_35c8a4:
    // 0x35c8a4: 0xc0fa576  jal         func_3E95D8
label_35c8a8:
    if (ctx->pc == 0x35C8A8u) {
        ctx->pc = 0x35C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C8A4u;
        // 0x35c8a8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C8ACu;
        goto label_35c8ac;
    }
    ctx->pc = 0x35C8A4u;
    SET_GPR_U32(ctx, 31, 0x35C8ACu);
    ctx->pc = 0x35C8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C8A4u;
    // 0x35c8a8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E95D8u, 0x35C8A4u, 0x35C8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C8ACu;
label_35c8ac:
    // 0x35c8ac: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x35c8acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_35c8b0:
    // 0x35c8b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35c8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35c8b4:
    // 0x35c8b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x35c8b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35c8b8:
    // 0x35c8b8: 0xc0fa492  jal         func_3E9248
label_35c8bc:
    if (ctx->pc == 0x35C8BCu) {
        ctx->pc = 0x35C8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C8B8u;
        // 0x35c8bc: 0x24a5d888  addiu       $a1, $a1, -0x2778 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C8C0u;
        goto label_35c8c0;
    }
    ctx->pc = 0x35C8B8u;
    SET_GPR_U32(ctx, 31, 0x35C8C0u);
    ctx->pc = 0x35C8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C8B8u;
    // 0x35c8bc: 0x24a5d888  addiu       $a1, $a1, -0x2778 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9248u, 0x35C8B8u, 0x35C8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C8C0u;
label_35c8c0:
    // 0x35c8c0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x35c8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35c8c4:
    // 0x35c8c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35c8c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35c8c8:
    // 0x35c8c8: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x35c8c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_35c8cc:
    // 0x35c8cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35c8ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35c8d0:
    // 0x35c8d0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x35c8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35c8d4:
    // 0x35c8d4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x35c8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_35c8d8:
    // 0x35c8d8: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x35c8d8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_35c8dc:
    // 0x35c8dc: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x35c8dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_35c8e0:
    // 0x35c8e0: 0x85040010  lh          $a0, 0x10($t0)
    ctx->pc = 0x35c8e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 16)));
label_35c8e4:
    // 0x35c8e4: 0x8d020014  lw          $v0, 0x14($t0)
    ctx->pc = 0x35c8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_35c8e8:
    // 0x35c8e8: 0x40f809  jalr        $v0
label_35c8ec:
    if (ctx->pc == 0x35C8ECu) {
        ctx->pc = 0x35C8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C8E8u;
        // 0x35c8ec: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C8F0u;
        goto label_35c8f0;
    }
    ctx->pc = 0x35C8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35C8F0u);
        ctx->pc = 0x35C8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C8E8u;
        // 0x35c8ec: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C8E8u, 0x35C8F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35C8F0u;
label_35c8f0:
    // 0x35c8f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35c8f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c8f4:
    // 0x35c8f4: 0x8e240098  lw          $a0, 0x98($s1)
    ctx->pc = 0x35c8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
label_35c8f8:
    // 0x35c8f8: 0xc115d5a  jal         func_457568
label_35c8fc:
    if (ctx->pc == 0x35C8FCu) {
        ctx->pc = 0x35C8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C8F8u;
        // 0x35c8fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C900u;
        goto label_35c900;
    }
    ctx->pc = 0x35C8F8u;
    SET_GPR_U32(ctx, 31, 0x35C900u);
    ctx->pc = 0x35C8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C8F8u;
    // 0x35c8fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35C8F8u, 0x35C900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C900u;
label_35c900:
    // 0x35c900: 0xae300098  sw          $s0, 0x98($s1)
    ctx->pc = 0x35c900u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 16));
label_35c904:
    // 0x35c904: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x35c904u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_35c908:
    // 0x35c908: 0x8f8428b0  lw          $a0, 0x28B0($gp)
    ctx->pc = 0x35c908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_35c90c:
    // 0x35c90c: 0x2508eaf8  addiu       $t0, $t0, -0x1508
    ctx->pc = 0x35c90cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294961912));
label_35c910:
    // 0x35c910: 0x8f8528dc  lw          $a1, 0x28DC($gp)
    ctx->pc = 0x35c910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10460)));
label_35c914:
    // 0x35c914: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x35c914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_35c918:
    // 0x35c918: 0xafbe0000  sw          $fp, 0x0($sp)
    ctx->pc = 0x35c918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
label_35c91c:
    // 0x35c91c: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x35c91cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_35c920:
    // 0x35c920: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x35c920u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_35c924:
    // 0x35c924: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x35c924u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_35c928:
    // 0x35c928: 0xc0d7ea4  jal         func_35FA90
label_35c92c:
    if (ctx->pc == 0x35C92Cu) {
        ctx->pc = 0x35C92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C928u;
        // 0x35c92c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C930u;
        goto label_35c930;
    }
    ctx->pc = 0x35C928u;
    SET_GPR_U32(ctx, 31, 0x35C930u);
    ctx->pc = 0x35C92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C928u;
    // 0x35c92c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x35C928u, 0x35C930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C930u;
label_35c930:
    // 0x35c930: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35c930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c934:
    // 0x35c934: 0x8e2400bc  lw          $a0, 0xBC($s1)
    ctx->pc = 0x35c934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
label_35c938:
    // 0x35c938: 0xc115d5a  jal         func_457568
label_35c93c:
    if (ctx->pc == 0x35C93Cu) {
        ctx->pc = 0x35C93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C938u;
        // 0x35c93c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C940u;
        goto label_35c940;
    }
    ctx->pc = 0x35C938u;
    SET_GPR_U32(ctx, 31, 0x35C940u);
    ctx->pc = 0x35C93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C938u;
    // 0x35c93c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35C938u, 0x35C940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C940u;
label_35c940:
    // 0x35c940: 0xae3000bc  sw          $s0, 0xBC($s1)
    ctx->pc = 0x35c940u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 16));
label_35c944:
    // 0x35c944: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x35c944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_35c948:
    // 0x35c948: 0xafb70020  sw          $s7, 0x20($sp)
    ctx->pc = 0x35c948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 23));
label_35c94c:
    // 0x35c94c: 0xc117028  jal         func_45C0A0
label_35c950:
    if (ctx->pc == 0x35C950u) {
        ctx->pc = 0x35C950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C94Cu;
        // 0x35c950: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C954u;
        goto label_35c954;
    }
    ctx->pc = 0x35C94Cu;
    SET_GPR_U32(ctx, 31, 0x35C954u);
    ctx->pc = 0x35C950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C94Cu;
    // 0x35c950: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x35C94Cu, 0x35C954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C954u;
label_35c954:
    // 0x35c954: 0x8f8428b0  lw          $a0, 0x28B0($gp)
    ctx->pc = 0x35c954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_35c958:
    // 0x35c958: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x35c958u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_35c95c:
    // 0x35c95c: 0x8f8528e0  lw          $a1, 0x28E0($gp)
    ctx->pc = 0x35c95cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10464)));
label_35c960:
    // 0x35c960: 0x2508eb18  addiu       $t0, $t0, -0x14E8
    ctx->pc = 0x35c960u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294961944));
label_35c964:
    // 0x35c964: 0xafbe0000  sw          $fp, 0x0($sp)
    ctx->pc = 0x35c964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
label_35c968:
    // 0x35c968: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x35c968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_35c96c:
    // 0x35c96c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x35c96cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_35c970:
    // 0x35c970: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x35c970u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35c974:
    // 0x35c974: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x35c974u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35c978:
    // 0x35c978: 0xc0d7ea4  jal         func_35FA90
label_35c97c:
    if (ctx->pc == 0x35C97Cu) {
        ctx->pc = 0x35C97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C978u;
        // 0x35c97c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C980u;
        goto label_35c980;
    }
    ctx->pc = 0x35C978u;
    SET_GPR_U32(ctx, 31, 0x35C980u);
    ctx->pc = 0x35C97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C978u;
    // 0x35c97c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x35C978u, 0x35C980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C980u;
label_35c980:
    // 0x35c980: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35c980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c984:
    // 0x35c984: 0x8e2400c0  lw          $a0, 0xC0($s1)
    ctx->pc = 0x35c984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_35c988:
    // 0x35c988: 0xc115d5a  jal         func_457568
label_35c98c:
    if (ctx->pc == 0x35C98Cu) {
        ctx->pc = 0x35C98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C988u;
        // 0x35c98c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C990u;
        goto label_35c990;
    }
    ctx->pc = 0x35C988u;
    SET_GPR_U32(ctx, 31, 0x35C990u);
    ctx->pc = 0x35C98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C988u;
    // 0x35c98c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35C988u, 0x35C990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C990u;
label_35c990:
    // 0x35c990: 0xae3000c0  sw          $s0, 0xC0($s1)
    ctx->pc = 0x35c990u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 16));
label_35c994:
    // 0x35c994: 0x27a50024  addiu       $a1, $sp, 0x24
    ctx->pc = 0x35c994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_35c998:
    // 0x35c998: 0xafb70024  sw          $s7, 0x24($sp)
    ctx->pc = 0x35c998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 23));
label_35c99c:
    // 0x35c99c: 0xc117028  jal         func_45C0A0
label_35c9a0:
    if (ctx->pc == 0x35C9A0u) {
        ctx->pc = 0x35C9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C99Cu;
        // 0x35c9a0: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C9A4u;
        goto label_35c9a4;
    }
    ctx->pc = 0x35C99Cu;
    SET_GPR_U32(ctx, 31, 0x35C9A4u);
    ctx->pc = 0x35C9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C99Cu;
    // 0x35c9a0: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x35C99Cu, 0x35C9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C9A4u;
label_35c9a4:
    // 0x35c9a4: 0x8f8428b0  lw          $a0, 0x28B0($gp)
    ctx->pc = 0x35c9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_35c9a8:
    // 0x35c9a8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x35c9a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_35c9ac:
    // 0x35c9ac: 0x8f8528ec  lw          $a1, 0x28EC($gp)
    ctx->pc = 0x35c9acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10476)));
label_35c9b0:
    // 0x35c9b0: 0x278829e8  addiu       $t0, $gp, 0x29E8
    ctx->pc = 0x35c9b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_35c9b4:
    // 0x35c9b4: 0xafbe0000  sw          $fp, 0x0($sp)
    ctx->pc = 0x35c9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
label_35c9b8:
    // 0x35c9b8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x35c9b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35c9bc:
    // 0x35c9bc: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x35c9bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35c9c0:
    // 0x35c9c0: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x35c9c0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35c9c4:
    // 0x35c9c4: 0xc0d7ea4  jal         func_35FA90
label_35c9c8:
    if (ctx->pc == 0x35C9C8u) {
        ctx->pc = 0x35C9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C9C4u;
        // 0x35c9c8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C9CCu;
        goto label_35c9cc;
    }
    ctx->pc = 0x35C9C4u;
    SET_GPR_U32(ctx, 31, 0x35C9CCu);
    ctx->pc = 0x35C9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C9C4u;
    // 0x35c9c8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x35C9C4u, 0x35C9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C9CCu;
label_35c9cc:
    // 0x35c9cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35c9ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c9d0:
    // 0x35c9d0: 0x8e2400c4  lw          $a0, 0xC4($s1)
    ctx->pc = 0x35c9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
label_35c9d4:
    // 0x35c9d4: 0xc115d5a  jal         func_457568
label_35c9d8:
    if (ctx->pc == 0x35C9D8u) {
        ctx->pc = 0x35C9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C9D4u;
        // 0x35c9d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C9DCu;
        goto label_35c9dc;
    }
    ctx->pc = 0x35C9D4u;
    SET_GPR_U32(ctx, 31, 0x35C9DCu);
    ctx->pc = 0x35C9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C9D4u;
    // 0x35c9d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35C9D4u, 0x35C9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C9DCu;
label_35c9dc:
    // 0x35c9dc: 0xae3000c4  sw          $s0, 0xC4($s1)
    ctx->pc = 0x35c9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 16));
label_35c9e0:
    // 0x35c9e0: 0x27a50028  addiu       $a1, $sp, 0x28
    ctx->pc = 0x35c9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_35c9e4:
    // 0x35c9e4: 0xafb70028  sw          $s7, 0x28($sp)
    ctx->pc = 0x35c9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 23));
label_35c9e8:
    // 0x35c9e8: 0xc117028  jal         func_45C0A0
label_35c9ec:
    if (ctx->pc == 0x35C9ECu) {
        ctx->pc = 0x35C9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C9E8u;
        // 0x35c9ec: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C9F0u;
        goto label_35c9f0;
    }
    ctx->pc = 0x35C9E8u;
    SET_GPR_U32(ctx, 31, 0x35C9F0u);
    ctx->pc = 0x35C9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C9E8u;
    // 0x35c9ec: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x35C9E8u, 0x35C9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C9F0u;
label_35c9f0:
    // 0x35c9f0: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x35c9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35c9f4:
    // 0x35c9f4: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x35c9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_35c9f8:
    // 0x35c9f8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x35c9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_35c9fc:
    // 0x35c9fc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35c9fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35ca00:
    // 0x35ca00: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35ca00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35ca04:
    // 0x35ca04: 0x60f809  jalr        $v1
label_35ca08:
    if (ctx->pc == 0x35CA08u) {
        ctx->pc = 0x35CA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CA04u;
        // 0x35ca08: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CA0Cu;
        goto label_35ca0c;
    }
    ctx->pc = 0x35CA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35CA0Cu);
        ctx->pc = 0x35CA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CA04u;
        // 0x35ca08: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CA04u, 0x35CA0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CA0Cu;
label_35ca0c:
    // 0x35ca0c: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x35ca0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35ca10:
    // 0x35ca10: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x35ca10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35ca14:
    // 0x35ca14: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x35ca14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_35ca18:
    // 0x35ca18: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x35ca18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_35ca1c:
    // 0x35ca1c: 0x40f809  jalr        $v0
label_35ca20:
    if (ctx->pc == 0x35CA20u) {
        ctx->pc = 0x35CA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CA1Cu;
        // 0x35ca20: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CA24u;
        goto label_35ca24;
    }
    ctx->pc = 0x35CA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35CA24u);
        ctx->pc = 0x35CA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CA1Cu;
        // 0x35ca20: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CA1Cu, 0x35CA24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CA24u;
label_35ca24:
    // 0x35ca24: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x35ca24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_35ca28:
    // 0x35ca28: 0x8f8628a8  lw          $a2, 0x28A8($gp)
    ctx->pc = 0x35ca28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10408)));
label_35ca2c:
    // 0x35ca2c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x35ca2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_35ca30:
    // 0x35ca30: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x35ca30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35ca34:
    // 0x35ca34: 0x8f852878  lw          $a1, 0x2878($gp)
    ctx->pc = 0x35ca34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10360)));
label_35ca38:
    // 0x35ca38: 0xe0f809  jalr        $a3
label_35ca3c:
    if (ctx->pc == 0x35CA3Cu) {
        ctx->pc = 0x35CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CA38u;
        // 0x35ca3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CA40u;
        goto label_35ca40;
    }
    ctx->pc = 0x35CA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x35CA40u);
        ctx->pc = 0x35CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CA38u;
        // 0x35ca3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CA38u, 0x35CA40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CA40u;
label_35ca40:
    // 0x35ca40: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x35ca40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_35ca44:
    // 0x35ca44: 0xafb7002c  sw          $s7, 0x2C($sp)
    ctx->pc = 0x35ca44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 23));
label_35ca48:
    // 0x35ca48: 0xc117028  jal         func_45C0A0
label_35ca4c:
    if (ctx->pc == 0x35CA4Cu) {
        ctx->pc = 0x35CA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CA48u;
        // 0x35ca4c: 0x27a5002c  addiu       $a1, $sp, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CA50u;
        goto label_35ca50;
    }
    ctx->pc = 0x35CA48u;
    SET_GPR_U32(ctx, 31, 0x35CA50u);
    ctx->pc = 0x35CA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CA48u;
    // 0x35ca4c: 0x27a5002c  addiu       $a1, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x35CA48u, 0x35CA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CA50u;
label_35ca50:
    // 0x35ca50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35ca50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35ca54:
    // 0x35ca54: 0xc0fa424  jal         func_3E9090
label_35ca58:
    if (ctx->pc == 0x35CA58u) {
        ctx->pc = 0x35CA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CA54u;
        // 0x35ca58: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CA5Cu;
        goto label_35ca5c;
    }
    ctx->pc = 0x35CA54u;
    SET_GPR_U32(ctx, 31, 0x35CA5Cu);
    ctx->pc = 0x35CA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CA54u;
    // 0x35ca58: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9090u, 0x35CA54u, 0x35CA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CA5Cu;
label_35ca5c:
    // 0x35ca5c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x35ca5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_35ca60:
    // 0x35ca60: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x35ca60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_35ca64:
    // 0x35ca64: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x35ca64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_35ca68:
    // 0x35ca68: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x35ca68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_35ca6c:
    // 0x35ca6c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x35ca6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_35ca70:
    // 0x35ca70: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x35ca70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_35ca74:
    // 0x35ca74: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x35ca74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_35ca78:
    // 0x35ca78: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x35ca78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_35ca7c:
    // 0x35ca7c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x35ca7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_35ca80:
    // 0x35ca80: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x35ca80u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_35ca84:
    // 0x35ca84: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x35ca84u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_35ca88:
    // 0x35ca88: 0xc0fa426  jal         func_3E9098
label_35ca8c:
    if (ctx->pc == 0x35CA8Cu) {
        ctx->pc = 0x35CA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CA88u;
        // 0x35ca8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CA90u;
        goto label_35ca90;
    }
    ctx->pc = 0x35CA88u;
    SET_GPR_U32(ctx, 31, 0x35CA90u);
    ctx->pc = 0x35CA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CA88u;
    // 0x35ca8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9098u, 0x35CA88u, 0x35CA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CA90u;
label_35ca90:
    // 0x35ca90: 0xc0d70f8  jal         func_35C3E0
label_35ca94:
    if (ctx->pc == 0x35CA94u) {
        ctx->pc = 0x35CA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CA90u;
        // 0x35ca94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CA98u;
        goto label_35ca98;
    }
    ctx->pc = 0x35CA90u;
    SET_GPR_U32(ctx, 31, 0x35CA98u);
    ctx->pc = 0x35CA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CA90u;
    // 0x35ca94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35C3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35C3E0u, 0x35CA90u, 0x35CA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CA98u;
label_35ca98:
    // 0x35ca98: 0xc0d75b4  jal         func_35D6D0
label_35ca9c:
    if (ctx->pc == 0x35CA9Cu) {
        ctx->pc = 0x35CA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CA98u;
        // 0x35ca9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CAA0u;
        goto label_35caa0;
    }
    ctx->pc = 0x35CA98u;
    SET_GPR_U32(ctx, 31, 0x35CAA0u);
    ctx->pc = 0x35CA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CA98u;
    // 0x35ca9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D6D0u, 0x35CA98u, 0x35CAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CAA0u;
label_35caa0:
    // 0x35caa0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x35caa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35caa4:
    // 0x35caa4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x35caa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_35caa8:
    // 0x35caa8: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x35caa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_35caac:
    // 0x35caac: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x35caacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_35cab0:
    // 0x35cab0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x35cab0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_35cab4:
    // 0x35cab4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x35cab4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_35cab8:
    // 0x35cab8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x35cab8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_35cabc:
    // 0x35cabc: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x35cabcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_35cac0:
    // 0x35cac0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x35cac0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35cac4:
    // 0x35cac4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x35cac4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35cac8:
    // 0x35cac8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x35cac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_35cacc:
    // 0x35cacc: 0x3e00008  jr          $ra
label_35cad0:
    if (ctx->pc == 0x35CAD0u) {
        ctx->pc = 0x35CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CACCu;
        // 0x35cad0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CAD4u;
        goto label_35cad4;
    }
    ctx->pc = 0x35CACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CACCu;
        // 0x35cad0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35CAD4u;
label_35cad4:
    // 0x35cad4: 0x0  nop
    ctx->pc = 0x35cad4u;
    // NOP
label_35cad8:
    // 0x35cad8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x35cad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_35cadc:
    // 0x35cadc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35cadcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35cae0:
    // 0x35cae0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x35cae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_35cae4:
    // 0x35cae4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35cae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35cae8:
    // 0x35cae8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x35cae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_35caec:
    // 0x35caec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35caecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35caf0:
    // 0x35caf0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x35caf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_35caf4:
    // 0x35caf4: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x35caf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_35caf8:
    // 0x35caf8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x35caf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_35cafc:
    // 0x35cafc: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x35cafcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_35cb00:
    // 0x35cb00: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x35cb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_35cb04:
    // 0x35cb04: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x35cb04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_35cb08:
    // 0x35cb08: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x35cb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_35cb0c:
    // 0x35cb0c: 0x24429e50  addiu       $v0, $v0, -0x61B0
    ctx->pc = 0x35cb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942288));
label_35cb10:
    // 0x35cb10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x35cb10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_35cb14:
    // 0x35cb14: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x35cb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
label_35cb18:
    // 0x35cb18: 0x24849e10  addiu       $a0, $a0, -0x61F0
    ctx->pc = 0x35cb18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942224));
label_35cb1c:
    // 0x35cb1c: 0x24c69de8  addiu       $a2, $a2, -0x6218
    ctx->pc = 0x35cb1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942184));
label_35cb20:
    // 0x35cb20: 0x24e79e80  addiu       $a3, $a3, -0x6180
    ctx->pc = 0x35cb20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942336));
label_35cb24:
    // 0x35cb24: 0x8e2800cc  lw          $t0, 0xCC($s1)
    ctx->pc = 0x35cb24u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 204)));
label_35cb28:
    // 0x35cb28: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x35cb28u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35cb2c:
    // 0x35cb2c: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x35cb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
label_35cb30:
    // 0x35cb30: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x35cb30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
label_35cb34:
    // 0x35cb34: 0xae24002c  sw          $a0, 0x2C($s1)
    ctx->pc = 0x35cb34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 4));
label_35cb38:
    // 0x35cb38: 0xae260030  sw          $a2, 0x30($s1)
    ctx->pc = 0x35cb38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 6));
label_35cb3c:
    // 0x35cb3c: 0x11000006  beqz        $t0, . + 4 + (0x6 << 2)
label_35cb40:
    if (ctx->pc == 0x35CB40u) {
        ctx->pc = 0x35CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CB3Cu;
        // 0x35cb40: 0xae270004  sw          $a3, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CB44u;
        goto label_35cb44;
    }
    ctx->pc = 0x35CB3Cu;
    {
        const bool branch_taken_0x35cb3c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x35CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CB3Cu;
        // 0x35cb40: 0xae270004  sw          $a3, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35cb3c) {
            ctx->pc = 0x35CB58u;
            goto label_35cb58;
        }
    }
    ctx->pc = 0x35CB44u;
label_35cb44:
    // 0x35cb44: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x35cb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_35cb48:
    // 0x35cb48: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35cb48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35cb4c:
    // 0x35cb4c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35cb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35cb50:
    // 0x35cb50: 0x60f809  jalr        $v1
label_35cb54:
    if (ctx->pc == 0x35CB54u) {
        ctx->pc = 0x35CB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CB50u;
        // 0x35cb54: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CB58u;
        goto label_35cb58;
    }
    ctx->pc = 0x35CB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35CB58u);
        ctx->pc = 0x35CB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CB50u;
        // 0x35cb54: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CB50u, 0x35CB58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CB58u;
label_35cb58:
    // 0x35cb58: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35cb58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35cb5c:
    // 0x35cb5c: 0x2632002c  addiu       $s2, $s1, 0x2C
    ctx->pc = 0x35cb5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_35cb60:
    // 0x35cb60: 0x8e2400bc  lw          $a0, 0xBC($s1)
    ctx->pc = 0x35cb60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
label_35cb64:
    // 0x35cb64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x35cb64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35cb68:
    // 0x35cb68: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35cb68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35cb6c:
    // 0x35cb6c: 0x26330030  addiu       $s3, $s1, 0x30
    ctx->pc = 0x35cb6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_35cb70:
    // 0x35cb70: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x35cb70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_35cb74:
    // 0x35cb74: 0x26340048  addiu       $s4, $s1, 0x48
    ctx->pc = 0x35cb74u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
label_35cb78:
    // 0x35cb78: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x35cb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35cb7c:
    // 0x35cb7c: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x35cb7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_35cb80:
    // 0x35cb80: 0xc11703a  jal         func_45C0E8
label_35cb84:
    if (ctx->pc == 0x35CB84u) {
        ctx->pc = 0x35CB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CB80u;
        // 0x35cb84: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CB88u;
        goto label_35cb88;
    }
    ctx->pc = 0x35CB80u;
    SET_GPR_U32(ctx, 31, 0x35CB88u);
    ctx->pc = 0x35CB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CB80u;
    // 0x35cb84: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x35CB80u, 0x35CB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CB88u;
label_35cb88:
    // 0x35cb88: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x35cb88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35cb8c:
    // 0x35cb8c: 0x8f8628dc  lw          $a2, 0x28DC($gp)
    ctx->pc = 0x35cb8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10460)));
label_35cb90:
    // 0x35cb90: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x35cb90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_35cb94:
    // 0x35cb94: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x35cb94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_35cb98:
    // 0x35cb98: 0x8f8528b0  lw          $a1, 0x28B0($gp)
    ctx->pc = 0x35cb98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_35cb9c:
    // 0x35cb9c: 0x60f809  jalr        $v1
label_35cba0:
    if (ctx->pc == 0x35CBA0u) {
        ctx->pc = 0x35CBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CB9Cu;
        // 0x35cba0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CBA4u;
        goto label_35cba4;
    }
    ctx->pc = 0x35CB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35CBA4u);
        ctx->pc = 0x35CBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CB9Cu;
        // 0x35cba0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CB9Cu, 0x35CBA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CBA4u;
label_35cba4:
    // 0x35cba4: 0x8e2400c0  lw          $a0, 0xC0($s1)
    ctx->pc = 0x35cba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_35cba8:
    // 0x35cba8: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x35cba8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_35cbac:
    // 0x35cbac: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x35cbacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
label_35cbb0:
    // 0x35cbb0: 0xc11703a  jal         func_45C0E8
label_35cbb4:
    if (ctx->pc == 0x35CBB4u) {
        ctx->pc = 0x35CBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CBB0u;
        // 0x35cbb4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CBB8u;
        goto label_35cbb8;
    }
    ctx->pc = 0x35CBB0u;
    SET_GPR_U32(ctx, 31, 0x35CBB8u);
    ctx->pc = 0x35CBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CBB0u;
    // 0x35cbb4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x35CBB0u, 0x35CBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CBB8u;
label_35cbb8:
    // 0x35cbb8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x35cbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35cbbc:
    // 0x35cbbc: 0x8f8628e0  lw          $a2, 0x28E0($gp)
    ctx->pc = 0x35cbbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10464)));
label_35cbc0:
    // 0x35cbc0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x35cbc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_35cbc4:
    // 0x35cbc4: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x35cbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_35cbc8:
    // 0x35cbc8: 0x8f8528b0  lw          $a1, 0x28B0($gp)
    ctx->pc = 0x35cbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_35cbcc:
    // 0x35cbcc: 0x60f809  jalr        $v1
label_35cbd0:
    if (ctx->pc == 0x35CBD0u) {
        ctx->pc = 0x35CBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CBCCu;
        // 0x35cbd0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CBD4u;
        goto label_35cbd4;
    }
    ctx->pc = 0x35CBCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35CBD4u);
        ctx->pc = 0x35CBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CBCCu;
        // 0x35cbd0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CBCCu, 0x35CBD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CBD4u;
label_35cbd4:
    // 0x35cbd4: 0x8e2400c4  lw          $a0, 0xC4($s1)
    ctx->pc = 0x35cbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
label_35cbd8:
    // 0x35cbd8: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x35cbd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
label_35cbdc:
    // 0x35cbdc: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x35cbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
label_35cbe0:
    // 0x35cbe0: 0xc11703a  jal         func_45C0E8
label_35cbe4:
    if (ctx->pc == 0x35CBE4u) {
        ctx->pc = 0x35CBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CBE0u;
        // 0x35cbe4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CBE8u;
        goto label_35cbe8;
    }
    ctx->pc = 0x35CBE0u;
    SET_GPR_U32(ctx, 31, 0x35CBE8u);
    ctx->pc = 0x35CBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CBE0u;
    // 0x35cbe4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x35CBE0u, 0x35CBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CBE8u;
label_35cbe8:
    // 0x35cbe8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x35cbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35cbec:
    // 0x35cbec: 0x8f8528b0  lw          $a1, 0x28B0($gp)
    ctx->pc = 0x35cbecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_35cbf0:
    // 0x35cbf0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x35cbf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_35cbf4:
    // 0x35cbf4: 0x8c47003c  lw          $a3, 0x3C($v0)
    ctx->pc = 0x35cbf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_35cbf8:
    // 0x35cbf8: 0x8f8628ec  lw          $a2, 0x28EC($gp)
    ctx->pc = 0x35cbf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10476)));
label_35cbfc:
    // 0x35cbfc: 0xe0f809  jalr        $a3
label_35cc00:
    if (ctx->pc == 0x35CC00u) {
        ctx->pc = 0x35CC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CBFCu;
        // 0x35cc00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CC04u;
        goto label_35cc04;
    }
    ctx->pc = 0x35CBFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x35CC04u);
        ctx->pc = 0x35CC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CBFCu;
        // 0x35cc00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CBFCu, 0x35CC04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CC04u;
label_35cc04:
    // 0x35cc04: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35cc04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35cc08:
    // 0x35cc08: 0x8f8628a8  lw          $a2, 0x28A8($gp)
    ctx->pc = 0x35cc08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10408)));
label_35cc0c:
    // 0x35cc0c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x35cc0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_35cc10:
    // 0x35cc10: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x35cc10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35cc14:
    // 0x35cc14: 0x8f852878  lw          $a1, 0x2878($gp)
    ctx->pc = 0x35cc14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10360)));
label_35cc18:
    // 0x35cc18: 0x40f809  jalr        $v0
label_35cc1c:
    if (ctx->pc == 0x35CC1Cu) {
        ctx->pc = 0x35CC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CC18u;
        // 0x35cc1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CC20u;
        goto label_35cc20;
    }
    ctx->pc = 0x35CC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35CC20u);
        ctx->pc = 0x35CC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CC18u;
        // 0x35cc1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CC18u, 0x35CC20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CC20u;
label_35cc20:
    // 0x35cc20: 0x37a5000c  ori         $a1, $sp, 0xC
    ctx->pc = 0x35cc20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
label_35cc24:
    // 0x35cc24: 0xafb2000c  sw          $s2, 0xC($sp)
    ctx->pc = 0x35cc24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 18));
label_35cc28:
    // 0x35cc28: 0xc11703a  jal         func_45C0E8
label_35cc2c:
    if (ctx->pc == 0x35CC2Cu) {
        ctx->pc = 0x35CC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CC28u;
        // 0x35cc2c: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CC30u;
        goto label_35cc30;
    }
    ctx->pc = 0x35CC28u;
    SET_GPR_U32(ctx, 31, 0x35CC30u);
    ctx->pc = 0x35CC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CC28u;
    // 0x35cc2c: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x35CC28u, 0x35CC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CC30u;
label_35cc30:
    // 0x35cc30: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x35cc30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35cc34:
    // 0x35cc34: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x35cc34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35cc38:
    // 0x35cc38: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x35cc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_35cc3c:
    // 0x35cc3c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35cc3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35cc40:
    // 0x35cc40: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35cc40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35cc44:
    // 0x35cc44: 0x60f809  jalr        $v1
label_35cc48:
    if (ctx->pc == 0x35CC48u) {
        ctx->pc = 0x35CC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CC44u;
        // 0x35cc48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CC4Cu;
        goto label_35cc4c;
    }
    ctx->pc = 0x35CC44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35CC4Cu);
        ctx->pc = 0x35CC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CC44u;
        // 0x35cc48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CC44u, 0x35CC4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CC4Cu;
label_35cc4c:
    // 0x35cc4c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x35cc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35cc50:
    // 0x35cc50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35cc50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35cc54:
    // 0x35cc54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35cc54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35cc58:
    // 0x35cc58: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x35cc58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35cc5c:
    // 0x35cc5c: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x35cc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_35cc60:
    // 0x35cc60: 0x8c7000ac  lw          $s0, 0xAC($v1)
    ctx->pc = 0x35cc60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_35cc64:
    // 0x35cc64: 0xc0fa580  jal         func_3E9600
label_35cc68:
    if (ctx->pc == 0x35CC68u) {
        ctx->pc = 0x35CC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CC64u;
        // 0x35cc68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CC6Cu;
        goto label_35cc6c;
    }
    ctx->pc = 0x35CC64u;
    SET_GPR_U32(ctx, 31, 0x35CC6Cu);
    ctx->pc = 0x35CC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CC64u;
    // 0x35cc68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9600u, 0x35CC64u, 0x35CC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CC6Cu;
label_35cc6c:
    // 0x35cc6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35cc6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35cc70:
    // 0x35cc70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35cc70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35cc74:
    // 0x35cc74: 0xc0fa576  jal         func_3E95D8
label_35cc78:
    if (ctx->pc == 0x35CC78u) {
        ctx->pc = 0x35CC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CC74u;
        // 0x35cc78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CC7Cu;
        goto label_35cc7c;
    }
    ctx->pc = 0x35CC74u;
    SET_GPR_U32(ctx, 31, 0x35CC7Cu);
    ctx->pc = 0x35CC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CC74u;
    // 0x35cc78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E95D8u, 0x35CC74u, 0x35CC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CC7Cu;
label_35cc7c:
    // 0x35cc7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35cc7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35cc80:
    // 0x35cc80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35cc80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35cc84:
    // 0x35cc84: 0xc0fa492  jal         func_3E9248
label_35cc88:
    if (ctx->pc == 0x35CC88u) {
        ctx->pc = 0x35CC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CC84u;
        // 0x35cc88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CC8Cu;
        goto label_35cc8c;
    }
    ctx->pc = 0x35CC84u;
    SET_GPR_U32(ctx, 31, 0x35CC8Cu);
    ctx->pc = 0x35CC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CC84u;
    // 0x35cc88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9248u, 0x35CC84u, 0x35CC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CC8Cu;
label_35cc8c:
    // 0x35cc8c: 0x8e250098  lw          $a1, 0x98($s1)
    ctx->pc = 0x35cc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
label_35cc90:
    // 0x35cc90: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x35cc90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35cc94:
    // 0x35cc94: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35cc94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35cc98:
    // 0x35cc98: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35cc98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35cc9c:
    // 0x35cc9c: 0x60f809  jalr        $v1
label_35cca0:
    if (ctx->pc == 0x35CCA0u) {
        ctx->pc = 0x35CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CC9Cu;
        // 0x35cca0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CCA4u;
        goto label_35cca4;
    }
    ctx->pc = 0x35CC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35CCA4u);
        ctx->pc = 0x35CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CC9Cu;
        // 0x35cca0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CC9Cu, 0x35CCA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CCA4u;
label_35cca4:
    // 0x35cca4: 0xc116f46  jal         func_45BD18
label_35cca8:
    if (ctx->pc == 0x35CCA8u) {
        ctx->pc = 0x35CCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CCA4u;
        // 0x35cca8: 0x26240050  addiu       $a0, $s1, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CCACu;
        goto label_35ccac;
    }
    ctx->pc = 0x35CCA4u;
    SET_GPR_U32(ctx, 31, 0x35CCACu);
    ctx->pc = 0x35CCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CCA4u;
    // 0x35cca8: 0x26240050  addiu       $a0, $s1, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x35CCA4u, 0x35CCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CCACu;
label_35ccac:
    // 0x35ccac: 0x8e2400cc  lw          $a0, 0xCC($s1)
    ctx->pc = 0x35ccacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 204)));
label_35ccb0:
    // 0x35ccb0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_35ccb4:
    if (ctx->pc == 0x35CCB4u) {
        ctx->pc = 0x35CCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CCB0u;
        // 0x35ccb4: 0x8e2400c4  lw          $a0, 0xC4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CCB8u;
        goto label_35ccb8;
    }
    ctx->pc = 0x35CCB0u;
    {
        const bool branch_taken_0x35ccb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35ccb0) {
            ctx->pc = 0x35CCB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35CCB0u;
            // 0x35ccb4: 0x8e2400c4  lw          $a0, 0xC4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35CCC4u;
            goto label_35ccc4;
        }
    }
    ctx->pc = 0x35CCB8u;
label_35ccb8:
    // 0x35ccb8: 0xc115d3c  jal         func_4574F0
label_35ccbc:
    if (ctx->pc == 0x35CCBCu) {
        ctx->pc = 0x35CCC0u;
        goto label_35ccc0;
    }
    ctx->pc = 0x35CCB8u;
    SET_GPR_U32(ctx, 31, 0x35CCC0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35CCB8u, 0x35CCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CCC0u;
label_35ccc0:
    // 0x35ccc0: 0x8e2400c4  lw          $a0, 0xC4($s1)
    ctx->pc = 0x35ccc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
label_35ccc4:
    // 0x35ccc4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_35ccc8:
    if (ctx->pc == 0x35CCC8u) {
        ctx->pc = 0x35CCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CCC4u;
        // 0x35ccc8: 0x8e2400c0  lw          $a0, 0xC0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CCCCu;
        goto label_35cccc;
    }
    ctx->pc = 0x35CCC4u;
    {
        const bool branch_taken_0x35ccc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35ccc4) {
            ctx->pc = 0x35CCC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35CCC4u;
            // 0x35ccc8: 0x8e2400c0  lw          $a0, 0xC0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35CCD8u;
            goto label_35ccd8;
        }
    }
    ctx->pc = 0x35CCCCu;
label_35cccc:
    // 0x35cccc: 0xc115d3c  jal         func_4574F0
label_35ccd0:
    if (ctx->pc == 0x35CCD0u) {
        ctx->pc = 0x35CCD4u;
        goto label_35ccd4;
    }
    ctx->pc = 0x35CCCCu;
    SET_GPR_U32(ctx, 31, 0x35CCD4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35CCCCu, 0x35CCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CCD4u;
label_35ccd4:
    // 0x35ccd4: 0x8e2400c0  lw          $a0, 0xC0($s1)
    ctx->pc = 0x35ccd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_35ccd8:
    // 0x35ccd8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_35ccdc:
    if (ctx->pc == 0x35CCDCu) {
        ctx->pc = 0x35CCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CCD8u;
        // 0x35ccdc: 0x8e2400bc  lw          $a0, 0xBC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CCE0u;
        goto label_35cce0;
    }
    ctx->pc = 0x35CCD8u;
    {
        const bool branch_taken_0x35ccd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35ccd8) {
            ctx->pc = 0x35CCDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35CCD8u;
            // 0x35ccdc: 0x8e2400bc  lw          $a0, 0xBC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35CCECu;
            goto label_35ccec;
        }
    }
    ctx->pc = 0x35CCE0u;
label_35cce0:
    // 0x35cce0: 0xc115d3c  jal         func_4574F0
label_35cce4:
    if (ctx->pc == 0x35CCE4u) {
        ctx->pc = 0x35CCE8u;
        goto label_35cce8;
    }
    ctx->pc = 0x35CCE0u;
    SET_GPR_U32(ctx, 31, 0x35CCE8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35CCE0u, 0x35CCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CCE8u;
label_35cce8:
    // 0x35cce8: 0x8e2400bc  lw          $a0, 0xBC($s1)
    ctx->pc = 0x35cce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
label_35ccec:
    // 0x35ccec: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_35ccf0:
    if (ctx->pc == 0x35CCF0u) {
        ctx->pc = 0x35CCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CCECu;
        // 0x35ccf0: 0x8e24009c  lw          $a0, 0x9C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CCF4u;
        goto label_35ccf4;
    }
    ctx->pc = 0x35CCECu;
    {
        const bool branch_taken_0x35ccec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35ccec) {
            ctx->pc = 0x35CCF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35CCECu;
            // 0x35ccf0: 0x8e24009c  lw          $a0, 0x9C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35CD00u;
            goto label_35cd00;
        }
    }
    ctx->pc = 0x35CCF4u;
label_35ccf4:
    // 0x35ccf4: 0xc115d3c  jal         func_4574F0
label_35ccf8:
    if (ctx->pc == 0x35CCF8u) {
        ctx->pc = 0x35CCFCu;
        goto label_35ccfc;
    }
    ctx->pc = 0x35CCF4u;
    SET_GPR_U32(ctx, 31, 0x35CCFCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35CCF4u, 0x35CCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CCFCu;
label_35ccfc:
    // 0x35ccfc: 0x8e24009c  lw          $a0, 0x9C($s1)
    ctx->pc = 0x35ccfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 156)));
label_35cd00:
    // 0x35cd00: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_35cd04:
    if (ctx->pc == 0x35CD04u) {
        ctx->pc = 0x35CD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD00u;
        // 0x35cd04: 0x8e240098  lw          $a0, 0x98($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD08u;
        goto label_35cd08;
    }
    ctx->pc = 0x35CD00u;
    {
        const bool branch_taken_0x35cd00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35cd00) {
            ctx->pc = 0x35CD04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35CD00u;
            // 0x35cd04: 0x8e240098  lw          $a0, 0x98($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35CD14u;
            goto label_35cd14;
        }
    }
    ctx->pc = 0x35CD08u;
label_35cd08:
    // 0x35cd08: 0xc115d3c  jal         func_4574F0
label_35cd0c:
    if (ctx->pc == 0x35CD0Cu) {
        ctx->pc = 0x35CD10u;
        goto label_35cd10;
    }
    ctx->pc = 0x35CD08u;
    SET_GPR_U32(ctx, 31, 0x35CD10u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35CD08u, 0x35CD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CD10u;
label_35cd10:
    // 0x35cd10: 0x8e240098  lw          $a0, 0x98($s1)
    ctx->pc = 0x35cd10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
label_35cd14:
    // 0x35cd14: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_35cd18:
    if (ctx->pc == 0x35CD18u) {
        ctx->pc = 0x35CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD14u;
        // 0x35cd18: 0x26240070  addiu       $a0, $s1, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD1Cu;
        goto label_35cd1c;
    }
    ctx->pc = 0x35CD14u;
    {
        const bool branch_taken_0x35cd14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35cd14) {
            ctx->pc = 0x35CD18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35CD14u;
            // 0x35cd18: 0x26240070  addiu       $a0, $s1, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35CD28u;
            goto label_35cd28;
        }
    }
    ctx->pc = 0x35CD1Cu;
label_35cd1c:
    // 0x35cd1c: 0xc115d3c  jal         func_4574F0
label_35cd20:
    if (ctx->pc == 0x35CD20u) {
        ctx->pc = 0x35CD24u;
        goto label_35cd24;
    }
    ctx->pc = 0x35CD1Cu;
    SET_GPR_U32(ctx, 31, 0x35CD24u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35CD1Cu, 0x35CD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CD24u;
label_35cd24:
    // 0x35cd24: 0x26240070  addiu       $a0, $s1, 0x70
    ctx->pc = 0x35cd24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
label_35cd28:
    // 0x35cd28: 0xc119ea6  jal         func_467A98
label_35cd2c:
    if (ctx->pc == 0x35CD2Cu) {
        ctx->pc = 0x35CD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD28u;
        // 0x35cd2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD30u;
        goto label_35cd30;
    }
    ctx->pc = 0x35CD28u;
    SET_GPR_U32(ctx, 31, 0x35CD30u);
    ctx->pc = 0x35CD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CD28u;
    // 0x35cd2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x467A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x467A98u, 0x35CD28u, 0x35CD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CD30u;
label_35cd30:
    // 0x35cd30: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x35cd30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_35cd34:
    // 0x35cd34: 0xc119d20  jal         func_467480
label_35cd38:
    if (ctx->pc == 0x35CD38u) {
        ctx->pc = 0x35CD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD34u;
        // 0x35cd38: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD3Cu;
        goto label_35cd3c;
    }
    ctx->pc = 0x35CD34u;
    SET_GPR_U32(ctx, 31, 0x35CD3Cu);
    ctx->pc = 0x35CD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CD34u;
    // 0x35cd38: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x467480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x467480u, 0x35CD34u, 0x35CD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CD3Cu;
label_35cd3c:
    // 0x35cd3c: 0x26240034  addiu       $a0, $s1, 0x34
    ctx->pc = 0x35cd3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
label_35cd40:
    // 0x35cd40: 0xc117b14  jal         func_45EC50
label_35cd44:
    if (ctx->pc == 0x35CD44u) {
        ctx->pc = 0x35CD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD40u;
        // 0x35cd44: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD48u;
        goto label_35cd48;
    }
    ctx->pc = 0x35CD40u;
    SET_GPR_U32(ctx, 31, 0x35CD48u);
    ctx->pc = 0x35CD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CD40u;
    // 0x35cd44: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x35CD40u, 0x35CD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CD48u;
label_35cd48:
    // 0x35cd48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35cd48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35cd4c:
    // 0x35cd4c: 0xc117150  jal         func_45C540
label_35cd50:
    if (ctx->pc == 0x35CD50u) {
        ctx->pc = 0x35CD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD4Cu;
        // 0x35cd50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD54u;
        goto label_35cd54;
    }
    ctx->pc = 0x35CD4Cu;
    SET_GPR_U32(ctx, 31, 0x35CD54u);
    ctx->pc = 0x35CD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CD4Cu;
    // 0x35cd50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C540u, 0x35CD4Cu, 0x35CD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CD54u;
label_35cd54:
    // 0x35cd54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35cd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35cd58:
    // 0x35cd58: 0xc0d89ec  jal         func_3627B0
label_35cd5c:
    if (ctx->pc == 0x35CD5Cu) {
        ctx->pc = 0x35CD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD58u;
        // 0x35cd5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD60u;
        goto label_35cd60;
    }
    ctx->pc = 0x35CD58u;
    SET_GPR_U32(ctx, 31, 0x35CD60u);
    ctx->pc = 0x35CD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CD58u;
    // 0x35cd5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627B0u, 0x35CD58u, 0x35CD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CD60u;
label_35cd60:
    // 0x35cd60: 0x26240028  addiu       $a0, $s1, 0x28
    ctx->pc = 0x35cd60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
label_35cd64:
    // 0x35cd64: 0xc0d764c  jal         func_35D930
label_35cd68:
    if (ctx->pc == 0x35CD68u) {
        ctx->pc = 0x35CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD64u;
        // 0x35cd68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD6Cu;
        goto label_35cd6c;
    }
    ctx->pc = 0x35CD64u;
    SET_GPR_U32(ctx, 31, 0x35CD6Cu);
    ctx->pc = 0x35CD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CD64u;
    // 0x35cd68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D930u, 0x35CD64u, 0x35CD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CD6Cu;
label_35cd6c:
    // 0x35cd6c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x35cd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_35cd70:
    // 0x35cd70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35cd70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35cd74:
    // 0x35cd74: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x35cd74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
label_35cd78:
    // 0x35cd78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35cd78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35cd7c:
    // 0x35cd7c: 0xc0dd216  jal         func_374858
label_35cd80:
    if (ctx->pc == 0x35CD80u) {
        ctx->pc = 0x35CD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD7Cu;
        // 0x35cd80: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD84u;
        goto label_35cd84;
    }
    ctx->pc = 0x35CD7Cu;
    SET_GPR_U32(ctx, 31, 0x35CD84u);
    ctx->pc = 0x35CD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CD7Cu;
    // 0x35cd80: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374858u, 0x35CD7Cu, 0x35CD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CD84u;
label_35cd84:
    // 0x35cd84: 0x32a20001  andi        $v0, $s5, 0x1
    ctx->pc = 0x35cd84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_35cd88:
    // 0x35cd88: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_35cd8c:
    if (ctx->pc == 0x35CD8Cu) {
        ctx->pc = 0x35CD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD88u;
        // 0x35cd8c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD90u;
        goto label_35cd90;
    }
    ctx->pc = 0x35CD88u;
    {
        const bool branch_taken_0x35cd88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35CD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD88u;
        // 0x35cd8c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35cd88) {
            ctx->pc = 0x35CD9Cu;
            goto label_35cd9c;
        }
    }
    ctx->pc = 0x35CD90u;
label_35cd90:
    // 0x35cd90: 0xc115cfa  jal         func_4573E8
label_35cd94:
    if (ctx->pc == 0x35CD94u) {
        ctx->pc = 0x35CD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD90u;
        // 0x35cd94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD98u;
        goto label_35cd98;
    }
    ctx->pc = 0x35CD90u;
    SET_GPR_U32(ctx, 31, 0x35CD98u);
    ctx->pc = 0x35CD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CD90u;
    // 0x35cd94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35CD90u, 0x35CD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CD98u;
label_35cd98:
    // 0x35cd98: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x35cd98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_35cd9c:
    // 0x35cd9c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x35cd9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35cda0:
    // 0x35cda0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x35cda0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35cda4:
    // 0x35cda4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x35cda4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35cda8:
    // 0x35cda8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x35cda8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35cdac:
    // 0x35cdac: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x35cdacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35cdb0:
    // 0x35cdb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x35cdb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_35cdb4:
    // 0x35cdb4: 0x3e00008  jr          $ra
label_35cdb8:
    if (ctx->pc == 0x35CDB8u) {
        ctx->pc = 0x35CDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CDB4u;
        // 0x35cdb8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CDBCu;
        goto label_35cdbc;
    }
    ctx->pc = 0x35CDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35CDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CDB4u;
        // 0x35cdb8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CDB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35CDBCu;
label_35cdbc:
    // 0x35cdbc: 0x0  nop
    ctx->pc = 0x35cdbcu;
    // NOP
label_35cdc0:
    // 0x35cdc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x35cdc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_35cdc4:
    // 0x35cdc4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x35cdc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_35cdc8:
    // 0x35cdc8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x35cdc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_35cdcc:
    // 0x35cdcc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x35cdccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_35cdd0:
    // 0x35cdd0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35cdd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35cdd4:
    // 0x35cdd4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x35cdd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_35cdd8:
    // 0x35cdd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35cdd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35cddc:
    // 0x35cddc: 0x8e2200cc  lw          $v0, 0xCC($s1)
    ctx->pc = 0x35cddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 204)));
label_35cde0:
    // 0x35cde0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_35cde4:
    if (ctx->pc == 0x35CDE4u) {
        ctx->pc = 0x35CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CDE0u;
        // 0x35cde4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CDE8u;
        goto label_35cde8;
    }
    ctx->pc = 0x35CDE0u;
    {
        const bool branch_taken_0x35cde0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CDE0u;
        // 0x35cde4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35cde0) {
            ctx->pc = 0x35CE0Cu;
            goto label_35ce0c;
        }
    }
    ctx->pc = 0x35CDE8u;
label_35cde8:
    // 0x35cde8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x35cde8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_35cdec:
    // 0x35cdec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35cdecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35cdf0:
    // 0x35cdf0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x35cdf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_35cdf4:
    // 0x35cdf4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35cdf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35cdf8:
    // 0x35cdf8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35cdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35cdfc:
    // 0x35cdfc: 0x60f809  jalr        $v1
label_35ce00:
    if (ctx->pc == 0x35CE00u) {
        ctx->pc = 0x35CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CDFCu;
        // 0x35ce00: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CE04u;
        goto label_35ce04;
    }
    ctx->pc = 0x35CDFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35CE04u);
        ctx->pc = 0x35CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CDFCu;
        // 0x35ce00: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CDFCu, 0x35CE04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CE04u;
label_35ce04:
    // 0x35ce04: 0x10000024  b           . + 4 + (0x24 << 2)
label_35ce08:
    if (ctx->pc == 0x35CE08u) {
        ctx->pc = 0x35CE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CE04u;
        // 0x35ce08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CE0Cu;
        goto label_35ce0c;
    }
    ctx->pc = 0x35CE04u;
    {
        const bool branch_taken_0x35ce04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35CE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CE04u;
        // 0x35ce08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ce04) {
            ctx->pc = 0x35CE98u;
            goto label_35ce98;
        }
    }
    ctx->pc = 0x35CE0Cu;
label_35ce0c:
    // 0x35ce0c: 0xc117a02  jal         func_45E808
label_35ce10:
    if (ctx->pc == 0x35CE10u) {
        ctx->pc = 0x35CE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CE0Cu;
        // 0x35ce10: 0xae2700d0  sw          $a3, 0xD0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 208), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CE14u;
        goto label_35ce14;
    }
    ctx->pc = 0x35CE0Cu;
    SET_GPR_U32(ctx, 31, 0x35CE14u);
    ctx->pc = 0x35CE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CE0Cu;
    // 0x35ce10: 0xae2700d0  sw          $a3, 0xD0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 208), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35CE0Cu, 0x35CE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CE14u;
label_35ce14:
    // 0x35ce14: 0xc117170  jal         func_45C5C0
label_35ce18:
    if (ctx->pc == 0x35CE18u) {
        ctx->pc = 0x35CE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CE14u;
        // 0x35ce18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CE1Cu;
        goto label_35ce1c;
    }
    ctx->pc = 0x35CE14u;
    SET_GPR_U32(ctx, 31, 0x35CE1Cu);
    ctx->pc = 0x35CE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CE14u;
    // 0x35ce18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35CE14u, 0x35CE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CE1Cu;
label_35ce1c:
    // 0x35ce1c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35ce1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ce20:
    // 0x35ce20: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x35ce20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_35ce24:
    // 0x35ce24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35ce24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35ce28:
    // 0x35ce28: 0xc115ce6  jal         func_457398
label_35ce2c:
    if (ctx->pc == 0x35CE2Cu) {
        ctx->pc = 0x35CE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CE28u;
        // 0x35ce2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CE30u;
        goto label_35ce30;
    }
    ctx->pc = 0x35CE28u;
    SET_GPR_U32(ctx, 31, 0x35CE30u);
    ctx->pc = 0x35CE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CE28u;
    // 0x35ce2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35CE28u, 0x35CE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CE30u;
label_35ce30:
    // 0x35ce30: 0x26260028  addiu       $a2, $s1, 0x28
    ctx->pc = 0x35ce30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
label_35ce34:
    // 0x35ce34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x35ce34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ce38:
    // 0x35ce38: 0xc0d6e88  jal         func_35BA20
label_35ce3c:
    if (ctx->pc == 0x35CE3Cu) {
        ctx->pc = 0x35CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CE38u;
        // 0x35ce3c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CE40u;
        goto label_35ce40;
    }
    ctx->pc = 0x35CE38u;
    SET_GPR_U32(ctx, 31, 0x35CE40u);
    ctx->pc = 0x35CE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CE38u;
    // 0x35ce3c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35BA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35BA20u, 0x35CE38u, 0x35CE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CE40u;
label_35ce40:
    // 0x35ce40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35ce40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35ce44:
    // 0x35ce44: 0xc117a4c  jal         func_45E930
label_35ce48:
    if (ctx->pc == 0x35CE48u) {
        ctx->pc = 0x35CE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CE44u;
        // 0x35ce48: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CE4Cu;
        goto label_35ce4c;
    }
    ctx->pc = 0x35CE44u;
    SET_GPR_U32(ctx, 31, 0x35CE4Cu);
    ctx->pc = 0x35CE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CE44u;
    // 0x35ce48: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35CE44u, 0x35CE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CE4Cu;
label_35ce4c:
    // 0x35ce4c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x35ce4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35ce50:
    // 0x35ce50: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x35ce50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_35ce54:
    // 0x35ce54: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x35ce54u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_35ce58:
    // 0x35ce58: 0x24057530  addiu       $a1, $zero, 0x7530
    ctx->pc = 0x35ce58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
label_35ce5c:
    // 0x35ce5c: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x35ce5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35ce60:
    // 0x35ce60: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35ce60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35ce64:
    // 0x35ce64: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x35ce64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_35ce68:
    // 0x35ce68: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x35ce68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35ce6c:
    // 0x35ce6c: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x35ce6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_35ce70:
    // 0x35ce70: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35ce70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35ce74:
    // 0x35ce74: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35ce74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35ce78:
    // 0x35ce78: 0x40f809  jalr        $v0
label_35ce7c:
    if (ctx->pc == 0x35CE7Cu) {
        ctx->pc = 0x35CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CE78u;
        // 0x35ce7c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CE80u;
        goto label_35ce80;
    }
    ctx->pc = 0x35CE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35CE80u);
        ctx->pc = 0x35CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CE78u;
        // 0x35ce7c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CE78u, 0x35CE80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CE80u;
label_35ce80:
    // 0x35ce80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35ce80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ce84:
    // 0x35ce84: 0x8e2400cc  lw          $a0, 0xCC($s1)
    ctx->pc = 0x35ce84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 204)));
label_35ce88:
    // 0x35ce88: 0xc115d5a  jal         func_457568
label_35ce8c:
    if (ctx->pc == 0x35CE8Cu) {
        ctx->pc = 0x35CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CE88u;
        // 0x35ce8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CE90u;
        goto label_35ce90;
    }
    ctx->pc = 0x35CE88u;
    SET_GPR_U32(ctx, 31, 0x35CE90u);
    ctx->pc = 0x35CE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CE88u;
    // 0x35ce8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35CE88u, 0x35CE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CE90u;
label_35ce90:
    // 0x35ce90: 0xae3000cc  sw          $s0, 0xCC($s1)
    ctx->pc = 0x35ce90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 204), GPR_U32(ctx, 16));
label_35ce94:
    // 0x35ce94: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35ce94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35ce98:
    // 0x35ce98: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x35ce98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35ce9c:
    // 0x35ce9c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35ce9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35cea0:
    // 0x35cea0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x35cea0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35cea4:
    // 0x35cea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35cea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35cea8:
    // 0x35cea8: 0x3e00008  jr          $ra
label_35ceac:
    if (ctx->pc == 0x35CEACu) {
        ctx->pc = 0x35CEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CEA8u;
        // 0x35ceac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CEB0u;
        goto label_35ceb0;
    }
    ctx->pc = 0x35CEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35CEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CEA8u;
        // 0x35ceac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35CEB0u;
label_35ceb0:
    // 0x35ceb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35ceb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35ceb4:
    // 0x35ceb4: 0x3e00008  jr          $ra
label_35ceb8:
    if (ctx->pc == 0x35CEB8u) {
        ctx->pc = 0x35CEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CEB4u;
        // 0x35ceb8: 0xace200a8  sw          $v0, 0xA8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CEBCu;
        goto label_35cebc;
    }
    ctx->pc = 0x35CEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35CEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CEB4u;
        // 0x35ceb8: 0xace200a8  sw          $v0, 0xA8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CEB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35CEBCu;
label_35cebc:
    // 0x35cebc: 0x0  nop
    ctx->pc = 0x35cebcu;
    // NOP
}
