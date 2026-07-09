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

// Function: sub_0079D530
// Address: 0x79d530 - 0x79e778
void sub_0079D530_0x79d530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079D530_0x79d530");
#endif

    switch (ctx->pc) {
        case 0x79d530u: goto label_79d530;
        case 0x79d534u: goto label_79d534;
        case 0x79d538u: goto label_79d538;
        case 0x79d53cu: goto label_79d53c;
        case 0x79d540u: goto label_79d540;
        case 0x79d544u: goto label_79d544;
        case 0x79d548u: goto label_79d548;
        case 0x79d54cu: goto label_79d54c;
        case 0x79d550u: goto label_79d550;
        case 0x79d554u: goto label_79d554;
        case 0x79d558u: goto label_79d558;
        case 0x79d55cu: goto label_79d55c;
        case 0x79d560u: goto label_79d560;
        case 0x79d564u: goto label_79d564;
        case 0x79d568u: goto label_79d568;
        case 0x79d56cu: goto label_79d56c;
        case 0x79d570u: goto label_79d570;
        case 0x79d574u: goto label_79d574;
        case 0x79d578u: goto label_79d578;
        case 0x79d57cu: goto label_79d57c;
        case 0x79d580u: goto label_79d580;
        case 0x79d584u: goto label_79d584;
        case 0x79d588u: goto label_79d588;
        case 0x79d58cu: goto label_79d58c;
        case 0x79d590u: goto label_79d590;
        case 0x79d594u: goto label_79d594;
        case 0x79d598u: goto label_79d598;
        case 0x79d59cu: goto label_79d59c;
        case 0x79d5a0u: goto label_79d5a0;
        case 0x79d5a4u: goto label_79d5a4;
        case 0x79d5a8u: goto label_79d5a8;
        case 0x79d5acu: goto label_79d5ac;
        case 0x79d5b0u: goto label_79d5b0;
        case 0x79d5b4u: goto label_79d5b4;
        case 0x79d5b8u: goto label_79d5b8;
        case 0x79d5bcu: goto label_79d5bc;
        case 0x79d5c0u: goto label_79d5c0;
        case 0x79d5c4u: goto label_79d5c4;
        case 0x79d5c8u: goto label_79d5c8;
        case 0x79d5ccu: goto label_79d5cc;
        case 0x79d5d0u: goto label_79d5d0;
        case 0x79d5d4u: goto label_79d5d4;
        case 0x79d5d8u: goto label_79d5d8;
        case 0x79d5dcu: goto label_79d5dc;
        case 0x79d5e0u: goto label_79d5e0;
        case 0x79d5e4u: goto label_79d5e4;
        case 0x79d5e8u: goto label_79d5e8;
        case 0x79d5ecu: goto label_79d5ec;
        case 0x79d5f0u: goto label_79d5f0;
        case 0x79d5f4u: goto label_79d5f4;
        case 0x79d5f8u: goto label_79d5f8;
        case 0x79d5fcu: goto label_79d5fc;
        case 0x79d600u: goto label_79d600;
        case 0x79d604u: goto label_79d604;
        case 0x79d608u: goto label_79d608;
        case 0x79d60cu: goto label_79d60c;
        case 0x79d610u: goto label_79d610;
        case 0x79d614u: goto label_79d614;
        case 0x79d618u: goto label_79d618;
        case 0x79d61cu: goto label_79d61c;
        case 0x79d620u: goto label_79d620;
        case 0x79d624u: goto label_79d624;
        case 0x79d628u: goto label_79d628;
        case 0x79d62cu: goto label_79d62c;
        case 0x79d630u: goto label_79d630;
        case 0x79d634u: goto label_79d634;
        case 0x79d638u: goto label_79d638;
        case 0x79d63cu: goto label_79d63c;
        case 0x79d640u: goto label_79d640;
        case 0x79d644u: goto label_79d644;
        case 0x79d648u: goto label_79d648;
        case 0x79d64cu: goto label_79d64c;
        case 0x79d650u: goto label_79d650;
        case 0x79d654u: goto label_79d654;
        case 0x79d658u: goto label_79d658;
        case 0x79d65cu: goto label_79d65c;
        case 0x79d660u: goto label_79d660;
        case 0x79d664u: goto label_79d664;
        case 0x79d668u: goto label_79d668;
        case 0x79d66cu: goto label_79d66c;
        case 0x79d670u: goto label_79d670;
        case 0x79d674u: goto label_79d674;
        case 0x79d678u: goto label_79d678;
        case 0x79d67cu: goto label_79d67c;
        case 0x79d680u: goto label_79d680;
        case 0x79d684u: goto label_79d684;
        case 0x79d688u: goto label_79d688;
        case 0x79d68cu: goto label_79d68c;
        case 0x79d690u: goto label_79d690;
        case 0x79d694u: goto label_79d694;
        case 0x79d698u: goto label_79d698;
        case 0x79d69cu: goto label_79d69c;
        case 0x79d6a0u: goto label_79d6a0;
        case 0x79d6a4u: goto label_79d6a4;
        case 0x79d6a8u: goto label_79d6a8;
        case 0x79d6acu: goto label_79d6ac;
        case 0x79d6b0u: goto label_79d6b0;
        case 0x79d6b4u: goto label_79d6b4;
        case 0x79d6b8u: goto label_79d6b8;
        case 0x79d6bcu: goto label_79d6bc;
        case 0x79d6c0u: goto label_79d6c0;
        case 0x79d6c4u: goto label_79d6c4;
        case 0x79d6c8u: goto label_79d6c8;
        case 0x79d6ccu: goto label_79d6cc;
        case 0x79d6d0u: goto label_79d6d0;
        case 0x79d6d4u: goto label_79d6d4;
        case 0x79d6d8u: goto label_79d6d8;
        case 0x79d6dcu: goto label_79d6dc;
        case 0x79d6e0u: goto label_79d6e0;
        case 0x79d6e4u: goto label_79d6e4;
        case 0x79d6e8u: goto label_79d6e8;
        case 0x79d6ecu: goto label_79d6ec;
        case 0x79d6f0u: goto label_79d6f0;
        case 0x79d6f4u: goto label_79d6f4;
        case 0x79d6f8u: goto label_79d6f8;
        case 0x79d6fcu: goto label_79d6fc;
        case 0x79d700u: goto label_79d700;
        case 0x79d704u: goto label_79d704;
        case 0x79d708u: goto label_79d708;
        case 0x79d70cu: goto label_79d70c;
        case 0x79d710u: goto label_79d710;
        case 0x79d714u: goto label_79d714;
        case 0x79d718u: goto label_79d718;
        case 0x79d71cu: goto label_79d71c;
        case 0x79d720u: goto label_79d720;
        case 0x79d724u: goto label_79d724;
        case 0x79d728u: goto label_79d728;
        case 0x79d72cu: goto label_79d72c;
        case 0x79d730u: goto label_79d730;
        case 0x79d734u: goto label_79d734;
        case 0x79d738u: goto label_79d738;
        case 0x79d73cu: goto label_79d73c;
        case 0x79d740u: goto label_79d740;
        case 0x79d744u: goto label_79d744;
        case 0x79d748u: goto label_79d748;
        case 0x79d74cu: goto label_79d74c;
        case 0x79d750u: goto label_79d750;
        case 0x79d754u: goto label_79d754;
        case 0x79d758u: goto label_79d758;
        case 0x79d75cu: goto label_79d75c;
        case 0x79d760u: goto label_79d760;
        case 0x79d764u: goto label_79d764;
        case 0x79d768u: goto label_79d768;
        case 0x79d76cu: goto label_79d76c;
        case 0x79d770u: goto label_79d770;
        case 0x79d774u: goto label_79d774;
        case 0x79d778u: goto label_79d778;
        case 0x79d77cu: goto label_79d77c;
        case 0x79d780u: goto label_79d780;
        case 0x79d784u: goto label_79d784;
        case 0x79d788u: goto label_79d788;
        case 0x79d78cu: goto label_79d78c;
        case 0x79d790u: goto label_79d790;
        case 0x79d794u: goto label_79d794;
        case 0x79d798u: goto label_79d798;
        case 0x79d79cu: goto label_79d79c;
        case 0x79d7a0u: goto label_79d7a0;
        case 0x79d7a4u: goto label_79d7a4;
        case 0x79d7a8u: goto label_79d7a8;
        case 0x79d7acu: goto label_79d7ac;
        case 0x79d7b0u: goto label_79d7b0;
        case 0x79d7b4u: goto label_79d7b4;
        case 0x79d7b8u: goto label_79d7b8;
        case 0x79d7bcu: goto label_79d7bc;
        case 0x79d7c0u: goto label_79d7c0;
        case 0x79d7c4u: goto label_79d7c4;
        case 0x79d7c8u: goto label_79d7c8;
        case 0x79d7ccu: goto label_79d7cc;
        case 0x79d7d0u: goto label_79d7d0;
        case 0x79d7d4u: goto label_79d7d4;
        case 0x79d7d8u: goto label_79d7d8;
        case 0x79d7dcu: goto label_79d7dc;
        case 0x79d7e0u: goto label_79d7e0;
        case 0x79d7e4u: goto label_79d7e4;
        case 0x79d7e8u: goto label_79d7e8;
        case 0x79d7ecu: goto label_79d7ec;
        case 0x79d7f0u: goto label_79d7f0;
        case 0x79d7f4u: goto label_79d7f4;
        case 0x79d7f8u: goto label_79d7f8;
        case 0x79d7fcu: goto label_79d7fc;
        case 0x79d800u: goto label_79d800;
        case 0x79d804u: goto label_79d804;
        case 0x79d808u: goto label_79d808;
        case 0x79d80cu: goto label_79d80c;
        case 0x79d810u: goto label_79d810;
        case 0x79d814u: goto label_79d814;
        case 0x79d818u: goto label_79d818;
        case 0x79d81cu: goto label_79d81c;
        case 0x79d820u: goto label_79d820;
        case 0x79d824u: goto label_79d824;
        case 0x79d828u: goto label_79d828;
        case 0x79d82cu: goto label_79d82c;
        case 0x79d830u: goto label_79d830;
        case 0x79d834u: goto label_79d834;
        case 0x79d838u: goto label_79d838;
        case 0x79d83cu: goto label_79d83c;
        case 0x79d840u: goto label_79d840;
        case 0x79d844u: goto label_79d844;
        case 0x79d848u: goto label_79d848;
        case 0x79d84cu: goto label_79d84c;
        case 0x79d850u: goto label_79d850;
        case 0x79d854u: goto label_79d854;
        case 0x79d858u: goto label_79d858;
        case 0x79d85cu: goto label_79d85c;
        case 0x79d860u: goto label_79d860;
        case 0x79d864u: goto label_79d864;
        case 0x79d868u: goto label_79d868;
        case 0x79d86cu: goto label_79d86c;
        case 0x79d870u: goto label_79d870;
        case 0x79d874u: goto label_79d874;
        case 0x79d878u: goto label_79d878;
        case 0x79d87cu: goto label_79d87c;
        case 0x79d880u: goto label_79d880;
        case 0x79d884u: goto label_79d884;
        case 0x79d888u: goto label_79d888;
        case 0x79d88cu: goto label_79d88c;
        case 0x79d890u: goto label_79d890;
        case 0x79d894u: goto label_79d894;
        case 0x79d898u: goto label_79d898;
        case 0x79d89cu: goto label_79d89c;
        case 0x79d8a0u: goto label_79d8a0;
        case 0x79d8a4u: goto label_79d8a4;
        case 0x79d8a8u: goto label_79d8a8;
        case 0x79d8acu: goto label_79d8ac;
        case 0x79d8b0u: goto label_79d8b0;
        case 0x79d8b4u: goto label_79d8b4;
        case 0x79d8b8u: goto label_79d8b8;
        case 0x79d8bcu: goto label_79d8bc;
        case 0x79d8c0u: goto label_79d8c0;
        case 0x79d8c4u: goto label_79d8c4;
        case 0x79d8c8u: goto label_79d8c8;
        case 0x79d8ccu: goto label_79d8cc;
        case 0x79d8d0u: goto label_79d8d0;
        case 0x79d8d4u: goto label_79d8d4;
        case 0x79d8d8u: goto label_79d8d8;
        case 0x79d8dcu: goto label_79d8dc;
        case 0x79d8e0u: goto label_79d8e0;
        case 0x79d8e4u: goto label_79d8e4;
        case 0x79d8e8u: goto label_79d8e8;
        case 0x79d8ecu: goto label_79d8ec;
        case 0x79d8f0u: goto label_79d8f0;
        case 0x79d8f4u: goto label_79d8f4;
        case 0x79d8f8u: goto label_79d8f8;
        case 0x79d8fcu: goto label_79d8fc;
        case 0x79d900u: goto label_79d900;
        case 0x79d904u: goto label_79d904;
        case 0x79d908u: goto label_79d908;
        case 0x79d90cu: goto label_79d90c;
        case 0x79d910u: goto label_79d910;
        case 0x79d914u: goto label_79d914;
        case 0x79d918u: goto label_79d918;
        case 0x79d91cu: goto label_79d91c;
        case 0x79d920u: goto label_79d920;
        case 0x79d924u: goto label_79d924;
        case 0x79d928u: goto label_79d928;
        case 0x79d92cu: goto label_79d92c;
        case 0x79d930u: goto label_79d930;
        case 0x79d934u: goto label_79d934;
        case 0x79d938u: goto label_79d938;
        case 0x79d93cu: goto label_79d93c;
        case 0x79d940u: goto label_79d940;
        case 0x79d944u: goto label_79d944;
        case 0x79d948u: goto label_79d948;
        case 0x79d94cu: goto label_79d94c;
        case 0x79d950u: goto label_79d950;
        case 0x79d954u: goto label_79d954;
        case 0x79d958u: goto label_79d958;
        case 0x79d95cu: goto label_79d95c;
        case 0x79d960u: goto label_79d960;
        case 0x79d964u: goto label_79d964;
        case 0x79d968u: goto label_79d968;
        case 0x79d96cu: goto label_79d96c;
        case 0x79d970u: goto label_79d970;
        case 0x79d974u: goto label_79d974;
        case 0x79d978u: goto label_79d978;
        case 0x79d97cu: goto label_79d97c;
        case 0x79d980u: goto label_79d980;
        case 0x79d984u: goto label_79d984;
        case 0x79d988u: goto label_79d988;
        case 0x79d98cu: goto label_79d98c;
        case 0x79d990u: goto label_79d990;
        case 0x79d994u: goto label_79d994;
        case 0x79d998u: goto label_79d998;
        case 0x79d99cu: goto label_79d99c;
        case 0x79d9a0u: goto label_79d9a0;
        case 0x79d9a4u: goto label_79d9a4;
        case 0x79d9a8u: goto label_79d9a8;
        case 0x79d9acu: goto label_79d9ac;
        case 0x79d9b0u: goto label_79d9b0;
        case 0x79d9b4u: goto label_79d9b4;
        case 0x79d9b8u: goto label_79d9b8;
        case 0x79d9bcu: goto label_79d9bc;
        case 0x79d9c0u: goto label_79d9c0;
        case 0x79d9c4u: goto label_79d9c4;
        case 0x79d9c8u: goto label_79d9c8;
        case 0x79d9ccu: goto label_79d9cc;
        case 0x79d9d0u: goto label_79d9d0;
        case 0x79d9d4u: goto label_79d9d4;
        case 0x79d9d8u: goto label_79d9d8;
        case 0x79d9dcu: goto label_79d9dc;
        case 0x79d9e0u: goto label_79d9e0;
        case 0x79d9e4u: goto label_79d9e4;
        case 0x79d9e8u: goto label_79d9e8;
        case 0x79d9ecu: goto label_79d9ec;
        case 0x79d9f0u: goto label_79d9f0;
        case 0x79d9f4u: goto label_79d9f4;
        case 0x79d9f8u: goto label_79d9f8;
        case 0x79d9fcu: goto label_79d9fc;
        case 0x79da00u: goto label_79da00;
        case 0x79da04u: goto label_79da04;
        case 0x79da08u: goto label_79da08;
        case 0x79da0cu: goto label_79da0c;
        case 0x79da10u: goto label_79da10;
        case 0x79da14u: goto label_79da14;
        case 0x79da18u: goto label_79da18;
        case 0x79da1cu: goto label_79da1c;
        case 0x79da20u: goto label_79da20;
        case 0x79da24u: goto label_79da24;
        case 0x79da28u: goto label_79da28;
        case 0x79da2cu: goto label_79da2c;
        case 0x79da30u: goto label_79da30;
        case 0x79da34u: goto label_79da34;
        case 0x79da38u: goto label_79da38;
        case 0x79da3cu: goto label_79da3c;
        case 0x79da40u: goto label_79da40;
        case 0x79da44u: goto label_79da44;
        case 0x79da48u: goto label_79da48;
        case 0x79da4cu: goto label_79da4c;
        case 0x79da50u: goto label_79da50;
        case 0x79da54u: goto label_79da54;
        case 0x79da58u: goto label_79da58;
        case 0x79da5cu: goto label_79da5c;
        case 0x79da60u: goto label_79da60;
        case 0x79da64u: goto label_79da64;
        case 0x79da68u: goto label_79da68;
        case 0x79da6cu: goto label_79da6c;
        case 0x79da70u: goto label_79da70;
        case 0x79da74u: goto label_79da74;
        case 0x79da78u: goto label_79da78;
        case 0x79da7cu: goto label_79da7c;
        case 0x79da80u: goto label_79da80;
        case 0x79da84u: goto label_79da84;
        case 0x79da88u: goto label_79da88;
        case 0x79da8cu: goto label_79da8c;
        case 0x79da90u: goto label_79da90;
        case 0x79da94u: goto label_79da94;
        case 0x79da98u: goto label_79da98;
        case 0x79da9cu: goto label_79da9c;
        case 0x79daa0u: goto label_79daa0;
        case 0x79daa4u: goto label_79daa4;
        case 0x79daa8u: goto label_79daa8;
        case 0x79daacu: goto label_79daac;
        case 0x79dab0u: goto label_79dab0;
        case 0x79dab4u: goto label_79dab4;
        case 0x79dab8u: goto label_79dab8;
        case 0x79dabcu: goto label_79dabc;
        case 0x79dac0u: goto label_79dac0;
        case 0x79dac4u: goto label_79dac4;
        case 0x79dac8u: goto label_79dac8;
        case 0x79daccu: goto label_79dacc;
        case 0x79dad0u: goto label_79dad0;
        case 0x79dad4u: goto label_79dad4;
        case 0x79dad8u: goto label_79dad8;
        case 0x79dadcu: goto label_79dadc;
        case 0x79dae0u: goto label_79dae0;
        case 0x79dae4u: goto label_79dae4;
        case 0x79dae8u: goto label_79dae8;
        case 0x79daecu: goto label_79daec;
        case 0x79daf0u: goto label_79daf0;
        case 0x79daf4u: goto label_79daf4;
        case 0x79daf8u: goto label_79daf8;
        case 0x79dafcu: goto label_79dafc;
        case 0x79db00u: goto label_79db00;
        case 0x79db04u: goto label_79db04;
        case 0x79db08u: goto label_79db08;
        case 0x79db0cu: goto label_79db0c;
        case 0x79db10u: goto label_79db10;
        case 0x79db14u: goto label_79db14;
        case 0x79db18u: goto label_79db18;
        case 0x79db1cu: goto label_79db1c;
        case 0x79db20u: goto label_79db20;
        case 0x79db24u: goto label_79db24;
        case 0x79db28u: goto label_79db28;
        case 0x79db2cu: goto label_79db2c;
        case 0x79db30u: goto label_79db30;
        case 0x79db34u: goto label_79db34;
        case 0x79db38u: goto label_79db38;
        case 0x79db3cu: goto label_79db3c;
        case 0x79db40u: goto label_79db40;
        case 0x79db44u: goto label_79db44;
        case 0x79db48u: goto label_79db48;
        case 0x79db4cu: goto label_79db4c;
        case 0x79db50u: goto label_79db50;
        case 0x79db54u: goto label_79db54;
        case 0x79db58u: goto label_79db58;
        case 0x79db5cu: goto label_79db5c;
        case 0x79db60u: goto label_79db60;
        case 0x79db64u: goto label_79db64;
        case 0x79db68u: goto label_79db68;
        case 0x79db6cu: goto label_79db6c;
        case 0x79db70u: goto label_79db70;
        case 0x79db74u: goto label_79db74;
        case 0x79db78u: goto label_79db78;
        case 0x79db7cu: goto label_79db7c;
        case 0x79db80u: goto label_79db80;
        case 0x79db84u: goto label_79db84;
        case 0x79db88u: goto label_79db88;
        case 0x79db8cu: goto label_79db8c;
        case 0x79db90u: goto label_79db90;
        case 0x79db94u: goto label_79db94;
        case 0x79db98u: goto label_79db98;
        case 0x79db9cu: goto label_79db9c;
        case 0x79dba0u: goto label_79dba0;
        case 0x79dba4u: goto label_79dba4;
        case 0x79dba8u: goto label_79dba8;
        case 0x79dbacu: goto label_79dbac;
        case 0x79dbb0u: goto label_79dbb0;
        case 0x79dbb4u: goto label_79dbb4;
        case 0x79dbb8u: goto label_79dbb8;
        case 0x79dbbcu: goto label_79dbbc;
        case 0x79dbc0u: goto label_79dbc0;
        case 0x79dbc4u: goto label_79dbc4;
        case 0x79dbc8u: goto label_79dbc8;
        case 0x79dbccu: goto label_79dbcc;
        case 0x79dbd0u: goto label_79dbd0;
        case 0x79dbd4u: goto label_79dbd4;
        case 0x79dbd8u: goto label_79dbd8;
        case 0x79dbdcu: goto label_79dbdc;
        case 0x79dbe0u: goto label_79dbe0;
        case 0x79dbe4u: goto label_79dbe4;
        case 0x79dbe8u: goto label_79dbe8;
        case 0x79dbecu: goto label_79dbec;
        case 0x79dbf0u: goto label_79dbf0;
        case 0x79dbf4u: goto label_79dbf4;
        case 0x79dbf8u: goto label_79dbf8;
        case 0x79dbfcu: goto label_79dbfc;
        case 0x79dc00u: goto label_79dc00;
        case 0x79dc04u: goto label_79dc04;
        case 0x79dc08u: goto label_79dc08;
        case 0x79dc0cu: goto label_79dc0c;
        case 0x79dc10u: goto label_79dc10;
        case 0x79dc14u: goto label_79dc14;
        case 0x79dc18u: goto label_79dc18;
        case 0x79dc1cu: goto label_79dc1c;
        case 0x79dc20u: goto label_79dc20;
        case 0x79dc24u: goto label_79dc24;
        case 0x79dc28u: goto label_79dc28;
        case 0x79dc2cu: goto label_79dc2c;
        case 0x79dc30u: goto label_79dc30;
        case 0x79dc34u: goto label_79dc34;
        case 0x79dc38u: goto label_79dc38;
        case 0x79dc3cu: goto label_79dc3c;
        case 0x79dc40u: goto label_79dc40;
        case 0x79dc44u: goto label_79dc44;
        case 0x79dc48u: goto label_79dc48;
        case 0x79dc4cu: goto label_79dc4c;
        case 0x79dc50u: goto label_79dc50;
        case 0x79dc54u: goto label_79dc54;
        case 0x79dc58u: goto label_79dc58;
        case 0x79dc5cu: goto label_79dc5c;
        case 0x79dc60u: goto label_79dc60;
        case 0x79dc64u: goto label_79dc64;
        case 0x79dc68u: goto label_79dc68;
        case 0x79dc6cu: goto label_79dc6c;
        case 0x79dc70u: goto label_79dc70;
        case 0x79dc74u: goto label_79dc74;
        case 0x79dc78u: goto label_79dc78;
        case 0x79dc7cu: goto label_79dc7c;
        case 0x79dc80u: goto label_79dc80;
        case 0x79dc84u: goto label_79dc84;
        case 0x79dc88u: goto label_79dc88;
        case 0x79dc8cu: goto label_79dc8c;
        case 0x79dc90u: goto label_79dc90;
        case 0x79dc94u: goto label_79dc94;
        case 0x79dc98u: goto label_79dc98;
        case 0x79dc9cu: goto label_79dc9c;
        case 0x79dca0u: goto label_79dca0;
        case 0x79dca4u: goto label_79dca4;
        case 0x79dca8u: goto label_79dca8;
        case 0x79dcacu: goto label_79dcac;
        case 0x79dcb0u: goto label_79dcb0;
        case 0x79dcb4u: goto label_79dcb4;
        case 0x79dcb8u: goto label_79dcb8;
        case 0x79dcbcu: goto label_79dcbc;
        case 0x79dcc0u: goto label_79dcc0;
        case 0x79dcc4u: goto label_79dcc4;
        case 0x79dcc8u: goto label_79dcc8;
        case 0x79dcccu: goto label_79dccc;
        case 0x79dcd0u: goto label_79dcd0;
        case 0x79dcd4u: goto label_79dcd4;
        case 0x79dcd8u: goto label_79dcd8;
        case 0x79dcdcu: goto label_79dcdc;
        case 0x79dce0u: goto label_79dce0;
        case 0x79dce4u: goto label_79dce4;
        case 0x79dce8u: goto label_79dce8;
        case 0x79dcecu: goto label_79dcec;
        case 0x79dcf0u: goto label_79dcf0;
        case 0x79dcf4u: goto label_79dcf4;
        case 0x79dcf8u: goto label_79dcf8;
        case 0x79dcfcu: goto label_79dcfc;
        case 0x79dd00u: goto label_79dd00;
        case 0x79dd04u: goto label_79dd04;
        case 0x79dd08u: goto label_79dd08;
        case 0x79dd0cu: goto label_79dd0c;
        case 0x79dd10u: goto label_79dd10;
        case 0x79dd14u: goto label_79dd14;
        case 0x79dd18u: goto label_79dd18;
        case 0x79dd1cu: goto label_79dd1c;
        case 0x79dd20u: goto label_79dd20;
        case 0x79dd24u: goto label_79dd24;
        case 0x79dd28u: goto label_79dd28;
        case 0x79dd2cu: goto label_79dd2c;
        case 0x79dd30u: goto label_79dd30;
        case 0x79dd34u: goto label_79dd34;
        case 0x79dd38u: goto label_79dd38;
        case 0x79dd3cu: goto label_79dd3c;
        case 0x79dd40u: goto label_79dd40;
        case 0x79dd44u: goto label_79dd44;
        case 0x79dd48u: goto label_79dd48;
        case 0x79dd4cu: goto label_79dd4c;
        case 0x79dd50u: goto label_79dd50;
        case 0x79dd54u: goto label_79dd54;
        case 0x79dd58u: goto label_79dd58;
        case 0x79dd5cu: goto label_79dd5c;
        case 0x79dd60u: goto label_79dd60;
        case 0x79dd64u: goto label_79dd64;
        case 0x79dd68u: goto label_79dd68;
        case 0x79dd6cu: goto label_79dd6c;
        case 0x79dd70u: goto label_79dd70;
        case 0x79dd74u: goto label_79dd74;
        case 0x79dd78u: goto label_79dd78;
        case 0x79dd7cu: goto label_79dd7c;
        case 0x79dd80u: goto label_79dd80;
        case 0x79dd84u: goto label_79dd84;
        case 0x79dd88u: goto label_79dd88;
        case 0x79dd8cu: goto label_79dd8c;
        case 0x79dd90u: goto label_79dd90;
        case 0x79dd94u: goto label_79dd94;
        case 0x79dd98u: goto label_79dd98;
        case 0x79dd9cu: goto label_79dd9c;
        case 0x79dda0u: goto label_79dda0;
        case 0x79dda4u: goto label_79dda4;
        case 0x79dda8u: goto label_79dda8;
        case 0x79ddacu: goto label_79ddac;
        case 0x79ddb0u: goto label_79ddb0;
        case 0x79ddb4u: goto label_79ddb4;
        case 0x79ddb8u: goto label_79ddb8;
        case 0x79ddbcu: goto label_79ddbc;
        case 0x79ddc0u: goto label_79ddc0;
        case 0x79ddc4u: goto label_79ddc4;
        case 0x79ddc8u: goto label_79ddc8;
        case 0x79ddccu: goto label_79ddcc;
        case 0x79ddd0u: goto label_79ddd0;
        case 0x79ddd4u: goto label_79ddd4;
        case 0x79ddd8u: goto label_79ddd8;
        case 0x79dddcu: goto label_79dddc;
        case 0x79dde0u: goto label_79dde0;
        case 0x79dde4u: goto label_79dde4;
        case 0x79dde8u: goto label_79dde8;
        case 0x79ddecu: goto label_79ddec;
        case 0x79ddf0u: goto label_79ddf0;
        case 0x79ddf4u: goto label_79ddf4;
        case 0x79ddf8u: goto label_79ddf8;
        case 0x79ddfcu: goto label_79ddfc;
        case 0x79de00u: goto label_79de00;
        case 0x79de04u: goto label_79de04;
        case 0x79de08u: goto label_79de08;
        case 0x79de0cu: goto label_79de0c;
        case 0x79de10u: goto label_79de10;
        case 0x79de14u: goto label_79de14;
        case 0x79de18u: goto label_79de18;
        case 0x79de1cu: goto label_79de1c;
        case 0x79de20u: goto label_79de20;
        case 0x79de24u: goto label_79de24;
        case 0x79de28u: goto label_79de28;
        case 0x79de2cu: goto label_79de2c;
        case 0x79de30u: goto label_79de30;
        case 0x79de34u: goto label_79de34;
        case 0x79de38u: goto label_79de38;
        case 0x79de3cu: goto label_79de3c;
        case 0x79de40u: goto label_79de40;
        case 0x79de44u: goto label_79de44;
        case 0x79de48u: goto label_79de48;
        case 0x79de4cu: goto label_79de4c;
        case 0x79de50u: goto label_79de50;
        case 0x79de54u: goto label_79de54;
        case 0x79de58u: goto label_79de58;
        case 0x79de5cu: goto label_79de5c;
        case 0x79de60u: goto label_79de60;
        case 0x79de64u: goto label_79de64;
        case 0x79de68u: goto label_79de68;
        case 0x79de6cu: goto label_79de6c;
        case 0x79de70u: goto label_79de70;
        case 0x79de74u: goto label_79de74;
        case 0x79de78u: goto label_79de78;
        case 0x79de7cu: goto label_79de7c;
        case 0x79de80u: goto label_79de80;
        case 0x79de84u: goto label_79de84;
        case 0x79de88u: goto label_79de88;
        case 0x79de8cu: goto label_79de8c;
        case 0x79de90u: goto label_79de90;
        case 0x79de94u: goto label_79de94;
        case 0x79de98u: goto label_79de98;
        case 0x79de9cu: goto label_79de9c;
        case 0x79dea0u: goto label_79dea0;
        case 0x79dea4u: goto label_79dea4;
        case 0x79dea8u: goto label_79dea8;
        case 0x79deacu: goto label_79deac;
        case 0x79deb0u: goto label_79deb0;
        case 0x79deb4u: goto label_79deb4;
        case 0x79deb8u: goto label_79deb8;
        case 0x79debcu: goto label_79debc;
        case 0x79dec0u: goto label_79dec0;
        case 0x79dec4u: goto label_79dec4;
        case 0x79dec8u: goto label_79dec8;
        case 0x79deccu: goto label_79decc;
        case 0x79ded0u: goto label_79ded0;
        case 0x79ded4u: goto label_79ded4;
        case 0x79ded8u: goto label_79ded8;
        case 0x79dedcu: goto label_79dedc;
        case 0x79dee0u: goto label_79dee0;
        case 0x79dee4u: goto label_79dee4;
        case 0x79dee8u: goto label_79dee8;
        case 0x79deecu: goto label_79deec;
        case 0x79def0u: goto label_79def0;
        case 0x79def4u: goto label_79def4;
        case 0x79def8u: goto label_79def8;
        case 0x79defcu: goto label_79defc;
        case 0x79df00u: goto label_79df00;
        case 0x79df04u: goto label_79df04;
        case 0x79df08u: goto label_79df08;
        case 0x79df0cu: goto label_79df0c;
        case 0x79df10u: goto label_79df10;
        case 0x79df14u: goto label_79df14;
        case 0x79df18u: goto label_79df18;
        case 0x79df1cu: goto label_79df1c;
        case 0x79df20u: goto label_79df20;
        case 0x79df24u: goto label_79df24;
        case 0x79df28u: goto label_79df28;
        case 0x79df2cu: goto label_79df2c;
        case 0x79df30u: goto label_79df30;
        case 0x79df34u: goto label_79df34;
        case 0x79df38u: goto label_79df38;
        case 0x79df3cu: goto label_79df3c;
        case 0x79df40u: goto label_79df40;
        case 0x79df44u: goto label_79df44;
        case 0x79df48u: goto label_79df48;
        case 0x79df4cu: goto label_79df4c;
        case 0x79df50u: goto label_79df50;
        case 0x79df54u: goto label_79df54;
        case 0x79df58u: goto label_79df58;
        case 0x79df5cu: goto label_79df5c;
        case 0x79df60u: goto label_79df60;
        case 0x79df64u: goto label_79df64;
        case 0x79df68u: goto label_79df68;
        case 0x79df6cu: goto label_79df6c;
        case 0x79df70u: goto label_79df70;
        case 0x79df74u: goto label_79df74;
        case 0x79df78u: goto label_79df78;
        case 0x79df7cu: goto label_79df7c;
        case 0x79df80u: goto label_79df80;
        case 0x79df84u: goto label_79df84;
        case 0x79df88u: goto label_79df88;
        case 0x79df8cu: goto label_79df8c;
        case 0x79df90u: goto label_79df90;
        case 0x79df94u: goto label_79df94;
        case 0x79df98u: goto label_79df98;
        case 0x79df9cu: goto label_79df9c;
        case 0x79dfa0u: goto label_79dfa0;
        case 0x79dfa4u: goto label_79dfa4;
        case 0x79dfa8u: goto label_79dfa8;
        case 0x79dfacu: goto label_79dfac;
        case 0x79dfb0u: goto label_79dfb0;
        case 0x79dfb4u: goto label_79dfb4;
        case 0x79dfb8u: goto label_79dfb8;
        case 0x79dfbcu: goto label_79dfbc;
        case 0x79dfc0u: goto label_79dfc0;
        case 0x79dfc4u: goto label_79dfc4;
        case 0x79dfc8u: goto label_79dfc8;
        case 0x79dfccu: goto label_79dfcc;
        case 0x79dfd0u: goto label_79dfd0;
        case 0x79dfd4u: goto label_79dfd4;
        case 0x79dfd8u: goto label_79dfd8;
        case 0x79dfdcu: goto label_79dfdc;
        case 0x79dfe0u: goto label_79dfe0;
        case 0x79dfe4u: goto label_79dfe4;
        case 0x79dfe8u: goto label_79dfe8;
        case 0x79dfecu: goto label_79dfec;
        case 0x79dff0u: goto label_79dff0;
        case 0x79dff4u: goto label_79dff4;
        case 0x79dff8u: goto label_79dff8;
        case 0x79dffcu: goto label_79dffc;
        case 0x79e000u: goto label_79e000;
        case 0x79e004u: goto label_79e004;
        case 0x79e008u: goto label_79e008;
        case 0x79e00cu: goto label_79e00c;
        case 0x79e010u: goto label_79e010;
        case 0x79e014u: goto label_79e014;
        case 0x79e018u: goto label_79e018;
        case 0x79e01cu: goto label_79e01c;
        case 0x79e020u: goto label_79e020;
        case 0x79e024u: goto label_79e024;
        case 0x79e028u: goto label_79e028;
        case 0x79e02cu: goto label_79e02c;
        case 0x79e030u: goto label_79e030;
        case 0x79e034u: goto label_79e034;
        case 0x79e038u: goto label_79e038;
        case 0x79e03cu: goto label_79e03c;
        case 0x79e040u: goto label_79e040;
        case 0x79e044u: goto label_79e044;
        case 0x79e048u: goto label_79e048;
        case 0x79e04cu: goto label_79e04c;
        case 0x79e050u: goto label_79e050;
        case 0x79e054u: goto label_79e054;
        case 0x79e058u: goto label_79e058;
        case 0x79e05cu: goto label_79e05c;
        case 0x79e060u: goto label_79e060;
        case 0x79e064u: goto label_79e064;
        case 0x79e068u: goto label_79e068;
        case 0x79e06cu: goto label_79e06c;
        case 0x79e070u: goto label_79e070;
        case 0x79e074u: goto label_79e074;
        case 0x79e078u: goto label_79e078;
        case 0x79e07cu: goto label_79e07c;
        case 0x79e080u: goto label_79e080;
        case 0x79e084u: goto label_79e084;
        case 0x79e088u: goto label_79e088;
        case 0x79e08cu: goto label_79e08c;
        case 0x79e090u: goto label_79e090;
        case 0x79e094u: goto label_79e094;
        case 0x79e098u: goto label_79e098;
        case 0x79e09cu: goto label_79e09c;
        case 0x79e0a0u: goto label_79e0a0;
        case 0x79e0a4u: goto label_79e0a4;
        case 0x79e0a8u: goto label_79e0a8;
        case 0x79e0acu: goto label_79e0ac;
        case 0x79e0b0u: goto label_79e0b0;
        case 0x79e0b4u: goto label_79e0b4;
        case 0x79e0b8u: goto label_79e0b8;
        case 0x79e0bcu: goto label_79e0bc;
        case 0x79e0c0u: goto label_79e0c0;
        case 0x79e0c4u: goto label_79e0c4;
        case 0x79e0c8u: goto label_79e0c8;
        case 0x79e0ccu: goto label_79e0cc;
        case 0x79e0d0u: goto label_79e0d0;
        case 0x79e0d4u: goto label_79e0d4;
        case 0x79e0d8u: goto label_79e0d8;
        case 0x79e0dcu: goto label_79e0dc;
        case 0x79e0e0u: goto label_79e0e0;
        case 0x79e0e4u: goto label_79e0e4;
        case 0x79e0e8u: goto label_79e0e8;
        case 0x79e0ecu: goto label_79e0ec;
        case 0x79e0f0u: goto label_79e0f0;
        case 0x79e0f4u: goto label_79e0f4;
        case 0x79e0f8u: goto label_79e0f8;
        case 0x79e0fcu: goto label_79e0fc;
        case 0x79e100u: goto label_79e100;
        case 0x79e104u: goto label_79e104;
        case 0x79e108u: goto label_79e108;
        case 0x79e10cu: goto label_79e10c;
        case 0x79e110u: goto label_79e110;
        case 0x79e114u: goto label_79e114;
        case 0x79e118u: goto label_79e118;
        case 0x79e11cu: goto label_79e11c;
        case 0x79e120u: goto label_79e120;
        case 0x79e124u: goto label_79e124;
        case 0x79e128u: goto label_79e128;
        case 0x79e12cu: goto label_79e12c;
        case 0x79e130u: goto label_79e130;
        case 0x79e134u: goto label_79e134;
        case 0x79e138u: goto label_79e138;
        case 0x79e13cu: goto label_79e13c;
        case 0x79e140u: goto label_79e140;
        case 0x79e144u: goto label_79e144;
        case 0x79e148u: goto label_79e148;
        case 0x79e14cu: goto label_79e14c;
        case 0x79e150u: goto label_79e150;
        case 0x79e154u: goto label_79e154;
        case 0x79e158u: goto label_79e158;
        case 0x79e15cu: goto label_79e15c;
        case 0x79e160u: goto label_79e160;
        case 0x79e164u: goto label_79e164;
        case 0x79e168u: goto label_79e168;
        case 0x79e16cu: goto label_79e16c;
        case 0x79e170u: goto label_79e170;
        case 0x79e174u: goto label_79e174;
        case 0x79e178u: goto label_79e178;
        case 0x79e17cu: goto label_79e17c;
        case 0x79e180u: goto label_79e180;
        case 0x79e184u: goto label_79e184;
        case 0x79e188u: goto label_79e188;
        case 0x79e18cu: goto label_79e18c;
        case 0x79e190u: goto label_79e190;
        case 0x79e194u: goto label_79e194;
        case 0x79e198u: goto label_79e198;
        case 0x79e19cu: goto label_79e19c;
        case 0x79e1a0u: goto label_79e1a0;
        case 0x79e1a4u: goto label_79e1a4;
        case 0x79e1a8u: goto label_79e1a8;
        case 0x79e1acu: goto label_79e1ac;
        case 0x79e1b0u: goto label_79e1b0;
        case 0x79e1b4u: goto label_79e1b4;
        case 0x79e1b8u: goto label_79e1b8;
        case 0x79e1bcu: goto label_79e1bc;
        case 0x79e1c0u: goto label_79e1c0;
        case 0x79e1c4u: goto label_79e1c4;
        case 0x79e1c8u: goto label_79e1c8;
        case 0x79e1ccu: goto label_79e1cc;
        case 0x79e1d0u: goto label_79e1d0;
        case 0x79e1d4u: goto label_79e1d4;
        case 0x79e1d8u: goto label_79e1d8;
        case 0x79e1dcu: goto label_79e1dc;
        case 0x79e1e0u: goto label_79e1e0;
        case 0x79e1e4u: goto label_79e1e4;
        case 0x79e1e8u: goto label_79e1e8;
        case 0x79e1ecu: goto label_79e1ec;
        case 0x79e1f0u: goto label_79e1f0;
        case 0x79e1f4u: goto label_79e1f4;
        case 0x79e1f8u: goto label_79e1f8;
        case 0x79e1fcu: goto label_79e1fc;
        case 0x79e200u: goto label_79e200;
        case 0x79e204u: goto label_79e204;
        case 0x79e208u: goto label_79e208;
        case 0x79e20cu: goto label_79e20c;
        case 0x79e210u: goto label_79e210;
        case 0x79e214u: goto label_79e214;
        case 0x79e218u: goto label_79e218;
        case 0x79e21cu: goto label_79e21c;
        case 0x79e220u: goto label_79e220;
        case 0x79e224u: goto label_79e224;
        case 0x79e228u: goto label_79e228;
        case 0x79e22cu: goto label_79e22c;
        case 0x79e230u: goto label_79e230;
        case 0x79e234u: goto label_79e234;
        case 0x79e238u: goto label_79e238;
        case 0x79e23cu: goto label_79e23c;
        case 0x79e240u: goto label_79e240;
        case 0x79e244u: goto label_79e244;
        case 0x79e248u: goto label_79e248;
        case 0x79e24cu: goto label_79e24c;
        case 0x79e250u: goto label_79e250;
        case 0x79e254u: goto label_79e254;
        case 0x79e258u: goto label_79e258;
        case 0x79e25cu: goto label_79e25c;
        case 0x79e260u: goto label_79e260;
        case 0x79e264u: goto label_79e264;
        case 0x79e268u: goto label_79e268;
        case 0x79e26cu: goto label_79e26c;
        case 0x79e270u: goto label_79e270;
        case 0x79e274u: goto label_79e274;
        case 0x79e278u: goto label_79e278;
        case 0x79e27cu: goto label_79e27c;
        case 0x79e280u: goto label_79e280;
        case 0x79e284u: goto label_79e284;
        case 0x79e288u: goto label_79e288;
        case 0x79e28cu: goto label_79e28c;
        case 0x79e290u: goto label_79e290;
        case 0x79e294u: goto label_79e294;
        case 0x79e298u: goto label_79e298;
        case 0x79e29cu: goto label_79e29c;
        case 0x79e2a0u: goto label_79e2a0;
        case 0x79e2a4u: goto label_79e2a4;
        case 0x79e2a8u: goto label_79e2a8;
        case 0x79e2acu: goto label_79e2ac;
        case 0x79e2b0u: goto label_79e2b0;
        case 0x79e2b4u: goto label_79e2b4;
        case 0x79e2b8u: goto label_79e2b8;
        case 0x79e2bcu: goto label_79e2bc;
        case 0x79e2c0u: goto label_79e2c0;
        case 0x79e2c4u: goto label_79e2c4;
        case 0x79e2c8u: goto label_79e2c8;
        case 0x79e2ccu: goto label_79e2cc;
        case 0x79e2d0u: goto label_79e2d0;
        case 0x79e2d4u: goto label_79e2d4;
        case 0x79e2d8u: goto label_79e2d8;
        case 0x79e2dcu: goto label_79e2dc;
        case 0x79e2e0u: goto label_79e2e0;
        case 0x79e2e4u: goto label_79e2e4;
        case 0x79e2e8u: goto label_79e2e8;
        case 0x79e2ecu: goto label_79e2ec;
        case 0x79e2f0u: goto label_79e2f0;
        case 0x79e2f4u: goto label_79e2f4;
        case 0x79e2f8u: goto label_79e2f8;
        case 0x79e2fcu: goto label_79e2fc;
        case 0x79e300u: goto label_79e300;
        case 0x79e304u: goto label_79e304;
        case 0x79e308u: goto label_79e308;
        case 0x79e30cu: goto label_79e30c;
        case 0x79e310u: goto label_79e310;
        case 0x79e314u: goto label_79e314;
        case 0x79e318u: goto label_79e318;
        case 0x79e31cu: goto label_79e31c;
        case 0x79e320u: goto label_79e320;
        case 0x79e324u: goto label_79e324;
        case 0x79e328u: goto label_79e328;
        case 0x79e32cu: goto label_79e32c;
        case 0x79e330u: goto label_79e330;
        case 0x79e334u: goto label_79e334;
        case 0x79e338u: goto label_79e338;
        case 0x79e33cu: goto label_79e33c;
        case 0x79e340u: goto label_79e340;
        case 0x79e344u: goto label_79e344;
        case 0x79e348u: goto label_79e348;
        case 0x79e34cu: goto label_79e34c;
        case 0x79e350u: goto label_79e350;
        case 0x79e354u: goto label_79e354;
        case 0x79e358u: goto label_79e358;
        case 0x79e35cu: goto label_79e35c;
        case 0x79e360u: goto label_79e360;
        case 0x79e364u: goto label_79e364;
        case 0x79e368u: goto label_79e368;
        case 0x79e36cu: goto label_79e36c;
        case 0x79e370u: goto label_79e370;
        case 0x79e374u: goto label_79e374;
        case 0x79e378u: goto label_79e378;
        case 0x79e37cu: goto label_79e37c;
        case 0x79e380u: goto label_79e380;
        case 0x79e384u: goto label_79e384;
        case 0x79e388u: goto label_79e388;
        case 0x79e38cu: goto label_79e38c;
        case 0x79e390u: goto label_79e390;
        case 0x79e394u: goto label_79e394;
        case 0x79e398u: goto label_79e398;
        case 0x79e39cu: goto label_79e39c;
        case 0x79e3a0u: goto label_79e3a0;
        case 0x79e3a4u: goto label_79e3a4;
        case 0x79e3a8u: goto label_79e3a8;
        case 0x79e3acu: goto label_79e3ac;
        case 0x79e3b0u: goto label_79e3b0;
        case 0x79e3b4u: goto label_79e3b4;
        case 0x79e3b8u: goto label_79e3b8;
        case 0x79e3bcu: goto label_79e3bc;
        case 0x79e3c0u: goto label_79e3c0;
        case 0x79e3c4u: goto label_79e3c4;
        case 0x79e3c8u: goto label_79e3c8;
        case 0x79e3ccu: goto label_79e3cc;
        case 0x79e3d0u: goto label_79e3d0;
        case 0x79e3d4u: goto label_79e3d4;
        case 0x79e3d8u: goto label_79e3d8;
        case 0x79e3dcu: goto label_79e3dc;
        case 0x79e3e0u: goto label_79e3e0;
        case 0x79e3e4u: goto label_79e3e4;
        case 0x79e3e8u: goto label_79e3e8;
        case 0x79e3ecu: goto label_79e3ec;
        case 0x79e3f0u: goto label_79e3f0;
        case 0x79e3f4u: goto label_79e3f4;
        case 0x79e3f8u: goto label_79e3f8;
        case 0x79e3fcu: goto label_79e3fc;
        case 0x79e400u: goto label_79e400;
        case 0x79e404u: goto label_79e404;
        case 0x79e408u: goto label_79e408;
        case 0x79e40cu: goto label_79e40c;
        case 0x79e410u: goto label_79e410;
        case 0x79e414u: goto label_79e414;
        case 0x79e418u: goto label_79e418;
        case 0x79e41cu: goto label_79e41c;
        case 0x79e420u: goto label_79e420;
        case 0x79e424u: goto label_79e424;
        case 0x79e428u: goto label_79e428;
        case 0x79e42cu: goto label_79e42c;
        case 0x79e430u: goto label_79e430;
        case 0x79e434u: goto label_79e434;
        case 0x79e438u: goto label_79e438;
        case 0x79e43cu: goto label_79e43c;
        case 0x79e440u: goto label_79e440;
        case 0x79e444u: goto label_79e444;
        case 0x79e448u: goto label_79e448;
        case 0x79e44cu: goto label_79e44c;
        case 0x79e450u: goto label_79e450;
        case 0x79e454u: goto label_79e454;
        case 0x79e458u: goto label_79e458;
        case 0x79e45cu: goto label_79e45c;
        case 0x79e460u: goto label_79e460;
        case 0x79e464u: goto label_79e464;
        case 0x79e468u: goto label_79e468;
        case 0x79e46cu: goto label_79e46c;
        case 0x79e470u: goto label_79e470;
        case 0x79e474u: goto label_79e474;
        case 0x79e478u: goto label_79e478;
        case 0x79e47cu: goto label_79e47c;
        case 0x79e480u: goto label_79e480;
        case 0x79e484u: goto label_79e484;
        case 0x79e488u: goto label_79e488;
        case 0x79e48cu: goto label_79e48c;
        case 0x79e490u: goto label_79e490;
        case 0x79e494u: goto label_79e494;
        case 0x79e498u: goto label_79e498;
        case 0x79e49cu: goto label_79e49c;
        case 0x79e4a0u: goto label_79e4a0;
        case 0x79e4a4u: goto label_79e4a4;
        case 0x79e4a8u: goto label_79e4a8;
        case 0x79e4acu: goto label_79e4ac;
        case 0x79e4b0u: goto label_79e4b0;
        case 0x79e4b4u: goto label_79e4b4;
        case 0x79e4b8u: goto label_79e4b8;
        case 0x79e4bcu: goto label_79e4bc;
        case 0x79e4c0u: goto label_79e4c0;
        case 0x79e4c4u: goto label_79e4c4;
        case 0x79e4c8u: goto label_79e4c8;
        case 0x79e4ccu: goto label_79e4cc;
        case 0x79e4d0u: goto label_79e4d0;
        case 0x79e4d4u: goto label_79e4d4;
        case 0x79e4d8u: goto label_79e4d8;
        case 0x79e4dcu: goto label_79e4dc;
        case 0x79e4e0u: goto label_79e4e0;
        case 0x79e4e4u: goto label_79e4e4;
        case 0x79e4e8u: goto label_79e4e8;
        case 0x79e4ecu: goto label_79e4ec;
        case 0x79e4f0u: goto label_79e4f0;
        case 0x79e4f4u: goto label_79e4f4;
        case 0x79e4f8u: goto label_79e4f8;
        case 0x79e4fcu: goto label_79e4fc;
        case 0x79e500u: goto label_79e500;
        case 0x79e504u: goto label_79e504;
        case 0x79e508u: goto label_79e508;
        case 0x79e50cu: goto label_79e50c;
        case 0x79e510u: goto label_79e510;
        case 0x79e514u: goto label_79e514;
        case 0x79e518u: goto label_79e518;
        case 0x79e51cu: goto label_79e51c;
        case 0x79e520u: goto label_79e520;
        case 0x79e524u: goto label_79e524;
        case 0x79e528u: goto label_79e528;
        case 0x79e52cu: goto label_79e52c;
        case 0x79e530u: goto label_79e530;
        case 0x79e534u: goto label_79e534;
        case 0x79e538u: goto label_79e538;
        case 0x79e53cu: goto label_79e53c;
        case 0x79e540u: goto label_79e540;
        case 0x79e544u: goto label_79e544;
        case 0x79e548u: goto label_79e548;
        case 0x79e54cu: goto label_79e54c;
        case 0x79e550u: goto label_79e550;
        case 0x79e554u: goto label_79e554;
        case 0x79e558u: goto label_79e558;
        case 0x79e55cu: goto label_79e55c;
        case 0x79e560u: goto label_79e560;
        case 0x79e564u: goto label_79e564;
        case 0x79e568u: goto label_79e568;
        case 0x79e56cu: goto label_79e56c;
        case 0x79e570u: goto label_79e570;
        case 0x79e574u: goto label_79e574;
        case 0x79e578u: goto label_79e578;
        case 0x79e57cu: goto label_79e57c;
        case 0x79e580u: goto label_79e580;
        case 0x79e584u: goto label_79e584;
        case 0x79e588u: goto label_79e588;
        case 0x79e58cu: goto label_79e58c;
        case 0x79e590u: goto label_79e590;
        case 0x79e594u: goto label_79e594;
        case 0x79e598u: goto label_79e598;
        case 0x79e59cu: goto label_79e59c;
        case 0x79e5a0u: goto label_79e5a0;
        case 0x79e5a4u: goto label_79e5a4;
        case 0x79e5a8u: goto label_79e5a8;
        case 0x79e5acu: goto label_79e5ac;
        case 0x79e5b0u: goto label_79e5b0;
        case 0x79e5b4u: goto label_79e5b4;
        case 0x79e5b8u: goto label_79e5b8;
        case 0x79e5bcu: goto label_79e5bc;
        case 0x79e5c0u: goto label_79e5c0;
        case 0x79e5c4u: goto label_79e5c4;
        case 0x79e5c8u: goto label_79e5c8;
        case 0x79e5ccu: goto label_79e5cc;
        case 0x79e5d0u: goto label_79e5d0;
        case 0x79e5d4u: goto label_79e5d4;
        case 0x79e5d8u: goto label_79e5d8;
        case 0x79e5dcu: goto label_79e5dc;
        case 0x79e5e0u: goto label_79e5e0;
        case 0x79e5e4u: goto label_79e5e4;
        case 0x79e5e8u: goto label_79e5e8;
        case 0x79e5ecu: goto label_79e5ec;
        case 0x79e5f0u: goto label_79e5f0;
        case 0x79e5f4u: goto label_79e5f4;
        case 0x79e5f8u: goto label_79e5f8;
        case 0x79e5fcu: goto label_79e5fc;
        case 0x79e600u: goto label_79e600;
        case 0x79e604u: goto label_79e604;
        case 0x79e608u: goto label_79e608;
        case 0x79e60cu: goto label_79e60c;
        case 0x79e610u: goto label_79e610;
        case 0x79e614u: goto label_79e614;
        case 0x79e618u: goto label_79e618;
        case 0x79e61cu: goto label_79e61c;
        case 0x79e620u: goto label_79e620;
        case 0x79e624u: goto label_79e624;
        case 0x79e628u: goto label_79e628;
        case 0x79e62cu: goto label_79e62c;
        case 0x79e630u: goto label_79e630;
        case 0x79e634u: goto label_79e634;
        case 0x79e638u: goto label_79e638;
        case 0x79e63cu: goto label_79e63c;
        case 0x79e640u: goto label_79e640;
        case 0x79e644u: goto label_79e644;
        case 0x79e648u: goto label_79e648;
        case 0x79e64cu: goto label_79e64c;
        case 0x79e650u: goto label_79e650;
        case 0x79e654u: goto label_79e654;
        case 0x79e658u: goto label_79e658;
        case 0x79e65cu: goto label_79e65c;
        case 0x79e660u: goto label_79e660;
        case 0x79e664u: goto label_79e664;
        case 0x79e668u: goto label_79e668;
        case 0x79e66cu: goto label_79e66c;
        case 0x79e670u: goto label_79e670;
        case 0x79e674u: goto label_79e674;
        case 0x79e678u: goto label_79e678;
        case 0x79e67cu: goto label_79e67c;
        case 0x79e680u: goto label_79e680;
        case 0x79e684u: goto label_79e684;
        case 0x79e688u: goto label_79e688;
        case 0x79e68cu: goto label_79e68c;
        case 0x79e690u: goto label_79e690;
        case 0x79e694u: goto label_79e694;
        case 0x79e698u: goto label_79e698;
        case 0x79e69cu: goto label_79e69c;
        case 0x79e6a0u: goto label_79e6a0;
        case 0x79e6a4u: goto label_79e6a4;
        case 0x79e6a8u: goto label_79e6a8;
        case 0x79e6acu: goto label_79e6ac;
        case 0x79e6b0u: goto label_79e6b0;
        case 0x79e6b4u: goto label_79e6b4;
        case 0x79e6b8u: goto label_79e6b8;
        case 0x79e6bcu: goto label_79e6bc;
        case 0x79e6c0u: goto label_79e6c0;
        case 0x79e6c4u: goto label_79e6c4;
        case 0x79e6c8u: goto label_79e6c8;
        case 0x79e6ccu: goto label_79e6cc;
        case 0x79e6d0u: goto label_79e6d0;
        case 0x79e6d4u: goto label_79e6d4;
        case 0x79e6d8u: goto label_79e6d8;
        case 0x79e6dcu: goto label_79e6dc;
        case 0x79e6e0u: goto label_79e6e0;
        case 0x79e6e4u: goto label_79e6e4;
        case 0x79e6e8u: goto label_79e6e8;
        case 0x79e6ecu: goto label_79e6ec;
        case 0x79e6f0u: goto label_79e6f0;
        case 0x79e6f4u: goto label_79e6f4;
        case 0x79e6f8u: goto label_79e6f8;
        case 0x79e6fcu: goto label_79e6fc;
        case 0x79e700u: goto label_79e700;
        case 0x79e704u: goto label_79e704;
        case 0x79e708u: goto label_79e708;
        case 0x79e70cu: goto label_79e70c;
        case 0x79e710u: goto label_79e710;
        case 0x79e714u: goto label_79e714;
        case 0x79e718u: goto label_79e718;
        case 0x79e71cu: goto label_79e71c;
        case 0x79e720u: goto label_79e720;
        case 0x79e724u: goto label_79e724;
        case 0x79e728u: goto label_79e728;
        case 0x79e72cu: goto label_79e72c;
        case 0x79e730u: goto label_79e730;
        case 0x79e734u: goto label_79e734;
        case 0x79e738u: goto label_79e738;
        case 0x79e73cu: goto label_79e73c;
        case 0x79e740u: goto label_79e740;
        case 0x79e744u: goto label_79e744;
        case 0x79e748u: goto label_79e748;
        case 0x79e74cu: goto label_79e74c;
        case 0x79e750u: goto label_79e750;
        case 0x79e754u: goto label_79e754;
        case 0x79e758u: goto label_79e758;
        case 0x79e75cu: goto label_79e75c;
        case 0x79e760u: goto label_79e760;
        case 0x79e764u: goto label_79e764;
        case 0x79e768u: goto label_79e768;
        case 0x79e76cu: goto label_79e76c;
        case 0x79e770u: goto label_79e770;
        case 0x79e774u: goto label_79e774;
        default: break;
    }

    ctx->pc = 0x79d530u;

label_79d530:
    // 0x79d530: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x79d530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
label_79d534:
    // 0x79d534: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79d534u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_79d538:
    // 0x79d538: 0x823818  mult        $a3, $a0, $v0
    ctx->pc = 0x79d538u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
label_79d53c:
    // 0x79d53c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79d53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_79d540:
    // 0x79d540: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79d540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_79d544:
    // 0x79d544: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x79d544u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_79d548:
    // 0x79d548: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x79d548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_79d54c:
    // 0x79d54c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x79d54cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79d550:
    // 0x79d550: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x79d550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_79d554:
    // 0x79d554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79d554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79d558:
    // 0x79d558: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x79d558u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79d55c:
    // 0x79d55c: 0x8c720a34  lw          $s2, 0xA34($v1)
    ctx->pc = 0x79d55cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2612)));
label_79d560:
    // 0x79d560: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x79d560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_79d564:
    // 0x79d564: 0xc1e4c2c  jal         func_7930B0
label_79d568:
    if (ctx->pc == 0x79D568u) {
        ctx->pc = 0x79D568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D564u;
        // 0x79d568: 0x2479021  addu        $s2, $s2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D56Cu;
        goto label_79d56c;
    }
    ctx->pc = 0x79D564u;
    SET_GPR_U32(ctx, 31, 0x79D56Cu);
    ctx->pc = 0x79D568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D564u;
    // 0x79d568: 0x2479021  addu        $s2, $s2, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x79D564u, 0x79D56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D56Cu;
label_79d56c:
    // 0x79d56c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x79d56cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79d570:
    // 0x79d570: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x79d570u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_79d574:
    // 0x79d574: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x79d574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_79d578:
    // 0x79d578: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x79d578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79d57c:
    // 0x79d57c: 0x40f809  jalr        $v0
label_79d580:
    if (ctx->pc == 0x79D580u) {
        ctx->pc = 0x79D580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D57Cu;
        // 0x79d580: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D584u;
        goto label_79d584;
    }
    ctx->pc = 0x79D57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79D584u);
        ctx->pc = 0x79D580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D57Cu;
        // 0x79d580: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D57Cu, 0x79D584u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79D584u;
label_79d584:
    // 0x79d584: 0x96230008  lhu         $v1, 0x8($s1)
    ctx->pc = 0x79d584u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
label_79d588:
    // 0x79d588: 0x26440040  addiu       $a0, $s2, 0x40
    ctx->pc = 0x79d588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
label_79d58c:
    // 0x79d58c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x79d58cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_79d590:
    // 0x79d590: 0xa6030018  sh          $v1, 0x18($s0)
    ctx->pc = 0x79d590u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 3));
label_79d594:
    // 0x79d594: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x79d594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_79d598:
    // 0x79d598: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x79d598u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_79d59c:
    // 0x79d59c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x79d59cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_79d5a0:
    // 0x79d5a0: 0xa200001a  sb          $zero, 0x1A($s0)
    ctx->pc = 0x79d5a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 26), (uint8_t)GPR_U32(ctx, 0));
label_79d5a4:
    // 0x79d5a4: 0xc1e6f34  jal         func_79BCD0
label_79d5a8:
    if (ctx->pc == 0x79D5A8u) {
        ctx->pc = 0x79D5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D5A4u;
        // 0x79d5a8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D5ACu;
        goto label_79d5ac;
    }
    ctx->pc = 0x79D5A4u;
    SET_GPR_U32(ctx, 31, 0x79D5ACu);
    ctx->pc = 0x79D5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D5A4u;
    // 0x79d5a8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79BCD0u, 0x79D5A4u, 0x79D5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D5ACu;
label_79d5ac:
    // 0x79d5ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79d5acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79d5b0:
    // 0x79d5b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79d5b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79d5b4:
    // 0x79d5b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x79d5b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79d5b8:
    // 0x79d5b8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x79d5b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79d5bc:
    // 0x79d5bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79d5bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79d5c0:
    // 0x79d5c0: 0x3e00008  jr          $ra
label_79d5c4:
    if (ctx->pc == 0x79D5C4u) {
        ctx->pc = 0x79D5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D5C0u;
        // 0x79d5c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D5C8u;
        goto label_79d5c8;
    }
    ctx->pc = 0x79D5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D5C0u;
        // 0x79d5c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D5C8u;
label_79d5c8:
    // 0x79d5c8: 0x3e00008  jr          $ra
label_79d5cc:
    if (ctx->pc == 0x79D5CCu) {
        ctx->pc = 0x79D5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D5C8u;
        // 0x79d5cc: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D5D0u;
        goto label_79d5d0;
    }
    ctx->pc = 0x79D5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D5C8u;
        // 0x79d5cc: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D5C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D5D0u;
label_79d5d0:
    // 0x79d5d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x79d5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_79d5d4:
    // 0x79d5d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x79d5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_79d5d8:
    // 0x79d5d8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x79d5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_79d5dc:
    // 0x79d5dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79d5dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79d5e0:
    // 0x79d5e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x79d5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_79d5e4:
    // 0x79d5e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79d5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79d5e8:
    // 0x79d5e8: 0x8c850020  lw          $a1, 0x20($a0)
    ctx->pc = 0x79d5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_79d5ec:
    // 0x79d5ec: 0x8c860024  lw          $a2, 0x24($a0)
    ctx->pc = 0x79d5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_79d5f0:
    // 0x79d5f0: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x79d5f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_79d5f4:
    // 0x79d5f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_79d5f8:
    if (ctx->pc == 0x79D5F8u) {
        ctx->pc = 0x79D5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D5F4u;
        // 0x79d5f8: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D5FCu;
        goto label_79d5fc;
    }
    ctx->pc = 0x79D5F4u;
    {
        const bool branch_taken_0x79d5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79D5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D5F4u;
        // 0x79d5f8: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d5f4) {
            ctx->pc = 0x79D604u;
            goto label_79d604;
        }
    }
    ctx->pc = 0x79D5FCu;
label_79d5fc:
    // 0x79d5fc: 0x1000001f  b           . + 4 + (0x1F << 2)
label_79d600:
    if (ctx->pc == 0x79D600u) {
        ctx->pc = 0x79D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D5FCu;
        // 0x79d600: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D604u;
        goto label_79d604;
    }
    ctx->pc = 0x79D5FCu;
    {
        const bool branch_taken_0x79d5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D5FCu;
        // 0x79d600: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d5fc) {
            ctx->pc = 0x79D67Cu;
            goto label_79d67c;
        }
    }
    ctx->pc = 0x79D604u;
label_79d604:
    // 0x79d604: 0xb11021  addu        $v0, $a1, $s1
    ctx->pc = 0x79d604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
label_79d608:
    // 0x79d608: 0x46182b  sltu        $v1, $v0, $a2
    ctx->pc = 0x79d608u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_79d60c:
    // 0x79d60c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
label_79d610:
    if (ctx->pc == 0x79D610u) {
        ctx->pc = 0x79D610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D60Cu;
        // 0x79d610: 0xac820020  sw          $v0, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D614u;
        goto label_79d614;
    }
    ctx->pc = 0x79D60Cu;
    {
        const bool branch_taken_0x79d60c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D60Cu;
        // 0x79d610: 0xac820020  sw          $v0, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d60c) {
            ctx->pc = 0x79D63Cu;
            goto label_79d63c;
        }
    }
    ctx->pc = 0x79D614u;
label_79d614:
    // 0x79d614: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x79d614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_79d618:
    // 0x79d618: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_79d61c:
    if (ctx->pc == 0x79D61Cu) {
        ctx->pc = 0x79D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D618u;
        // 0x79d61c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D620u;
        goto label_79d620;
    }
    ctx->pc = 0x79D618u;
    {
        const bool branch_taken_0x79d618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D618u;
        // 0x79d61c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d618) {
            ctx->pc = 0x79D678u;
            goto label_79d678;
        }
    }
    ctx->pc = 0x79D620u;
label_79d620:
    // 0x79d620: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x79d620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_79d624:
    // 0x79d624: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x79d624u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_79d628:
    // 0x79d628: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x79d628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79d62c:
    // 0x79d62c: 0xc1e7a0a  jal         func_79E828
label_79d630:
    if (ctx->pc == 0x79D630u) {
        ctx->pc = 0x79D630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D62Cu;
        // 0x79d630: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D634u;
        goto label_79d634;
    }
    ctx->pc = 0x79D62Cu;
    SET_GPR_U32(ctx, 31, 0x79D634u);
    ctx->pc = 0x79D630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D62Cu;
    // 0x79d630: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79E828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79E828u, 0x79D62Cu, 0x79D634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D634u;
label_79d634:
    // 0x79d634: 0x10000011  b           . + 4 + (0x11 << 2)
label_79d638:
    if (ctx->pc == 0x79D638u) {
        ctx->pc = 0x79D638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D634u;
        // 0x79d638: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D63Cu;
        goto label_79d63c;
    }
    ctx->pc = 0x79D634u;
    {
        const bool branch_taken_0x79d634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D634u;
        // 0x79d638: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d634) {
            ctx->pc = 0x79D67Cu;
            goto label_79d67c;
        }
    }
    ctx->pc = 0x79D63Cu;
label_79d63c:
    // 0x79d63c: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x79d63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_79d640:
    // 0x79d640: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_79d644:
    if (ctx->pc == 0x79D644u) {
        ctx->pc = 0x79D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D640u;
        // 0x79d644: 0xc58023  subu        $s0, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D648u;
        goto label_79d648;
    }
    ctx->pc = 0x79D640u;
    {
        const bool branch_taken_0x79d640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D640u;
        // 0x79d644: 0xc58023  subu        $s0, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d640) {
            ctx->pc = 0x79D660u;
            goto label_79d660;
        }
    }
    ctx->pc = 0x79D648u;
label_79d648:
    // 0x79d648: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x79d648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_79d64c:
    // 0x79d64c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x79d64cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_79d650:
    // 0x79d650: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x79d650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_79d654:
    // 0x79d654: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x79d654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79d658:
    // 0x79d658: 0xc1e7a0a  jal         func_79E828
label_79d65c:
    if (ctx->pc == 0x79D65Cu) {
        ctx->pc = 0x79D65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D658u;
        // 0x79d65c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D660u;
        goto label_79d660;
    }
    ctx->pc = 0x79D658u;
    SET_GPR_U32(ctx, 31, 0x79D660u);
    ctx->pc = 0x79D65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D658u;
    // 0x79d65c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79E828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79E828u, 0x79D658u, 0x79D660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D660u;
label_79d660:
    // 0x79d660: 0x2303023  subu        $a2, $s1, $s0
    ctx->pc = 0x79d660u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_79d664:
    // 0x79d664: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x79d664u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_79d668:
    // 0x79d668: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x79d668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_79d66c:
    // 0x79d66c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x79d66cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_79d670:
    // 0x79d670: 0xc1eb53a  jal         func_7AD4E8
label_79d674:
    if (ctx->pc == 0x79D674u) {
        ctx->pc = 0x79D674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D670u;
        // 0x79d674: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D678u;
        goto label_79d678;
    }
    ctx->pc = 0x79D670u;
    SET_GPR_U32(ctx, 31, 0x79D678u);
    ctx->pc = 0x79D674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D670u;
    // 0x79d674: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x79D670u, 0x79D678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D678u;
label_79d678:
    // 0x79d678: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79d678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79d67c:
    // 0x79d67c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x79d67cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79d680:
    // 0x79d680: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x79d680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79d684:
    // 0x79d684: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x79d684u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79d688:
    // 0x79d688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79d688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79d68c:
    // 0x79d68c: 0x3e00008  jr          $ra
label_79d690:
    if (ctx->pc == 0x79D690u) {
        ctx->pc = 0x79D690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D68Cu;
        // 0x79d690: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D694u;
        goto label_79d694;
    }
    ctx->pc = 0x79D68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D68Cu;
        // 0x79d690: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D68Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D694u;
label_79d694:
    // 0x79d694: 0x0  nop
    ctx->pc = 0x79d694u;
    // NOP
label_79d698:
    // 0x79d698: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79d698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
label_79d69c:
    // 0x79d69c: 0x3c06007a  lui         $a2, 0x7A
    ctx->pc = 0x79d69cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)122 << 16));
label_79d6a0:
    // 0x79d6a0: 0x2442d5d0  addiu       $v0, $v0, -0x2A30
    ctx->pc = 0x79d6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956496));
label_79d6a4:
    // 0x79d6a4: 0x24c6d5c8  addiu       $a2, $a2, -0x2A38
    ctx->pc = 0x79d6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956488));
label_79d6a8:
    // 0x79d6a8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x79d6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_79d6ac:
    // 0x79d6ac: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x79d6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_79d6b0:
    // 0x79d6b0: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x79d6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
label_79d6b4:
    // 0x79d6b4: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x79d6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
label_79d6b8:
    // 0x79d6b8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x79d6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_79d6bc:
    // 0x79d6bc: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x79d6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
label_79d6c0:
    // 0x79d6c0: 0x8ca30018  lw          $v1, 0x18($a1)
    ctx->pc = 0x79d6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_79d6c4:
    // 0x79d6c4: 0xac830028  sw          $v1, 0x28($a0)
    ctx->pc = 0x79d6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3));
label_79d6c8:
    // 0x79d6c8: 0xaca60028  sw          $a2, 0x28($a1)
    ctx->pc = 0x79d6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 6));
label_79d6cc:
    // 0x79d6cc: 0x3e00008  jr          $ra
label_79d6d0:
    if (ctx->pc == 0x79D6D0u) {
        ctx->pc = 0x79D6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D6CCu;
        // 0x79d6d0: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D6D4u;
        goto label_79d6d4;
    }
    ctx->pc = 0x79D6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D6CCu;
        // 0x79d6d0: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D6D4u;
label_79d6d4:
    // 0x79d6d4: 0x0  nop
    ctx->pc = 0x79d6d4u;
    // NOP
label_79d6d8:
    // 0x79d6d8: 0x3e00008  jr          $ra
label_79d6dc:
    if (ctx->pc == 0x79D6DCu) {
        ctx->pc = 0x79D6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D6D8u;
        // 0x79d6dc: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D6E0u;
        goto label_79d6e0;
    }
    ctx->pc = 0x79D6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D6D8u;
        // 0x79d6dc: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D6E0u;
label_79d6e0:
    // 0x79d6e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79d6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_79d6e4:
    // 0x79d6e4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79d6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_79d6e8:
    // 0x79d6e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x79d6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_79d6ec:
    // 0x79d6ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x79d6ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79d6f0:
    // 0x79d6f0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x79d6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_79d6f4:
    // 0x79d6f4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x79d6f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79d6f8:
    // 0x79d6f8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79d6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_79d6fc:
    // 0x79d6fc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x79d6fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_79d700:
    // 0x79d700: 0x1a40001d  blez        $s2, . + 4 + (0x1D << 2)
label_79d704:
    if (ctx->pc == 0x79D704u) {
        ctx->pc = 0x79D704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D700u;
        // 0x79d704: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D708u;
        goto label_79d708;
    }
    ctx->pc = 0x79D700u;
    {
        const bool branch_taken_0x79d700 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x79D704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D700u;
        // 0x79d704: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d700) {
            ctx->pc = 0x79D778u;
            goto label_79d778;
        }
    }
    ctx->pc = 0x79D708u;
label_79d708:
    // 0x79d708: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x79d708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_79d70c:
    // 0x79d70c: 0x0  nop
    ctx->pc = 0x79d70cu;
    // NOP
label_79d710:
    // 0x79d710: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x79d710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_79d714:
    // 0x79d714: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x79d714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_79d718:
    // 0x79d718: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x79d718u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_79d71c:
    // 0x79d71c: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x79d71cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_79d720:
    // 0x79d720: 0x250182a  slt         $v1, $s2, $s0
    ctx->pc = 0x79d720u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_79d724:
    // 0x79d724: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_79d728:
    if (ctx->pc == 0x79D728u) {
        ctx->pc = 0x79D728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D724u;
        // 0x79d728: 0x243800b  movn        $s0, $s2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D72Cu;
        goto label_79d72c;
    }
    ctx->pc = 0x79D724u;
    {
        const bool branch_taken_0x79d724 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D724u;
        // 0x79d728: 0x243800b  movn        $s0, $s2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d724) {
            ctx->pc = 0x79D744u;
            goto label_79d744;
        }
    }
    ctx->pc = 0x79D72Cu;
label_79d72c:
    // 0x79d72c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x79d72cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_79d730:
    // 0x79d730: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x79d730u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_79d734:
    // 0x79d734: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x79d734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_79d738:
    // 0x79d738: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x79d738u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79d73c:
    // 0x79d73c: 0xc1e7a0a  jal         func_79E828
label_79d740:
    if (ctx->pc == 0x79D740u) {
        ctx->pc = 0x79D740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D73Cu;
        // 0x79d740: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D744u;
        goto label_79d744;
    }
    ctx->pc = 0x79D73Cu;
    SET_GPR_U32(ctx, 31, 0x79D744u);
    ctx->pc = 0x79D740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D73Cu;
    // 0x79d740: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79E828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79E828u, 0x79D73Cu, 0x79D744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D744u;
label_79d744:
    // 0x79d744: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x79d744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_79d748:
    // 0x79d748: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x79d748u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_79d74c:
    // 0x79d74c: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x79d74cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_79d750:
    // 0x79d750: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x79d750u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_79d754:
    // 0x79d754: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x79d754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_79d758:
    // 0x79d758: 0x2509023  subu        $s2, $s2, $s0
    ctx->pc = 0x79d758u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_79d75c:
    // 0x79d75c: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x79d75cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_79d760:
    // 0x79d760: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_79d764:
    if (ctx->pc == 0x79D764u) {
        ctx->pc = 0x79D764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D760u;
        // 0x79d764: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D768u;
        goto label_79d768;
    }
    ctx->pc = 0x79D760u;
    {
        const bool branch_taken_0x79d760 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D760u;
        // 0x79d764: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d760) {
            ctx->pc = 0x79D770u;
            goto label_79d770;
        }
    }
    ctx->pc = 0x79D768u;
label_79d768:
    // 0x79d768: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x79d768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_79d76c:
    // 0x79d76c: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x79d76cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
label_79d770:
    // 0x79d770: 0x5e40ffe7  bgtzl       $s2, . + 4 + (-0x19 << 2)
label_79d774:
    if (ctx->pc == 0x79D774u) {
        ctx->pc = 0x79D774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D770u;
        // 0x79d774: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D778u;
        goto label_79d778;
    }
    ctx->pc = 0x79D770u;
    {
        const bool branch_taken_0x79d770 = (GPR_S32(ctx, 18) > 0);
        if (branch_taken_0x79d770) {
            ctx->pc = 0x79D774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79D770u;
            // 0x79d774: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79D710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79d710;
        }
    }
    ctx->pc = 0x79D778u;
label_79d778:
    // 0x79d778: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79d778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79d77c:
    // 0x79d77c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79d77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79d780:
    // 0x79d780: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79d780u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79d784:
    // 0x79d784: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x79d784u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79d788:
    // 0x79d788: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x79d788u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79d78c:
    // 0x79d78c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79d78cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79d790:
    // 0x79d790: 0x3e00008  jr          $ra
label_79d794:
    if (ctx->pc == 0x79D794u) {
        ctx->pc = 0x79D794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D790u;
        // 0x79d794: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D798u;
        goto label_79d798;
    }
    ctx->pc = 0x79D790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D790u;
        // 0x79d794: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D798u;
label_79d798:
    // 0x79d798: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79d798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
label_79d79c:
    // 0x79d79c: 0x3c06007a  lui         $a2, 0x7A
    ctx->pc = 0x79d79cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)122 << 16));
label_79d7a0:
    // 0x79d7a0: 0x2442d6e0  addiu       $v0, $v0, -0x2920
    ctx->pc = 0x79d7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956768));
label_79d7a4:
    // 0x79d7a4: 0x24c6d6d8  addiu       $a2, $a2, -0x2928
    ctx->pc = 0x79d7a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956760));
label_79d7a8:
    // 0x79d7a8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x79d7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_79d7ac:
    // 0x79d7ac: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x79d7acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_79d7b0:
    // 0x79d7b0: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x79d7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
label_79d7b4:
    // 0x79d7b4: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x79d7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
label_79d7b8:
    // 0x79d7b8: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x79d7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_79d7bc:
    // 0x79d7bc: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x79d7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
label_79d7c0:
    // 0x79d7c0: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x79d7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_79d7c4:
    // 0x79d7c4: 0xac830028  sw          $v1, 0x28($a0)
    ctx->pc = 0x79d7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3));
label_79d7c8:
    // 0x79d7c8: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x79d7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_79d7cc:
    // 0x79d7cc: 0xac82002c  sw          $v0, 0x2C($a0)
    ctx->pc = 0x79d7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
label_79d7d0:
    // 0x79d7d0: 0x3e00008  jr          $ra
label_79d7d4:
    if (ctx->pc == 0x79D7D4u) {
        ctx->pc = 0x79D7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D7D0u;
        // 0x79d7d4: 0xaca60028  sw          $a2, 0x28($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D7D8u;
        goto label_79d7d8;
    }
    ctx->pc = 0x79D7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D7D0u;
        // 0x79d7d4: 0xaca60028  sw          $a2, 0x28($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D7D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D7D8u;
label_79d7d8:
    // 0x79d7d8: 0x3e00008  jr          $ra
label_79d7dc:
    if (ctx->pc == 0x79D7DCu) {
        ctx->pc = 0x79D7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D7D8u;
        // 0x79d7dc: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D7E0u;
        goto label_79d7e0;
    }
    ctx->pc = 0x79D7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D7D8u;
        // 0x79d7dc: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D7D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D7E0u;
label_79d7e0:
    // 0x79d7e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x79d7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_79d7e4:
    // 0x79d7e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x79d7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_79d7e8:
    // 0x79d7e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x79d7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_79d7ec:
    // 0x79d7ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79d7ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79d7f0:
    // 0x79d7f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x79d7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_79d7f4:
    // 0x79d7f4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79d7f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79d7f8:
    // 0x79d7f8: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x79d7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_79d7fc:
    // 0x79d7fc: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x79d7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79d800:
    // 0x79d800: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x79d800u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_79d804:
    // 0x79d804: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_79d808:
    if (ctx->pc == 0x79D808u) {
        ctx->pc = 0x79D808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D804u;
        // 0x79d808: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D80Cu;
        goto label_79d80c;
    }
    ctx->pc = 0x79D804u;
    {
        const bool branch_taken_0x79d804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79D808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D804u;
        // 0x79d808: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d804) {
            ctx->pc = 0x79D814u;
            goto label_79d814;
        }
    }
    ctx->pc = 0x79D80Cu;
label_79d80c:
    // 0x79d80c: 0x10000014  b           . + 4 + (0x14 << 2)
label_79d810:
    if (ctx->pc == 0x79D810u) {
        ctx->pc = 0x79D810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D80Cu;
        // 0x79d810: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D814u;
        goto label_79d814;
    }
    ctx->pc = 0x79D80Cu;
    {
        const bool branch_taken_0x79d80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D80Cu;
        // 0x79d810: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d80c) {
            ctx->pc = 0x79D860u;
            goto label_79d860;
        }
    }
    ctx->pc = 0x79D814u;
label_79d814:
    // 0x79d814: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x79d814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_79d818:
    // 0x79d818: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x79d818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_79d81c:
    // 0x79d81c: 0xc1e80ca  jal         func_7A0328
label_79d820:
    if (ctx->pc == 0x79D820u) {
        ctx->pc = 0x79D820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D81Cu;
        // 0x79d820: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D824u;
        goto label_79d824;
    }
    ctx->pc = 0x79D81Cu;
    SET_GPR_U32(ctx, 31, 0x79D824u);
    ctx->pc = 0x79D820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D81Cu;
    // 0x79d820: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0328u, 0x79D81Cu, 0x79D824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D824u;
label_79d824:
    // 0x79d824: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79d824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79d828:
    // 0x79d828: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x79d828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_79d82c:
    // 0x79d82c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x79d82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_79d830:
    // 0x79d830: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x79d830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_79d834:
    // 0x79d834: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x79d834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_79d838:
    // 0x79d838: 0xd1282a  slt         $a1, $a2, $s1
    ctx->pc = 0x79d838u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_79d83c:
    // 0x79d83c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x79d83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_79d840:
    // 0x79d840: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x79d840u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_79d844:
    // 0x79d844: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_79d848:
    if (ctx->pc == 0x79D848u) {
        ctx->pc = 0x79D848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D844u;
        // 0x79d848: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D84Cu;
        goto label_79d84c;
    }
    ctx->pc = 0x79D844u;
    {
        const bool branch_taken_0x79d844 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D844u;
        // 0x79d848: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d844) {
            ctx->pc = 0x79D85Cu;
            goto label_79d85c;
        }
    }
    ctx->pc = 0x79D84Cu;
label_79d84c:
    // 0x79d84c: 0x2268823  subu        $s1, $s1, $a2
    ctx->pc = 0x79d84cu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_79d850:
    // 0x79d850: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x79d850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_79d854:
    // 0x79d854: 0xc1eb53a  jal         func_7AD4E8
label_79d858:
    if (ctx->pc == 0x79D858u) {
        ctx->pc = 0x79D858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D854u;
        // 0x79d858: 0x113080  sll         $a2, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D85Cu;
        goto label_79d85c;
    }
    ctx->pc = 0x79D854u;
    SET_GPR_U32(ctx, 31, 0x79D85Cu);
    ctx->pc = 0x79D858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D854u;
    // 0x79d858: 0x113080  sll         $a2, $s1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x79D854u, 0x79D85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D85Cu;
label_79d85c:
    // 0x79d85c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79d85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79d860:
    // 0x79d860: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x79d860u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79d864:
    // 0x79d864: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x79d864u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79d868:
    // 0x79d868: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x79d868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_79d86c:
    // 0x79d86c: 0x3e00008  jr          $ra
label_79d870:
    if (ctx->pc == 0x79D870u) {
        ctx->pc = 0x79D870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D86Cu;
        // 0x79d870: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D874u;
        goto label_79d874;
    }
    ctx->pc = 0x79D86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D86Cu;
        // 0x79d870: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D86Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D874u;
label_79d874:
    // 0x79d874: 0x0  nop
    ctx->pc = 0x79d874u;
    // NOP
label_79d878:
    // 0x79d878: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79d878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_79d87c:
    // 0x79d87c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79d87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79d880:
    // 0x79d880: 0x8c840028  lw          $a0, 0x28($a0)
    ctx->pc = 0x79d880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_79d884:
    // 0x79d884: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_79d888:
    if (ctx->pc == 0x79D888u) {
        ctx->pc = 0x79D888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D884u;
        // 0x79d888: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D88Cu;
        goto label_79d88c;
    }
    ctx->pc = 0x79D884u;
    {
        const bool branch_taken_0x79d884 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D884u;
        // 0x79d888: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d884) {
            ctx->pc = 0x79D898u;
            goto label_79d898;
        }
    }
    ctx->pc = 0x79D88Cu;
label_79d88c:
    // 0x79d88c: 0xc1e7dce  jal         func_79F738
label_79d890:
    if (ctx->pc == 0x79D890u) {
        ctx->pc = 0x79D894u;
        goto label_79d894;
    }
    ctx->pc = 0x79D88Cu;
    SET_GPR_U32(ctx, 31, 0x79D894u);
    ctx->pc = 0x79F738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F738u, 0x79D88Cu, 0x79D894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D894u;
label_79d894:
    // 0x79d894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79d894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79d898:
    // 0x79d898: 0x3e00008  jr          $ra
label_79d89c:
    if (ctx->pc == 0x79D89Cu) {
        ctx->pc = 0x79D89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D898u;
        // 0x79d89c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D8A0u;
        goto label_79d8a0;
    }
    ctx->pc = 0x79D898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D898u;
        // 0x79d89c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D8A0u;
label_79d8a0:
    // 0x79d8a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79d8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_79d8a4:
    // 0x79d8a4: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79d8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
label_79d8a8:
    // 0x79d8a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79d8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_79d8ac:
    // 0x79d8ac: 0x2442d7e0  addiu       $v0, $v0, -0x2820
    ctx->pc = 0x79d8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957024));
label_79d8b0:
    // 0x79d8b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79d8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_79d8b4:
    // 0x79d8b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79d8b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79d8b8:
    // 0x79d8b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x79d8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_79d8bc:
    // 0x79d8bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79d8bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79d8c0:
    // 0x79d8c0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x79d8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_79d8c4:
    // 0x79d8c4: 0x3c05007a  lui         $a1, 0x7A
    ctx->pc = 0x79d8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)122 << 16));
label_79d8c8:
    // 0x79d8c8: 0x24a5d7d8  addiu       $a1, $a1, -0x2828
    ctx->pc = 0x79d8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957016));
label_79d8cc:
    // 0x79d8cc: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79d8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
label_79d8d0:
    // 0x79d8d0: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x79d8d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_79d8d4:
    // 0x79d8d4: 0x2463d878  addiu       $v1, $v1, -0x2788
    ctx->pc = 0x79d8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957176));
label_79d8d8:
    // 0x79d8d8: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x79d8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_79d8dc:
    // 0x79d8dc: 0x24040d68  addiu       $a0, $zero, 0xD68
    ctx->pc = 0x79d8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3432));
label_79d8e0:
    // 0x79d8e0: 0xae06001c  sw          $a2, 0x1C($s0)
    ctx->pc = 0x79d8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 6));
label_79d8e4:
    // 0x79d8e4: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x79d8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_79d8e8:
    // 0x79d8e8: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x79d8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_79d8ec:
    // 0x79d8ec: 0xae250028  sw          $a1, 0x28($s1)
    ctx->pc = 0x79d8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 5));
label_79d8f0:
    // 0x79d8f0: 0xc1e7dc4  jal         func_79F710
label_79d8f4:
    if (ctx->pc == 0x79D8F4u) {
        ctx->pc = 0x79D8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D8F0u;
        // 0x79d8f4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D8F8u;
        goto label_79d8f8;
    }
    ctx->pc = 0x79D8F0u;
    SET_GPR_U32(ctx, 31, 0x79D8F8u);
    ctx->pc = 0x79D8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D8F0u;
    // 0x79d8f4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F710u, 0x79D8F0u, 0x79D8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D8F8u;
label_79d8f8:
    // 0x79d8f8: 0xc1e809e  jal         func_7A0278
label_79d8fc:
    if (ctx->pc == 0x79D8FCu) {
        ctx->pc = 0x79D8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D8F8u;
        // 0x79d8fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D900u;
        goto label_79d900;
    }
    ctx->pc = 0x79D8F8u;
    SET_GPR_U32(ctx, 31, 0x79D900u);
    ctx->pc = 0x79D8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D8F8u;
    // 0x79d8fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0278u, 0x79D8F8u, 0x79D900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D900u;
label_79d900:
    // 0x79d900: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x79d900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79d904:
    // 0x79d904: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x79d904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_79d908:
    // 0x79d908: 0xc1e8150  jal         func_7A0540
label_79d90c:
    if (ctx->pc == 0x79D90Cu) {
        ctx->pc = 0x79D90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D908u;
        // 0x79d90c: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D910u;
        goto label_79d910;
    }
    ctx->pc = 0x79D908u;
    SET_GPR_U32(ctx, 31, 0x79D910u);
    ctx->pc = 0x79D90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D908u;
    // 0x79d90c: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0540u, 0x79D908u, 0x79D910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D910u;
label_79d910:
    // 0x79d910: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x79d910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_79d914:
    // 0x79d914: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79d914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79d918:
    // 0x79d918: 0x6ba30017  ldl         $v1, 0x17($sp)
    ctx->pc = 0x79d918u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_79d91c:
    // 0x79d91c: 0x6fa30010  ldr         $v1, 0x10($sp)
    ctx->pc = 0x79d91cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_79d920:
    // 0x79d920: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x79d920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_79d924:
    // 0x79d924: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x79d924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_79d928:
    // 0x79d928: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x79d928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_79d92c:
    // 0x79d92c: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x79d92cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
label_79d930:
    // 0x79d930: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x79d930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_79d934:
    // 0x79d934: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x79d934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_79d938:
    // 0x79d938: 0xc1e8160  jal         func_7A0580
label_79d93c:
    if (ctx->pc == 0x79D93Cu) {
        ctx->pc = 0x79D93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D938u;
        // 0x79d93c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D940u;
        goto label_79d940;
    }
    ctx->pc = 0x79D938u;
    SET_GPR_U32(ctx, 31, 0x79D940u);
    ctx->pc = 0x79D93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D938u;
    // 0x79d93c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0580u, 0x79D938u, 0x79D940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D940u;
label_79d940:
    // 0x79d940: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x79d940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_79d944:
    // 0x79d944: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x79d944u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_79d948:
    // 0x79d948: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_79d94c:
    if (ctx->pc == 0x79D94Cu) {
        ctx->pc = 0x79D94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D948u;
        // 0x79d94c: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D950u;
        goto label_79d950;
    }
    ctx->pc = 0x79D948u;
    {
        const bool branch_taken_0x79d948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D948u;
        // 0x79d94c: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d948) {
            ctx->pc = 0x79D960u;
            goto label_79d960;
        }
    }
    ctx->pc = 0x79D950u;
label_79d950:
    // 0x79d950: 0xc1e8168  jal         func_7A05A0
label_79d954:
    if (ctx->pc == 0x79D954u) {
        ctx->pc = 0x79D954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D950u;
        // 0x79d954: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D958u;
        goto label_79d958;
    }
    ctx->pc = 0x79D950u;
    SET_GPR_U32(ctx, 31, 0x79D958u);
    ctx->pc = 0x79D954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D950u;
    // 0x79d954: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A05A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A05A0u, 0x79D950u, 0x79D958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D958u;
label_79d958:
    // 0x79d958: 0x10000004  b           . + 4 + (0x4 << 2)
label_79d95c:
    if (ctx->pc == 0x79D95Cu) {
        ctx->pc = 0x79D95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D958u;
        // 0x79d95c: 0x8e06001c  lw          $a2, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D960u;
        goto label_79d960;
    }
    ctx->pc = 0x79D958u;
    {
        const bool branch_taken_0x79d958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D958u;
        // 0x79d95c: 0x8e06001c  lw          $a2, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d958) {
            ctx->pc = 0x79D96Cu;
            goto label_79d96c;
        }
    }
    ctx->pc = 0x79D960u;
label_79d960:
    // 0x79d960: 0xc1e8168  jal         func_7A05A0
label_79d964:
    if (ctx->pc == 0x79D964u) {
        ctx->pc = 0x79D964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D960u;
        // 0x79d964: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D968u;
        goto label_79d968;
    }
    ctx->pc = 0x79D960u;
    SET_GPR_U32(ctx, 31, 0x79D968u);
    ctx->pc = 0x79D964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D960u;
    // 0x79d964: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A05A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A05A0u, 0x79D960u, 0x79D968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D968u;
label_79d968:
    // 0x79d968: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x79d968u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79d96c:
    // 0x79d96c: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x79d96cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_79d970:
    // 0x79d970: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x79d970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_79d974:
    // 0x79d974: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x79d974u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79d978:
    // 0x79d978: 0xc1e80aa  jal         func_7A02A8
label_79d97c:
    if (ctx->pc == 0x79D97Cu) {
        ctx->pc = 0x79D97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D978u;
        // 0x79d97c: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D980u;
        goto label_79d980;
    }
    ctx->pc = 0x79D978u;
    SET_GPR_U32(ctx, 31, 0x79D980u);
    ctx->pc = 0x79D97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D978u;
    // 0x79d97c: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A02A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A02A8u, 0x79D978u, 0x79D980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D980u;
label_79d980:
    // 0x79d980: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79d980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79d984:
    // 0x79d984: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79d984u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79d988:
    // 0x79d988: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x79d988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_79d98c:
    // 0x79d98c: 0x3e00008  jr          $ra
label_79d990:
    if (ctx->pc == 0x79D990u) {
        ctx->pc = 0x79D990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D98Cu;
        // 0x79d990: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D994u;
        goto label_79d994;
    }
    ctx->pc = 0x79D98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D98Cu;
        // 0x79d990: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D98Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D994u;
label_79d994:
    // 0x79d994: 0x0  nop
    ctx->pc = 0x79d994u;
    // NOP
label_79d998:
    // 0x79d998: 0x3e00008  jr          $ra
label_79d99c:
    if (ctx->pc == 0x79D99Cu) {
        ctx->pc = 0x79D99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D998u;
        // 0x79d99c: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D9A0u;
        goto label_79d9a0;
    }
    ctx->pc = 0x79D998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D998u;
        // 0x79d99c: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D9A0u;
label_79d9a0:
    // 0x79d9a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x79d9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_79d9a4:
    // 0x79d9a4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x79d9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_79d9a8:
    // 0x79d9a8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x79d9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_79d9ac:
    // 0x79d9ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79d9acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79d9b0:
    // 0x79d9b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x79d9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_79d9b4:
    // 0x79d9b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79d9b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79d9b8:
    // 0x79d9b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x79d9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_79d9bc:
    // 0x79d9bc: 0x1a200025  blez        $s1, . + 4 + (0x25 << 2)
label_79d9c0:
    if (ctx->pc == 0x79D9C0u) {
        ctx->pc = 0x79D9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D9BCu;
        // 0x79d9c0: 0xafa70010  sw          $a3, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D9C4u;
        goto label_79d9c4;
    }
    ctx->pc = 0x79D9BCu;
    {
        const bool branch_taken_0x79d9bc = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x79D9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D9BCu;
        // 0x79d9c0: 0xafa70010  sw          $a3, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d9bc) {
            ctx->pc = 0x79DA54u;
            goto label_79da54;
        }
    }
    ctx->pc = 0x79D9C4u;
label_79d9c4:
    // 0x79d9c4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x79d9c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79d9c8:
    // 0x79d9c8: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79d9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79d9cc:
    // 0x79d9cc: 0x0  nop
    ctx->pc = 0x79d9ccu;
    // NOP
label_79d9d0:
    // 0x79d9d0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x79d9d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79d9d4:
    // 0x79d9d4: 0xc1e80ca  jal         func_7A0328
label_79d9d8:
    if (ctx->pc == 0x79D9D8u) {
        ctx->pc = 0x79D9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D9D4u;
        // 0x79d9d8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D9DCu;
        goto label_79d9dc;
    }
    ctx->pc = 0x79D9D4u;
    SET_GPR_U32(ctx, 31, 0x79D9DCu);
    ctx->pc = 0x79D9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D9D4u;
    // 0x79d9d8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0328u, 0x79D9D4u, 0x79D9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D9DCu;
label_79d9dc:
    // 0x79d9dc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x79d9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_79d9e0:
    // 0x79d9e0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x79d9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_79d9e4:
    // 0x79d9e4: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x79d9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_79d9e8:
    // 0x79d9e8: 0x2228823  subu        $s1, $s1, $v0
    ctx->pc = 0x79d9e8u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_79d9ec:
    // 0x79d9ec: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x79d9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_79d9f0:
    // 0x79d9f0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x79d9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_79d9f4:
    // 0x79d9f4: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x79d9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_79d9f8:
    // 0x79d9f8: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x79d9f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_79d9fc:
    // 0x79d9fc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_79da00:
    if (ctx->pc == 0x79DA00u) {
        ctx->pc = 0x79DA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D9FCu;
        // 0x79da00: 0xae050020  sw          $a1, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DA04u;
        goto label_79da04;
    }
    ctx->pc = 0x79D9FCu;
    {
        const bool branch_taken_0x79d9fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D9FCu;
        // 0x79da00: 0xae050020  sw          $a1, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d9fc) {
            ctx->pc = 0x79DA4Cu;
            goto label_79da4c;
        }
    }
    ctx->pc = 0x79DA04u;
label_79da04:
    // 0x79da04: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x79da04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_79da08:
    // 0x79da08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x79da08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_79da0c:
    // 0x79da0c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79da0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79da10:
    // 0x79da10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x79da10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_79da14:
    // 0x79da14: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x79da14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_79da18:
    // 0x79da18: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x79da18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_79da1c:
    // 0x79da1c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x79da1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_79da20:
    // 0x79da20: 0xc1e8160  jal         func_7A0580
label_79da24:
    if (ctx->pc == 0x79DA24u) {
        ctx->pc = 0x79DA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DA20u;
        // 0x79da24: 0xafb20008  sw          $s2, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DA28u;
        goto label_79da28;
    }
    ctx->pc = 0x79DA20u;
    SET_GPR_U32(ctx, 31, 0x79DA28u);
    ctx->pc = 0x79DA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DA20u;
    // 0x79da24: 0xafb20008  sw          $s2, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0580u, 0x79DA20u, 0x79DA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DA28u;
label_79da28:
    // 0x79da28: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x79da28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_79da2c:
    // 0x79da2c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x79da2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_79da30:
    // 0x79da30: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79da30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79da34:
    // 0x79da34: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x79da34u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_79da38:
    // 0x79da38: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x79da38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_79da3c:
    // 0x79da3c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x79da3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_79da40:
    // 0x79da40: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x79da40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79da44:
    // 0x79da44: 0xc1e80aa  jal         func_7A02A8
label_79da48:
    if (ctx->pc == 0x79DA48u) {
        ctx->pc = 0x79DA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DA44u;
        // 0x79da48: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DA4Cu;
        goto label_79da4c;
    }
    ctx->pc = 0x79DA44u;
    SET_GPR_U32(ctx, 31, 0x79DA4Cu);
    ctx->pc = 0x79DA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DA44u;
    // 0x79da48: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A02A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A02A8u, 0x79DA44u, 0x79DA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DA4Cu;
label_79da4c:
    // 0x79da4c: 0x5e20ffe0  bgtzl       $s1, . + 4 + (-0x20 << 2)
label_79da50:
    if (ctx->pc == 0x79DA50u) {
        ctx->pc = 0x79DA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DA4Cu;
        // 0x79da50: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DA54u;
        goto label_79da54;
    }
    ctx->pc = 0x79DA4Cu;
    {
        const bool branch_taken_0x79da4c = (GPR_S32(ctx, 17) > 0);
        if (branch_taken_0x79da4c) {
            ctx->pc = 0x79DA50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79DA4Cu;
            // 0x79da50: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79D9D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79d9d0;
        }
    }
    ctx->pc = 0x79DA54u;
label_79da54:
    // 0x79da54: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x79da54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_79da58:
    // 0x79da58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79da58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79da5c:
    // 0x79da5c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x79da5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79da60:
    // 0x79da60: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x79da60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79da64:
    // 0x79da64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x79da64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_79da68:
    // 0x79da68: 0x3e00008  jr          $ra
label_79da6c:
    if (ctx->pc == 0x79DA6Cu) {
        ctx->pc = 0x79DA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DA68u;
        // 0x79da6c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DA70u;
        goto label_79da70;
    }
    ctx->pc = 0x79DA68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79DA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DA68u;
        // 0x79da6c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79DA68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79DA70u;
label_79da70:
    // 0x79da70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79da70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_79da74:
    // 0x79da74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79da74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79da78:
    // 0x79da78: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x79da78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_79da7c:
    // 0x79da7c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_79da80:
    if (ctx->pc == 0x79DA80u) {
        ctx->pc = 0x79DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DA7Cu;
        // 0x79da80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DA84u;
        goto label_79da84;
    }
    ctx->pc = 0x79DA7Cu;
    {
        const bool branch_taken_0x79da7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DA7Cu;
        // 0x79da80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79da7c) {
            ctx->pc = 0x79DA90u;
            goto label_79da90;
        }
    }
    ctx->pc = 0x79DA84u;
label_79da84:
    // 0x79da84: 0xc1e7dce  jal         func_79F738
label_79da88:
    if (ctx->pc == 0x79DA88u) {
        ctx->pc = 0x79DA8Cu;
        goto label_79da8c;
    }
    ctx->pc = 0x79DA84u;
    SET_GPR_U32(ctx, 31, 0x79DA8Cu);
    ctx->pc = 0x79F738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F738u, 0x79DA84u, 0x79DA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DA8Cu;
label_79da8c:
    // 0x79da8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79da8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79da90:
    // 0x79da90: 0x3e00008  jr          $ra
label_79da94:
    if (ctx->pc == 0x79DA94u) {
        ctx->pc = 0x79DA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DA90u;
        // 0x79da94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DA98u;
        goto label_79da98;
    }
    ctx->pc = 0x79DA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79DA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DA90u;
        // 0x79da94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79DA90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79DA98u;
label_79da98:
    // 0x79da98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79da98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_79da9c:
    // 0x79da9c: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79da9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
label_79daa0:
    // 0x79daa0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79daa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_79daa4:
    // 0x79daa4: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79daa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
label_79daa8:
    // 0x79daa8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79daa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_79daac:
    // 0x79daac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79daacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79dab0:
    // 0x79dab0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x79dab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_79dab4:
    // 0x79dab4: 0x2442d9a0  addiu       $v0, $v0, -0x2660
    ctx->pc = 0x79dab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957472));
label_79dab8:
    // 0x79dab8: 0x2463da70  addiu       $v1, $v1, -0x2590
    ctx->pc = 0x79dab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957680));
label_79dabc:
    // 0x79dabc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x79dabcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_79dac0:
    // 0x79dac0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x79dac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_79dac4:
    // 0x79dac4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79dac4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79dac8:
    // 0x79dac8: 0x24040d68  addiu       $a0, $zero, 0xD68
    ctx->pc = 0x79dac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3432));
label_79dacc:
    // 0x79dacc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x79daccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_79dad0:
    // 0x79dad0: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x79dad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_79dad4:
    // 0x79dad4: 0xae03002c  sw          $v1, 0x2C($s0)
    ctx->pc = 0x79dad4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 3));
label_79dad8:
    // 0x79dad8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x79dad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_79dadc:
    // 0x79dadc: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x79dadcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_79dae0:
    // 0x79dae0: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x79dae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_79dae4:
    // 0x79dae4: 0xc1e7dc4  jal         func_79F710
label_79dae8:
    if (ctx->pc == 0x79DAE8u) {
        ctx->pc = 0x79DAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DAE4u;
        // 0x79dae8: 0xae030028  sw          $v1, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DAECu;
        goto label_79daec;
    }
    ctx->pc = 0x79DAE4u;
    SET_GPR_U32(ctx, 31, 0x79DAECu);
    ctx->pc = 0x79DAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DAE4u;
    // 0x79dae8: 0xae030028  sw          $v1, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F710u, 0x79DAE4u, 0x79DAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DAECu;
label_79daec:
    // 0x79daec: 0xc1e809e  jal         func_7A0278
label_79daf0:
    if (ctx->pc == 0x79DAF0u) {
        ctx->pc = 0x79DAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DAECu;
        // 0x79daf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DAF4u;
        goto label_79daf4;
    }
    ctx->pc = 0x79DAECu;
    SET_GPR_U32(ctx, 31, 0x79DAF4u);
    ctx->pc = 0x79DAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DAECu;
    // 0x79daf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0278u, 0x79DAECu, 0x79DAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DAF4u;
label_79daf4:
    // 0x79daf4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x79daf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_79daf8:
    // 0x79daf8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x79daf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79dafc:
    // 0x79dafc: 0xc1e8150  jal         func_7A0540
label_79db00:
    if (ctx->pc == 0x79DB00u) {
        ctx->pc = 0x79DB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DAFCu;
        // 0x79db00: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DB04u;
        goto label_79db04;
    }
    ctx->pc = 0x79DAFCu;
    SET_GPR_U32(ctx, 31, 0x79DB04u);
    ctx->pc = 0x79DB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DAFCu;
    // 0x79db00: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0540u, 0x79DAFCu, 0x79DB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DB04u;
label_79db04:
    // 0x79db04: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79db04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79db08:
    // 0x79db08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79db08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79db0c:
    // 0x79db0c: 0x6ba30017  ldl         $v1, 0x17($sp)
    ctx->pc = 0x79db0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_79db10:
    // 0x79db10: 0x6fa30010  ldr         $v1, 0x10($sp)
    ctx->pc = 0x79db10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_79db14:
    // 0x79db14: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x79db14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_79db18:
    // 0x79db18: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x79db18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_79db1c:
    // 0x79db1c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x79db1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_79db20:
    // 0x79db20: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x79db20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
label_79db24:
    // 0x79db24: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x79db24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_79db28:
    // 0x79db28: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x79db28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_79db2c:
    // 0x79db2c: 0xc1e8160  jal         func_7A0580
label_79db30:
    if (ctx->pc == 0x79DB30u) {
        ctx->pc = 0x79DB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DB2Cu;
        // 0x79db30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DB34u;
        goto label_79db34;
    }
    ctx->pc = 0x79DB2Cu;
    SET_GPR_U32(ctx, 31, 0x79DB34u);
    ctx->pc = 0x79DB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DB2Cu;
    // 0x79db30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0580u, 0x79DB2Cu, 0x79DB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DB34u;
label_79db34:
    // 0x79db34: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x79db34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_79db38:
    // 0x79db38: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79db38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79db3c:
    // 0x79db3c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x79db3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_79db40:
    // 0x79db40: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x79db40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79db44:
    // 0x79db44: 0xc1e80aa  jal         func_7A02A8
label_79db48:
    if (ctx->pc == 0x79DB48u) {
        ctx->pc = 0x79DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DB44u;
        // 0x79db48: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DB4Cu;
        goto label_79db4c;
    }
    ctx->pc = 0x79DB44u;
    SET_GPR_U32(ctx, 31, 0x79DB4Cu);
    ctx->pc = 0x79DB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DB44u;
    // 0x79db48: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A02A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A02A8u, 0x79DB44u, 0x79DB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DB4Cu;
label_79db4c:
    // 0x79db4c: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79db4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
label_79db50:
    // 0x79db50: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79db50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79db54:
    // 0x79db54: 0x2463d998  addiu       $v1, $v1, -0x2668
    ctx->pc = 0x79db54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957464));
label_79db58:
    // 0x79db58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x79db58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_79db5c:
    // 0x79db5c: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x79db5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
label_79db60:
    // 0x79db60: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79db60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79db64:
    // 0x79db64: 0x3e00008  jr          $ra
label_79db68:
    if (ctx->pc == 0x79DB68u) {
        ctx->pc = 0x79DB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DB64u;
        // 0x79db68: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DB6Cu;
        goto label_79db6c;
    }
    ctx->pc = 0x79DB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79DB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DB64u;
        // 0x79db68: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79DB64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79DB6Cu;
label_79db6c:
    // 0x79db6c: 0x0  nop
    ctx->pc = 0x79db6cu;
    // NOP
label_79db70:
    // 0x79db70: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x79db70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_79db74:
    // 0x79db74: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x79db74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_79db78:
    // 0x79db78: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x79db78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_79db7c:
    // 0x79db7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79db7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79db80:
    // 0x79db80: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x79db80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_79db84:
    // 0x79db84: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79db84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79db88:
    // 0x79db88: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x79db88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_79db8c:
    // 0x79db8c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x79db8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_79db90:
    // 0x79db90: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x79db90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_79db94:
    // 0x79db94: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x79db94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_79db98:
    // 0x79db98: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_79db9c:
    if (ctx->pc == 0x79DB9Cu) {
        ctx->pc = 0x79DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DB98u;
        // 0x79db9c: 0xafa70020  sw          $a3, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DBA0u;
        goto label_79dba0;
    }
    ctx->pc = 0x79DB98u;
    {
        const bool branch_taken_0x79db98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DB98u;
        // 0x79db9c: 0xafa70020  sw          $a3, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79db98) {
            ctx->pc = 0x79DBB0u;
            goto label_79dbb0;
        }
    }
    ctx->pc = 0x79DBA0u;
label_79dba0:
    // 0x79dba0: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x79dba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_79dba4:
    // 0x79dba4: 0xc1e51c0  jal         func_794700
label_79dba8:
    if (ctx->pc == 0x79DBA8u) {
        ctx->pc = 0x79DBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DBA4u;
        // 0x79dba8: 0x92050038  lbu         $a1, 0x38($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DBACu;
        goto label_79dbac;
    }
    ctx->pc = 0x79DBA4u;
    SET_GPR_U32(ctx, 31, 0x79DBACu);
    ctx->pc = 0x79DBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DBA4u;
    // 0x79dba8: 0x92050038  lbu         $a1, 0x38($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794700u, 0x79DBA4u, 0x79DBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DBACu;
label_79dbac:
    // 0x79dbac: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x79dbacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_79dbb0:
    // 0x79dbb0: 0x1a200079  blez        $s1, . + 4 + (0x79 << 2)
label_79dbb4:
    if (ctx->pc == 0x79DBB4u) {
        ctx->pc = 0x79DBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DBB0u;
        // 0x79dbb4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DBB8u;
        goto label_79dbb8;
    }
    ctx->pc = 0x79DBB0u;
    {
        const bool branch_taken_0x79dbb0 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x79DBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DBB0u;
        // 0x79dbb4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dbb0) {
            ctx->pc = 0x79DD98u;
            goto label_79dd98;
        }
    }
    ctx->pc = 0x79DBB8u;
label_79dbb8:
    // 0x79dbb8: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x79dbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_79dbbc:
    // 0x79dbbc: 0x0  nop
    ctx->pc = 0x79dbbcu;
    // NOP
label_79dbc0:
    // 0x79dbc0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x79dbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_79dbc4:
    // 0x79dbc4: 0xc1e80ca  jal         func_7A0328
label_79dbc8:
    if (ctx->pc == 0x79DBC8u) {
        ctx->pc = 0x79DBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DBC4u;
        // 0x79dbc8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DBCCu;
        goto label_79dbcc;
    }
    ctx->pc = 0x79DBC4u;
    SET_GPR_U32(ctx, 31, 0x79DBCCu);
    ctx->pc = 0x79DBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DBC4u;
    // 0x79dbc8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0328u, 0x79DBC4u, 0x79DBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DBCCu;
label_79dbcc:
    // 0x79dbcc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79dbccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79dbd0:
    // 0x79dbd0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x79dbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_79dbd4:
    // 0x79dbd4: 0x9602002c  lhu         $v0, 0x2C($s0)
    ctx->pc = 0x79dbd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
label_79dbd8:
    // 0x79dbd8: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x79dbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_79dbdc:
    // 0x79dbdc: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x79dbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_79dbe0:
    // 0x79dbe0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x79dbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_79dbe4:
    // 0x79dbe4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x79dbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_79dbe8:
    // 0x79dbe8: 0x2469021  addu        $s2, $s2, $a2
    ctx->pc = 0x79dbe8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
label_79dbec:
    // 0x79dbec: 0xa602002c  sh          $v0, 0x2C($s0)
    ctx->pc = 0x79dbecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 2));
label_79dbf0:
    // 0x79dbf0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x79dbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_79dbf4:
    // 0x79dbf4: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x79dbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_79dbf8:
    // 0x79dbf8: 0xd1102a  slt         $v0, $a2, $s1
    ctx->pc = 0x79dbf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_79dbfc:
    // 0x79dbfc: 0x10400063  beqz        $v0, . + 4 + (0x63 << 2)
label_79dc00:
    if (ctx->pc == 0x79DC00u) {
        ctx->pc = 0x79DC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DBFCu;
        // 0x79dc00: 0xae030028  sw          $v1, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DC04u;
        goto label_79dc04;
    }
    ctx->pc = 0x79DBFCu;
    {
        const bool branch_taken_0x79dbfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DBFCu;
        // 0x79dc00: 0xae030028  sw          $v1, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dbfc) {
            ctx->pc = 0x79DD8Cu;
            goto label_79dd8c;
        }
    }
    ctx->pc = 0x79DC04u;
label_79dc04:
    // 0x79dc04: 0x2268823  subu        $s1, $s1, $a2
    ctx->pc = 0x79dc04u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_79dc08:
    // 0x79dc08: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x79dc08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_79dc0c:
    // 0x79dc0c: 0x92050038  lbu         $a1, 0x38($s0)
    ctx->pc = 0x79dc0cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
label_79dc10:
    // 0x79dc10: 0x26060020  addiu       $a2, $s0, 0x20
    ctx->pc = 0x79dc10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_79dc14:
    // 0x79dc14: 0xc1e5134  jal         func_7944D0
label_79dc18:
    if (ctx->pc == 0x79DC18u) {
        ctx->pc = 0x79DC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DC14u;
        // 0x79dc18: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DC1Cu;
        goto label_79dc1c;
    }
    ctx->pc = 0x79DC14u;
    SET_GPR_U32(ctx, 31, 0x79DC1Cu);
    ctx->pc = 0x79DC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DC14u;
    // 0x79dc18: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7944D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7944D0u, 0x79DC14u, 0x79DC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DC1Cu;
label_79dc1c:
    // 0x79dc1c: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
label_79dc20:
    if (ctx->pc == 0x79DC20u) {
        ctx->pc = 0x79DC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DC1Cu;
        // 0x79dc20: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DC24u;
        goto label_79dc24;
    }
    ctx->pc = 0x79DC1Cu;
    {
        const bool branch_taken_0x79dc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DC1Cu;
        // 0x79dc20: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dc1c) {
            ctx->pc = 0x79DD60u;
            goto label_79dd60;
        }
    }
    ctx->pc = 0x79DC24u;
label_79dc24:
    // 0x79dc24: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x79dc24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_79dc28:
    // 0x79dc28: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x79dc28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_79dc2c:
    // 0x79dc2c: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
label_79dc30:
    if (ctx->pc == 0x79DC30u) {
        ctx->pc = 0x79DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DC2Cu;
        // 0x79dc30: 0xa600002c  sh          $zero, 0x2C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DC34u;
        goto label_79dc34;
    }
    ctx->pc = 0x79DC2Cu;
    {
        const bool branch_taken_0x79dc2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DC2Cu;
        // 0x79dc30: 0xa600002c  sh          $zero, 0x2C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dc2c) {
            ctx->pc = 0x79DCC4u;
            goto label_79dcc4;
        }
    }
    ctx->pc = 0x79DC34u;
label_79dc34:
    // 0x79dc34: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x79dc34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_79dc38:
    // 0x79dc38: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_79dc3c:
    if (ctx->pc == 0x79DC3Cu) {
        ctx->pc = 0x79DC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DC38u;
        // 0x79dc3c: 0x8e050034  lw          $a1, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DC40u;
        goto label_79dc40;
    }
    ctx->pc = 0x79DC38u;
    {
        const bool branch_taken_0x79dc38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79DC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DC38u;
        // 0x79dc3c: 0x8e050034  lw          $a1, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dc38) {
            ctx->pc = 0x79DC7Cu;
            goto label_79dc7c;
        }
    }
    ctx->pc = 0x79DC40u;
label_79dc40:
    // 0x79dc40: 0xc1e8150  jal         func_7A0540
label_79dc44:
    if (ctx->pc == 0x79DC44u) {
        ctx->pc = 0x79DC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DC40u;
        // 0x79dc44: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DC48u;
        goto label_79dc48;
    }
    ctx->pc = 0x79DC40u;
    SET_GPR_U32(ctx, 31, 0x79DC48u);
    ctx->pc = 0x79DC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DC40u;
    // 0x79dc44: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0540u, 0x79DC40u, 0x79DC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DC48u;
label_79dc48:
    // 0x79dc48: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x79dc48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_79dc4c:
    // 0x79dc4c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x79dc4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_79dc50:
    // 0x79dc50: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x79dc50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_79dc54:
    // 0x79dc54: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x79dc54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_79dc58:
    // 0x79dc58: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x79dc58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_79dc5c:
    // 0x79dc5c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x79dc5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_79dc60:
    // 0x79dc60: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x79dc60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_79dc64:
    // 0x79dc64: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x79dc64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_79dc68:
    // 0x79dc68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x79dc68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_79dc6c:
    // 0x79dc6c: 0xc1e8160  jal         func_7A0580
label_79dc70:
    if (ctx->pc == 0x79DC70u) {
        ctx->pc = 0x79DC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DC6Cu;
        // 0x79dc70: 0xafb30008  sw          $s3, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DC74u;
        goto label_79dc74;
    }
    ctx->pc = 0x79DC6Cu;
    SET_GPR_U32(ctx, 31, 0x79DC74u);
    ctx->pc = 0x79DC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DC6Cu;
    // 0x79dc70: 0xafb30008  sw          $s3, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0580u, 0x79DC6Cu, 0x79DC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DC74u;
label_79dc74:
    // 0x79dc74: 0x1000000f  b           . + 4 + (0xF << 2)
label_79dc78:
    if (ctx->pc == 0x79DC78u) {
        ctx->pc = 0x79DC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DC74u;
        // 0x79dc78: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DC7Cu;
        goto label_79dc7c;
    }
    ctx->pc = 0x79DC74u;
    {
        const bool branch_taken_0x79dc74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DC74u;
        // 0x79dc78: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dc74) {
            ctx->pc = 0x79DCB4u;
            goto label_79dcb4;
        }
    }
    ctx->pc = 0x79DC7Cu;
label_79dc7c:
    // 0x79dc7c: 0xc1e8150  jal         func_7A0540
label_79dc80:
    if (ctx->pc == 0x79DC80u) {
        ctx->pc = 0x79DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DC7Cu;
        // 0x79dc80: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DC84u;
        goto label_79dc84;
    }
    ctx->pc = 0x79DC7Cu;
    SET_GPR_U32(ctx, 31, 0x79DC84u);
    ctx->pc = 0x79DC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DC7Cu;
    // 0x79dc80: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0540u, 0x79DC7Cu, 0x79DC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DC84u;
label_79dc84:
    // 0x79dc84: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x79dc84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_79dc88:
    // 0x79dc88: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x79dc88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_79dc8c:
    // 0x79dc8c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x79dc8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_79dc90:
    // 0x79dc90: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x79dc90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_79dc94:
    // 0x79dc94: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x79dc94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_79dc98:
    // 0x79dc98: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x79dc98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_79dc9c:
    // 0x79dc9c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x79dc9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_79dca0:
    // 0x79dca0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x79dca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_79dca4:
    // 0x79dca4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x79dca4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_79dca8:
    // 0x79dca8: 0xc1e8160  jal         func_7A0580
label_79dcac:
    if (ctx->pc == 0x79DCACu) {
        ctx->pc = 0x79DCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DCA8u;
        // 0x79dcac: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DCB0u;
        goto label_79dcb0;
    }
    ctx->pc = 0x79DCA8u;
    SET_GPR_U32(ctx, 31, 0x79DCB0u);
    ctx->pc = 0x79DCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DCA8u;
    // 0x79dcac: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0580u, 0x79DCA8u, 0x79DCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DCB0u;
label_79dcb0:
    // 0x79dcb0: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x79dcb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_79dcb4:
    // 0x79dcb4: 0xc1e8168  jal         func_7A05A0
label_79dcb8:
    if (ctx->pc == 0x79DCB8u) {
        ctx->pc = 0x79DCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DCB4u;
        // 0x79dcb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DCBCu;
        goto label_79dcbc;
    }
    ctx->pc = 0x79DCB4u;
    SET_GPR_U32(ctx, 31, 0x79DCBCu);
    ctx->pc = 0x79DCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DCB4u;
    // 0x79dcb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A05A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A05A0u, 0x79DCB4u, 0x79DCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DCBCu;
label_79dcbc:
    // 0x79dcbc: 0x10000020  b           . + 4 + (0x20 << 2)
label_79dcc0:
    if (ctx->pc == 0x79DCC0u) {
        ctx->pc = 0x79DCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DCBCu;
        // 0x79dcc0: 0x8e060020  lw          $a2, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DCC4u;
        goto label_79dcc4;
    }
    ctx->pc = 0x79DCBCu;
    {
        const bool branch_taken_0x79dcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DCBCu;
        // 0x79dcc0: 0x8e060020  lw          $a2, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dcbc) {
            ctx->pc = 0x79DD40u;
            goto label_79dd40;
        }
    }
    ctx->pc = 0x79DCC4u;
label_79dcc4:
    // 0x79dcc4: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x79dcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_79dcc8:
    // 0x79dcc8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_79dccc:
    if (ctx->pc == 0x79DCCCu) {
        ctx->pc = 0x79DCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DCC8u;
        // 0x79dccc: 0x8e050034  lw          $a1, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DCD0u;
        goto label_79dcd0;
    }
    ctx->pc = 0x79DCC8u;
    {
        const bool branch_taken_0x79dcc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79DCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DCC8u;
        // 0x79dccc: 0x8e050034  lw          $a1, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dcc8) {
            ctx->pc = 0x79DCFCu;
            goto label_79dcfc;
        }
    }
    ctx->pc = 0x79DCD0u;
label_79dcd0:
    // 0x79dcd0: 0xc1e8150  jal         func_7A0540
label_79dcd4:
    if (ctx->pc == 0x79DCD4u) {
        ctx->pc = 0x79DCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DCD0u;
        // 0x79dcd4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DCD8u;
        goto label_79dcd8;
    }
    ctx->pc = 0x79DCD0u;
    SET_GPR_U32(ctx, 31, 0x79DCD8u);
    ctx->pc = 0x79DCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DCD0u;
    // 0x79dcd4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0540u, 0x79DCD0u, 0x79DCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DCD8u;
label_79dcd8:
    // 0x79dcd8: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x79dcd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_79dcdc:
    // 0x79dcdc: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x79dcdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_79dce0:
    // 0x79dce0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x79dce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_79dce4:
    // 0x79dce4: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x79dce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_79dce8:
    // 0x79dce8: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x79dce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_79dcec:
    // 0x79dcec: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x79dcecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_79dcf0:
    // 0x79dcf0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x79dcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_79dcf4:
    // 0x79dcf4: 0x1000000a  b           . + 4 + (0xA << 2)
label_79dcf8:
    if (ctx->pc == 0x79DCF8u) {
        ctx->pc = 0x79DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DCF4u;
        // 0x79dcf8: 0xafb30008  sw          $s3, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DCFCu;
        goto label_79dcfc;
    }
    ctx->pc = 0x79DCF4u;
    {
        const bool branch_taken_0x79dcf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DCF4u;
        // 0x79dcf8: 0xafb30008  sw          $s3, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dcf4) {
            ctx->pc = 0x79DD20u;
            goto label_79dd20;
        }
    }
    ctx->pc = 0x79DCFCu;
label_79dcfc:
    // 0x79dcfc: 0xc1e8150  jal         func_7A0540
label_79dd00:
    if (ctx->pc == 0x79DD00u) {
        ctx->pc = 0x79DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DCFCu;
        // 0x79dd00: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DD04u;
        goto label_79dd04;
    }
    ctx->pc = 0x79DCFCu;
    SET_GPR_U32(ctx, 31, 0x79DD04u);
    ctx->pc = 0x79DD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DCFCu;
    // 0x79dd00: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0540u, 0x79DCFCu, 0x79DD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DD04u;
label_79dd04:
    // 0x79dd04: 0x6ba60017  ldl         $a2, 0x17($sp)
    ctx->pc = 0x79dd04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_79dd08:
    // 0x79dd08: 0x6fa60010  ldr         $a2, 0x10($sp)
    ctx->pc = 0x79dd08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_79dd0c:
    // 0x79dd0c: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x79dd0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_79dd10:
    // 0x79dd10: 0xb3a60007  sdl         $a2, 0x7($sp)
    ctx->pc = 0x79dd10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_79dd14:
    // 0x79dd14: 0xb7a60000  sdr         $a2, 0x0($sp)
    ctx->pc = 0x79dd14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_79dd18:
    // 0x79dd18: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x79dd18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
label_79dd1c:
    // 0x79dd1c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x79dd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_79dd20:
    // 0x79dd20: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x79dd20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_79dd24:
    // 0x79dd24: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x79dd24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_79dd28:
    // 0x79dd28: 0xc1e8160  jal         func_7A0580
label_79dd2c:
    if (ctx->pc == 0x79DD2Cu) {
        ctx->pc = 0x79DD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DD28u;
        // 0x79dd2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DD30u;
        goto label_79dd30;
    }
    ctx->pc = 0x79DD28u;
    SET_GPR_U32(ctx, 31, 0x79DD30u);
    ctx->pc = 0x79DD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DD28u;
    // 0x79dd2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0580u, 0x79DD28u, 0x79DD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DD30u;
label_79dd30:
    // 0x79dd30: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x79dd30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_79dd34:
    // 0x79dd34: 0xc1e8168  jal         func_7A05A0
label_79dd38:
    if (ctx->pc == 0x79DD38u) {
        ctx->pc = 0x79DD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DD34u;
        // 0x79dd38: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DD3Cu;
        goto label_79dd3c;
    }
    ctx->pc = 0x79DD34u;
    SET_GPR_U32(ctx, 31, 0x79DD3Cu);
    ctx->pc = 0x79DD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DD34u;
    // 0x79dd38: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A05A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A05A0u, 0x79DD34u, 0x79DD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DD3Cu;
label_79dd3c:
    // 0x79dd3c: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x79dd3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_79dd40:
    // 0x79dd40: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x79dd40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79dd44:
    // 0x79dd44: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x79dd44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79dd48:
    // 0x79dd48: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x79dd48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_79dd4c:
    // 0x79dd4c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x79dd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79dd50:
    // 0x79dd50: 0xc1e80aa  jal         func_7A02A8
label_79dd54:
    if (ctx->pc == 0x79DD54u) {
        ctx->pc = 0x79DD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DD50u;
        // 0x79dd54: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DD58u;
        goto label_79dd58;
    }
    ctx->pc = 0x79DD50u;
    SET_GPR_U32(ctx, 31, 0x79DD58u);
    ctx->pc = 0x79DD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DD50u;
    // 0x79dd54: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A02A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A02A8u, 0x79DD50u, 0x79DD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DD58u;
label_79dd58:
    // 0x79dd58: 0x1000000d  b           . + 4 + (0xD << 2)
label_79dd5c:
    if (ctx->pc == 0x79DD5Cu) {
        ctx->pc = 0x79DD60u;
        goto label_79dd60;
    }
    ctx->pc = 0x79DD58u;
    {
        const bool branch_taken_0x79dd58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79dd58) {
            ctx->pc = 0x79DD90u;
            goto label_79dd90;
        }
    }
    ctx->pc = 0x79DD60u;
label_79dd60:
    // 0x79dd60: 0x5a200008  blezl       $s1, . + 4 + (0x8 << 2)
label_79dd64:
    if (ctx->pc == 0x79DD64u) {
        ctx->pc = 0x79DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DD60u;
        // 0x79dd64: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DD68u;
        goto label_79dd68;
    }
    ctx->pc = 0x79DD60u;
    {
        const bool branch_taken_0x79dd60 = (GPR_S32(ctx, 17) <= 0);
        if (branch_taken_0x79dd60) {
            ctx->pc = 0x79DD64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79DD60u;
            // 0x79dd64: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79DD84u;
            goto label_79dd84;
        }
    }
    ctx->pc = 0x79DD68u;
label_79dd68:
    // 0x79dd68: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x79dd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_79dd6c:
    // 0x79dd6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_79dd70:
    if (ctx->pc == 0x79DD70u) {
        ctx->pc = 0x79DD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DD6Cu;
        // 0x79dd70: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DD74u;
        goto label_79dd74;
    }
    ctx->pc = 0x79DD6Cu;
    {
        const bool branch_taken_0x79dd6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DD6Cu;
        // 0x79dd70: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dd6c) {
            ctx->pc = 0x79DD80u;
            goto label_79dd80;
        }
    }
    ctx->pc = 0x79DD74u;
label_79dd74:
    // 0x79dd74: 0x113080  sll         $a2, $s1, 2
    ctx->pc = 0x79dd74u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_79dd78:
    // 0x79dd78: 0xc1eb53a  jal         func_7AD4E8
label_79dd7c:
    if (ctx->pc == 0x79DD7Cu) {
        ctx->pc = 0x79DD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DD78u;
        // 0x79dd7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DD80u;
        goto label_79dd80;
    }
    ctx->pc = 0x79DD78u;
    SET_GPR_U32(ctx, 31, 0x79DD80u);
    ctx->pc = 0x79DD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DD78u;
    // 0x79dd7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x79DD78u, 0x79DD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DD80u;
label_79dd80:
    // 0x79dd80: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x79dd80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_79dd84:
    // 0x79dd84: 0x10000002  b           . + 4 + (0x2 << 2)
label_79dd88:
    if (ctx->pc == 0x79DD88u) {
        ctx->pc = 0x79DD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DD84u;
        // 0x79dd88: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DD8Cu;
        goto label_79dd8c;
    }
    ctx->pc = 0x79DD84u;
    {
        const bool branch_taken_0x79dd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DD84u;
        // 0x79dd88: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dd84) {
            ctx->pc = 0x79DD90u;
            goto label_79dd90;
        }
    }
    ctx->pc = 0x79DD8Cu;
label_79dd8c:
    // 0x79dd8c: 0x2268823  subu        $s1, $s1, $a2
    ctx->pc = 0x79dd8cu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_79dd90:
    // 0x79dd90: 0x5e20ff8b  bgtzl       $s1, . + 4 + (-0x75 << 2)
label_79dd94:
    if (ctx->pc == 0x79DD94u) {
        ctx->pc = 0x79DD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DD90u;
        // 0x79dd94: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DD98u;
        goto label_79dd98;
    }
    ctx->pc = 0x79DD90u;
    {
        const bool branch_taken_0x79dd90 = (GPR_S32(ctx, 17) > 0);
        if (branch_taken_0x79dd90) {
            ctx->pc = 0x79DD94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79DD90u;
            // 0x79dd94: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79DBC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79dbc0;
        }
    }
    ctx->pc = 0x79DD98u;
label_79dd98:
    // 0x79dd98: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x79dd98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79dd9c:
    // 0x79dd9c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x79dd9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_79dda0:
    // 0x79dda0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x79dda0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_79dda4:
    // 0x79dda4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x79dda4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_79dda8:
    // 0x79dda8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x79dda8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79ddac:
    // 0x79ddac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x79ddacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_79ddb0:
    // 0x79ddb0: 0x3e00008  jr          $ra
label_79ddb4:
    if (ctx->pc == 0x79DDB4u) {
        ctx->pc = 0x79DDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DDB0u;
        // 0x79ddb4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DDB8u;
        goto label_79ddb8;
    }
    ctx->pc = 0x79DDB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79DDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DDB0u;
        // 0x79ddb4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79DDB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79DDB8u;
label_79ddb8:
    // 0x79ddb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79ddb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_79ddbc:
    // 0x79ddbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79ddbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79ddc0:
    // 0x79ddc0: 0x8c840034  lw          $a0, 0x34($a0)
    ctx->pc = 0x79ddc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_79ddc4:
    // 0x79ddc4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_79ddc8:
    if (ctx->pc == 0x79DDC8u) {
        ctx->pc = 0x79DDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DDC4u;
        // 0x79ddc8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DDCCu;
        goto label_79ddcc;
    }
    ctx->pc = 0x79DDC4u;
    {
        const bool branch_taken_0x79ddc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DDC4u;
        // 0x79ddc8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ddc4) {
            ctx->pc = 0x79DDD8u;
            goto label_79ddd8;
        }
    }
    ctx->pc = 0x79DDCCu;
label_79ddcc:
    // 0x79ddcc: 0xc1e7dce  jal         func_79F738
label_79ddd0:
    if (ctx->pc == 0x79DDD0u) {
        ctx->pc = 0x79DDD4u;
        goto label_79ddd4;
    }
    ctx->pc = 0x79DDCCu;
    SET_GPR_U32(ctx, 31, 0x79DDD4u);
    ctx->pc = 0x79F738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F738u, 0x79DDCCu, 0x79DDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DDD4u;
label_79ddd4:
    // 0x79ddd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79ddd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79ddd8:
    // 0x79ddd8: 0x3e00008  jr          $ra
label_79dddc:
    if (ctx->pc == 0x79DDDCu) {
        ctx->pc = 0x79DDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DDD8u;
        // 0x79dddc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DDE0u;
        goto label_79dde0;
    }
    ctx->pc = 0x79DDD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79DDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DDD8u;
        // 0x79dddc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79DDD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79DDE0u;
label_79dde0:
    // 0x79dde0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x79dde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_79dde4:
    // 0x79dde4: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79dde4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
label_79dde8:
    // 0x79dde8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x79dde8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_79ddec:
    // 0x79ddec: 0x2442db70  addiu       $v0, $v0, -0x2490
    ctx->pc = 0x79ddecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957936));
label_79ddf0:
    // 0x79ddf0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79ddf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79ddf4:
    // 0x79ddf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x79ddf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_79ddf8:
    // 0x79ddf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79ddf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79ddfc:
    // 0x79ddfc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79ddfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79de00:
    // 0x79de00: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x79de00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_79de04:
    // 0x79de04: 0xc1e67a0  jal         func_799E80
label_79de08:
    if (ctx->pc == 0x79DE08u) {
        ctx->pc = 0x79DE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DE04u;
        // 0x79de08: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DE0Cu;
        goto label_79de0c;
    }
    ctx->pc = 0x79DE04u;
    SET_GPR_U32(ctx, 31, 0x79DE0Cu);
    ctx->pc = 0x79DE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DE04u;
    // 0x79de08: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799E80u, 0x79DE04u, 0x79DE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DE0Cu;
label_79de0c:
    // 0x79de0c: 0xc1e6c82  jal         func_79B208
label_79de10:
    if (ctx->pc == 0x79DE10u) {
        ctx->pc = 0x79DE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DE0Cu;
        // 0x79de10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DE14u;
        goto label_79de14;
    }
    ctx->pc = 0x79DE0Cu;
    SET_GPR_U32(ctx, 31, 0x79DE14u);
    ctx->pc = 0x79DE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DE0Cu;
    // 0x79de10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B208u, 0x79DE0Cu, 0x79DE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DE14u;
label_79de14:
    // 0x79de14: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x79de14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_79de18:
    // 0x79de18: 0xc1e67ae  jal         func_799EB8
label_79de1c:
    if (ctx->pc == 0x79DE1Cu) {
        ctx->pc = 0x79DE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DE18u;
        // 0x79de1c: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DE20u;
        goto label_79de20;
    }
    ctx->pc = 0x79DE18u;
    SET_GPR_U32(ctx, 31, 0x79DE20u);
    ctx->pc = 0x79DE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DE18u;
    // 0x79de1c: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799EB8u, 0x79DE18u, 0x79DE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DE20u;
label_79de20:
    // 0x79de20: 0xa2020038  sb          $v0, 0x38($s0)
    ctx->pc = 0x79de20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 2));
label_79de24:
    // 0x79de24: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79de24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
label_79de28:
    // 0x79de28: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x79de28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_79de2c:
    // 0x79de2c: 0x2463ddb8  addiu       $v1, $v1, -0x2248
    ctx->pc = 0x79de2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958520));
label_79de30:
    // 0x79de30: 0xa600002c  sh          $zero, 0x2C($s0)
    ctx->pc = 0x79de30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 0));
label_79de34:
    // 0x79de34: 0x24040d68  addiu       $a0, $zero, 0xD68
    ctx->pc = 0x79de34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3432));
label_79de38:
    // 0x79de38: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x79de38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_79de3c:
    // 0x79de3c: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x79de3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_79de40:
    // 0x79de40: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x79de40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_79de44:
    // 0x79de44: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x79de44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_79de48:
    // 0x79de48: 0xc1e7dc4  jal         func_79F710
label_79de4c:
    if (ctx->pc == 0x79DE4Cu) {
        ctx->pc = 0x79DE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DE48u;
        // 0x79de4c: 0xae050020  sw          $a1, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DE50u;
        goto label_79de50;
    }
    ctx->pc = 0x79DE48u;
    SET_GPR_U32(ctx, 31, 0x79DE50u);
    ctx->pc = 0x79DE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DE48u;
    // 0x79de4c: 0xae050020  sw          $a1, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F710u, 0x79DE48u, 0x79DE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DE50u;
label_79de50:
    // 0x79de50: 0xc1e809e  jal         func_7A0278
label_79de54:
    if (ctx->pc == 0x79DE54u) {
        ctx->pc = 0x79DE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DE50u;
        // 0x79de54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DE58u;
        goto label_79de58;
    }
    ctx->pc = 0x79DE50u;
    SET_GPR_U32(ctx, 31, 0x79DE58u);
    ctx->pc = 0x79DE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DE50u;
    // 0x79de54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0278u, 0x79DE50u, 0x79DE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DE58u;
label_79de58:
    // 0x79de58: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x79de58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_79de5c:
    // 0x79de5c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x79de5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_79de60:
    // 0x79de60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x79de60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79de64:
    // 0x79de64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x79de64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79de68:
    // 0x79de68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79de68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79de6c:
    // 0x79de6c: 0x3e00008  jr          $ra
label_79de70:
    if (ctx->pc == 0x79DE70u) {
        ctx->pc = 0x79DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DE6Cu;
        // 0x79de70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DE74u;
        goto label_79de74;
    }
    ctx->pc = 0x79DE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DE6Cu;
        // 0x79de70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79DE6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79DE74u;
label_79de74:
    // 0x79de74: 0x0  nop
    ctx->pc = 0x79de74u;
    // NOP
label_79de78:
    // 0x79de78: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x79de78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_79de7c:
    // 0x79de7c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x79de7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_79de80:
    // 0x79de80: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x79de80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_79de84:
    // 0x79de84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x79de84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79de88:
    // 0x79de88: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x79de88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_79de8c:
    // 0x79de8c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x79de8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79de90:
    // 0x79de90: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x79de90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_79de94:
    // 0x79de94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x79de94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_79de98:
    // 0x79de98: 0x8e26002c  lw          $a2, 0x2C($s1)
    ctx->pc = 0x79de98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_79de9c:
    // 0x79de9c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_79dea0:
    if (ctx->pc == 0x79DEA0u) {
        ctx->pc = 0x79DEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DE9Cu;
        // 0x79dea0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DEA4u;
        goto label_79dea4;
    }
    ctx->pc = 0x79DE9Cu;
    {
        const bool branch_taken_0x79de9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DE9Cu;
        // 0x79dea0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79de9c) {
            ctx->pc = 0x79DEB4u;
            goto label_79deb4;
        }
    }
    ctx->pc = 0x79DEA4u;
label_79dea4:
    // 0x79dea4: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x79dea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_79dea8:
    // 0x79dea8: 0xc1e51c0  jal         func_794700
label_79deac:
    if (ctx->pc == 0x79DEACu) {
        ctx->pc = 0x79DEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DEA8u;
        // 0x79deac: 0x92250031  lbu         $a1, 0x31($s1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 49)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DEB0u;
        goto label_79deb0;
    }
    ctx->pc = 0x79DEA8u;
    SET_GPR_U32(ctx, 31, 0x79DEB0u);
    ctx->pc = 0x79DEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DEA8u;
    // 0x79deac: 0x92250031  lbu         $a1, 0x31($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 49)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794700u, 0x79DEA8u, 0x79DEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DEB0u;
label_79deb0:
    // 0x79deb0: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x79deb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
label_79deb4:
    // 0x79deb4: 0x5a400031  blezl       $s2, . + 4 + (0x31 << 2)
label_79deb8:
    if (ctx->pc == 0x79DEB8u) {
        ctx->pc = 0x79DEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DEB4u;
        // 0x79deb8: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DEBCu;
        goto label_79debc;
    }
    ctx->pc = 0x79DEB4u;
    {
        const bool branch_taken_0x79deb4 = (GPR_S32(ctx, 18) <= 0);
        if (branch_taken_0x79deb4) {
            ctx->pc = 0x79DEB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79DEB4u;
            // 0x79deb8: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79DF7Cu;
            goto label_79df7c;
        }
    }
    ctx->pc = 0x79DEBCu;
label_79debc:
    // 0x79debc: 0x0  nop
    ctx->pc = 0x79debcu;
    // NOP
label_79dec0:
    // 0x79dec0: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x79dec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_79dec4:
    // 0x79dec4: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x79dec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_79dec8:
    // 0x79dec8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x79dec8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_79decc:
    // 0x79decc: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
label_79ded0:
    if (ctx->pc == 0x79DED0u) {
        ctx->pc = 0x79DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DECCu;
        // 0x79ded0: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DED4u;
        goto label_79ded4;
    }
    ctx->pc = 0x79DECCu;
    {
        const bool branch_taken_0x79decc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79decc) {
            ctx->pc = 0x79DED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79DECCu;
            // 0x79ded0: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79DF20u;
            goto label_79df20;
        }
    }
    ctx->pc = 0x79DED4u;
label_79ded4:
    // 0x79ded4: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x79ded4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_79ded8:
    // 0x79ded8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x79ded8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_79dedc:
    // 0x79dedc: 0x92250031  lbu         $a1, 0x31($s1)
    ctx->pc = 0x79dedcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 49)));
label_79dee0:
    // 0x79dee0: 0xc1e5134  jal         func_7944D0
label_79dee4:
    if (ctx->pc == 0x79DEE4u) {
        ctx->pc = 0x79DEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DEE0u;
        // 0x79dee4: 0x27a70004  addiu       $a3, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DEE8u;
        goto label_79dee8;
    }
    ctx->pc = 0x79DEE0u;
    SET_GPR_U32(ctx, 31, 0x79DEE8u);
    ctx->pc = 0x79DEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DEE0u;
    // 0x79dee4: 0x27a70004  addiu       $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7944D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7944D0u, 0x79DEE0u, 0x79DEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DEE8u;
label_79dee8:
    // 0x79dee8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_79deec:
    if (ctx->pc == 0x79DEECu) {
        ctx->pc = 0x79DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DEE8u;
        // 0x79deec: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DEF0u;
        goto label_79def0;
    }
    ctx->pc = 0x79DEE8u;
    {
        const bool branch_taken_0x79dee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DEE8u;
        // 0x79deec: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dee8) {
            ctx->pc = 0x79DF10u;
            goto label_79df10;
        }
    }
    ctx->pc = 0x79DEF0u;
label_79def0:
    // 0x79def0: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x79def0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_79def4:
    // 0x79def4: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_79def8:
    if (ctx->pc == 0x79DEF8u) {
        ctx->pc = 0x79DEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DEF4u;
        // 0x79def8: 0x123080  sll         $a2, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DEFCu;
        goto label_79defc;
    }
    ctx->pc = 0x79DEF4u;
    {
        const bool branch_taken_0x79def4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DEF4u;
        // 0x79def8: 0x123080  sll         $a2, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79def4) {
            ctx->pc = 0x79DF7Cu;
            goto label_79df7c;
        }
    }
    ctx->pc = 0x79DEFCu;
label_79defc:
    // 0x79defc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x79defcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79df00:
    // 0x79df00: 0xc1eb53a  jal         func_7AD4E8
label_79df04:
    if (ctx->pc == 0x79DF04u) {
        ctx->pc = 0x79DF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DF00u;
        // 0x79df04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DF08u;
        goto label_79df08;
    }
    ctx->pc = 0x79DF00u;
    SET_GPR_U32(ctx, 31, 0x79DF08u);
    ctx->pc = 0x79DF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DF00u;
    // 0x79df04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x79DF00u, 0x79DF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DF08u;
label_79df08:
    // 0x79df08: 0x1000001c  b           . + 4 + (0x1C << 2)
label_79df0c:
    if (ctx->pc == 0x79DF0Cu) {
        ctx->pc = 0x79DF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DF08u;
        // 0x79df0c: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DF10u;
        goto label_79df10;
    }
    ctx->pc = 0x79DF08u;
    {
        const bool branch_taken_0x79df08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DF08u;
        // 0x79df0c: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79df08) {
            ctx->pc = 0x79DF7Cu;
            goto label_79df7c;
        }
    }
    ctx->pc = 0x79DF10u;
label_79df10:
    // 0x79df10: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x79df10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_79df14:
    // 0x79df14: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x79df14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_79df18:
    // 0x79df18: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x79df18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
label_79df1c:
    // 0x79df1c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x79df1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_79df20:
    // 0x79df20: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x79df20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_79df24:
    // 0x79df24: 0x92240030  lbu         $a0, 0x30($s1)
    ctx->pc = 0x79df24u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
label_79df28:
    // 0x79df28: 0x458023  subu        $s0, $v0, $a1
    ctx->pc = 0x79df28u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_79df2c:
    // 0x79df2c: 0x250182a  slt         $v1, $s2, $s0
    ctx->pc = 0x79df2cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_79df30:
    // 0x79df30: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_79df34:
    if (ctx->pc == 0x79DF34u) {
        ctx->pc = 0x79DF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DF30u;
        // 0x79df34: 0x243800b  movn        $s0, $s2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DF38u;
        goto label_79df38;
    }
    ctx->pc = 0x79DF30u;
    {
        const bool branch_taken_0x79df30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DF30u;
        // 0x79df34: 0x243800b  movn        $s0, $s2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79df30) {
            ctx->pc = 0x79DF50u;
            goto label_79df50;
        }
    }
    ctx->pc = 0x79DF38u;
label_79df38:
    // 0x79df38: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x79df38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_79df3c:
    // 0x79df3c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x79df3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_79df40:
    // 0x79df40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x79df40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_79df44:
    // 0x79df44: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x79df44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79df48:
    // 0x79df48: 0xc1e7a0a  jal         func_79E828
label_79df4c:
    if (ctx->pc == 0x79DF4Cu) {
        ctx->pc = 0x79DF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DF48u;
        // 0x79df4c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DF50u;
        goto label_79df50;
    }
    ctx->pc = 0x79DF48u;
    SET_GPR_U32(ctx, 31, 0x79DF50u);
    ctx->pc = 0x79DF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DF48u;
    // 0x79df4c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79E828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79E828u, 0x79DF48u, 0x79DF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DF50u;
label_79df50:
    // 0x79df50: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x79df50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_79df54:
    // 0x79df54: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x79df54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_79df58:
    // 0x79df58: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x79df58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_79df5c:
    // 0x79df5c: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x79df5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_79df60:
    // 0x79df60: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x79df60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_79df64:
    // 0x79df64: 0x2509023  subu        $s2, $s2, $s0
    ctx->pc = 0x79df64u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_79df68:
    // 0x79df68: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x79df68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_79df6c:
    // 0x79df6c: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x79df6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
label_79df70:
    // 0x79df70: 0x1e40ffd3  bgtz        $s2, . + 4 + (-0x2D << 2)
label_79df74:
    if (ctx->pc == 0x79DF74u) {
        ctx->pc = 0x79DF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DF70u;
        // 0x79df74: 0xae24002c  sw          $a0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DF78u;
        goto label_79df78;
    }
    ctx->pc = 0x79DF70u;
    {
        const bool branch_taken_0x79df70 = (GPR_S32(ctx, 18) > 0);
        ctx->pc = 0x79DF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DF70u;
        // 0x79df74: 0xae24002c  sw          $a0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79df70) {
            ctx->pc = 0x79DEC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79dec0;
        }
    }
    ctx->pc = 0x79DF78u;
label_79df78:
    // 0x79df78: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x79df78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_79df7c:
    // 0x79df7c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x79df7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_79df80:
    // 0x79df80: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x79df80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79df84:
    // 0x79df84: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x79df84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79df88:
    // 0x79df88: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x79df88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79df8c:
    // 0x79df8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x79df8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_79df90:
    // 0x79df90: 0x3e00008  jr          $ra
label_79df94:
    if (ctx->pc == 0x79DF94u) {
        ctx->pc = 0x79DF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DF90u;
        // 0x79df94: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DF98u;
        goto label_79df98;
    }
    ctx->pc = 0x79DF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79DF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DF90u;
        // 0x79df94: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79DF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79DF98u;
label_79df98:
    // 0x79df98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x79df98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_79df9c:
    // 0x79df9c: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79df9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
label_79dfa0:
    // 0x79dfa0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x79dfa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_79dfa4:
    // 0x79dfa4: 0x2442de78  addiu       $v0, $v0, -0x2188
    ctx->pc = 0x79dfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958712));
label_79dfa8:
    // 0x79dfa8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79dfa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79dfac:
    // 0x79dfac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x79dfacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_79dfb0:
    // 0x79dfb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79dfb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79dfb4:
    // 0x79dfb4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79dfb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79dfb8:
    // 0x79dfb8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x79dfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_79dfbc:
    // 0x79dfbc: 0xc1e67a0  jal         func_799E80
label_79dfc0:
    if (ctx->pc == 0x79DFC0u) {
        ctx->pc = 0x79DFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DFBCu;
        // 0x79dfc0: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DFC4u;
        goto label_79dfc4;
    }
    ctx->pc = 0x79DFBCu;
    SET_GPR_U32(ctx, 31, 0x79DFC4u);
    ctx->pc = 0x79DFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DFBCu;
    // 0x79dfc0: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799E80u, 0x79DFBCu, 0x79DFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DFC4u;
label_79dfc4:
    // 0x79dfc4: 0xc1e6c82  jal         func_79B208
label_79dfc8:
    if (ctx->pc == 0x79DFC8u) {
        ctx->pc = 0x79DFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DFC4u;
        // 0x79dfc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DFCCu;
        goto label_79dfcc;
    }
    ctx->pc = 0x79DFC4u;
    SET_GPR_U32(ctx, 31, 0x79DFCCu);
    ctx->pc = 0x79DFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DFC4u;
    // 0x79dfc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B208u, 0x79DFC4u, 0x79DFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DFCCu;
label_79dfcc:
    // 0x79dfcc: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x79dfccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_79dfd0:
    // 0x79dfd0: 0xc1e67ae  jal         func_799EB8
label_79dfd4:
    if (ctx->pc == 0x79DFD4u) {
        ctx->pc = 0x79DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DFD0u;
        // 0x79dfd4: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79DFD8u;
        goto label_79dfd8;
    }
    ctx->pc = 0x79DFD0u;
    SET_GPR_U32(ctx, 31, 0x79DFD8u);
    ctx->pc = 0x79DFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DFD0u;
    // 0x79dfd4: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799EB8u, 0x79DFD0u, 0x79DFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DFD8u;
label_79dfd8:
    // 0x79dfd8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x79dfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_79dfdc:
    // 0x79dfdc: 0xa2020031  sb          $v0, 0x31($s0)
    ctx->pc = 0x79dfdcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 2));
label_79dfe0:
    // 0x79dfe0: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x79dfe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
label_79dfe4:
    // 0x79dfe4: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x79dfe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_79dfe8:
    // 0x79dfe8: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x79dfe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_79dfec:
    // 0x79dfec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79dfecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79dff0:
    // 0x79dff0: 0x92220018  lbu         $v0, 0x18($s1)
    ctx->pc = 0x79dff0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
label_79dff4:
    // 0x79dff4: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x79dff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_79dff8:
    // 0x79dff8: 0xa2020030  sb          $v0, 0x30($s0)
    ctx->pc = 0x79dff8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 2));
label_79dffc:
    // 0x79dffc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x79dffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79e000:
    // 0x79e000: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x79e000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79e004:
    // 0x79e004: 0x3e00008  jr          $ra
label_79e008:
    if (ctx->pc == 0x79E008u) {
        ctx->pc = 0x79E008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E004u;
        // 0x79e008: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E00Cu;
        goto label_79e00c;
    }
    ctx->pc = 0x79E004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E004u;
        // 0x79e008: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E00Cu;
label_79e00c:
    // 0x79e00c: 0x0  nop
    ctx->pc = 0x79e00cu;
    // NOP
label_79e010:
    // 0x79e010: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79e010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_79e014:
    // 0x79e014: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79e014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_79e018:
    // 0x79e018: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x79e018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_79e01c:
    // 0x79e01c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x79e01cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79e020:
    // 0x79e020: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79e020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_79e024:
    // 0x79e024: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x79e024u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79e028:
    // 0x79e028: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x79e028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_79e02c:
    // 0x79e02c: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x79e02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_79e030:
    // 0x79e030: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x79e030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_79e034:
    // 0x79e034: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x79e034u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_79e038:
    // 0x79e038: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_79e03c:
    if (ctx->pc == 0x79E03Cu) {
        ctx->pc = 0x79E03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E038u;
        // 0x79e03c: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E040u;
        goto label_79e040;
    }
    ctx->pc = 0x79E038u;
    {
        const bool branch_taken_0x79e038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79E03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E038u;
        // 0x79e03c: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e038) {
            ctx->pc = 0x79E048u;
            goto label_79e048;
        }
    }
    ctx->pc = 0x79E040u;
label_79e040:
    // 0x79e040: 0x10000015  b           . + 4 + (0x15 << 2)
label_79e044:
    if (ctx->pc == 0x79E044u) {
        ctx->pc = 0x79E044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E040u;
        // 0x79e044: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E048u;
        goto label_79e048;
    }
    ctx->pc = 0x79E040u;
    {
        const bool branch_taken_0x79e040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E040u;
        // 0x79e044: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e040) {
            ctx->pc = 0x79E098u;
            goto label_79e098;
        }
    }
    ctx->pc = 0x79E048u;
label_79e048:
    // 0x79e048: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x79e048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_79e04c:
    // 0x79e04c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x79e04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_79e050:
    // 0x79e050: 0xc1e7d3e  jal         func_79F4F8
label_79e054:
    if (ctx->pc == 0x79E054u) {
        ctx->pc = 0x79E054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E050u;
        // 0x79e054: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E058u;
        goto label_79e058;
    }
    ctx->pc = 0x79E050u;
    SET_GPR_U32(ctx, 31, 0x79E058u);
    ctx->pc = 0x79E054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E050u;
    // 0x79e054: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4F8u, 0x79E050u, 0x79E058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E058u;
label_79e058:
    // 0x79e058: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x79e058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79e05c:
    // 0x79e05c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x79e05cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_79e060:
    // 0x79e060: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x79e060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_79e064:
    // 0x79e064: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x79e064u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_79e068:
    // 0x79e068: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x79e068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_79e06c:
    // 0x79e06c: 0x212282a  slt         $a1, $s0, $s2
    ctx->pc = 0x79e06cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_79e070:
    // 0x79e070: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x79e070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_79e074:
    // 0x79e074: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x79e074u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
label_79e078:
    // 0x79e078: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_79e07c:
    if (ctx->pc == 0x79E07Cu) {
        ctx->pc = 0x79E07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E078u;
        // 0x79e07c: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E080u;
        goto label_79e080;
    }
    ctx->pc = 0x79E078u;
    {
        const bool branch_taken_0x79e078 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E078u;
        // 0x79e07c: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e078) {
            ctx->pc = 0x79E094u;
            goto label_79e094;
        }
    }
    ctx->pc = 0x79E080u;
label_79e080:
    // 0x79e080: 0x2509023  subu        $s2, $s2, $s0
    ctx->pc = 0x79e080u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_79e084:
    // 0x79e084: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x79e084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_79e088:
    // 0x79e088: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x79e088u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_79e08c:
    // 0x79e08c: 0xc1eb53a  jal         func_7AD4E8
label_79e090:
    if (ctx->pc == 0x79E090u) {
        ctx->pc = 0x79E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E08Cu;
        // 0x79e090: 0x2128021  addu        $s0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E094u;
        goto label_79e094;
    }
    ctx->pc = 0x79E08Cu;
    SET_GPR_U32(ctx, 31, 0x79E094u);
    ctx->pc = 0x79E090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E08Cu;
    // 0x79e090: 0x2128021  addu        $s0, $s0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x79E08Cu, 0x79E094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E094u;
label_79e094:
    // 0x79e094: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x79e094u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_79e098:
    // 0x79e098: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79e098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79e09c:
    // 0x79e09c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79e09cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79e0a0:
    // 0x79e0a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x79e0a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79e0a4:
    // 0x79e0a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x79e0a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_79e0a8:
    // 0x79e0a8: 0x3e00008  jr          $ra
label_79e0ac:
    if (ctx->pc == 0x79E0ACu) {
        ctx->pc = 0x79E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E0A8u;
        // 0x79e0ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E0B0u;
        goto label_79e0b0;
    }
    ctx->pc = 0x79E0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E0A8u;
        // 0x79e0ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E0B0u;
label_79e0b0:
    // 0x79e0b0: 0x3e00008  jr          $ra
label_79e0b4:
    if (ctx->pc == 0x79E0B4u) {
        ctx->pc = 0x79E0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E0B0u;
        // 0x79e0b4: 0x8c820028  lw          $v0, 0x28($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E0B8u;
        goto label_79e0b8;
    }
    ctx->pc = 0x79E0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E0B0u;
        // 0x79e0b4: 0x8c820028  lw          $v0, 0x28($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E0B8u;
label_79e0b8:
    // 0x79e0b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79e0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_79e0bc:
    // 0x79e0bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79e0bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79e0c0:
    // 0x79e0c0: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x79e0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_79e0c4:
    // 0x79e0c4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_79e0c8:
    if (ctx->pc == 0x79E0C8u) {
        ctx->pc = 0x79E0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E0C4u;
        // 0x79e0c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E0CCu;
        goto label_79e0cc;
    }
    ctx->pc = 0x79E0C4u;
    {
        const bool branch_taken_0x79e0c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E0C4u;
        // 0x79e0c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e0c4) {
            ctx->pc = 0x79E0D8u;
            goto label_79e0d8;
        }
    }
    ctx->pc = 0x79E0CCu;
label_79e0cc:
    // 0x79e0cc: 0xc1e7d20  jal         func_79F480
label_79e0d0:
    if (ctx->pc == 0x79E0D0u) {
        ctx->pc = 0x79E0D4u;
        goto label_79e0d4;
    }
    ctx->pc = 0x79E0CCu;
    SET_GPR_U32(ctx, 31, 0x79E0D4u);
    ctx->pc = 0x79F480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F480u, 0x79E0CCu, 0x79E0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E0D4u;
label_79e0d4:
    // 0x79e0d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79e0d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79e0d8:
    // 0x79e0d8: 0x3e00008  jr          $ra
label_79e0dc:
    if (ctx->pc == 0x79E0DCu) {
        ctx->pc = 0x79E0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E0D8u;
        // 0x79e0dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E0E0u;
        goto label_79e0e0;
    }
    ctx->pc = 0x79E0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E0D8u;
        // 0x79e0dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E0E0u;
label_79e0e0:
    // 0x79e0e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x79e0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_79e0e4:
    // 0x79e0e4: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79e0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
label_79e0e8:
    // 0x79e0e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x79e0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_79e0ec:
    // 0x79e0ec: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79e0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
label_79e0f0:
    // 0x79e0f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x79e0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_79e0f4:
    // 0x79e0f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79e0f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79e0f8:
    // 0x79e0f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79e0f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79e0fc:
    // 0x79e0fc: 0x2442e010  addiu       $v0, $v0, -0x1FF0
    ctx->pc = 0x79e0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959120));
label_79e100:
    // 0x79e100: 0x2463e0b8  addiu       $v1, $v1, -0x1F48
    ctx->pc = 0x79e100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959288));
label_79e104:
    // 0x79e104: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x79e104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_79e108:
    // 0x79e108: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x79e108u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_79e10c:
    // 0x79e10c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79e10cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79e110:
    // 0x79e110: 0x240400a8  addiu       $a0, $zero, 0xA8
    ctx->pc = 0x79e110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
label_79e114:
    // 0x79e114: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x79e114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_79e118:
    // 0x79e118: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x79e118u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_79e11c:
    // 0x79e11c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x79e11cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_79e120:
    // 0x79e120: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x79e120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_79e124:
    // 0x79e124: 0xc1e7d16  jal         func_79F458
label_79e128:
    if (ctx->pc == 0x79E128u) {
        ctx->pc = 0x79E128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E124u;
        // 0x79e128: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E12Cu;
        goto label_79e12c;
    }
    ctx->pc = 0x79E124u;
    SET_GPR_U32(ctx, 31, 0x79E12Cu);
    ctx->pc = 0x79E128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E124u;
    // 0x79e128: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F458u, 0x79E124u, 0x79E12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E12Cu;
label_79e12c:
    // 0x79e12c: 0xc1e7d2a  jal         func_79F4A8
label_79e130:
    if (ctx->pc == 0x79E130u) {
        ctx->pc = 0x79E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E12Cu;
        // 0x79e130: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E134u;
        goto label_79e134;
    }
    ctx->pc = 0x79E12Cu;
    SET_GPR_U32(ctx, 31, 0x79E134u);
    ctx->pc = 0x79E130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E12Cu;
    // 0x79e130: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4A8u, 0x79E12Cu, 0x79E134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E134u;
label_79e134:
    // 0x79e134: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79e134u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
label_79e138:
    // 0x79e138: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x79e138u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_79e13c:
    // 0x79e13c: 0x2463e0b0  addiu       $v1, $v1, -0x1F50
    ctx->pc = 0x79e13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959280));
label_79e140:
    // 0x79e140: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x79e140u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
label_79e144:
    // 0x79e144: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x79e144u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_79e148:
    // 0x79e148: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x79e148u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_79e14c:
    // 0x79e14c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e14cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79e150:
    // 0x79e150: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x79e150u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79e154:
    // 0x79e154: 0xc1e7d32  jal         func_79F4C8
label_79e158:
    if (ctx->pc == 0x79E158u) {
        ctx->pc = 0x79E158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E154u;
        // 0x79e158: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E15Cu;
        goto label_79e15c;
    }
    ctx->pc = 0x79E154u;
    SET_GPR_U32(ctx, 31, 0x79E15Cu);
    ctx->pc = 0x79E158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E154u;
    // 0x79e158: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4C8u, 0x79E154u, 0x79E15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E15Cu;
label_79e15c:
    // 0x79e15c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x79e15cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79e160:
    // 0x79e160: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x79e160u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79e164:
    // 0x79e164: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79e164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79e168:
    // 0x79e168: 0x3e00008  jr          $ra
label_79e16c:
    if (ctx->pc == 0x79E16Cu) {
        ctx->pc = 0x79E16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E168u;
        // 0x79e16c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E170u;
        goto label_79e170;
    }
    ctx->pc = 0x79E168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E168u;
        // 0x79e16c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E170u;
label_79e170:
    // 0x79e170: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x79e170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
label_79e174:
    // 0x79e174: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x79e174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
label_79e178:
    // 0x79e178: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x79e178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
label_79e17c:
    // 0x79e17c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79e17cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79e180:
    // 0x79e180: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x79e180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
label_79e184:
    // 0x79e184: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79e184u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79e188:
    // 0x79e188: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x79e188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
label_79e18c:
    // 0x79e18c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x79e18cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_79e190:
    // 0x79e190: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x79e190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
label_79e194:
    // 0x79e194: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x79e194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
label_79e198:
    // 0x79e198: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x79e198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
label_79e19c:
    // 0x79e19c: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x79e19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
label_79e1a0:
    // 0x79e1a0: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x79e1a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
label_79e1a4:
    // 0x79e1a4: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x79e1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_79e1a8:
    // 0x79e1a8: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x79e1a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_79e1ac:
    // 0x79e1ac: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
label_79e1b0:
    if (ctx->pc == 0x79E1B0u) {
        ctx->pc = 0x79E1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E1ACu;
        // 0x79e1b0: 0xafa700a0  sw          $a3, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E1B4u;
        goto label_79e1b4;
    }
    ctx->pc = 0x79E1ACu;
    {
        const bool branch_taken_0x79e1ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E1ACu;
        // 0x79e1b0: 0xafa700a0  sw          $a3, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e1ac) {
            ctx->pc = 0x79E374u;
            goto label_79e374;
        }
    }
    ctx->pc = 0x79E1B4u;
label_79e1b4:
    // 0x79e1b4: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x79e1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_79e1b8:
    // 0x79e1b8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_79e1bc:
    if (ctx->pc == 0x79E1BCu) {
        ctx->pc = 0x79E1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E1B8u;
        // 0x79e1bc: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E1C0u;
        goto label_79e1c0;
    }
    ctx->pc = 0x79E1B8u;
    {
        const bool branch_taken_0x79e1b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79E1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E1B8u;
        // 0x79e1bc: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e1b8) {
            ctx->pc = 0x79E1F4u;
            goto label_79e1f4;
        }
    }
    ctx->pc = 0x79E1C0u;
label_79e1c0:
    // 0x79e1c0: 0x8e060044  lw          $a2, 0x44($s0)
    ctx->pc = 0x79e1c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_79e1c4:
    // 0x79e1c4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_79e1c8:
    if (ctx->pc == 0x79E1C8u) {
        ctx->pc = 0x79E1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E1C4u;
        // 0x79e1c8: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E1CCu;
        goto label_79e1cc;
    }
    ctx->pc = 0x79E1C4u;
    {
        const bool branch_taken_0x79e1c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79e1c4) {
            ctx->pc = 0x79E1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79E1C4u;
            // 0x79e1c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x79E1CCu;
            goto label_79e1cc;
        }
    }
    ctx->pc = 0x79E1CCu;
label_79e1cc:
    // 0x79e1cc: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x79e1ccu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_79e1d0:
    // 0x79e1d0: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79e1d4:
    // 0x79e1d4: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x79e1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_79e1d8:
    // 0x79e1d8: 0x3012  mflo        $a2
    ctx->pc = 0x79e1d8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
label_79e1dc:
    // 0x79e1dc: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x79e1dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_79e1e0:
    // 0x79e1e0: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x79e1e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79e1e4:
    // 0x79e1e4: 0xc1e7d32  jal         func_79F4C8
label_79e1e8:
    if (ctx->pc == 0x79E1E8u) {
        ctx->pc = 0x79E1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E1E4u;
        // 0x79e1e8: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E1ECu;
        goto label_79e1ec;
    }
    ctx->pc = 0x79E1E4u;
    SET_GPR_U32(ctx, 31, 0x79E1ECu);
    ctx->pc = 0x79E1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E1E4u;
    // 0x79e1e8: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4C8u, 0x79E1E4u, 0x79E1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E1ECu;
label_79e1ec:
    // 0x79e1ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x79e1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79e1f0:
    // 0x79e1f0: 0xae030040  sw          $v1, 0x40($s0)
    ctx->pc = 0x79e1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
label_79e1f4:
    // 0x79e1f4: 0x1220007d  beqz        $s1, . + 4 + (0x7D << 2)
label_79e1f8:
    if (ctx->pc == 0x79E1F8u) {
        ctx->pc = 0x79E1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E1F4u;
        // 0x79e1f8: 0x27b500a0  addiu       $s5, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E1FCu;
        goto label_79e1fc;
    }
    ctx->pc = 0x79E1F4u;
    {
        const bool branch_taken_0x79e1f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E1F4u;
        // 0x79e1f8: 0x27b500a0  addiu       $s5, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e1f4) {
            ctx->pc = 0x79E3ECu;
            goto label_79e3ec;
        }
    }
    ctx->pc = 0x79E1FCu;
label_79e1fc:
    // 0x79e1fc: 0x2413001c  addiu       $s3, $zero, 0x1C
    ctx->pc = 0x79e1fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_79e200:
    // 0x79e200: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x79e200u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79e204:
    // 0x79e204: 0x27b60018  addiu       $s6, $sp, 0x18
    ctx->pc = 0x79e204u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_79e208:
    // 0x79e208: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79e20c:
    // 0x79e20c: 0x0  nop
    ctx->pc = 0x79e20cu;
    // NOP
label_79e210:
    // 0x79e210: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x79e210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_79e214:
    // 0x79e214: 0xc1e7d3e  jal         func_79F4F8
label_79e218:
    if (ctx->pc == 0x79E218u) {
        ctx->pc = 0x79E218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E214u;
        // 0x79e218: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E21Cu;
        goto label_79e21c;
    }
    ctx->pc = 0x79E214u;
    SET_GPR_U32(ctx, 31, 0x79E21Cu);
    ctx->pc = 0x79E218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E214u;
    // 0x79e218: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4F8u, 0x79E214u, 0x79E21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E21Cu;
label_79e21c:
    // 0x79e21c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x79e21cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79e220:
    // 0x79e220: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x79e220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_79e224:
    // 0x79e224: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x79e224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_79e228:
    // 0x79e228: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x79e228u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_79e22c:
    // 0x79e22c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79e22cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_79e230:
    // 0x79e230: 0x285a021  addu        $s4, $s4, $a1
    ctx->pc = 0x79e230u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
label_79e234:
    // 0x79e234: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x79e234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_79e238:
    // 0x79e238: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x79e238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
label_79e23c:
    // 0x79e23c: 0xb1102a  slt         $v0, $a1, $s1
    ctx->pc = 0x79e23cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_79e240:
    // 0x79e240: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
label_79e244:
    if (ctx->pc == 0x79E244u) {
        ctx->pc = 0x79E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E240u;
        // 0x79e244: 0xae040020  sw          $a0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E248u;
        goto label_79e248;
    }
    ctx->pc = 0x79E240u;
    {
        const bool branch_taken_0x79e240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E240u;
        // 0x79e244: 0xae040020  sw          $a0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e240) {
            ctx->pc = 0x79E360u;
            goto label_79e360;
        }
    }
    ctx->pc = 0x79E248u;
label_79e248:
    // 0x79e248: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x79e248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_79e24c:
    // 0x79e24c: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
label_79e250:
    if (ctx->pc == 0x79E250u) {
        ctx->pc = 0x79E250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E24Cu;
        // 0x79e250: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E254u;
        goto label_79e254;
    }
    ctx->pc = 0x79E24Cu;
    {
        const bool branch_taken_0x79e24c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x79e24c) {
            ctx->pc = 0x79E250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79E24Cu;
            // 0x79e250: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x79E254u;
            goto label_79e254;
        }
    }
    ctx->pc = 0x79E254u;
label_79e254:
    // 0x79e254: 0x8e060048  lw          $a2, 0x48($s0)
    ctx->pc = 0x79e254u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_79e258:
    // 0x79e258: 0x2258823  subu        $s1, $s1, $a1
    ctx->pc = 0x79e258u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_79e25c:
    // 0x79e25c: 0x53001a  div         $zero, $v0, $s3
    ctx->pc = 0x79e25cu;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_79e260:
    // 0x79e260: 0x9010  mfhi        $s2
    ctx->pc = 0x79e260u;
    SET_GPR_U64(ctx, 18, ctx->hi);
label_79e264:
    // 0x79e264: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x79e264u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_79e268:
    // 0x79e268: 0x53001a  div         $zero, $v0, $s3
    ctx->pc = 0x79e268u;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_79e26c:
    // 0x79e26c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x79e26cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_79e270:
    // 0x79e270: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x79e270u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_79e274:
    // 0x79e274: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x79e274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_79e278:
    // 0x79e278: 0x8e080034  lw          $t0, 0x34($s0)
    ctx->pc = 0x79e278u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_79e27c:
    // 0x79e27c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x79e27cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79e280:
    // 0x79e280: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79e284:
    // 0x79e284: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x79e284u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_79e288:
    // 0x79e288: 0x1812  mflo        $v1
    ctx->pc = 0x79e288u;
    SET_GPR_U64(ctx, 3, ctx->lo);
label_79e28c:
    // 0x79e28c: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x79e28cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_79e290:
    // 0x79e290: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x79e290u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_79e294:
    // 0x79e294: 0xc1e7d32  jal         func_79F4C8
label_79e298:
    if (ctx->pc == 0x79E298u) {
        ctx->pc = 0x79E298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E294u;
        // 0x79e298: 0x1052821  addu        $a1, $t0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E29Cu;
        goto label_79e29c;
    }
    ctx->pc = 0x79E294u;
    SET_GPR_U32(ctx, 31, 0x79E29Cu);
    ctx->pc = 0x79E298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E294u;
    // 0x79e298: 0x1052821  addu        $a1, $t0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4C8u, 0x79E294u, 0x79E29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E29Cu;
label_79e29c:
    // 0x79e29c: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x79e29cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_79e2a0:
    // 0x79e2a0: 0x54600020  bnel        $v1, $zero, . + 4 + (0x20 << 2)
label_79e2a4:
    if (ctx->pc == 0x79E2A4u) {
        ctx->pc = 0x79E2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E2A0u;
        // 0x79e2a4: 0xc601004c  lwc1        $f1, 0x4C($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E2A8u;
        goto label_79e2a8;
    }
    ctx->pc = 0x79E2A0u;
    {
        const bool branch_taken_0x79e2a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x79e2a0) {
            ctx->pc = 0x79E2A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79E2A0u;
            // 0x79e2a4: 0xc601004c  lwc1        $f1, 0x4C($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x79E324u;
            goto label_79e324;
        }
    }
    ctx->pc = 0x79E2A8u;
label_79e2a8:
    // 0x79e2a8: 0xc1e7da8  jal         func_79F6A0
label_79e2ac:
    if (ctx->pc == 0x79E2ACu) {
        ctx->pc = 0x79E2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E2A8u;
        // 0x79e2ac: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E2B0u;
        goto label_79e2b0;
    }
    ctx->pc = 0x79E2A8u;
    SET_GPR_U32(ctx, 31, 0x79E2B0u);
    ctx->pc = 0x79E2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E2A8u;
    // 0x79e2ac: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F6A0u, 0x79E2A8u, 0x79E2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E2B0u;
label_79e2b0:
    // 0x79e2b0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x79e2b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_79e2b4:
    // 0x79e2b4: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79e2b8:
    // 0x79e2b8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x79e2b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_79e2bc:
    // 0x79e2bc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x79e2bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_79e2c0:
    // 0x79e2c0: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x79e2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
label_79e2c4:
    // 0x79e2c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x79e2c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79e2c8:
    // 0x79e2c8: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x79e2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
label_79e2cc:
    // 0x79e2cc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x79e2ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_79e2d0:
    // 0x79e2d0: 0x6ba20097  ldl         $v0, 0x97($sp)
    ctx->pc = 0x79e2d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_79e2d4:
    // 0x79e2d4: 0x6fa20090  ldr         $v0, 0x90($sp)
    ctx->pc = 0x79e2d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_79e2d8:
    // 0x79e2d8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x79e2d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_79e2dc:
    // 0x79e2dc: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x79e2dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_79e2e0:
    // 0x79e2e0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x79e2e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79e2e4:
    // 0x79e2e4: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x79e2e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_79e2e8:
    // 0x79e2e8: 0xe600004c  swc1        $f0, 0x4C($s0)
    ctx->pc = 0x79e2e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
label_79e2ec:
    // 0x79e2ec: 0xc1e7d3e  jal         func_79F4F8
label_79e2f0:
    if (ctx->pc == 0x79E2F0u) {
        ctx->pc = 0x79E2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E2ECu;
        // 0x79e2f0: 0xe6010050  swc1        $f1, 0x50($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E2F4u;
        goto label_79e2f4;
    }
    ctx->pc = 0x79E2ECu;
    SET_GPR_U32(ctx, 31, 0x79E2F4u);
    ctx->pc = 0x79E2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E2ECu;
    // 0x79e2f0: 0xe6010050  swc1        $f1, 0x50($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4F8u, 0x79E2ECu, 0x79E2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E2F4u;
label_79e2f4:
    // 0x79e2f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x79e2f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79e2f8:
    // 0x79e2f8: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x79e2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_79e2fc:
    // 0x79e2fc: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x79e2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_79e300:
    // 0x79e300: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x79e300u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_79e304:
    // 0x79e304: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79e304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_79e308:
    // 0x79e308: 0x2258823  subu        $s1, $s1, $a1
    ctx->pc = 0x79e308u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_79e30c:
    // 0x79e30c: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x79e30cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
label_79e310:
    // 0x79e310: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x79e310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_79e314:
    // 0x79e314: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x79e314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
label_79e318:
    // 0x79e318: 0x285a021  addu        $s4, $s4, $a1
    ctx->pc = 0x79e318u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
label_79e31c:
    // 0x79e31c: 0x10000011  b           . + 4 + (0x11 << 2)
label_79e320:
    if (ctx->pc == 0x79E320u) {
        ctx->pc = 0x79E320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E31Cu;
        // 0x79e320: 0xae17003c  sw          $s7, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E324u;
        goto label_79e324;
    }
    ctx->pc = 0x79E31Cu;
    {
        const bool branch_taken_0x79e31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E31Cu;
        // 0x79e320: 0xae17003c  sw          $s7, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e31c) {
            ctx->pc = 0x79E364u;
            goto label_79e364;
        }
    }
    ctx->pc = 0x79E324u;
label_79e324:
    // 0x79e324: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x79e324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_79e328:
    // 0x79e328: 0xc6000050  lwc1        $f0, 0x50($s0)
    ctx->pc = 0x79e328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79e32c:
    // 0x79e32c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e32cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79e330:
    // 0x79e330: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x79e330u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_79e334:
    // 0x79e334: 0xc1e7dbe  jal         func_79F6F8
label_79e338:
    if (ctx->pc == 0x79E338u) {
        ctx->pc = 0x79E338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E334u;
        // 0x79e338: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E33Cu;
        goto label_79e33c;
    }
    ctx->pc = 0x79E334u;
    SET_GPR_U32(ctx, 31, 0x79E33Cu);
    ctx->pc = 0x79E338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E334u;
    // 0x79e338: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F6F8u, 0x79E334u, 0x79E33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E33Cu;
label_79e33c:
    // 0x79e33c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e33cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79e340:
    // 0x79e340: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x79e340u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79e344:
    // 0x79e344: 0xafb600a4  sw          $s6, 0xA4($sp)
    ctx->pc = 0x79e344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 22));
label_79e348:
    // 0x79e348: 0xc1e7d3e  jal         func_79F4F8
label_79e34c:
    if (ctx->pc == 0x79E34Cu) {
        ctx->pc = 0x79E34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E348u;
        // 0x79e34c: 0x27a500a4  addiu       $a1, $sp, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E350u;
        goto label_79e350;
    }
    ctx->pc = 0x79E348u;
    SET_GPR_U32(ctx, 31, 0x79E350u);
    ctx->pc = 0x79E34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E348u;
    // 0x79e34c: 0x27a500a4  addiu       $a1, $sp, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4F8u, 0x79E348u, 0x79E350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E350u;
label_79e350:
    // 0x79e350: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x79e350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_79e354:
    // 0x79e354: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79e354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_79e358:
    // 0x79e358: 0x10000002  b           . + 4 + (0x2 << 2)
label_79e35c:
    if (ctx->pc == 0x79E35Cu) {
        ctx->pc = 0x79E35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E358u;
        // 0x79e35c: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E360u;
        goto label_79e360;
    }
    ctx->pc = 0x79E358u;
    {
        const bool branch_taken_0x79e358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E358u;
        // 0x79e35c: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e358) {
            ctx->pc = 0x79E364u;
            goto label_79e364;
        }
    }
    ctx->pc = 0x79E360u;
label_79e360:
    // 0x79e360: 0x2258823  subu        $s1, $s1, $a1
    ctx->pc = 0x79e360u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_79e364:
    // 0x79e364: 0x5620ffaa  bnel        $s1, $zero, . + 4 + (-0x56 << 2)
label_79e368:
    if (ctx->pc == 0x79E368u) {
        ctx->pc = 0x79E368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E364u;
        // 0x79e368: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E36Cu;
        goto label_79e36c;
    }
    ctx->pc = 0x79E364u;
    {
        const bool branch_taken_0x79e364 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x79e364) {
            ctx->pc = 0x79E368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79E364u;
            // 0x79e368: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79E210u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79e210;
        }
    }
    ctx->pc = 0x79E36Cu;
label_79e36c:
    // 0x79e36c: 0x10000020  b           . + 4 + (0x20 << 2)
label_79e370:
    if (ctx->pc == 0x79E370u) {
        ctx->pc = 0x79E370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E36Cu;
        // 0x79e370: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E374u;
        goto label_79e374;
    }
    ctx->pc = 0x79E36Cu;
    {
        const bool branch_taken_0x79e36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E36Cu;
        // 0x79e370: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e36c) {
            ctx->pc = 0x79E3F0u;
            goto label_79e3f0;
        }
    }
    ctx->pc = 0x79E374u;
label_79e374:
    // 0x79e374: 0x1a20001e  blez        $s1, . + 4 + (0x1E << 2)
label_79e378:
    if (ctx->pc == 0x79E378u) {
        ctx->pc = 0x79E378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E374u;
        // 0x79e378: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E37Cu;
        goto label_79e37c;
    }
    ctx->pc = 0x79E374u;
    {
        const bool branch_taken_0x79e374 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x79E378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E374u;
        // 0x79e378: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e374) {
            ctx->pc = 0x79E3F0u;
            goto label_79e3f0;
        }
    }
    ctx->pc = 0x79E37Cu;
label_79e37c:
    // 0x79e37c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79e380:
    // 0x79e380: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x79e380u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79e384:
    // 0x79e384: 0xc1e7d3e  jal         func_79F4F8
label_79e388:
    if (ctx->pc == 0x79E388u) {
        ctx->pc = 0x79E388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E384u;
        // 0x79e388: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E38Cu;
        goto label_79e38c;
    }
    ctx->pc = 0x79E384u;
    SET_GPR_U32(ctx, 31, 0x79E38Cu);
    ctx->pc = 0x79E388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E384u;
    // 0x79e388: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4F8u, 0x79E384u, 0x79E38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E38Cu;
label_79e38c:
    // 0x79e38c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x79e38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79e390:
    // 0x79e390: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x79e390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_79e394:
    // 0x79e394: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x79e394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_79e398:
    // 0x79e398: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x79e398u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_79e39c:
    // 0x79e39c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79e39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_79e3a0:
    // 0x79e3a0: 0x2258823  subu        $s1, $s1, $a1
    ctx->pc = 0x79e3a0u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_79e3a4:
    // 0x79e3a4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x79e3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_79e3a8:
    // 0x79e3a8: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x79e3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
label_79e3ac:
    // 0x79e3ac: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x79e3acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
label_79e3b0:
    // 0x79e3b0: 0xb1102a  slt         $v0, $a1, $s1
    ctx->pc = 0x79e3b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_79e3b4:
    // 0x79e3b4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_79e3b8:
    if (ctx->pc == 0x79E3B8u) {
        ctx->pc = 0x79E3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E3B4u;
        // 0x79e3b8: 0x285a021  addu        $s4, $s4, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E3BCu;
        goto label_79e3bc;
    }
    ctx->pc = 0x79E3B4u;
    {
        const bool branch_taken_0x79e3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E3B4u;
        // 0x79e3b8: 0x285a021  addu        $s4, $s4, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e3b4) {
            ctx->pc = 0x79E3E4u;
            goto label_79e3e4;
        }
    }
    ctx->pc = 0x79E3BCu;
label_79e3bc:
    // 0x79e3bc: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x79e3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_79e3c0:
    // 0x79e3c0: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x79e3c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_79e3c4:
    // 0x79e3c4: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79e3c8:
    // 0x79e3c8: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x79e3c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_79e3cc:
    // 0x79e3cc: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x79e3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_79e3d0:
    // 0x79e3d0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x79e3d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_79e3d4:
    // 0x79e3d4: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x79e3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_79e3d8:
    // 0x79e3d8: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x79e3d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79e3dc:
    // 0x79e3dc: 0xc1e7d32  jal         func_79F4C8
label_79e3e0:
    if (ctx->pc == 0x79E3E0u) {
        ctx->pc = 0x79E3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E3DCu;
        // 0x79e3e0: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E3E4u;
        goto label_79e3e4;
    }
    ctx->pc = 0x79E3DCu;
    SET_GPR_U32(ctx, 31, 0x79E3E4u);
    ctx->pc = 0x79E3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E3DCu;
    // 0x79e3e0: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4C8u, 0x79E3DCu, 0x79E3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E3E4u;
label_79e3e4:
    // 0x79e3e4: 0x5e20ffe6  bgtzl       $s1, . + 4 + (-0x1A << 2)
label_79e3e8:
    if (ctx->pc == 0x79E3E8u) {
        ctx->pc = 0x79E3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E3E4u;
        // 0x79e3e8: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E3ECu;
        goto label_79e3ec;
    }
    ctx->pc = 0x79E3E4u;
    {
        const bool branch_taken_0x79e3e4 = (GPR_S32(ctx, 17) > 0);
        if (branch_taken_0x79e3e4) {
            ctx->pc = 0x79E3E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79E3E4u;
            // 0x79e3e8: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79E380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79e380;
        }
    }
    ctx->pc = 0x79E3ECu;
label_79e3ec:
    // 0x79e3ec: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x79e3ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_79e3f0:
    // 0x79e3f0: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x79e3f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_79e3f4:
    // 0x79e3f4: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x79e3f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_79e3f8:
    // 0x79e3f8: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x79e3f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_79e3fc:
    // 0x79e3fc: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x79e3fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_79e400:
    // 0x79e400: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x79e400u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_79e404:
    // 0x79e404: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x79e404u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_79e408:
    // 0x79e408: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x79e408u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_79e40c:
    // 0x79e40c: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x79e40cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_79e410:
    // 0x79e410: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x79e410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_79e414:
    // 0x79e414: 0x3e00008  jr          $ra
label_79e418:
    if (ctx->pc == 0x79E418u) {
        ctx->pc = 0x79E418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E414u;
        // 0x79e418: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E41Cu;
        goto label_79e41c;
    }
    ctx->pc = 0x79E414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E414u;
        // 0x79e418: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E41Cu;
label_79e41c:
    // 0x79e41c: 0x0  nop
    ctx->pc = 0x79e41cu;
    // NOP
label_79e420:
    // 0x79e420: 0x3e00008  jr          $ra
label_79e424:
    if (ctx->pc == 0x79E424u) {
        ctx->pc = 0x79E424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E420u;
        // 0x79e424: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E428u;
        goto label_79e428;
    }
    ctx->pc = 0x79E420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E420u;
        // 0x79e424: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E428u;
label_79e428:
    // 0x79e428: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79e428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_79e42c:
    // 0x79e42c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79e42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79e430:
    // 0x79e430: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x79e430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_79e434:
    // 0x79e434: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_79e438:
    if (ctx->pc == 0x79E438u) {
        ctx->pc = 0x79E438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E434u;
        // 0x79e438: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E43Cu;
        goto label_79e43c;
    }
    ctx->pc = 0x79E434u;
    {
        const bool branch_taken_0x79e434 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E434u;
        // 0x79e438: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e434) {
            ctx->pc = 0x79E448u;
            goto label_79e448;
        }
    }
    ctx->pc = 0x79E43Cu;
label_79e43c:
    // 0x79e43c: 0xc1e7d20  jal         func_79F480
label_79e440:
    if (ctx->pc == 0x79E440u) {
        ctx->pc = 0x79E444u;
        goto label_79e444;
    }
    ctx->pc = 0x79E43Cu;
    SET_GPR_U32(ctx, 31, 0x79E444u);
    ctx->pc = 0x79F480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F480u, 0x79E43Cu, 0x79E444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E444u;
label_79e444:
    // 0x79e444: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79e444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79e448:
    // 0x79e448: 0x3e00008  jr          $ra
label_79e44c:
    if (ctx->pc == 0x79E44Cu) {
        ctx->pc = 0x79E44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E448u;
        // 0x79e44c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E450u;
        goto label_79e450;
    }
    ctx->pc = 0x79E448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E448u;
        // 0x79e44c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E450u;
label_79e450:
    // 0x79e450: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x79e450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_79e454:
    // 0x79e454: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79e454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
label_79e458:
    // 0x79e458: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x79e458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_79e45c:
    // 0x79e45c: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79e45cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
label_79e460:
    // 0x79e460: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x79e460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_79e464:
    // 0x79e464: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79e464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79e468:
    // 0x79e468: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79e468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79e46c:
    // 0x79e46c: 0x2442e170  addiu       $v0, $v0, -0x1E90
    ctx->pc = 0x79e46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959472));
label_79e470:
    // 0x79e470: 0x2463e428  addiu       $v1, $v1, -0x1BD8
    ctx->pc = 0x79e470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960168));
label_79e474:
    // 0x79e474: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x79e474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_79e478:
    // 0x79e478: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x79e478u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_79e47c:
    // 0x79e47c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79e47cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79e480:
    // 0x79e480: 0x240400a8  addiu       $a0, $zero, 0xA8
    ctx->pc = 0x79e480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
label_79e484:
    // 0x79e484: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x79e484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_79e488:
    // 0x79e488: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x79e488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_79e48c:
    // 0x79e48c: 0xae03002c  sw          $v1, 0x2C($s0)
    ctx->pc = 0x79e48cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 3));
label_79e490:
    // 0x79e490: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x79e490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_79e494:
    // 0x79e494: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x79e494u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_79e498:
    // 0x79e498: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x79e498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_79e49c:
    // 0x79e49c: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x79e49cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
label_79e4a0:
    // 0x79e4a0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x79e4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_79e4a4:
    // 0x79e4a4: 0xc1e7d16  jal         func_79F458
label_79e4a8:
    if (ctx->pc == 0x79E4A8u) {
        ctx->pc = 0x79E4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E4A4u;
        // 0x79e4a8: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E4ACu;
        goto label_79e4ac;
    }
    ctx->pc = 0x79E4A4u;
    SET_GPR_U32(ctx, 31, 0x79E4ACu);
    ctx->pc = 0x79E4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E4A4u;
    // 0x79e4a8: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F458u, 0x79E4A4u, 0x79E4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E4ACu;
label_79e4ac:
    // 0x79e4ac: 0xc1e7d2a  jal         func_79F4A8
label_79e4b0:
    if (ctx->pc == 0x79E4B0u) {
        ctx->pc = 0x79E4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E4ACu;
        // 0x79e4b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E4B4u;
        goto label_79e4b4;
    }
    ctx->pc = 0x79E4ACu;
    SET_GPR_U32(ctx, 31, 0x79E4B4u);
    ctx->pc = 0x79E4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E4ACu;
    // 0x79e4b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4A8u, 0x79E4ACu, 0x79E4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E4B4u;
label_79e4b4:
    // 0x79e4b4: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79e4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
label_79e4b8:
    // 0x79e4b8: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x79e4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_79e4bc:
    // 0x79e4bc: 0x2463e420  addiu       $v1, $v1, -0x1BE0
    ctx->pc = 0x79e4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960160));
label_79e4c0:
    // 0x79e4c0: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x79e4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
label_79e4c4:
    // 0x79e4c4: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x79e4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_79e4c8:
    // 0x79e4c8: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x79e4c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_79e4cc:
    // 0x79e4cc: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
label_79e4d0:
    if (ctx->pc == 0x79E4D0u) {
        ctx->pc = 0x79E4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E4CCu;
        // 0x79e4d0: 0x8e060024  lw          $a2, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E4D4u;
        goto label_79e4d4;
    }
    ctx->pc = 0x79E4CCu;
    {
        const bool branch_taken_0x79e4cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79e4cc) {
            ctx->pc = 0x79E4D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79E4CCu;
            // 0x79e4d0: 0x8e060024  lw          $a2, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79E500u;
            goto label_79e500;
        }
    }
    ctx->pc = 0x79E4D4u;
label_79e4d4:
    // 0x79e4d4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x79e4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_79e4d8:
    // 0x79e4d8: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x79e4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_79e4dc:
    // 0x79e4dc: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x79e4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_79e4e0:
    // 0x79e4e0: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x79e4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_79e4e4:
    // 0x79e4e4: 0xae030038  sw          $v1, 0x38($s0)
    ctx->pc = 0x79e4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 3));
label_79e4e8:
    // 0x79e4e8: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x79e4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_79e4ec:
    // 0x79e4ec: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x79e4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_79e4f0:
    // 0x79e4f0: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x79e4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
label_79e4f4:
    // 0x79e4f4: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x79e4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_79e4f8:
    // 0x79e4f8: 0x10000006  b           . + 4 + (0x6 << 2)
label_79e4fc:
    if (ctx->pc == 0x79E4FCu) {
        ctx->pc = 0x79E4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E4F8u;
        // 0x79e4fc: 0xae030048  sw          $v1, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E500u;
        goto label_79e500;
    }
    ctx->pc = 0x79E4F8u;
    {
        const bool branch_taken_0x79e4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E4F8u;
        // 0x79e4fc: 0xae030048  sw          $v1, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e4f8) {
            ctx->pc = 0x79E514u;
            goto label_79e514;
        }
    }
    ctx->pc = 0x79E500u;
label_79e500:
    // 0x79e500: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79e504:
    // 0x79e504: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x79e504u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79e508:
    // 0x79e508: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x79e508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_79e50c:
    // 0x79e50c: 0xc1e7d32  jal         func_79F4C8
label_79e510:
    if (ctx->pc == 0x79E510u) {
        ctx->pc = 0x79E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E50Cu;
        // 0x79e510: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E514u;
        goto label_79e514;
    }
    ctx->pc = 0x79E50Cu;
    SET_GPR_U32(ctx, 31, 0x79E514u);
    ctx->pc = 0x79E510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E50Cu;
    // 0x79e510: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4C8u, 0x79E50Cu, 0x79E514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E514u;
label_79e514:
    // 0x79e514: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x79e514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79e518:
    // 0x79e518: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x79e518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79e51c:
    // 0x79e51c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79e51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79e520:
    // 0x79e520: 0x3e00008  jr          $ra
label_79e524:
    if (ctx->pc == 0x79E524u) {
        ctx->pc = 0x79E524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E520u;
        // 0x79e524: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E528u;
        goto label_79e528;
    }
    ctx->pc = 0x79E520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E520u;
        // 0x79e524: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E528u;
label_79e528:
    // 0x79e528: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x79e528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_79e52c:
    // 0x79e52c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x79e52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_79e530:
    // 0x79e530: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x79e530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_79e534:
    // 0x79e534: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79e534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79e538:
    // 0x79e538: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x79e538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_79e53c:
    // 0x79e53c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79e53cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79e540:
    // 0x79e540: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x79e540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_79e544:
    // 0x79e544: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x79e544u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_79e548:
    // 0x79e548: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x79e548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_79e54c:
    // 0x79e54c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x79e54cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_79e550:
    // 0x79e550: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x79e550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_79e554:
    // 0x79e554: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x79e554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_79e558:
    // 0x79e558: 0x8e060034  lw          $a2, 0x34($s0)
    ctx->pc = 0x79e558u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_79e55c:
    // 0x79e55c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_79e560:
    if (ctx->pc == 0x79E560u) {
        ctx->pc = 0x79E560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E55Cu;
        // 0x79e560: 0xafa70010  sw          $a3, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E564u;
        goto label_79e564;
    }
    ctx->pc = 0x79E55Cu;
    {
        const bool branch_taken_0x79e55c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E55Cu;
        // 0x79e560: 0xafa70010  sw          $a3, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e55c) {
            ctx->pc = 0x79E574u;
            goto label_79e574;
        }
    }
    ctx->pc = 0x79E564u;
label_79e564:
    // 0x79e564: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x79e564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_79e568:
    // 0x79e568: 0xc1e51c0  jal         func_794700
label_79e56c:
    if (ctx->pc == 0x79E56Cu) {
        ctx->pc = 0x79E56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E568u;
        // 0x79e56c: 0x92050038  lbu         $a1, 0x38($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E570u;
        goto label_79e570;
    }
    ctx->pc = 0x79E568u;
    SET_GPR_U32(ctx, 31, 0x79E570u);
    ctx->pc = 0x79E56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E568u;
    // 0x79e56c: 0x92050038  lbu         $a1, 0x38($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794700u, 0x79E568u, 0x79E570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E570u;
label_79e570:
    // 0x79e570: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x79e570u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_79e574:
    // 0x79e574: 0x1a200046  blez        $s1, . + 4 + (0x46 << 2)
label_79e578:
    if (ctx->pc == 0x79E578u) {
        ctx->pc = 0x79E578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E574u;
        // 0x79e578: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E57Cu;
        goto label_79e57c;
    }
    ctx->pc = 0x79E574u;
    {
        const bool branch_taken_0x79e574 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x79E578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E574u;
        // 0x79e578: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e574) {
            ctx->pc = 0x79E690u;
            goto label_79e690;
        }
    }
    ctx->pc = 0x79E57Cu;
label_79e57c:
    // 0x79e57c: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x79e57cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_79e580:
    // 0x79e580: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79e584:
    // 0x79e584: 0x0  nop
    ctx->pc = 0x79e584u;
    // NOP
label_79e588:
    // 0x79e588: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x79e588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_79e58c:
    // 0x79e58c: 0xc1e7d3e  jal         func_79F4F8
label_79e590:
    if (ctx->pc == 0x79E590u) {
        ctx->pc = 0x79E590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E58Cu;
        // 0x79e590: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E594u;
        goto label_79e594;
    }
    ctx->pc = 0x79E58Cu;
    SET_GPR_U32(ctx, 31, 0x79E594u);
    ctx->pc = 0x79E590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E58Cu;
    // 0x79e590: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4F8u, 0x79E58Cu, 0x79E594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E594u;
label_79e594:
    // 0x79e594: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79e594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79e598:
    // 0x79e598: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x79e598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_79e59c:
    // 0x79e59c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x79e59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_79e5a0:
    // 0x79e5a0: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x79e5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_79e5a4:
    // 0x79e5a4: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x79e5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_79e5a8:
    // 0x79e5a8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x79e5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_79e5ac:
    // 0x79e5ac: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x79e5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_79e5b0:
    // 0x79e5b0: 0x2669821  addu        $s3, $s3, $a2
    ctx->pc = 0x79e5b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
label_79e5b4:
    // 0x79e5b4: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x79e5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_79e5b8:
    // 0x79e5b8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x79e5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_79e5bc:
    // 0x79e5bc: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x79e5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_79e5c0:
    // 0x79e5c0: 0xd1102a  slt         $v0, $a2, $s1
    ctx->pc = 0x79e5c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_79e5c4:
    // 0x79e5c4: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
label_79e5c8:
    if (ctx->pc == 0x79E5C8u) {
        ctx->pc = 0x79E5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E5C4u;
        // 0x79e5c8: 0xae030034  sw          $v1, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E5CCu;
        goto label_79e5cc;
    }
    ctx->pc = 0x79E5C4u;
    {
        const bool branch_taken_0x79e5c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E5C4u;
        // 0x79e5c8: 0xae030034  sw          $v1, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e5c4) {
            ctx->pc = 0x79E684u;
            goto label_79e684;
        }
    }
    ctx->pc = 0x79E5CCu;
label_79e5cc:
    // 0x79e5cc: 0x2268823  subu        $s1, $s1, $a2
    ctx->pc = 0x79e5ccu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_79e5d0:
    // 0x79e5d0: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x79e5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_79e5d4:
    // 0x79e5d4: 0x92050038  lbu         $a1, 0x38($s0)
    ctx->pc = 0x79e5d4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
label_79e5d8:
    // 0x79e5d8: 0x26060024  addiu       $a2, $s0, 0x24
    ctx->pc = 0x79e5d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_79e5dc:
    // 0x79e5dc: 0xc1e5134  jal         func_7944D0
label_79e5e0:
    if (ctx->pc == 0x79E5E0u) {
        ctx->pc = 0x79E5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E5DCu;
        // 0x79e5e0: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E5E4u;
        goto label_79e5e4;
    }
    ctx->pc = 0x79E5DCu;
    SET_GPR_U32(ctx, 31, 0x79E5E4u);
    ctx->pc = 0x79E5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E5DCu;
    // 0x79e5e0: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7944D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7944D0u, 0x79E5DCu, 0x79E5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E5E4u;
label_79e5e4:
    // 0x79e5e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x79e5e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79e5e8:
    // 0x79e5e8: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
label_79e5ec:
    if (ctx->pc == 0x79E5ECu) {
        ctx->pc = 0x79E5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E5E8u;
        // 0x79e5ec: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E5F0u;
        goto label_79e5f0;
    }
    ctx->pc = 0x79E5E8u;
    {
        const bool branch_taken_0x79e5e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E5E8u;
        // 0x79e5ec: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e5e8) {
            ctx->pc = 0x79E65Cu;
            goto label_79e65c;
        }
    }
    ctx->pc = 0x79E5F0u;
label_79e5f0:
    // 0x79e5f0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x79e5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_79e5f4:
    // 0x79e5f4: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x79e5f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_79e5f8:
    // 0x79e5f8: 0x2a2900a  movz        $s2, $s5, $v0
    ctx->pc = 0x79e5f8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 21));
label_79e5fc:
    // 0x79e5fc: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
label_79e600:
    if (ctx->pc == 0x79E600u) {
        ctx->pc = 0x79E600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E5FCu;
        // 0x79e600: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E604u;
        goto label_79e604;
    }
    ctx->pc = 0x79E5FCu;
    {
        const bool branch_taken_0x79e5fc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E5FCu;
        // 0x79e600: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e5fc) {
            ctx->pc = 0x79E638u;
            goto label_79e638;
        }
    }
    ctx->pc = 0x79E604u;
label_79e604:
    // 0x79e604: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x79e604u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_79e608:
    // 0x79e608: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79e60c:
    // 0x79e60c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x79e60cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_79e610:
    // 0x79e610: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x79e610u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_79e614:
    // 0x79e614: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x79e614u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_79e618:
    // 0x79e618: 0x84620002  lh          $v0, 0x2($v1)
    ctx->pc = 0x79e618u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_79e61c:
    // 0x79e61c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x79e61cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_79e620:
    // 0x79e620: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x79e620u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_79e624:
    // 0x79e624: 0xc1e7dbe  jal         func_79F6F8
label_79e628:
    if (ctx->pc == 0x79E628u) {
        ctx->pc = 0x79E628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E624u;
        // 0x79e628: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E62Cu;
        goto label_79e62c;
    }
    ctx->pc = 0x79E624u;
    SET_GPR_U32(ctx, 31, 0x79E62Cu);
    ctx->pc = 0x79E628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E624u;
    // 0x79e628: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F6F8u, 0x79E624u, 0x79E62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E62Cu;
label_79e62c:
    // 0x79e62c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x79e62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_79e630:
    // 0x79e630: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x79e630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_79e634:
    // 0x79e634: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x79e634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_79e638:
    // 0x79e638: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x79e638u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_79e63c:
    // 0x79e63c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x79e63cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_79e640:
    // 0x79e640: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x79e640u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79e644:
    // 0x79e644: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79e648:
    // 0x79e648: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x79e648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_79e64c:
    // 0x79e64c: 0xc1e7d32  jal         func_79F4C8
label_79e650:
    if (ctx->pc == 0x79E650u) {
        ctx->pc = 0x79E650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E64Cu;
        // 0x79e650: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E654u;
        goto label_79e654;
    }
    ctx->pc = 0x79E64Cu;
    SET_GPR_U32(ctx, 31, 0x79E654u);
    ctx->pc = 0x79E650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E64Cu;
    // 0x79e650: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4C8u, 0x79E64Cu, 0x79E654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E654u;
label_79e654:
    // 0x79e654: 0x1000000c  b           . + 4 + (0xC << 2)
label_79e658:
    if (ctx->pc == 0x79E658u) {
        ctx->pc = 0x79E65Cu;
        goto label_79e65c;
    }
    ctx->pc = 0x79E654u;
    {
        const bool branch_taken_0x79e654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79e654) {
            ctx->pc = 0x79E688u;
            goto label_79e688;
        }
    }
    ctx->pc = 0x79E65Cu;
label_79e65c:
    // 0x79e65c: 0x5a20000a  blezl       $s1, . + 4 + (0xA << 2)
label_79e660:
    if (ctx->pc == 0x79E660u) {
        ctx->pc = 0x79E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E65Cu;
        // 0x79e660: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E664u;
        goto label_79e664;
    }
    ctx->pc = 0x79E65Cu;
    {
        const bool branch_taken_0x79e65c = (GPR_S32(ctx, 17) <= 0);
        if (branch_taken_0x79e65c) {
            ctx->pc = 0x79E660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79E65Cu;
            // 0x79e660: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79E688u;
            goto label_79e688;
        }
    }
    ctx->pc = 0x79E664u;
label_79e664:
    // 0x79e664: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x79e664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_79e668:
    // 0x79e668: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_79e66c:
    if (ctx->pc == 0x79E66Cu) {
        ctx->pc = 0x79E66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E668u;
        // 0x79e66c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E670u;
        goto label_79e670;
    }
    ctx->pc = 0x79E668u;
    {
        const bool branch_taken_0x79e668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E668u;
        // 0x79e66c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e668) {
            ctx->pc = 0x79E67Cu;
            goto label_79e67c;
        }
    }
    ctx->pc = 0x79E670u;
label_79e670:
    // 0x79e670: 0x113080  sll         $a2, $s1, 2
    ctx->pc = 0x79e670u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_79e674:
    // 0x79e674: 0xc1eb53a  jal         func_7AD4E8
label_79e678:
    if (ctx->pc == 0x79E678u) {
        ctx->pc = 0x79E678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E674u;
        // 0x79e678: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E67Cu;
        goto label_79e67c;
    }
    ctx->pc = 0x79E674u;
    SET_GPR_U32(ctx, 31, 0x79E67Cu);
    ctx->pc = 0x79E678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E674u;
    // 0x79e678: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x79E674u, 0x79E67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E67Cu;
label_79e67c:
    // 0x79e67c: 0x10000002  b           . + 4 + (0x2 << 2)
label_79e680:
    if (ctx->pc == 0x79E680u) {
        ctx->pc = 0x79E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E67Cu;
        // 0x79e680: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E684u;
        goto label_79e684;
    }
    ctx->pc = 0x79E67Cu;
    {
        const bool branch_taken_0x79e67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E67Cu;
        // 0x79e680: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e67c) {
            ctx->pc = 0x79E688u;
            goto label_79e688;
        }
    }
    ctx->pc = 0x79E684u;
label_79e684:
    // 0x79e684: 0x2268823  subu        $s1, $s1, $a2
    ctx->pc = 0x79e684u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_79e688:
    // 0x79e688: 0x5e20ffbf  bgtzl       $s1, . + 4 + (-0x41 << 2)
label_79e68c:
    if (ctx->pc == 0x79E68Cu) {
        ctx->pc = 0x79E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E688u;
        // 0x79e68c: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E690u;
        goto label_79e690;
    }
    ctx->pc = 0x79E688u;
    {
        const bool branch_taken_0x79e688 = (GPR_S32(ctx, 17) > 0);
        if (branch_taken_0x79e688) {
            ctx->pc = 0x79E68Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79E688u;
            // 0x79e68c: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79E588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79e588;
        }
    }
    ctx->pc = 0x79E690u;
label_79e690:
    // 0x79e690: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x79e690u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79e694:
    // 0x79e694: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x79e694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_79e698:
    // 0x79e698: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x79e698u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_79e69c:
    // 0x79e69c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x79e69cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_79e6a0:
    // 0x79e6a0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x79e6a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_79e6a4:
    // 0x79e6a4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x79e6a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79e6a8:
    // 0x79e6a8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x79e6a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79e6ac:
    // 0x79e6ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x79e6acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_79e6b0:
    // 0x79e6b0: 0x3e00008  jr          $ra
label_79e6b4:
    if (ctx->pc == 0x79E6B4u) {
        ctx->pc = 0x79E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E6B0u;
        // 0x79e6b4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E6B8u;
        goto label_79e6b8;
    }
    ctx->pc = 0x79E6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E6B0u;
        // 0x79e6b4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E6B8u;
label_79e6b8:
    // 0x79e6b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79e6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_79e6bc:
    // 0x79e6bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79e6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79e6c0:
    // 0x79e6c0: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x79e6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_79e6c4:
    // 0x79e6c4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_79e6c8:
    if (ctx->pc == 0x79E6C8u) {
        ctx->pc = 0x79E6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E6C4u;
        // 0x79e6c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E6CCu;
        goto label_79e6cc;
    }
    ctx->pc = 0x79E6C4u;
    {
        const bool branch_taken_0x79e6c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E6C4u;
        // 0x79e6c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e6c4) {
            ctx->pc = 0x79E6D8u;
            goto label_79e6d8;
        }
    }
    ctx->pc = 0x79E6CCu;
label_79e6cc:
    // 0x79e6cc: 0xc1e7d20  jal         func_79F480
label_79e6d0:
    if (ctx->pc == 0x79E6D0u) {
        ctx->pc = 0x79E6D4u;
        goto label_79e6d4;
    }
    ctx->pc = 0x79E6CCu;
    SET_GPR_U32(ctx, 31, 0x79E6D4u);
    ctx->pc = 0x79F480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F480u, 0x79E6CCu, 0x79E6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E6D4u;
label_79e6d4:
    // 0x79e6d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79e6d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79e6d8:
    // 0x79e6d8: 0x3e00008  jr          $ra
label_79e6dc:
    if (ctx->pc == 0x79E6DCu) {
        ctx->pc = 0x79E6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E6D8u;
        // 0x79e6dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E6E0u;
        goto label_79e6e0;
    }
    ctx->pc = 0x79E6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E6D8u;
        // 0x79e6dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E6E0u;
label_79e6e0:
    // 0x79e6e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x79e6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_79e6e4:
    // 0x79e6e4: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79e6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
label_79e6e8:
    // 0x79e6e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x79e6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_79e6ec:
    // 0x79e6ec: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79e6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
label_79e6f0:
    // 0x79e6f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79e6f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79e6f4:
    // 0x79e6f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x79e6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_79e6f8:
    // 0x79e6f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79e6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79e6fc:
    // 0x79e6fc: 0x2463e6b8  addiu       $v1, $v1, -0x1948
    ctx->pc = 0x79e6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960824));
label_79e700:
    // 0x79e700: 0x2442e528  addiu       $v0, $v0, -0x1AD8
    ctx->pc = 0x79e700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960424));
label_79e704:
    // 0x79e704: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x79e704u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_79e708:
    // 0x79e708: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x79e708u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_79e70c:
    // 0x79e70c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79e70cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79e710:
    // 0x79e710: 0xc1e67a0  jal         func_799E80
label_79e714:
    if (ctx->pc == 0x79E714u) {
        ctx->pc = 0x79E714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E710u;
        // 0x79e714: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E718u;
        goto label_79e718;
    }
    ctx->pc = 0x79E710u;
    SET_GPR_U32(ctx, 31, 0x79E718u);
    ctx->pc = 0x79E714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E710u;
    // 0x79e714: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799E80u, 0x79E710u, 0x79E718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E718u;
label_79e718:
    // 0x79e718: 0xc1e6c82  jal         func_79B208
label_79e71c:
    if (ctx->pc == 0x79E71Cu) {
        ctx->pc = 0x79E71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E718u;
        // 0x79e71c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E720u;
        goto label_79e720;
    }
    ctx->pc = 0x79E718u;
    SET_GPR_U32(ctx, 31, 0x79E720u);
    ctx->pc = 0x79E71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E718u;
    // 0x79e71c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B208u, 0x79E718u, 0x79E720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E720u;
label_79e720:
    // 0x79e720: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x79e720u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_79e724:
    // 0x79e724: 0xc1e67ae  jal         func_799EB8
label_79e728:
    if (ctx->pc == 0x79E728u) {
        ctx->pc = 0x79E728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E724u;
        // 0x79e728: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E72Cu;
        goto label_79e72c;
    }
    ctx->pc = 0x79E724u;
    SET_GPR_U32(ctx, 31, 0x79E72Cu);
    ctx->pc = 0x79E728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E724u;
    // 0x79e728: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799EB8u, 0x79E724u, 0x79E72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E72Cu;
label_79e72c:
    // 0x79e72c: 0xa2020038  sb          $v0, 0x38($s0)
    ctx->pc = 0x79e72cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 2));
label_79e730:
    // 0x79e730: 0x240400a8  addiu       $a0, $zero, 0xA8
    ctx->pc = 0x79e730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
label_79e734:
    // 0x79e734: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x79e734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_79e738:
    // 0x79e738: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x79e738u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_79e73c:
    // 0x79e73c: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x79e73cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_79e740:
    // 0x79e740: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x79e740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_79e744:
    // 0x79e744: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x79e744u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_79e748:
    // 0x79e748: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x79e748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_79e74c:
    // 0x79e74c: 0xc1e7d16  jal         func_79F458
label_79e750:
    if (ctx->pc == 0x79E750u) {
        ctx->pc = 0x79E750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E74Cu;
        // 0x79e750: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E754u;
        goto label_79e754;
    }
    ctx->pc = 0x79E74Cu;
    SET_GPR_U32(ctx, 31, 0x79E754u);
    ctx->pc = 0x79E750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E74Cu;
    // 0x79e750: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F458u, 0x79E74Cu, 0x79E754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E754u;
label_79e754:
    // 0x79e754: 0xc1e7d2a  jal         func_79F4A8
label_79e758:
    if (ctx->pc == 0x79E758u) {
        ctx->pc = 0x79E758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E754u;
        // 0x79e758: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E75Cu;
        goto label_79e75c;
    }
    ctx->pc = 0x79E754u;
    SET_GPR_U32(ctx, 31, 0x79E75Cu);
    ctx->pc = 0x79E758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E754u;
    // 0x79e758: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4A8u, 0x79E754u, 0x79E75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E75Cu;
label_79e75c:
    // 0x79e75c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x79e75cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_79e760:
    // 0x79e760: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x79e760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79e764:
    // 0x79e764: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x79e764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79e768:
    // 0x79e768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79e768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79e76c:
    // 0x79e76c: 0x3e00008  jr          $ra
label_79e770:
    if (ctx->pc == 0x79E770u) {
        ctx->pc = 0x79E770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E76Cu;
        // 0x79e770: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79E774u;
        goto label_79e774;
    }
    ctx->pc = 0x79E76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E76Cu;
        // 0x79e770: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E774u;
label_79e774:
    // 0x79e774: 0x0  nop
    ctx->pc = 0x79e774u;
    // NOP
}
