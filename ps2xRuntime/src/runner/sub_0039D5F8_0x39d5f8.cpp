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

// Function: sub_0039D5F8
// Address: 0x39d5f8 - 0x39dc30
void sub_0039D5F8_0x39d5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0039D5F8_0x39d5f8");
#endif

    switch (ctx->pc) {
        case 0x39d5f8u: goto label_39d5f8;
        case 0x39d5fcu: goto label_39d5fc;
        case 0x39d600u: goto label_39d600;
        case 0x39d604u: goto label_39d604;
        case 0x39d608u: goto label_39d608;
        case 0x39d60cu: goto label_39d60c;
        case 0x39d610u: goto label_39d610;
        case 0x39d614u: goto label_39d614;
        case 0x39d618u: goto label_39d618;
        case 0x39d61cu: goto label_39d61c;
        case 0x39d620u: goto label_39d620;
        case 0x39d624u: goto label_39d624;
        case 0x39d628u: goto label_39d628;
        case 0x39d62cu: goto label_39d62c;
        case 0x39d630u: goto label_39d630;
        case 0x39d634u: goto label_39d634;
        case 0x39d638u: goto label_39d638;
        case 0x39d63cu: goto label_39d63c;
        case 0x39d640u: goto label_39d640;
        case 0x39d644u: goto label_39d644;
        case 0x39d648u: goto label_39d648;
        case 0x39d64cu: goto label_39d64c;
        case 0x39d650u: goto label_39d650;
        case 0x39d654u: goto label_39d654;
        case 0x39d658u: goto label_39d658;
        case 0x39d65cu: goto label_39d65c;
        case 0x39d660u: goto label_39d660;
        case 0x39d664u: goto label_39d664;
        case 0x39d668u: goto label_39d668;
        case 0x39d66cu: goto label_39d66c;
        case 0x39d670u: goto label_39d670;
        case 0x39d674u: goto label_39d674;
        case 0x39d678u: goto label_39d678;
        case 0x39d67cu: goto label_39d67c;
        case 0x39d680u: goto label_39d680;
        case 0x39d684u: goto label_39d684;
        case 0x39d688u: goto label_39d688;
        case 0x39d68cu: goto label_39d68c;
        case 0x39d690u: goto label_39d690;
        case 0x39d694u: goto label_39d694;
        case 0x39d698u: goto label_39d698;
        case 0x39d69cu: goto label_39d69c;
        case 0x39d6a0u: goto label_39d6a0;
        case 0x39d6a4u: goto label_39d6a4;
        case 0x39d6a8u: goto label_39d6a8;
        case 0x39d6acu: goto label_39d6ac;
        case 0x39d6b0u: goto label_39d6b0;
        case 0x39d6b4u: goto label_39d6b4;
        case 0x39d6b8u: goto label_39d6b8;
        case 0x39d6bcu: goto label_39d6bc;
        case 0x39d6c0u: goto label_39d6c0;
        case 0x39d6c4u: goto label_39d6c4;
        case 0x39d6c8u: goto label_39d6c8;
        case 0x39d6ccu: goto label_39d6cc;
        case 0x39d6d0u: goto label_39d6d0;
        case 0x39d6d4u: goto label_39d6d4;
        case 0x39d6d8u: goto label_39d6d8;
        case 0x39d6dcu: goto label_39d6dc;
        case 0x39d6e0u: goto label_39d6e0;
        case 0x39d6e4u: goto label_39d6e4;
        case 0x39d6e8u: goto label_39d6e8;
        case 0x39d6ecu: goto label_39d6ec;
        case 0x39d6f0u: goto label_39d6f0;
        case 0x39d6f4u: goto label_39d6f4;
        case 0x39d6f8u: goto label_39d6f8;
        case 0x39d6fcu: goto label_39d6fc;
        case 0x39d700u: goto label_39d700;
        case 0x39d704u: goto label_39d704;
        case 0x39d708u: goto label_39d708;
        case 0x39d70cu: goto label_39d70c;
        case 0x39d710u: goto label_39d710;
        case 0x39d714u: goto label_39d714;
        case 0x39d718u: goto label_39d718;
        case 0x39d71cu: goto label_39d71c;
        case 0x39d720u: goto label_39d720;
        case 0x39d724u: goto label_39d724;
        case 0x39d728u: goto label_39d728;
        case 0x39d72cu: goto label_39d72c;
        case 0x39d730u: goto label_39d730;
        case 0x39d734u: goto label_39d734;
        case 0x39d738u: goto label_39d738;
        case 0x39d73cu: goto label_39d73c;
        case 0x39d740u: goto label_39d740;
        case 0x39d744u: goto label_39d744;
        case 0x39d748u: goto label_39d748;
        case 0x39d74cu: goto label_39d74c;
        case 0x39d750u: goto label_39d750;
        case 0x39d754u: goto label_39d754;
        case 0x39d758u: goto label_39d758;
        case 0x39d75cu: goto label_39d75c;
        case 0x39d760u: goto label_39d760;
        case 0x39d764u: goto label_39d764;
        case 0x39d768u: goto label_39d768;
        case 0x39d76cu: goto label_39d76c;
        case 0x39d770u: goto label_39d770;
        case 0x39d774u: goto label_39d774;
        case 0x39d778u: goto label_39d778;
        case 0x39d77cu: goto label_39d77c;
        case 0x39d780u: goto label_39d780;
        case 0x39d784u: goto label_39d784;
        case 0x39d788u: goto label_39d788;
        case 0x39d78cu: goto label_39d78c;
        case 0x39d790u: goto label_39d790;
        case 0x39d794u: goto label_39d794;
        case 0x39d798u: goto label_39d798;
        case 0x39d79cu: goto label_39d79c;
        case 0x39d7a0u: goto label_39d7a0;
        case 0x39d7a4u: goto label_39d7a4;
        case 0x39d7a8u: goto label_39d7a8;
        case 0x39d7acu: goto label_39d7ac;
        case 0x39d7b0u: goto label_39d7b0;
        case 0x39d7b4u: goto label_39d7b4;
        case 0x39d7b8u: goto label_39d7b8;
        case 0x39d7bcu: goto label_39d7bc;
        case 0x39d7c0u: goto label_39d7c0;
        case 0x39d7c4u: goto label_39d7c4;
        case 0x39d7c8u: goto label_39d7c8;
        case 0x39d7ccu: goto label_39d7cc;
        case 0x39d7d0u: goto label_39d7d0;
        case 0x39d7d4u: goto label_39d7d4;
        case 0x39d7d8u: goto label_39d7d8;
        case 0x39d7dcu: goto label_39d7dc;
        case 0x39d7e0u: goto label_39d7e0;
        case 0x39d7e4u: goto label_39d7e4;
        case 0x39d7e8u: goto label_39d7e8;
        case 0x39d7ecu: goto label_39d7ec;
        case 0x39d7f0u: goto label_39d7f0;
        case 0x39d7f4u: goto label_39d7f4;
        case 0x39d7f8u: goto label_39d7f8;
        case 0x39d7fcu: goto label_39d7fc;
        case 0x39d800u: goto label_39d800;
        case 0x39d804u: goto label_39d804;
        case 0x39d808u: goto label_39d808;
        case 0x39d80cu: goto label_39d80c;
        case 0x39d810u: goto label_39d810;
        case 0x39d814u: goto label_39d814;
        case 0x39d818u: goto label_39d818;
        case 0x39d81cu: goto label_39d81c;
        case 0x39d820u: goto label_39d820;
        case 0x39d824u: goto label_39d824;
        case 0x39d828u: goto label_39d828;
        case 0x39d82cu: goto label_39d82c;
        case 0x39d830u: goto label_39d830;
        case 0x39d834u: goto label_39d834;
        case 0x39d838u: goto label_39d838;
        case 0x39d83cu: goto label_39d83c;
        case 0x39d840u: goto label_39d840;
        case 0x39d844u: goto label_39d844;
        case 0x39d848u: goto label_39d848;
        case 0x39d84cu: goto label_39d84c;
        case 0x39d850u: goto label_39d850;
        case 0x39d854u: goto label_39d854;
        case 0x39d858u: goto label_39d858;
        case 0x39d85cu: goto label_39d85c;
        case 0x39d860u: goto label_39d860;
        case 0x39d864u: goto label_39d864;
        case 0x39d868u: goto label_39d868;
        case 0x39d86cu: goto label_39d86c;
        case 0x39d870u: goto label_39d870;
        case 0x39d874u: goto label_39d874;
        case 0x39d878u: goto label_39d878;
        case 0x39d87cu: goto label_39d87c;
        case 0x39d880u: goto label_39d880;
        case 0x39d884u: goto label_39d884;
        case 0x39d888u: goto label_39d888;
        case 0x39d88cu: goto label_39d88c;
        case 0x39d890u: goto label_39d890;
        case 0x39d894u: goto label_39d894;
        case 0x39d898u: goto label_39d898;
        case 0x39d89cu: goto label_39d89c;
        case 0x39d8a0u: goto label_39d8a0;
        case 0x39d8a4u: goto label_39d8a4;
        case 0x39d8a8u: goto label_39d8a8;
        case 0x39d8acu: goto label_39d8ac;
        case 0x39d8b0u: goto label_39d8b0;
        case 0x39d8b4u: goto label_39d8b4;
        case 0x39d8b8u: goto label_39d8b8;
        case 0x39d8bcu: goto label_39d8bc;
        case 0x39d8c0u: goto label_39d8c0;
        case 0x39d8c4u: goto label_39d8c4;
        case 0x39d8c8u: goto label_39d8c8;
        case 0x39d8ccu: goto label_39d8cc;
        case 0x39d8d0u: goto label_39d8d0;
        case 0x39d8d4u: goto label_39d8d4;
        case 0x39d8d8u: goto label_39d8d8;
        case 0x39d8dcu: goto label_39d8dc;
        case 0x39d8e0u: goto label_39d8e0;
        case 0x39d8e4u: goto label_39d8e4;
        case 0x39d8e8u: goto label_39d8e8;
        case 0x39d8ecu: goto label_39d8ec;
        case 0x39d8f0u: goto label_39d8f0;
        case 0x39d8f4u: goto label_39d8f4;
        case 0x39d8f8u: goto label_39d8f8;
        case 0x39d8fcu: goto label_39d8fc;
        case 0x39d900u: goto label_39d900;
        case 0x39d904u: goto label_39d904;
        case 0x39d908u: goto label_39d908;
        case 0x39d90cu: goto label_39d90c;
        case 0x39d910u: goto label_39d910;
        case 0x39d914u: goto label_39d914;
        case 0x39d918u: goto label_39d918;
        case 0x39d91cu: goto label_39d91c;
        case 0x39d920u: goto label_39d920;
        case 0x39d924u: goto label_39d924;
        case 0x39d928u: goto label_39d928;
        case 0x39d92cu: goto label_39d92c;
        case 0x39d930u: goto label_39d930;
        case 0x39d934u: goto label_39d934;
        case 0x39d938u: goto label_39d938;
        case 0x39d93cu: goto label_39d93c;
        case 0x39d940u: goto label_39d940;
        case 0x39d944u: goto label_39d944;
        case 0x39d948u: goto label_39d948;
        case 0x39d94cu: goto label_39d94c;
        case 0x39d950u: goto label_39d950;
        case 0x39d954u: goto label_39d954;
        case 0x39d958u: goto label_39d958;
        case 0x39d95cu: goto label_39d95c;
        case 0x39d960u: goto label_39d960;
        case 0x39d964u: goto label_39d964;
        case 0x39d968u: goto label_39d968;
        case 0x39d96cu: goto label_39d96c;
        case 0x39d970u: goto label_39d970;
        case 0x39d974u: goto label_39d974;
        case 0x39d978u: goto label_39d978;
        case 0x39d97cu: goto label_39d97c;
        case 0x39d980u: goto label_39d980;
        case 0x39d984u: goto label_39d984;
        case 0x39d988u: goto label_39d988;
        case 0x39d98cu: goto label_39d98c;
        case 0x39d990u: goto label_39d990;
        case 0x39d994u: goto label_39d994;
        case 0x39d998u: goto label_39d998;
        case 0x39d99cu: goto label_39d99c;
        case 0x39d9a0u: goto label_39d9a0;
        case 0x39d9a4u: goto label_39d9a4;
        case 0x39d9a8u: goto label_39d9a8;
        case 0x39d9acu: goto label_39d9ac;
        case 0x39d9b0u: goto label_39d9b0;
        case 0x39d9b4u: goto label_39d9b4;
        case 0x39d9b8u: goto label_39d9b8;
        case 0x39d9bcu: goto label_39d9bc;
        case 0x39d9c0u: goto label_39d9c0;
        case 0x39d9c4u: goto label_39d9c4;
        case 0x39d9c8u: goto label_39d9c8;
        case 0x39d9ccu: goto label_39d9cc;
        case 0x39d9d0u: goto label_39d9d0;
        case 0x39d9d4u: goto label_39d9d4;
        case 0x39d9d8u: goto label_39d9d8;
        case 0x39d9dcu: goto label_39d9dc;
        case 0x39d9e0u: goto label_39d9e0;
        case 0x39d9e4u: goto label_39d9e4;
        case 0x39d9e8u: goto label_39d9e8;
        case 0x39d9ecu: goto label_39d9ec;
        case 0x39d9f0u: goto label_39d9f0;
        case 0x39d9f4u: goto label_39d9f4;
        case 0x39d9f8u: goto label_39d9f8;
        case 0x39d9fcu: goto label_39d9fc;
        case 0x39da00u: goto label_39da00;
        case 0x39da04u: goto label_39da04;
        case 0x39da08u: goto label_39da08;
        case 0x39da0cu: goto label_39da0c;
        case 0x39da10u: goto label_39da10;
        case 0x39da14u: goto label_39da14;
        case 0x39da18u: goto label_39da18;
        case 0x39da1cu: goto label_39da1c;
        case 0x39da20u: goto label_39da20;
        case 0x39da24u: goto label_39da24;
        case 0x39da28u: goto label_39da28;
        case 0x39da2cu: goto label_39da2c;
        case 0x39da30u: goto label_39da30;
        case 0x39da34u: goto label_39da34;
        case 0x39da38u: goto label_39da38;
        case 0x39da3cu: goto label_39da3c;
        case 0x39da40u: goto label_39da40;
        case 0x39da44u: goto label_39da44;
        case 0x39da48u: goto label_39da48;
        case 0x39da4cu: goto label_39da4c;
        case 0x39da50u: goto label_39da50;
        case 0x39da54u: goto label_39da54;
        case 0x39da58u: goto label_39da58;
        case 0x39da5cu: goto label_39da5c;
        case 0x39da60u: goto label_39da60;
        case 0x39da64u: goto label_39da64;
        case 0x39da68u: goto label_39da68;
        case 0x39da6cu: goto label_39da6c;
        case 0x39da70u: goto label_39da70;
        case 0x39da74u: goto label_39da74;
        case 0x39da78u: goto label_39da78;
        case 0x39da7cu: goto label_39da7c;
        case 0x39da80u: goto label_39da80;
        case 0x39da84u: goto label_39da84;
        case 0x39da88u: goto label_39da88;
        case 0x39da8cu: goto label_39da8c;
        case 0x39da90u: goto label_39da90;
        case 0x39da94u: goto label_39da94;
        case 0x39da98u: goto label_39da98;
        case 0x39da9cu: goto label_39da9c;
        case 0x39daa0u: goto label_39daa0;
        case 0x39daa4u: goto label_39daa4;
        case 0x39daa8u: goto label_39daa8;
        case 0x39daacu: goto label_39daac;
        case 0x39dab0u: goto label_39dab0;
        case 0x39dab4u: goto label_39dab4;
        case 0x39dab8u: goto label_39dab8;
        case 0x39dabcu: goto label_39dabc;
        case 0x39dac0u: goto label_39dac0;
        case 0x39dac4u: goto label_39dac4;
        case 0x39dac8u: goto label_39dac8;
        case 0x39daccu: goto label_39dacc;
        case 0x39dad0u: goto label_39dad0;
        case 0x39dad4u: goto label_39dad4;
        case 0x39dad8u: goto label_39dad8;
        case 0x39dadcu: goto label_39dadc;
        case 0x39dae0u: goto label_39dae0;
        case 0x39dae4u: goto label_39dae4;
        case 0x39dae8u: goto label_39dae8;
        case 0x39daecu: goto label_39daec;
        case 0x39daf0u: goto label_39daf0;
        case 0x39daf4u: goto label_39daf4;
        case 0x39daf8u: goto label_39daf8;
        case 0x39dafcu: goto label_39dafc;
        case 0x39db00u: goto label_39db00;
        case 0x39db04u: goto label_39db04;
        case 0x39db08u: goto label_39db08;
        case 0x39db0cu: goto label_39db0c;
        case 0x39db10u: goto label_39db10;
        case 0x39db14u: goto label_39db14;
        case 0x39db18u: goto label_39db18;
        case 0x39db1cu: goto label_39db1c;
        case 0x39db20u: goto label_39db20;
        case 0x39db24u: goto label_39db24;
        case 0x39db28u: goto label_39db28;
        case 0x39db2cu: goto label_39db2c;
        case 0x39db30u: goto label_39db30;
        case 0x39db34u: goto label_39db34;
        case 0x39db38u: goto label_39db38;
        case 0x39db3cu: goto label_39db3c;
        case 0x39db40u: goto label_39db40;
        case 0x39db44u: goto label_39db44;
        case 0x39db48u: goto label_39db48;
        case 0x39db4cu: goto label_39db4c;
        case 0x39db50u: goto label_39db50;
        case 0x39db54u: goto label_39db54;
        case 0x39db58u: goto label_39db58;
        case 0x39db5cu: goto label_39db5c;
        case 0x39db60u: goto label_39db60;
        case 0x39db64u: goto label_39db64;
        case 0x39db68u: goto label_39db68;
        case 0x39db6cu: goto label_39db6c;
        case 0x39db70u: goto label_39db70;
        case 0x39db74u: goto label_39db74;
        case 0x39db78u: goto label_39db78;
        case 0x39db7cu: goto label_39db7c;
        case 0x39db80u: goto label_39db80;
        case 0x39db84u: goto label_39db84;
        case 0x39db88u: goto label_39db88;
        case 0x39db8cu: goto label_39db8c;
        case 0x39db90u: goto label_39db90;
        case 0x39db94u: goto label_39db94;
        case 0x39db98u: goto label_39db98;
        case 0x39db9cu: goto label_39db9c;
        case 0x39dba0u: goto label_39dba0;
        case 0x39dba4u: goto label_39dba4;
        case 0x39dba8u: goto label_39dba8;
        case 0x39dbacu: goto label_39dbac;
        case 0x39dbb0u: goto label_39dbb0;
        case 0x39dbb4u: goto label_39dbb4;
        case 0x39dbb8u: goto label_39dbb8;
        case 0x39dbbcu: goto label_39dbbc;
        case 0x39dbc0u: goto label_39dbc0;
        case 0x39dbc4u: goto label_39dbc4;
        case 0x39dbc8u: goto label_39dbc8;
        case 0x39dbccu: goto label_39dbcc;
        case 0x39dbd0u: goto label_39dbd0;
        case 0x39dbd4u: goto label_39dbd4;
        case 0x39dbd8u: goto label_39dbd8;
        case 0x39dbdcu: goto label_39dbdc;
        case 0x39dbe0u: goto label_39dbe0;
        case 0x39dbe4u: goto label_39dbe4;
        case 0x39dbe8u: goto label_39dbe8;
        case 0x39dbecu: goto label_39dbec;
        case 0x39dbf0u: goto label_39dbf0;
        case 0x39dbf4u: goto label_39dbf4;
        case 0x39dbf8u: goto label_39dbf8;
        case 0x39dbfcu: goto label_39dbfc;
        case 0x39dc00u: goto label_39dc00;
        case 0x39dc04u: goto label_39dc04;
        case 0x39dc08u: goto label_39dc08;
        case 0x39dc0cu: goto label_39dc0c;
        case 0x39dc10u: goto label_39dc10;
        case 0x39dc14u: goto label_39dc14;
        case 0x39dc18u: goto label_39dc18;
        case 0x39dc1cu: goto label_39dc1c;
        case 0x39dc20u: goto label_39dc20;
        case 0x39dc24u: goto label_39dc24;
        case 0x39dc28u: goto label_39dc28;
        case 0x39dc2cu: goto label_39dc2c;
        default: break;
    }

    ctx->pc = 0x39d5f8u;

label_39d5f8:
    // 0x39d5f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39d5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39d5fc:
    // 0x39d5fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39d5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39d600:
    // 0x39d600: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39d600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39d604:
    // 0x39d604: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39d604u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39d608:
    // 0x39d608: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39d608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39d60c:
    // 0x39d60c: 0xc0e3d18  jal         func_38F460
label_39d610:
    if (ctx->pc == 0x39D610u) {
        ctx->pc = 0x39D610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D60Cu;
        // 0x39d610: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D614u;
        goto label_39d614;
    }
    ctx->pc = 0x39D60Cu;
    SET_GPR_U32(ctx, 31, 0x39D614u);
    ctx->pc = 0x39D610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D60Cu;
    // 0x39d610: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x39D60Cu, 0x39D614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D614u;
label_39d614:
    // 0x39d614: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x39d614u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39d618:
    // 0x39d618: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_39d61c:
    if (ctx->pc == 0x39D61Cu) {
        ctx->pc = 0x39D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D618u;
        // 0x39d61c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D620u;
        goto label_39d620;
    }
    ctx->pc = 0x39D618u;
    {
        const bool branch_taken_0x39d618 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D618u;
        // 0x39d61c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d618) {
            ctx->pc = 0x39D634u;
            goto label_39d634;
        }
    }
    ctx->pc = 0x39D620u;
label_39d620:
    // 0x39d620: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x39d620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39d624:
    // 0x39d624: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x39d624u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_39d628:
    // 0x39d628: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x39d628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39d62c:
    // 0x39d62c: 0x60f809  jalr        $v1
label_39d630:
    if (ctx->pc == 0x39D630u) {
        ctx->pc = 0x39D630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D62Cu;
        // 0x39d630: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D634u;
        goto label_39d634;
    }
    ctx->pc = 0x39D62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39D634u);
        ctx->pc = 0x39D630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D62Cu;
        // 0x39d630: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D62Cu, 0x39D634u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39D634u;
label_39d634:
    // 0x39d634: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x39d634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_39d638:
    // 0x39d638: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39d638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39d63c:
    // 0x39d63c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d63cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d640:
    // 0x39d640: 0x3e00008  jr          $ra
label_39d644:
    if (ctx->pc == 0x39D644u) {
        ctx->pc = 0x39D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D640u;
        // 0x39d644: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D648u;
        goto label_39d648;
    }
    ctx->pc = 0x39D640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D640u;
        // 0x39d644: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D648u;
label_39d648:
    // 0x39d648: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39d64c:
    // 0x39d64c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39d64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_39d650:
    // 0x39d650: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39d650u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39d654:
    // 0x39d654: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39d654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39d658:
    // 0x39d658: 0xaf823aa0  sw          $v0, 0x3AA0($gp)
    ctx->pc = 0x39d658u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 15008), GPR_U32(ctx, 2));
label_39d65c:
    // 0x39d65c: 0xc0e9538  jal         func_3A54E0
label_39d660:
    if (ctx->pc == 0x39D660u) {
        ctx->pc = 0x39D660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D65Cu;
        // 0x39d660: 0x24a53db8  addiu       $a1, $a1, 0x3DB8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D664u;
        goto label_39d664;
    }
    ctx->pc = 0x39D65Cu;
    SET_GPR_U32(ctx, 31, 0x39D664u);
    ctx->pc = 0x39D660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D65Cu;
    // 0x39d660: 0x24a53db8  addiu       $a1, $a1, 0x3DB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39D65Cu, 0x39D664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D664u;
label_39d664:
    // 0x39d664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d668:
    // 0x39d668: 0x3e00008  jr          $ra
label_39d66c:
    if (ctx->pc == 0x39D66Cu) {
        ctx->pc = 0x39D66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D668u;
        // 0x39d66c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D670u;
        goto label_39d670;
    }
    ctx->pc = 0x39D668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D668u;
        // 0x39d66c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D670u;
label_39d670:
    // 0x39d670: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39d670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39d674:
    // 0x39d674: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d678:
    // 0x39d678: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39d678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39d67c:
    // 0x39d67c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_39d680:
    if (ctx->pc == 0x39D680u) {
        ctx->pc = 0x39D680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D67Cu;
        // 0x39d680: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D684u;
        goto label_39d684;
    }
    ctx->pc = 0x39D67Cu;
    {
        const bool branch_taken_0x39d67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D67Cu;
        // 0x39d680: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d67c) {
            ctx->pc = 0x39D6BCu;
            goto label_39d6bc;
        }
    }
    ctx->pc = 0x39D684u;
label_39d684:
    // 0x39d684: 0xc117170  jal         func_45C5C0
label_39d688:
    if (ctx->pc == 0x39D688u) {
        ctx->pc = 0x39D688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D684u;
        // 0x39d688: 0x8f903aa0  lw          $s0, 0x3AA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D68Cu;
        goto label_39d68c;
    }
    ctx->pc = 0x39D684u;
    SET_GPR_U32(ctx, 31, 0x39D68Cu);
    ctx->pc = 0x39D688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D684u;
    // 0x39d688: 0x8f903aa0  lw          $s0, 0x3AA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39D684u, 0x39D68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D68Cu;
label_39d68c:
    // 0x39d68c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39d68cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d690:
    // 0x39d690: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39d690u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39d694:
    // 0x39d694: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x39d694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_39d698:
    // 0x39d698: 0xc115ce6  jal         func_457398
label_39d69c:
    if (ctx->pc == 0x39D69Cu) {
        ctx->pc = 0x39D69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D698u;
        // 0x39d69c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D6A0u;
        goto label_39d6a0;
    }
    ctx->pc = 0x39D698u;
    SET_GPR_U32(ctx, 31, 0x39D6A0u);
    ctx->pc = 0x39D69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D698u;
    // 0x39d69c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39D698u, 0x39D6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D6A0u;
label_39d6a0:
    // 0x39d6a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39d6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d6a4:
    // 0x39d6a4: 0xc0e1e6c  jal         func_3879B0
label_39d6a8:
    if (ctx->pc == 0x39D6A8u) {
        ctx->pc = 0x39D6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D6A4u;
        // 0x39d6a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D6ACu;
        goto label_39d6ac;
    }
    ctx->pc = 0x39D6A4u;
    SET_GPR_U32(ctx, 31, 0x39D6ACu);
    ctx->pc = 0x39D6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D6A4u;
    // 0x39d6a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3879B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3879B0u, 0x39D6A4u, 0x39D6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D6ACu;
label_39d6ac:
    // 0x39d6ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39d6acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39d6b0:
    // 0x39d6b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39d6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d6b4:
    // 0x39d6b4: 0xc0e3d10  jal         func_38F440
label_39d6b8:
    if (ctx->pc == 0x39D6B8u) {
        ctx->pc = 0x39D6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D6B4u;
        // 0x39d6b8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D6BCu;
        goto label_39d6bc;
    }
    ctx->pc = 0x39D6B4u;
    SET_GPR_U32(ctx, 31, 0x39D6BCu);
    ctx->pc = 0x39D6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D6B4u;
    // 0x39d6b8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39D6B4u, 0x39D6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D6BCu;
label_39d6bc:
    // 0x39d6bc: 0xc0e94f0  jal         func_3A53C0
label_39d6c0:
    if (ctx->pc == 0x39D6C0u) {
        ctx->pc = 0x39D6C4u;
        goto label_39d6c4;
    }
    ctx->pc = 0x39D6BCu;
    SET_GPR_U32(ctx, 31, 0x39D6C4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D6BCu, 0x39D6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D6C4u;
label_39d6c4:
    // 0x39d6c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39d6c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39d6c8:
    // 0x39d6c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d6cc:
    // 0x39d6cc: 0x3e00008  jr          $ra
label_39d6d0:
    if (ctx->pc == 0x39D6D0u) {
        ctx->pc = 0x39D6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D6CCu;
        // 0x39d6d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D6D4u;
        goto label_39d6d4;
    }
    ctx->pc = 0x39D6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D6CCu;
        // 0x39d6d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D6D4u;
label_39d6d4:
    // 0x39d6d4: 0x0  nop
    ctx->pc = 0x39d6d4u;
    // NOP
label_39d6d8:
    // 0x39d6d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39d6dc:
    // 0x39d6dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d6e0:
    // 0x39d6e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_39d6e4:
    if (ctx->pc == 0x39D6E4u) {
        ctx->pc = 0x39D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D6E0u;
        // 0x39d6e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D6E8u;
        goto label_39d6e8;
    }
    ctx->pc = 0x39D6E0u;
    {
        const bool branch_taken_0x39d6e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D6E0u;
        // 0x39d6e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d6e0) {
            ctx->pc = 0x39D6F0u;
            goto label_39d6f0;
        }
    }
    ctx->pc = 0x39D6E8u;
label_39d6e8:
    // 0x39d6e8: 0xc0e757e  jal         func_39D5F8
label_39d6ec:
    if (ctx->pc == 0x39D6ECu) {
        ctx->pc = 0x39D6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D6E8u;
        // 0x39d6ec: 0x8f843aa0  lw          $a0, 0x3AA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D6F0u;
        goto label_39d6f0;
    }
    ctx->pc = 0x39D6E8u;
    SET_GPR_U32(ctx, 31, 0x39D6F0u);
    ctx->pc = 0x39D6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D6E8u;
    // 0x39d6ec: 0x8f843aa0  lw          $a0, 0x3AA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39D5F8u;
    goto label_39d5f8;
    ctx->pc = 0x39D6F0u;
label_39d6f0:
    // 0x39d6f0: 0xc0e94f0  jal         func_3A53C0
label_39d6f4:
    if (ctx->pc == 0x39D6F4u) {
        ctx->pc = 0x39D6F8u;
        goto label_39d6f8;
    }
    ctx->pc = 0x39D6F0u;
    SET_GPR_U32(ctx, 31, 0x39D6F8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D6F0u, 0x39D6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D6F8u;
label_39d6f8:
    // 0x39d6f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d6fc:
    // 0x39d6fc: 0x3e00008  jr          $ra
label_39d700:
    if (ctx->pc == 0x39D700u) {
        ctx->pc = 0x39D700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D6FCu;
        // 0x39d700: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D704u;
        goto label_39d704;
    }
    ctx->pc = 0x39D6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D6FCu;
        // 0x39d700: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D704u;
label_39d704:
    // 0x39d704: 0x0  nop
    ctx->pc = 0x39d704u;
    // NOP
label_39d708:
    // 0x39d708: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x39d708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_39d70c:
    // 0x39d70c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d70cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d710:
    // 0x39d710: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x39d710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_39d714:
    // 0x39d714: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x39d714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_39d718:
    // 0x39d718: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x39d718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_39d71c:
    // 0x39d71c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_39d720:
    if (ctx->pc == 0x39D720u) {
        ctx->pc = 0x39D720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D71Cu;
        // 0x39d720: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D724u;
        goto label_39d724;
    }
    ctx->pc = 0x39D71Cu;
    {
        const bool branch_taken_0x39d71c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D71Cu;
        // 0x39d720: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d71c) {
            ctx->pc = 0x39D76Cu;
            goto label_39d76c;
        }
    }
    ctx->pc = 0x39D724u;
label_39d724:
    // 0x39d724: 0xc0e94b8  jal         func_3A52E0
label_39d728:
    if (ctx->pc == 0x39D728u) {
        ctx->pc = 0x39D728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D724u;
        // 0x39d728: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D72Cu;
        goto label_39d72c;
    }
    ctx->pc = 0x39D724u;
    SET_GPR_U32(ctx, 31, 0x39D72Cu);
    ctx->pc = 0x39D728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D724u;
    // 0x39d728: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D724u, 0x39D72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D72Cu;
label_39d72c:
    // 0x39d72c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x39d72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_39d730:
    // 0x39d730: 0xc0e94d2  jal         func_3A5348
label_39d734:
    if (ctx->pc == 0x39D734u) {
        ctx->pc = 0x39D734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D730u;
        // 0x39d734: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D738u;
        goto label_39d738;
    }
    ctx->pc = 0x39D730u;
    SET_GPR_U32(ctx, 31, 0x39D738u);
    ctx->pc = 0x39D734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D730u;
    // 0x39d734: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39D730u, 0x39D738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D738u;
label_39d738:
    // 0x39d738: 0x8f913aa0  lw          $s1, 0x3AA0($gp)
    ctx->pc = 0x39d738u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
label_39d73c:
    // 0x39d73c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x39d73cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_39d740:
    // 0x39d740: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
label_39d744:
    if (ctx->pc == 0x39D744u) {
        ctx->pc = 0x39D744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D740u;
        // 0x39d744: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D748u;
        goto label_39d748;
    }
    ctx->pc = 0x39D740u;
    {
        const bool branch_taken_0x39d740 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D740u;
        // 0x39d744: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d740) {
            ctx->pc = 0x39D76Cu;
            goto label_39d76c;
        }
    }
    ctx->pc = 0x39D748u;
label_39d748:
    // 0x39d748: 0xc0e1f42  jal         func_387D08
label_39d74c:
    if (ctx->pc == 0x39D74Cu) {
        ctx->pc = 0x39D750u;
        goto label_39d750;
    }
    ctx->pc = 0x39D748u;
    SET_GPR_U32(ctx, 31, 0x39D750u);
    ctx->pc = 0x387D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387D08u, 0x39D748u, 0x39D750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D750u;
label_39d750:
    // 0x39d750: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
label_39d754:
    if (ctx->pc == 0x39D754u) {
        ctx->pc = 0x39D754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D750u;
        // 0x39d754: 0x202102a  slt         $v0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D758u;
        goto label_39d758;
    }
    ctx->pc = 0x39D750u;
    {
        const bool branch_taken_0x39d750 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x39D754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D750u;
        // 0x39d754: 0x202102a  slt         $v0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d750) {
            ctx->pc = 0x39D76Cu;
            goto label_39d76c;
        }
    }
    ctx->pc = 0x39D758u;
label_39d758:
    // 0x39d758: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39d75c:
    if (ctx->pc == 0x39D75Cu) {
        ctx->pc = 0x39D75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D758u;
        // 0x39d75c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D760u;
        goto label_39d760;
    }
    ctx->pc = 0x39D758u;
    {
        const bool branch_taken_0x39d758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D758u;
        // 0x39d75c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d758) {
            ctx->pc = 0x39D76Cu;
            goto label_39d76c;
        }
    }
    ctx->pc = 0x39D760u;
label_39d760:
    // 0x39d760: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x39d760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_39d764:
    // 0x39d764: 0xc0e1f7e  jal         func_387DF8
label_39d768:
    if (ctx->pc == 0x39D768u) {
        ctx->pc = 0x39D768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D764u;
        // 0x39d768: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D76Cu;
        goto label_39d76c;
    }
    ctx->pc = 0x39D764u;
    SET_GPR_U32(ctx, 31, 0x39D76Cu);
    ctx->pc = 0x39D768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D764u;
    // 0x39d768: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387DF8u, 0x39D764u, 0x39D76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D76Cu;
label_39d76c:
    // 0x39d76c: 0xc0e94f0  jal         func_3A53C0
label_39d770:
    if (ctx->pc == 0x39D770u) {
        ctx->pc = 0x39D774u;
        goto label_39d774;
    }
    ctx->pc = 0x39D76Cu;
    SET_GPR_U32(ctx, 31, 0x39D774u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D76Cu, 0x39D774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D774u;
label_39d774:
    // 0x39d774: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x39d774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39d778:
    // 0x39d778: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x39d778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39d77c:
    // 0x39d77c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x39d77cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39d780:
    // 0x39d780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d784:
    // 0x39d784: 0x3e00008  jr          $ra
label_39d788:
    if (ctx->pc == 0x39D788u) {
        ctx->pc = 0x39D788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D784u;
        // 0x39d788: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D78Cu;
        goto label_39d78c;
    }
    ctx->pc = 0x39D784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D784u;
        // 0x39d788: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D78Cu;
label_39d78c:
    // 0x39d78c: 0x0  nop
    ctx->pc = 0x39d78cu;
    // NOP
label_39d790:
    // 0x39d790: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x39d790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_39d794:
    // 0x39d794: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d798:
    // 0x39d798: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x39d798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_39d79c:
    // 0x39d79c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x39d79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_39d7a0:
    // 0x39d7a0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x39d7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_39d7a4:
    // 0x39d7a4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39d7a8:
    if (ctx->pc == 0x39D7A8u) {
        ctx->pc = 0x39D7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D7A4u;
        // 0x39d7a8: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D7ACu;
        goto label_39d7ac;
    }
    ctx->pc = 0x39D7A4u;
    {
        const bool branch_taken_0x39d7a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39D7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D7A4u;
        // 0x39d7a8: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d7a4) {
            ctx->pc = 0x39D7BCu;
            goto label_39d7bc;
        }
    }
    ctx->pc = 0x39D7ACu;
label_39d7ac:
    // 0x39d7ac: 0xc0e94f0  jal         func_3A53C0
label_39d7b0:
    if (ctx->pc == 0x39D7B0u) {
        ctx->pc = 0x39D7B4u;
        goto label_39d7b4;
    }
    ctx->pc = 0x39D7ACu;
    SET_GPR_U32(ctx, 31, 0x39D7B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D7ACu, 0x39D7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D7B4u;
label_39d7b4:
    // 0x39d7b4: 0x1000001a  b           . + 4 + (0x1A << 2)
label_39d7b8:
    if (ctx->pc == 0x39D7B8u) {
        ctx->pc = 0x39D7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D7B4u;
        // 0x39d7b8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D7BCu;
        goto label_39d7bc;
    }
    ctx->pc = 0x39D7B4u;
    {
        const bool branch_taken_0x39d7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D7B4u;
        // 0x39d7b8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d7b4) {
            ctx->pc = 0x39D820u;
            goto label_39d820;
        }
    }
    ctx->pc = 0x39D7BCu;
label_39d7bc:
    // 0x39d7bc: 0x8f923aa0  lw          $s2, 0x3AA0($gp)
    ctx->pc = 0x39d7bcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
label_39d7c0:
    // 0x39d7c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x39d7c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39d7c4:
    // 0x39d7c4: 0xc0e1f42  jal         func_387D08
label_39d7c8:
    if (ctx->pc == 0x39D7C8u) {
        ctx->pc = 0x39D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D7C4u;
        // 0x39d7c8: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D7CCu;
        goto label_39d7cc;
    }
    ctx->pc = 0x39D7C4u;
    SET_GPR_U32(ctx, 31, 0x39D7CCu);
    ctx->pc = 0x39D7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D7C4u;
    // 0x39d7c8: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387D08u, 0x39D7C4u, 0x39D7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D7CCu;
label_39d7cc:
    // 0x39d7cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39d7ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d7d0:
    // 0x39d7d0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39d7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39d7d4:
    // 0x39d7d4: 0xc0eafda  jal         func_3ABF68
label_39d7d8:
    if (ctx->pc == 0x39D7D8u) {
        ctx->pc = 0x39D7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D7D4u;
        // 0x39d7d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D7DCu;
        goto label_39d7dc;
    }
    ctx->pc = 0x39D7D4u;
    SET_GPR_U32(ctx, 31, 0x39D7DCu);
    ctx->pc = 0x39D7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D7D4u;
    // 0x39d7d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39D7D4u, 0x39D7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D7DCu;
label_39d7dc:
    // 0x39d7dc: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
label_39d7e0:
    if (ctx->pc == 0x39D7E0u) {
        ctx->pc = 0x39D7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D7DCu;
        // 0x39d7e0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D7E4u;
        goto label_39d7e4;
    }
    ctx->pc = 0x39D7DCu;
    {
        const bool branch_taken_0x39d7dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D7DCu;
        // 0x39d7e0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d7dc) {
            ctx->pc = 0x39D818u;
            goto label_39d818;
        }
    }
    ctx->pc = 0x39D7E4u;
label_39d7e4:
    // 0x39d7e4: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x39d7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_39d7e8:
    // 0x39d7e8: 0xc0e1f62  jal         func_387D88
label_39d7ec:
    if (ctx->pc == 0x39D7ECu) {
        ctx->pc = 0x39D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D7E8u;
        // 0x39d7ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D7F0u;
        goto label_39d7f0;
    }
    ctx->pc = 0x39D7E8u;
    SET_GPR_U32(ctx, 31, 0x39D7F0u);
    ctx->pc = 0x39D7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D7E8u;
    // 0x39d7ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387D88u, 0x39D7E8u, 0x39D7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D7F0u;
label_39d7f0:
    // 0x39d7f0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39d7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_39d7f4:
    // 0x39d7f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39d7f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39d7f8:
    // 0x39d7f8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39d7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39d7fc:
    // 0x39d7fc: 0xc0eafe8  jal         func_3ABFA0
label_39d800:
    if (ctx->pc == 0x39D800u) {
        ctx->pc = 0x39D800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D7FCu;
        // 0x39d800: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D804u;
        goto label_39d804;
    }
    ctx->pc = 0x39D7FCu;
    SET_GPR_U32(ctx, 31, 0x39D804u);
    ctx->pc = 0x39D800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D7FCu;
    // 0x39d800: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39D7FCu, 0x39D804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D804u;
label_39d804:
    // 0x39d804: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39d804u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_39d808:
    // 0x39d808: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x39d808u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_39d80c:
    // 0x39d80c: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_39d810:
    if (ctx->pc == 0x39D810u) {
        ctx->pc = 0x39D810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D80Cu;
        // 0x39d810: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D814u;
        goto label_39d814;
    }
    ctx->pc = 0x39D80Cu;
    {
        const bool branch_taken_0x39d80c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39d80c) {
            ctx->pc = 0x39D810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39D80Cu;
            // 0x39d810: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39D7E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39d7e8;
        }
    }
    ctx->pc = 0x39D814u;
label_39d814:
    // 0x39d814: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39d814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39d818:
    // 0x39d818: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39d818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39d81c:
    // 0x39d81c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x39d81cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39d820:
    // 0x39d820: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x39d820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39d824:
    // 0x39d824: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x39d824u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39d828:
    // 0x39d828: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39d828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_39d82c:
    // 0x39d82c: 0x3e00008  jr          $ra
label_39d830:
    if (ctx->pc == 0x39D830u) {
        ctx->pc = 0x39D830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D82Cu;
        // 0x39d830: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D834u;
        goto label_39d834;
    }
    ctx->pc = 0x39D82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D82Cu;
        // 0x39d830: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D834u;
label_39d834:
    // 0x39d834: 0x0  nop
    ctx->pc = 0x39d834u;
    // NOP
label_39d838:
    // 0x39d838: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x39d838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_39d83c:
    // 0x39d83c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d840:
    // 0x39d840: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x39d840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_39d844:
    // 0x39d844: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x39d844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_39d848:
    // 0x39d848: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x39d848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_39d84c:
    // 0x39d84c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39d850:
    if (ctx->pc == 0x39D850u) {
        ctx->pc = 0x39D850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D84Cu;
        // 0x39d850: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D854u;
        goto label_39d854;
    }
    ctx->pc = 0x39D84Cu;
    {
        const bool branch_taken_0x39d84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39D850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D84Cu;
        // 0x39d850: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d84c) {
            ctx->pc = 0x39D864u;
            goto label_39d864;
        }
    }
    ctx->pc = 0x39D854u;
label_39d854:
    // 0x39d854: 0xc0e94f0  jal         func_3A53C0
label_39d858:
    if (ctx->pc == 0x39D858u) {
        ctx->pc = 0x39D85Cu;
        goto label_39d85c;
    }
    ctx->pc = 0x39D854u;
    SET_GPR_U32(ctx, 31, 0x39D85Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D854u, 0x39D85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D85Cu;
label_39d85c:
    // 0x39d85c: 0x1000001a  b           . + 4 + (0x1A << 2)
label_39d860:
    if (ctx->pc == 0x39D860u) {
        ctx->pc = 0x39D860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D85Cu;
        // 0x39d860: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D864u;
        goto label_39d864;
    }
    ctx->pc = 0x39D85Cu;
    {
        const bool branch_taken_0x39d85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D85Cu;
        // 0x39d860: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d85c) {
            ctx->pc = 0x39D8C8u;
            goto label_39d8c8;
        }
    }
    ctx->pc = 0x39D864u;
label_39d864:
    // 0x39d864: 0x8f923aa0  lw          $s2, 0x3AA0($gp)
    ctx->pc = 0x39d864u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
label_39d868:
    // 0x39d868: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x39d868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39d86c:
    // 0x39d86c: 0xc0e1f42  jal         func_387D08
label_39d870:
    if (ctx->pc == 0x39D870u) {
        ctx->pc = 0x39D870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D86Cu;
        // 0x39d870: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D874u;
        goto label_39d874;
    }
    ctx->pc = 0x39D86Cu;
    SET_GPR_U32(ctx, 31, 0x39D874u);
    ctx->pc = 0x39D870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D86Cu;
    // 0x39d870: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387D08u, 0x39D86Cu, 0x39D874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D874u;
label_39d874:
    // 0x39d874: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39d874u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d878:
    // 0x39d878: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39d878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39d87c:
    // 0x39d87c: 0xc0eafda  jal         func_3ABF68
label_39d880:
    if (ctx->pc == 0x39D880u) {
        ctx->pc = 0x39D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D87Cu;
        // 0x39d880: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D884u;
        goto label_39d884;
    }
    ctx->pc = 0x39D87Cu;
    SET_GPR_U32(ctx, 31, 0x39D884u);
    ctx->pc = 0x39D880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D87Cu;
    // 0x39d880: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39D87Cu, 0x39D884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D884u;
label_39d884:
    // 0x39d884: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
label_39d888:
    if (ctx->pc == 0x39D888u) {
        ctx->pc = 0x39D888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D884u;
        // 0x39d888: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D88Cu;
        goto label_39d88c;
    }
    ctx->pc = 0x39D884u;
    {
        const bool branch_taken_0x39d884 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D884u;
        // 0x39d888: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d884) {
            ctx->pc = 0x39D8C0u;
            goto label_39d8c0;
        }
    }
    ctx->pc = 0x39D88Cu;
label_39d88c:
    // 0x39d88c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x39d88cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_39d890:
    // 0x39d890: 0xc0e1f46  jal         func_387D18
label_39d894:
    if (ctx->pc == 0x39D894u) {
        ctx->pc = 0x39D894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D890u;
        // 0x39d894: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D898u;
        goto label_39d898;
    }
    ctx->pc = 0x39D890u;
    SET_GPR_U32(ctx, 31, 0x39D898u);
    ctx->pc = 0x39D894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D890u;
    // 0x39d894: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387D18u, 0x39D890u, 0x39D898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D898u;
label_39d898:
    // 0x39d898: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39d898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_39d89c:
    // 0x39d89c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39d89cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39d8a0:
    // 0x39d8a0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39d8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39d8a4:
    // 0x39d8a4: 0xc0eafe8  jal         func_3ABFA0
label_39d8a8:
    if (ctx->pc == 0x39D8A8u) {
        ctx->pc = 0x39D8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D8A4u;
        // 0x39d8a8: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D8ACu;
        goto label_39d8ac;
    }
    ctx->pc = 0x39D8A4u;
    SET_GPR_U32(ctx, 31, 0x39D8ACu);
    ctx->pc = 0x39D8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D8A4u;
    // 0x39d8a8: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39D8A4u, 0x39D8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D8ACu;
label_39d8ac:
    // 0x39d8ac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39d8acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_39d8b0:
    // 0x39d8b0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x39d8b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_39d8b4:
    // 0x39d8b4: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_39d8b8:
    if (ctx->pc == 0x39D8B8u) {
        ctx->pc = 0x39D8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D8B4u;
        // 0x39d8b8: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D8BCu;
        goto label_39d8bc;
    }
    ctx->pc = 0x39D8B4u;
    {
        const bool branch_taken_0x39d8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39d8b4) {
            ctx->pc = 0x39D8B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39D8B4u;
            // 0x39d8b8: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39D890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39d890;
        }
    }
    ctx->pc = 0x39D8BCu;
label_39d8bc:
    // 0x39d8bc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39d8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39d8c0:
    // 0x39d8c0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39d8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39d8c4:
    // 0x39d8c4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x39d8c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39d8c8:
    // 0x39d8c8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x39d8c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39d8cc:
    // 0x39d8cc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x39d8ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39d8d0:
    // 0x39d8d0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39d8d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_39d8d4:
    // 0x39d8d4: 0x3e00008  jr          $ra
label_39d8d8:
    if (ctx->pc == 0x39D8D8u) {
        ctx->pc = 0x39D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D8D4u;
        // 0x39d8d8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D8DCu;
        goto label_39d8dc;
    }
    ctx->pc = 0x39D8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D8D4u;
        // 0x39d8d8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D8D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D8DCu;
label_39d8dc:
    // 0x39d8dc: 0x0  nop
    ctx->pc = 0x39d8dcu;
    // NOP
label_39d8e0:
    // 0x39d8e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39d8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39d8e4:
    // 0x39d8e4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d8e8:
    // 0x39d8e8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_39d8ec:
    if (ctx->pc == 0x39D8ECu) {
        ctx->pc = 0x39D8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D8E8u;
        // 0x39d8ec: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D8F0u;
        goto label_39d8f0;
    }
    ctx->pc = 0x39D8E8u;
    {
        const bool branch_taken_0x39d8e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D8E8u;
        // 0x39d8ec: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d8e8) {
            ctx->pc = 0x39D91Cu;
            goto label_39d91c;
        }
    }
    ctx->pc = 0x39D8F0u;
label_39d8f0:
    // 0x39d8f0: 0x8f855a90  lw          $a1, 0x5A90($gp)
    ctx->pc = 0x39d8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23184)));
label_39d8f4:
    // 0x39d8f4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x39d8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_39d8f8:
    // 0x39d8f8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39d8f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39d8fc:
    // 0x39d8fc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x39d8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39d900:
    // 0x39d900: 0x40f809  jalr        $v0
label_39d904:
    if (ctx->pc == 0x39D904u) {
        ctx->pc = 0x39D904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D900u;
        // 0x39d904: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D908u;
        goto label_39d908;
    }
    ctx->pc = 0x39D900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39D908u);
        ctx->pc = 0x39D904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D900u;
        // 0x39d904: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D900u, 0x39D908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39D908u;
label_39d908:
    // 0x39d908: 0xc0e9520  jal         func_3A5480
label_39d90c:
    if (ctx->pc == 0x39D90Cu) {
        ctx->pc = 0x39D90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D908u;
        // 0x39d90c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D910u;
        goto label_39d910;
    }
    ctx->pc = 0x39D908u;
    SET_GPR_U32(ctx, 31, 0x39D910u);
    ctx->pc = 0x39D90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D908u;
    // 0x39d90c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39D908u, 0x39D910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D910u;
label_39d910:
    // 0x39d910: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39d910u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d914:
    // 0x39d914: 0x10000003  b           . + 4 + (0x3 << 2)
label_39d918:
    if (ctx->pc == 0x39D918u) {
        ctx->pc = 0x39D918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D914u;
        // 0x39d918: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D91Cu;
        goto label_39d91c;
    }
    ctx->pc = 0x39D914u;
    {
        const bool branch_taken_0x39d914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D914u;
        // 0x39d918: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d914) {
            ctx->pc = 0x39D924u;
            goto label_39d924;
        }
    }
    ctx->pc = 0x39D91Cu;
label_39d91c:
    // 0x39d91c: 0xc0e94f0  jal         func_3A53C0
label_39d920:
    if (ctx->pc == 0x39D920u) {
        ctx->pc = 0x39D924u;
        goto label_39d924;
    }
    ctx->pc = 0x39D91Cu;
    SET_GPR_U32(ctx, 31, 0x39D924u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D91Cu, 0x39D924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D924u;
label_39d924:
    // 0x39d924: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39d924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39d928:
    // 0x39d928: 0x3e00008  jr          $ra
label_39d92c:
    if (ctx->pc == 0x39D92Cu) {
        ctx->pc = 0x39D92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D928u;
        // 0x39d92c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D930u;
        goto label_39d930;
    }
    ctx->pc = 0x39D928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D928u;
        // 0x39d92c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D930u;
label_39d930:
    // 0x39d930: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x39d930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_39d934:
    // 0x39d934: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d938:
    // 0x39d938: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x39d938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_39d93c:
    // 0x39d93c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x39d93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_39d940:
    // 0x39d940: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x39d940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_39d944:
    // 0x39d944: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39d948:
    if (ctx->pc == 0x39D948u) {
        ctx->pc = 0x39D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D944u;
        // 0x39d948: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D94Cu;
        goto label_39d94c;
    }
    ctx->pc = 0x39D944u;
    {
        const bool branch_taken_0x39d944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D944u;
        // 0x39d948: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d944) {
            ctx->pc = 0x39D95Cu;
            goto label_39d95c;
        }
    }
    ctx->pc = 0x39D94Cu;
label_39d94c:
    // 0x39d94c: 0xc0e94f0  jal         func_3A53C0
label_39d950:
    if (ctx->pc == 0x39D950u) {
        ctx->pc = 0x39D954u;
        goto label_39d954;
    }
    ctx->pc = 0x39D94Cu;
    SET_GPR_U32(ctx, 31, 0x39D954u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D94Cu, 0x39D954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D954u;
label_39d954:
    // 0x39d954: 0x1000001a  b           . + 4 + (0x1A << 2)
label_39d958:
    if (ctx->pc == 0x39D958u) {
        ctx->pc = 0x39D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D954u;
        // 0x39d958: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D95Cu;
        goto label_39d95c;
    }
    ctx->pc = 0x39D954u;
    {
        const bool branch_taken_0x39d954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D954u;
        // 0x39d958: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d954) {
            ctx->pc = 0x39D9C0u;
            goto label_39d9c0;
        }
    }
    ctx->pc = 0x39D95Cu;
label_39d95c:
    // 0x39d95c: 0x8f923aa0  lw          $s2, 0x3AA0($gp)
    ctx->pc = 0x39d95cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
label_39d960:
    // 0x39d960: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x39d960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39d964:
    // 0x39d964: 0xc0e1ee0  jal         func_387B80
label_39d968:
    if (ctx->pc == 0x39D968u) {
        ctx->pc = 0x39D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D964u;
        // 0x39d968: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D96Cu;
        goto label_39d96c;
    }
    ctx->pc = 0x39D964u;
    SET_GPR_U32(ctx, 31, 0x39D96Cu);
    ctx->pc = 0x39D968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D964u;
    // 0x39d968: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387B80u, 0x39D964u, 0x39D96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D96Cu;
label_39d96c:
    // 0x39d96c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39d96cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d970:
    // 0x39d970: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39d970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39d974:
    // 0x39d974: 0xc0eafda  jal         func_3ABF68
label_39d978:
    if (ctx->pc == 0x39D978u) {
        ctx->pc = 0x39D978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D974u;
        // 0x39d978: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D97Cu;
        goto label_39d97c;
    }
    ctx->pc = 0x39D974u;
    SET_GPR_U32(ctx, 31, 0x39D97Cu);
    ctx->pc = 0x39D978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D974u;
    // 0x39d978: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39D974u, 0x39D97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D97Cu;
label_39d97c:
    // 0x39d97c: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
label_39d980:
    if (ctx->pc == 0x39D980u) {
        ctx->pc = 0x39D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D97Cu;
        // 0x39d980: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D984u;
        goto label_39d984;
    }
    ctx->pc = 0x39D97Cu;
    {
        const bool branch_taken_0x39d97c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D97Cu;
        // 0x39d980: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d97c) {
            ctx->pc = 0x39D9B8u;
            goto label_39d9b8;
        }
    }
    ctx->pc = 0x39D984u;
label_39d984:
    // 0x39d984: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x39d984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_39d988:
    // 0x39d988: 0xc0e1f00  jal         func_387C00
label_39d98c:
    if (ctx->pc == 0x39D98Cu) {
        ctx->pc = 0x39D98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D988u;
        // 0x39d98c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D990u;
        goto label_39d990;
    }
    ctx->pc = 0x39D988u;
    SET_GPR_U32(ctx, 31, 0x39D990u);
    ctx->pc = 0x39D98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D988u;
    // 0x39d98c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387C00u, 0x39D988u, 0x39D990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D990u;
label_39d990:
    // 0x39d990: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39d990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_39d994:
    // 0x39d994: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39d994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39d998:
    // 0x39d998: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39d998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39d99c:
    // 0x39d99c: 0xc0eafe8  jal         func_3ABFA0
label_39d9a0:
    if (ctx->pc == 0x39D9A0u) {
        ctx->pc = 0x39D9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D99Cu;
        // 0x39d9a0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D9A4u;
        goto label_39d9a4;
    }
    ctx->pc = 0x39D99Cu;
    SET_GPR_U32(ctx, 31, 0x39D9A4u);
    ctx->pc = 0x39D9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D99Cu;
    // 0x39d9a0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39D99Cu, 0x39D9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D9A4u;
label_39d9a4:
    // 0x39d9a4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39d9a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_39d9a8:
    // 0x39d9a8: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x39d9a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_39d9ac:
    // 0x39d9ac: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_39d9b0:
    if (ctx->pc == 0x39D9B0u) {
        ctx->pc = 0x39D9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D9ACu;
        // 0x39d9b0: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D9B4u;
        goto label_39d9b4;
    }
    ctx->pc = 0x39D9ACu;
    {
        const bool branch_taken_0x39d9ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39d9ac) {
            ctx->pc = 0x39D9B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39D9ACu;
            // 0x39d9b0: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39D988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39d988;
        }
    }
    ctx->pc = 0x39D9B4u;
label_39d9b4:
    // 0x39d9b4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39d9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39d9b8:
    // 0x39d9b8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39d9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39d9bc:
    // 0x39d9bc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x39d9bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39d9c0:
    // 0x39d9c0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x39d9c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39d9c4:
    // 0x39d9c4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x39d9c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39d9c8:
    // 0x39d9c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39d9c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_39d9cc:
    // 0x39d9cc: 0x3e00008  jr          $ra
label_39d9d0:
    if (ctx->pc == 0x39D9D0u) {
        ctx->pc = 0x39D9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D9CCu;
        // 0x39d9d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D9D4u;
        goto label_39d9d4;
    }
    ctx->pc = 0x39D9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D9CCu;
        // 0x39d9d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D9CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D9D4u;
label_39d9d4:
    // 0x39d9d4: 0x0  nop
    ctx->pc = 0x39d9d4u;
    // NOP
label_39d9d8:
    // 0x39d9d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x39d9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_39d9dc:
    // 0x39d9dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d9e0:
    // 0x39d9e0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x39d9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_39d9e4:
    // 0x39d9e4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x39d9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_39d9e8:
    // 0x39d9e8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x39d9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_39d9ec:
    // 0x39d9ec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39d9f0:
    if (ctx->pc == 0x39D9F0u) {
        ctx->pc = 0x39D9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D9ECu;
        // 0x39d9f0: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D9F4u;
        goto label_39d9f4;
    }
    ctx->pc = 0x39D9ECu;
    {
        const bool branch_taken_0x39d9ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39D9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D9ECu;
        // 0x39d9f0: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d9ec) {
            ctx->pc = 0x39DA04u;
            goto label_39da04;
        }
    }
    ctx->pc = 0x39D9F4u;
label_39d9f4:
    // 0x39d9f4: 0xc0e94f0  jal         func_3A53C0
label_39d9f8:
    if (ctx->pc == 0x39D9F8u) {
        ctx->pc = 0x39D9FCu;
        goto label_39d9fc;
    }
    ctx->pc = 0x39D9F4u;
    SET_GPR_U32(ctx, 31, 0x39D9FCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D9F4u, 0x39D9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D9FCu;
label_39d9fc:
    // 0x39d9fc: 0x1000001a  b           . + 4 + (0x1A << 2)
label_39da00:
    if (ctx->pc == 0x39DA00u) {
        ctx->pc = 0x39DA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D9FCu;
        // 0x39da00: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DA04u;
        goto label_39da04;
    }
    ctx->pc = 0x39D9FCu;
    {
        const bool branch_taken_0x39d9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D9FCu;
        // 0x39da00: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d9fc) {
            ctx->pc = 0x39DA68u;
            goto label_39da68;
        }
    }
    ctx->pc = 0x39DA04u;
label_39da04:
    // 0x39da04: 0x8f923aa0  lw          $s2, 0x3AA0($gp)
    ctx->pc = 0x39da04u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
label_39da08:
    // 0x39da08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x39da08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39da0c:
    // 0x39da0c: 0xc0e1ee0  jal         func_387B80
label_39da10:
    if (ctx->pc == 0x39DA10u) {
        ctx->pc = 0x39DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DA0Cu;
        // 0x39da10: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DA14u;
        goto label_39da14;
    }
    ctx->pc = 0x39DA0Cu;
    SET_GPR_U32(ctx, 31, 0x39DA14u);
    ctx->pc = 0x39DA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DA0Cu;
    // 0x39da10: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387B80u, 0x39DA0Cu, 0x39DA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DA14u;
label_39da14:
    // 0x39da14: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39da14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39da18:
    // 0x39da18: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39da18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39da1c:
    // 0x39da1c: 0xc0eafda  jal         func_3ABF68
label_39da20:
    if (ctx->pc == 0x39DA20u) {
        ctx->pc = 0x39DA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DA1Cu;
        // 0x39da20: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DA24u;
        goto label_39da24;
    }
    ctx->pc = 0x39DA1Cu;
    SET_GPR_U32(ctx, 31, 0x39DA24u);
    ctx->pc = 0x39DA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DA1Cu;
    // 0x39da20: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39DA1Cu, 0x39DA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DA24u;
label_39da24:
    // 0x39da24: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
label_39da28:
    if (ctx->pc == 0x39DA28u) {
        ctx->pc = 0x39DA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DA24u;
        // 0x39da28: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DA2Cu;
        goto label_39da2c;
    }
    ctx->pc = 0x39DA24u;
    {
        const bool branch_taken_0x39da24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DA24u;
        // 0x39da28: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39da24) {
            ctx->pc = 0x39DA60u;
            goto label_39da60;
        }
    }
    ctx->pc = 0x39DA2Cu;
label_39da2c:
    // 0x39da2c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x39da2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_39da30:
    // 0x39da30: 0xc0e1ee4  jal         func_387B90
label_39da34:
    if (ctx->pc == 0x39DA34u) {
        ctx->pc = 0x39DA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DA30u;
        // 0x39da34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DA38u;
        goto label_39da38;
    }
    ctx->pc = 0x39DA30u;
    SET_GPR_U32(ctx, 31, 0x39DA38u);
    ctx->pc = 0x39DA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DA30u;
    // 0x39da34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387B90u, 0x39DA30u, 0x39DA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DA38u;
label_39da38:
    // 0x39da38: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39da38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_39da3c:
    // 0x39da3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39da3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39da40:
    // 0x39da40: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39da40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39da44:
    // 0x39da44: 0xc0eafe8  jal         func_3ABFA0
label_39da48:
    if (ctx->pc == 0x39DA48u) {
        ctx->pc = 0x39DA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DA44u;
        // 0x39da48: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DA4Cu;
        goto label_39da4c;
    }
    ctx->pc = 0x39DA44u;
    SET_GPR_U32(ctx, 31, 0x39DA4Cu);
    ctx->pc = 0x39DA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DA44u;
    // 0x39da48: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39DA44u, 0x39DA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DA4Cu;
label_39da4c:
    // 0x39da4c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39da4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_39da50:
    // 0x39da50: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x39da50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_39da54:
    // 0x39da54: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_39da58:
    if (ctx->pc == 0x39DA58u) {
        ctx->pc = 0x39DA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DA54u;
        // 0x39da58: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DA5Cu;
        goto label_39da5c;
    }
    ctx->pc = 0x39DA54u;
    {
        const bool branch_taken_0x39da54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39da54) {
            ctx->pc = 0x39DA58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39DA54u;
            // 0x39da58: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39DA30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39da30;
        }
    }
    ctx->pc = 0x39DA5Cu;
label_39da5c:
    // 0x39da5c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39da5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39da60:
    // 0x39da60: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39da60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39da64:
    // 0x39da64: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x39da64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39da68:
    // 0x39da68: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x39da68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39da6c:
    // 0x39da6c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x39da6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39da70:
    // 0x39da70: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39da70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_39da74:
    // 0x39da74: 0x3e00008  jr          $ra
label_39da78:
    if (ctx->pc == 0x39DA78u) {
        ctx->pc = 0x39DA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DA74u;
        // 0x39da78: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DA7Cu;
        goto label_39da7c;
    }
    ctx->pc = 0x39DA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DA74u;
        // 0x39da78: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DA74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DA7Cu;
label_39da7c:
    // 0x39da7c: 0x0  nop
    ctx->pc = 0x39da7cu;
    // NOP
label_39da80:
    // 0x39da80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39da80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39da84:
    // 0x39da84: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39da84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39da88:
    // 0x39da88: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39da8c:
    if (ctx->pc == 0x39DA8Cu) {
        ctx->pc = 0x39DA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DA88u;
        // 0x39da8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DA90u;
        goto label_39da90;
    }
    ctx->pc = 0x39DA88u;
    {
        const bool branch_taken_0x39da88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DA88u;
        // 0x39da8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39da88) {
            ctx->pc = 0x39DAACu;
            goto label_39daac;
        }
    }
    ctx->pc = 0x39DA90u;
label_39da90:
    // 0x39da90: 0x8f823aa0  lw          $v0, 0x3AA0($gp)
    ctx->pc = 0x39da90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
label_39da94:
    // 0x39da94: 0xc0e1f40  jal         func_387D00
label_39da98:
    if (ctx->pc == 0x39DA98u) {
        ctx->pc = 0x39DA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DA94u;
        // 0x39da98: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DA9Cu;
        goto label_39da9c;
    }
    ctx->pc = 0x39DA94u;
    SET_GPR_U32(ctx, 31, 0x39DA9Cu);
    ctx->pc = 0x39DA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DA94u;
    // 0x39da98: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387D00u, 0x39DA94u, 0x39DA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DA9Cu;
label_39da9c:
    // 0x39da9c: 0xc0e950e  jal         func_3A5438
label_39daa0:
    if (ctx->pc == 0x39DAA0u) {
        ctx->pc = 0x39DAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DA9Cu;
        // 0x39daa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DAA4u;
        goto label_39daa4;
    }
    ctx->pc = 0x39DA9Cu;
    SET_GPR_U32(ctx, 31, 0x39DAA4u);
    ctx->pc = 0x39DAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DA9Cu;
    // 0x39daa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x39DA9Cu, 0x39DAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DAA4u;
label_39daa4:
    // 0x39daa4: 0x10000004  b           . + 4 + (0x4 << 2)
label_39daa8:
    if (ctx->pc == 0x39DAA8u) {
        ctx->pc = 0x39DAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DAA4u;
        // 0x39daa8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DAACu;
        goto label_39daac;
    }
    ctx->pc = 0x39DAA4u;
    {
        const bool branch_taken_0x39daa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DAA4u;
        // 0x39daa8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39daa4) {
            ctx->pc = 0x39DAB8u;
            goto label_39dab8;
        }
    }
    ctx->pc = 0x39DAACu;
label_39daac:
    // 0x39daac: 0xc0e94f0  jal         func_3A53C0
label_39dab0:
    if (ctx->pc == 0x39DAB0u) {
        ctx->pc = 0x39DAB4u;
        goto label_39dab4;
    }
    ctx->pc = 0x39DAACu;
    SET_GPR_U32(ctx, 31, 0x39DAB4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DAACu, 0x39DAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DAB4u;
label_39dab4:
    // 0x39dab4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39dab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39dab8:
    // 0x39dab8: 0x3e00008  jr          $ra
label_39dabc:
    if (ctx->pc == 0x39DABCu) {
        ctx->pc = 0x39DABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DAB8u;
        // 0x39dabc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DAC0u;
        goto label_39dac0;
    }
    ctx->pc = 0x39DAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DAB8u;
        // 0x39dabc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DAB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DAC0u;
label_39dac0:
    // 0x39dac0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39dac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39dac4:
    // 0x39dac4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39dac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39dac8:
    // 0x39dac8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39dacc:
    if (ctx->pc == 0x39DACCu) {
        ctx->pc = 0x39DACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DAC8u;
        // 0x39dacc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DAD0u;
        goto label_39dad0;
    }
    ctx->pc = 0x39DAC8u;
    {
        const bool branch_taken_0x39dac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DAC8u;
        // 0x39dacc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dac8) {
            ctx->pc = 0x39DAE8u;
            goto label_39dae8;
        }
    }
    ctx->pc = 0x39DAD0u;
label_39dad0:
    // 0x39dad0: 0xc0e94b8  jal         func_3A52E0
label_39dad4:
    if (ctx->pc == 0x39DAD4u) {
        ctx->pc = 0x39DAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DAD0u;
        // 0x39dad4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DAD8u;
        goto label_39dad8;
    }
    ctx->pc = 0x39DAD0u;
    SET_GPR_U32(ctx, 31, 0x39DAD8u);
    ctx->pc = 0x39DAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DAD0u;
    // 0x39dad4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39DAD0u, 0x39DAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DAD8u;
label_39dad8:
    // 0x39dad8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39dad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39dadc:
    // 0x39dadc: 0x8f823aa0  lw          $v0, 0x3AA0($gp)
    ctx->pc = 0x39dadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
label_39dae0:
    // 0x39dae0: 0xc0e1f1c  jal         func_387C70
label_39dae4:
    if (ctx->pc == 0x39DAE4u) {
        ctx->pc = 0x39DAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DAE0u;
        // 0x39dae4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DAE8u;
        goto label_39dae8;
    }
    ctx->pc = 0x39DAE0u;
    SET_GPR_U32(ctx, 31, 0x39DAE8u);
    ctx->pc = 0x39DAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DAE0u;
    // 0x39dae4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387C70u, 0x39DAE0u, 0x39DAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DAE8u;
label_39dae8:
    // 0x39dae8: 0xc0e94f0  jal         func_3A53C0
label_39daec:
    if (ctx->pc == 0x39DAECu) {
        ctx->pc = 0x39DAF0u;
        goto label_39daf0;
    }
    ctx->pc = 0x39DAE8u;
    SET_GPR_U32(ctx, 31, 0x39DAF0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DAE8u, 0x39DAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DAF0u;
label_39daf0:
    // 0x39daf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39daf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39daf4:
    // 0x39daf4: 0x3e00008  jr          $ra
label_39daf8:
    if (ctx->pc == 0x39DAF8u) {
        ctx->pc = 0x39DAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DAF4u;
        // 0x39daf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DAFCu;
        goto label_39dafc;
    }
    ctx->pc = 0x39DAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DAF4u;
        // 0x39daf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DAFCu;
label_39dafc:
    // 0x39dafc: 0x0  nop
    ctx->pc = 0x39dafcu;
    // NOP
label_39db00:
    // 0x39db00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39db00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39db04:
    // 0x39db04: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39db04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39db08:
    // 0x39db08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39db08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39db0c:
    // 0x39db0c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_39db10:
    if (ctx->pc == 0x39DB10u) {
        ctx->pc = 0x39DB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DB0Cu;
        // 0x39db10: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DB14u;
        goto label_39db14;
    }
    ctx->pc = 0x39DB0Cu;
    {
        const bool branch_taken_0x39db0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DB0Cu;
        // 0x39db10: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39db0c) {
            ctx->pc = 0x39DB40u;
            goto label_39db40;
        }
    }
    ctx->pc = 0x39DB14u;
label_39db14:
    // 0x39db14: 0x8f903aa0  lw          $s0, 0x3AA0($gp)
    ctx->pc = 0x39db14u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
label_39db18:
    // 0x39db18: 0xc0e94b8  jal         func_3A52E0
label_39db1c:
    if (ctx->pc == 0x39DB1Cu) {
        ctx->pc = 0x39DB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DB18u;
        // 0x39db1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DB20u;
        goto label_39db20;
    }
    ctx->pc = 0x39DB18u;
    SET_GPR_U32(ctx, 31, 0x39DB20u);
    ctx->pc = 0x39DB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DB18u;
    // 0x39db1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39DB18u, 0x39DB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DB20u;
label_39db20:
    // 0x39db20: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x39db20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39db24:
    // 0x39db24: 0xc0e1ee4  jal         func_387B90
label_39db28:
    if (ctx->pc == 0x39DB28u) {
        ctx->pc = 0x39DB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DB24u;
        // 0x39db28: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DB2Cu;
        goto label_39db2c;
    }
    ctx->pc = 0x39DB24u;
    SET_GPR_U32(ctx, 31, 0x39DB2Cu);
    ctx->pc = 0x39DB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DB24u;
    // 0x39db28: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387B90u, 0x39DB24u, 0x39DB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DB2Cu;
label_39db2c:
    // 0x39db2c: 0xc0e9520  jal         func_3A5480
label_39db30:
    if (ctx->pc == 0x39DB30u) {
        ctx->pc = 0x39DB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DB2Cu;
        // 0x39db30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DB34u;
        goto label_39db34;
    }
    ctx->pc = 0x39DB2Cu;
    SET_GPR_U32(ctx, 31, 0x39DB34u);
    ctx->pc = 0x39DB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DB2Cu;
    // 0x39db30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39DB2Cu, 0x39DB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DB34u;
label_39db34:
    // 0x39db34: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39db34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39db38:
    // 0x39db38: 0x10000003  b           . + 4 + (0x3 << 2)
label_39db3c:
    if (ctx->pc == 0x39DB3Cu) {
        ctx->pc = 0x39DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DB38u;
        // 0x39db3c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DB40u;
        goto label_39db40;
    }
    ctx->pc = 0x39DB38u;
    {
        const bool branch_taken_0x39db38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DB38u;
        // 0x39db3c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39db38) {
            ctx->pc = 0x39DB48u;
            goto label_39db48;
        }
    }
    ctx->pc = 0x39DB40u;
label_39db40:
    // 0x39db40: 0xc0e94f0  jal         func_3A53C0
label_39db44:
    if (ctx->pc == 0x39DB44u) {
        ctx->pc = 0x39DB48u;
        goto label_39db48;
    }
    ctx->pc = 0x39DB40u;
    SET_GPR_U32(ctx, 31, 0x39DB48u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DB40u, 0x39DB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DB48u;
label_39db48:
    // 0x39db48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39db48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39db4c:
    // 0x39db4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39db4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39db50:
    // 0x39db50: 0x3e00008  jr          $ra
label_39db54:
    if (ctx->pc == 0x39DB54u) {
        ctx->pc = 0x39DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DB50u;
        // 0x39db54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DB58u;
        goto label_39db58;
    }
    ctx->pc = 0x39DB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DB50u;
        // 0x39db54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DB58u;
label_39db58:
    // 0x39db58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39db58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39db5c:
    // 0x39db5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39db5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39db60:
    // 0x39db60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39db60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39db64:
    // 0x39db64: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_39db68:
    if (ctx->pc == 0x39DB68u) {
        ctx->pc = 0x39DB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DB64u;
        // 0x39db68: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DB6Cu;
        goto label_39db6c;
    }
    ctx->pc = 0x39DB64u;
    {
        const bool branch_taken_0x39db64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DB64u;
        // 0x39db68: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39db64) {
            ctx->pc = 0x39DB98u;
            goto label_39db98;
        }
    }
    ctx->pc = 0x39DB6Cu;
label_39db6c:
    // 0x39db6c: 0x8f903aa0  lw          $s0, 0x3AA0($gp)
    ctx->pc = 0x39db6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
label_39db70:
    // 0x39db70: 0xc0e94b8  jal         func_3A52E0
label_39db74:
    if (ctx->pc == 0x39DB74u) {
        ctx->pc = 0x39DB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DB70u;
        // 0x39db74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DB78u;
        goto label_39db78;
    }
    ctx->pc = 0x39DB70u;
    SET_GPR_U32(ctx, 31, 0x39DB78u);
    ctx->pc = 0x39DB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DB70u;
    // 0x39db74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39DB70u, 0x39DB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DB78u;
label_39db78:
    // 0x39db78: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x39db78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39db7c:
    // 0x39db7c: 0xc0e1f46  jal         func_387D18
label_39db80:
    if (ctx->pc == 0x39DB80u) {
        ctx->pc = 0x39DB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DB7Cu;
        // 0x39db80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DB84u;
        goto label_39db84;
    }
    ctx->pc = 0x39DB7Cu;
    SET_GPR_U32(ctx, 31, 0x39DB84u);
    ctx->pc = 0x39DB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DB7Cu;
    // 0x39db80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387D18u, 0x39DB7Cu, 0x39DB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DB84u;
label_39db84:
    // 0x39db84: 0xc0e9520  jal         func_3A5480
label_39db88:
    if (ctx->pc == 0x39DB88u) {
        ctx->pc = 0x39DB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DB84u;
        // 0x39db88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DB8Cu;
        goto label_39db8c;
    }
    ctx->pc = 0x39DB84u;
    SET_GPR_U32(ctx, 31, 0x39DB8Cu);
    ctx->pc = 0x39DB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DB84u;
    // 0x39db88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39DB84u, 0x39DB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DB8Cu;
label_39db8c:
    // 0x39db8c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39db8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39db90:
    // 0x39db90: 0x10000003  b           . + 4 + (0x3 << 2)
label_39db94:
    if (ctx->pc == 0x39DB94u) {
        ctx->pc = 0x39DB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DB90u;
        // 0x39db94: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DB98u;
        goto label_39db98;
    }
    ctx->pc = 0x39DB90u;
    {
        const bool branch_taken_0x39db90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DB90u;
        // 0x39db94: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39db90) {
            ctx->pc = 0x39DBA0u;
            goto label_39dba0;
        }
    }
    ctx->pc = 0x39DB98u;
label_39db98:
    // 0x39db98: 0xc0e94f0  jal         func_3A53C0
label_39db9c:
    if (ctx->pc == 0x39DB9Cu) {
        ctx->pc = 0x39DBA0u;
        goto label_39dba0;
    }
    ctx->pc = 0x39DB98u;
    SET_GPR_U32(ctx, 31, 0x39DBA0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DB98u, 0x39DBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DBA0u;
label_39dba0:
    // 0x39dba0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39dba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39dba4:
    // 0x39dba4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39dba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39dba8:
    // 0x39dba8: 0x3e00008  jr          $ra
label_39dbac:
    if (ctx->pc == 0x39DBACu) {
        ctx->pc = 0x39DBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DBA8u;
        // 0x39dbac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DBB0u;
        goto label_39dbb0;
    }
    ctx->pc = 0x39DBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DBA8u;
        // 0x39dbac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DBB0u;
label_39dbb0:
    // 0x39dbb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39dbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39dbb4:
    // 0x39dbb4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39dbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39dbb8:
    // 0x39dbb8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39dbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39dbbc:
    // 0x39dbbc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_39dbc0:
    if (ctx->pc == 0x39DBC0u) {
        ctx->pc = 0x39DBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DBBCu;
        // 0x39dbc0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DBC4u;
        goto label_39dbc4;
    }
    ctx->pc = 0x39DBBCu;
    {
        const bool branch_taken_0x39dbbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DBBCu;
        // 0x39dbc0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dbbc) {
            ctx->pc = 0x39DC14u;
            goto label_39dc14;
        }
    }
    ctx->pc = 0x39DBC4u;
label_39dbc4:
    // 0x39dbc4: 0xc0e94d2  jal         func_3A5348
label_39dbc8:
    if (ctx->pc == 0x39DBC8u) {
        ctx->pc = 0x39DBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DBC4u;
        // 0x39dbc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DBCCu;
        goto label_39dbcc;
    }
    ctx->pc = 0x39DBC4u;
    SET_GPR_U32(ctx, 31, 0x39DBCCu);
    ctx->pc = 0x39DBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DBC4u;
    // 0x39dbc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39DBC4u, 0x39DBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DBCCu;
label_39dbcc:
    // 0x39dbcc: 0xc115ad6  jal         func_456B58
label_39dbd0:
    if (ctx->pc == 0x39DBD0u) {
        ctx->pc = 0x39DBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DBCCu;
        // 0x39dbd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DBD4u;
        goto label_39dbd4;
    }
    ctx->pc = 0x39DBCCu;
    SET_GPR_U32(ctx, 31, 0x39DBD4u);
    ctx->pc = 0x39DBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DBCCu;
    // 0x39dbd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39DBCCu, 0x39DBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DBD4u;
label_39dbd4:
    // 0x39dbd4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39dbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39dbd8:
    // 0x39dbd8: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x39dbd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_39dbdc:
    // 0x39dbdc: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x39dbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_39dbe0:
    // 0x39dbe0: 0xa0f809  jalr        $a1
label_39dbe4:
    if (ctx->pc == 0x39DBE4u) {
        ctx->pc = 0x39DBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DBE0u;
        // 0x39dbe4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DBE8u;
        goto label_39dbe8;
    }
    ctx->pc = 0x39DBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39DBE8u);
        ctx->pc = 0x39DBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DBE0u;
        // 0x39dbe4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DBE0u, 0x39DBE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39DBE8u;
label_39dbe8:
    // 0x39dbe8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39dbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39dbec:
    // 0x39dbec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39dbecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39dbf0:
    // 0x39dbf0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39dbf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39dbf4:
    // 0x39dbf4: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x39dbf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39dbf8:
    // 0x39dbf8: 0xc0f809  jalr        $a2
label_39dbfc:
    if (ctx->pc == 0x39DBFCu) {
        ctx->pc = 0x39DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DBF8u;
        // 0x39dbfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DC00u;
        goto label_39dc00;
    }
    ctx->pc = 0x39DBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x39DC00u);
        ctx->pc = 0x39DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DBF8u;
        // 0x39dbfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DBF8u, 0x39DC00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39DC00u;
label_39dc00:
    // 0x39dc00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39dc00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39dc04:
    // 0x39dc04: 0x8f845a90  lw          $a0, 0x5A90($gp)
    ctx->pc = 0x39dc04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23184)));
label_39dc08:
    // 0x39dc08: 0xc115d5a  jal         func_457568
label_39dc0c:
    if (ctx->pc == 0x39DC0Cu) {
        ctx->pc = 0x39DC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DC08u;
        // 0x39dc0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DC10u;
        goto label_39dc10;
    }
    ctx->pc = 0x39DC08u;
    SET_GPR_U32(ctx, 31, 0x39DC10u);
    ctx->pc = 0x39DC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DC08u;
    // 0x39dc0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x39DC08u, 0x39DC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DC10u;
label_39dc10:
    // 0x39dc10: 0xaf905a90  sw          $s0, 0x5A90($gp)
    ctx->pc = 0x39dc10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23184), GPR_U32(ctx, 16));
label_39dc14:
    // 0x39dc14: 0xc0e94f0  jal         func_3A53C0
label_39dc18:
    if (ctx->pc == 0x39DC18u) {
        ctx->pc = 0x39DC1Cu;
        goto label_39dc1c;
    }
    ctx->pc = 0x39DC14u;
    SET_GPR_U32(ctx, 31, 0x39DC1Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DC14u, 0x39DC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DC1Cu;
label_39dc1c:
    // 0x39dc1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39dc1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39dc20:
    // 0x39dc20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39dc20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39dc24:
    // 0x39dc24: 0x3e00008  jr          $ra
label_39dc28:
    if (ctx->pc == 0x39DC28u) {
        ctx->pc = 0x39DC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DC24u;
        // 0x39dc28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DC2Cu;
        goto label_39dc2c;
    }
    ctx->pc = 0x39DC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DC24u;
        // 0x39dc28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DC24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DC2Cu;
label_39dc2c:
    // 0x39dc2c: 0x0  nop
    ctx->pc = 0x39dc2cu;
    // NOP
}
