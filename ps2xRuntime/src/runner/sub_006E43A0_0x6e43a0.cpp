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

// Function: sub_006E43A0
// Address: 0x6e43a0 - 0x6e68c8
void sub_006E43A0_0x6e43a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E43A0_0x6e43a0");
#endif

    switch (ctx->pc) {
        case 0x6e43b8u: goto label_6e43b8;
        case 0x6e43d0u: goto label_6e43d0;
        case 0x6e44ccu: goto label_6e44cc;
        case 0x6e44ecu: goto label_6e44ec;
        case 0x6e450cu: goto label_6e450c;
        case 0x6e452cu: goto label_6e452c;
        case 0x6e454cu: goto label_6e454c;
        case 0x6e456cu: goto label_6e456c;
        case 0x6e458cu: goto label_6e458c;
        case 0x6e45acu: goto label_6e45ac;
        case 0x6e45ccu: goto label_6e45cc;
        case 0x6e45ecu: goto label_6e45ec;
        case 0x6e460cu: goto label_6e460c;
        case 0x6e462cu: goto label_6e462c;
        case 0x6e464cu: goto label_6e464c;
        case 0x6e466cu: goto label_6e466c;
        case 0x6e468cu: goto label_6e468c;
        case 0x6e46acu: goto label_6e46ac;
        case 0x6e46ccu: goto label_6e46cc;
        case 0x6e46ecu: goto label_6e46ec;
        case 0x6e470cu: goto label_6e470c;
        case 0x6e472cu: goto label_6e472c;
        case 0x6e474cu: goto label_6e474c;
        case 0x6e476cu: goto label_6e476c;
        case 0x6e478cu: goto label_6e478c;
        case 0x6e47acu: goto label_6e47ac;
        case 0x6e47ccu: goto label_6e47cc;
        case 0x6e47ecu: goto label_6e47ec;
        case 0x6e480cu: goto label_6e480c;
        case 0x6e482cu: goto label_6e482c;
        case 0x6e484cu: goto label_6e484c;
        case 0x6e486cu: goto label_6e486c;
        case 0x6e488cu: goto label_6e488c;
        case 0x6e48acu: goto label_6e48ac;
        case 0x6e48f4u: goto label_6e48f4;
        case 0x6e4940u: goto label_6e4940;
        case 0x6e4958u: goto label_6e4958;
        case 0x6e4968u: goto label_6e4968;
        case 0x6e497cu: goto label_6e497c;
        case 0x6e49a0u: goto label_6e49a0;
        case 0x6e49b4u: goto label_6e49b4;
        case 0x6e49c4u: goto label_6e49c4;
        case 0x6e49ecu: goto label_6e49ec;
        case 0x6e49fcu: goto label_6e49fc;
        case 0x6e4a0cu: goto label_6e4a0c;
        case 0x6e4a1cu: goto label_6e4a1c;
        case 0x6e4a2cu: goto label_6e4a2c;
        case 0x6e4a3cu: goto label_6e4a3c;
        case 0x6e4a4cu: goto label_6e4a4c;
        case 0x6e4a5cu: goto label_6e4a5c;
        case 0x6e4a7cu: goto label_6e4a7c;
        case 0x6e4aa8u: goto label_6e4aa8;
        case 0x6e4ac8u: goto label_6e4ac8;
        case 0x6e4ae8u: goto label_6e4ae8;
        case 0x6e4b08u: goto label_6e4b08;
        case 0x6e4b28u: goto label_6e4b28;
        case 0x6e4b48u: goto label_6e4b48;
        case 0x6e4b58u: goto label_6e4b58;
        case 0x6e4b68u: goto label_6e4b68;
        case 0x6e4b78u: goto label_6e4b78;
        case 0x6e4b88u: goto label_6e4b88;
        case 0x6e4ba8u: goto label_6e4ba8;
        case 0x6e4bc8u: goto label_6e4bc8;
        case 0x6e4bd8u: goto label_6e4bd8;
        case 0x6e4be8u: goto label_6e4be8;
        case 0x6e4bf8u: goto label_6e4bf8;
        case 0x6e4c08u: goto label_6e4c08;
        case 0x6e4c18u: goto label_6e4c18;
        case 0x6e4c28u: goto label_6e4c28;
        case 0x6e4c38u: goto label_6e4c38;
        case 0x6e4c64u: goto label_6e4c64;
        case 0x6e4c80u: goto label_6e4c80;
        case 0x6e4c9cu: goto label_6e4c9c;
        case 0x6e4cb8u: goto label_6e4cb8;
        case 0x6e4cd4u: goto label_6e4cd4;
        case 0x6e4cf0u: goto label_6e4cf0;
        case 0x6e4d0cu: goto label_6e4d0c;
        case 0x6e4d2cu: goto label_6e4d2c;
        case 0x6e4d50u: goto label_6e4d50;
        case 0x6e4d70u: goto label_6e4d70;
        case 0x6e4d90u: goto label_6e4d90;
        case 0x6e4db8u: goto label_6e4db8;
        case 0x6e4de4u: goto label_6e4de4;
        case 0x6e4e10u: goto label_6e4e10;
        case 0x6e4e3cu: goto label_6e4e3c;
        case 0x6e4e4cu: goto label_6e4e4c;
        case 0x6e4e70u: goto label_6e4e70;
        case 0x6e4e94u: goto label_6e4e94;
        case 0x6e4ec8u: goto label_6e4ec8;
        case 0x6e4eecu: goto label_6e4eec;
        case 0x6e4f00u: goto label_6e4f00;
        case 0x6e4f10u: goto label_6e4f10;
        case 0x6e4f30u: goto label_6e4f30;
        case 0x6e4f50u: goto label_6e4f50;
        case 0x6e4f70u: goto label_6e4f70;
        case 0x6e4f90u: goto label_6e4f90;
        case 0x6e4fa4u: goto label_6e4fa4;
        case 0x6e4fb4u: goto label_6e4fb4;
        case 0x6e5014u: goto label_6e5014;
        case 0x6e5030u: goto label_6e5030;
        case 0x6e5050u: goto label_6e5050;
        case 0x6e5070u: goto label_6e5070;
        case 0x6e5080u: goto label_6e5080;
        case 0x6e50a0u: goto label_6e50a0;
        case 0x6e50b0u: goto label_6e50b0;
        case 0x6e50c0u: goto label_6e50c0;
        case 0x6e50d0u: goto label_6e50d0;
        case 0x6e50e0u: goto label_6e50e0;
        case 0x6e50f4u: goto label_6e50f4;
        case 0x6e5104u: goto label_6e5104;
        case 0x6e5118u: goto label_6e5118;
        case 0x6e5138u: goto label_6e5138;
        case 0x6e514cu: goto label_6e514c;
        case 0x6e5160u: goto label_6e5160;
        case 0x6e5170u: goto label_6e5170;
        case 0x6e5180u: goto label_6e5180;
        case 0x6e5190u: goto label_6e5190;
        case 0x6e51b4u: goto label_6e51b4;
        case 0x6e51ccu: goto label_6e51cc;
        case 0x6e51d4u: goto label_6e51d4;
        case 0x6e51dcu: goto label_6e51dc;
        case 0x6e51f4u: goto label_6e51f4;
        case 0x6e5204u: goto label_6e5204;
        case 0x6e5214u: goto label_6e5214;
        case 0x6e5224u: goto label_6e5224;
        case 0x6e5280u: goto label_6e5280;
        case 0x6e5288u: goto label_6e5288;
        case 0x6e5298u: goto label_6e5298;
        case 0x6e52a8u: goto label_6e52a8;
        case 0x6e52e0u: goto label_6e52e0;
        case 0x6e5340u: goto label_6e5340;
        case 0x6e5350u: goto label_6e5350;
        case 0x6e5364u: goto label_6e5364;
        case 0x6e5374u: goto label_6e5374;
        case 0x6e5384u: goto label_6e5384;
        case 0x6e5394u: goto label_6e5394;
        case 0x6e53a4u: goto label_6e53a4;
        case 0x6e53b4u: goto label_6e53b4;
        case 0x6e53c4u: goto label_6e53c4;
        case 0x6e53d8u: goto label_6e53d8;
        case 0x6e53e8u: goto label_6e53e8;
        case 0x6e53f8u: goto label_6e53f8;
        case 0x6e540cu: goto label_6e540c;
        case 0x6e541cu: goto label_6e541c;
        case 0x6e5430u: goto label_6e5430;
        case 0x6e5440u: goto label_6e5440;
        case 0x6e5450u: goto label_6e5450;
        case 0x6e5460u: goto label_6e5460;
        case 0x6e5470u: goto label_6e5470;
        case 0x6e5494u: goto label_6e5494;
        case 0x6e54a8u: goto label_6e54a8;
        case 0x6e54c0u: goto label_6e54c0;
        case 0x6e54dcu: goto label_6e54dc;
        case 0x6e54f8u: goto label_6e54f8;
        case 0x6e5544u: goto label_6e5544;
        case 0x6e5560u: goto label_6e5560;
        case 0x6e5570u: goto label_6e5570;
        case 0x6e5588u: goto label_6e5588;
        case 0x6e559cu: goto label_6e559c;
        case 0x6e55b4u: goto label_6e55b4;
        case 0x6e55e8u: goto label_6e55e8;
        case 0x6e5630u: goto label_6e5630;
        case 0x6e5640u: goto label_6e5640;
        case 0x6e5658u: goto label_6e5658;
        case 0x6e5668u: goto label_6e5668;
        case 0x6e5678u: goto label_6e5678;
        case 0x6e5688u: goto label_6e5688;
        case 0x6e5698u: goto label_6e5698;
        case 0x6e56a8u: goto label_6e56a8;
        case 0x6e56b8u: goto label_6e56b8;
        case 0x6e56e0u: goto label_6e56e0;
        case 0x6e56f0u: goto label_6e56f0;
        case 0x6e5708u: goto label_6e5708;
        case 0x6e5718u: goto label_6e5718;
        case 0x6e5728u: goto label_6e5728;
        case 0x6e5738u: goto label_6e5738;
        case 0x6e5748u: goto label_6e5748;
        case 0x6e576cu: goto label_6e576c;
        case 0x6e5784u: goto label_6e5784;
        case 0x6e57a0u: goto label_6e57a0;
        case 0x6e57b8u: goto label_6e57b8;
        case 0x6e57ccu: goto label_6e57cc;
        case 0x6e57ecu: goto label_6e57ec;
        case 0x6e5800u: goto label_6e5800;
        case 0x6e581cu: goto label_6e581c;
        case 0x6e582cu: goto label_6e582c;
        case 0x6e5834u: goto label_6e5834;
        case 0x6e5840u: goto label_6e5840;
        case 0x6e5848u: goto label_6e5848;
        case 0x6e5878u: goto label_6e5878;
        case 0x6e5888u: goto label_6e5888;
        case 0x6e589cu: goto label_6e589c;
        case 0x6e58b0u: goto label_6e58b0;
        case 0x6e58c0u: goto label_6e58c0;
        case 0x6e58d8u: goto label_6e58d8;
        case 0x6e58f0u: goto label_6e58f0;
        case 0x6e5900u: goto label_6e5900;
        case 0x6e5914u: goto label_6e5914;
        case 0x6e5924u: goto label_6e5924;
        case 0x6e5934u: goto label_6e5934;
        case 0x6e594cu: goto label_6e594c;
        case 0x6e595cu: goto label_6e595c;
        case 0x6e5978u: goto label_6e5978;
        case 0x6e59a0u: goto label_6e59a0;
        case 0x6e59b0u: goto label_6e59b0;
        case 0x6e59c0u: goto label_6e59c0;
        case 0x6e59dcu: goto label_6e59dc;
        case 0x6e59f8u: goto label_6e59f8;
        case 0x6e5a08u: goto label_6e5a08;
        case 0x6e5a18u: goto label_6e5a18;
        case 0x6e5a38u: goto label_6e5a38;
        case 0x6e5a48u: goto label_6e5a48;
        case 0x6e5a60u: goto label_6e5a60;
        case 0x6e5a70u: goto label_6e5a70;
        case 0x6e5a80u: goto label_6e5a80;
        case 0x6e5a90u: goto label_6e5a90;
        case 0x6e5aa0u: goto label_6e5aa0;
        case 0x6e5ab0u: goto label_6e5ab0;
        case 0x6e5accu: goto label_6e5acc;
        case 0x6e5b18u: goto label_6e5b18;
        case 0x6e5b28u: goto label_6e5b28;
        case 0x6e5b38u: goto label_6e5b38;
        case 0x6e5b48u: goto label_6e5b48;
        case 0x6e5b58u: goto label_6e5b58;
        case 0x6e5b78u: goto label_6e5b78;
        case 0x6e5b88u: goto label_6e5b88;
        case 0x6e5b9cu: goto label_6e5b9c;
        case 0x6e5bb4u: goto label_6e5bb4;
        case 0x6e5be0u: goto label_6e5be0;
        case 0x6e5bf0u: goto label_6e5bf0;
        case 0x6e5c20u: goto label_6e5c20;
        case 0x6e5c28u: goto label_6e5c28;
        case 0x6e5c38u: goto label_6e5c38;
        case 0x6e5c50u: goto label_6e5c50;
        case 0x6e5c60u: goto label_6e5c60;
        case 0x6e5c70u: goto label_6e5c70;
        case 0x6e5c94u: goto label_6e5c94;
        case 0x6e5cb8u: goto label_6e5cb8;
        case 0x6e5cc8u: goto label_6e5cc8;
        case 0x6e5cecu: goto label_6e5cec;
        case 0x6e5cfcu: goto label_6e5cfc;
        case 0x6e5d04u: goto label_6e5d04;
        case 0x6e5d14u: goto label_6e5d14;
        case 0x6e5d24u: goto label_6e5d24;
        case 0x6e5d34u: goto label_6e5d34;
        case 0x6e5d44u: goto label_6e5d44;
        case 0x6e5d50u: goto label_6e5d50;
        case 0x6e5d60u: goto label_6e5d60;
        case 0x6e5d88u: goto label_6e5d88;
        case 0x6e5da4u: goto label_6e5da4;
        case 0x6e5db4u: goto label_6e5db4;
        case 0x6e5dc4u: goto label_6e5dc4;
        case 0x6e5dd0u: goto label_6e5dd0;
        case 0x6e5e0cu: goto label_6e5e0c;
        case 0x6e5e1cu: goto label_6e5e1c;
        case 0x6e5e2cu: goto label_6e5e2c;
        case 0x6e5e40u: goto label_6e5e40;
        case 0x6e5e48u: goto label_6e5e48;
        case 0x6e5e50u: goto label_6e5e50;
        case 0x6e5e58u: goto label_6e5e58;
        case 0x6e5e60u: goto label_6e5e60;
        case 0x6e5e68u: goto label_6e5e68;
        case 0x6e5e70u: goto label_6e5e70;
        case 0x6e5e7cu: goto label_6e5e7c;
        case 0x6e5e84u: goto label_6e5e84;
        case 0x6e5e8cu: goto label_6e5e8c;
        case 0x6e5e94u: goto label_6e5e94;
        case 0x6e5ef4u: goto label_6e5ef4;
        case 0x6e5f1cu: goto label_6e5f1c;
        case 0x6e5f2cu: goto label_6e5f2c;
        case 0x6e5f50u: goto label_6e5f50;
        case 0x6e5f70u: goto label_6e5f70;
        case 0x6e5f84u: goto label_6e5f84;
        case 0x6e5f9cu: goto label_6e5f9c;
        case 0x6e5facu: goto label_6e5fac;
        case 0x6e5fc4u: goto label_6e5fc4;
        case 0x6e5fd4u: goto label_6e5fd4;
        case 0x6e5ff4u: goto label_6e5ff4;
        case 0x6e6004u: goto label_6e6004;
        case 0x6e6018u: goto label_6e6018;
        case 0x6e6034u: goto label_6e6034;
        case 0x6e6044u: goto label_6e6044;
        case 0x6e6060u: goto label_6e6060;
        case 0x6e6070u: goto label_6e6070;
        case 0x6e6078u: goto label_6e6078;
        case 0x6e6088u: goto label_6e6088;
        case 0x6e6098u: goto label_6e6098;
        case 0x6e60b8u: goto label_6e60b8;
        case 0x6e60d0u: goto label_6e60d0;
        case 0x6e60e0u: goto label_6e60e0;
        case 0x6e60fcu: goto label_6e60fc;
        case 0x6e6120u: goto label_6e6120;
        case 0x6e6134u: goto label_6e6134;
        case 0x6e6160u: goto label_6e6160;
        case 0x6e6178u: goto label_6e6178;
        case 0x6e6188u: goto label_6e6188;
        case 0x6e61a0u: goto label_6e61a0;
        case 0x6e61b0u: goto label_6e61b0;
        case 0x6e61c0u: goto label_6e61c0;
        case 0x6e61d0u: goto label_6e61d0;
        case 0x6e61e0u: goto label_6e61e0;
        case 0x6e61f0u: goto label_6e61f0;
        case 0x6e6204u: goto label_6e6204;
        case 0x6e6214u: goto label_6e6214;
        case 0x6e6224u: goto label_6e6224;
        case 0x6e6234u: goto label_6e6234;
        case 0x6e6244u: goto label_6e6244;
        case 0x6e6258u: goto label_6e6258;
        case 0x6e625cu: goto label_6e625c;
        case 0x6e626cu: goto label_6e626c;
        case 0x6e627cu: goto label_6e627c;
        case 0x6e628cu: goto label_6e628c;
        case 0x6e62acu: goto label_6e62ac;
        case 0x6e62d8u: goto label_6e62d8;
        case 0x6e6324u: goto label_6e6324;
        case 0x6e6334u: goto label_6e6334;
        case 0x6e6344u: goto label_6e6344;
        case 0x6e634cu: goto label_6e634c;
        case 0x6e635cu: goto label_6e635c;
        case 0x6e6378u: goto label_6e6378;
        case 0x6e6394u: goto label_6e6394;
        case 0x6e63a4u: goto label_6e63a4;
        case 0x6e63b4u: goto label_6e63b4;
        case 0x6e63ccu: goto label_6e63cc;
        case 0x6e63dcu: goto label_6e63dc;
        case 0x6e6418u: goto label_6e6418;
        case 0x6e6440u: goto label_6e6440;
        case 0x6e6448u: goto label_6e6448;
        case 0x6e6484u: goto label_6e6484;
        case 0x6e6494u: goto label_6e6494;
        case 0x6e64bcu: goto label_6e64bc;
        case 0x6e64e0u: goto label_6e64e0;
        case 0x6e64f4u: goto label_6e64f4;
        case 0x6e6504u: goto label_6e6504;
        case 0x6e6530u: goto label_6e6530;
        case 0x6e654cu: goto label_6e654c;
        case 0x6e655cu: goto label_6e655c;
        case 0x6e657cu: goto label_6e657c;
        case 0x6e6598u: goto label_6e6598;
        case 0x6e65b4u: goto label_6e65b4;
        case 0x6e65d4u: goto label_6e65d4;
        case 0x6e65f4u: goto label_6e65f4;
        case 0x6e6604u: goto label_6e6604;
        case 0x6e6614u: goto label_6e6614;
        case 0x6e663cu: goto label_6e663c;
        case 0x6e664cu: goto label_6e664c;
        case 0x6e665cu: goto label_6e665c;
        case 0x6e666cu: goto label_6e666c;
        case 0x6e667cu: goto label_6e667c;
        case 0x6e668cu: goto label_6e668c;
        case 0x6e669cu: goto label_6e669c;
        case 0x6e66d8u: goto label_6e66d8;
        case 0x6e66f8u: goto label_6e66f8;
        case 0x6e671cu: goto label_6e671c;
        case 0x6e6758u: goto label_6e6758;
        case 0x6e67b4u: goto label_6e67b4;
        case 0x6e6808u: goto label_6e6808;
        case 0x6e685cu: goto label_6e685c;
        case 0x6e686cu: goto label_6e686c;
        case 0x6e6880u: goto label_6e6880;
        case 0x6e6890u: goto label_6e6890;
        case 0x6e68a0u: goto label_6e68a0;
        default: break;
    }

    ctx->pc = 0x6e43a0u;

label_6e43a0:
    // 0x6e43a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e43a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e43a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e43a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e43a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6e43a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6e43ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e43acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e43b0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6E43B0u;
    SET_GPR_U32(ctx, 31, 0x6E43B8u);
    ctx->pc = 0x6E43B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E43B0u;
    // 0x6e43b4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6E43B0u, 0x6E43B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E43B8u;
label_6e43b8:
    // 0x6e43b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6e43b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e43bc: 0x10a0001e  beqz        $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x6E43BCu;
    {
        const bool branch_taken_0x6e43bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E43C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E43BCu;
        // 0x6e43c0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e43bc) {
            ctx->pc = 0x6E4438u;
            goto label_6e4438;
        }
    }
    ctx->pc = 0x6E43C4u;
    // 0x6e43c4: 0x2406005f  addiu       $a2, $zero, 0x5F
    ctx->pc = 0x6e43c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x6e43c8: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x6e43c8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6e43cc: 0x0  nop
    ctx->pc = 0x6e43ccu;
    // NOP
label_6e43d0:
    // 0x6e43d0: 0x28620041  slti        $v0, $v1, 0x41
    ctx->pc = 0x6e43d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x6e43d4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E43D4u;
    {
        const bool branch_taken_0x6e43d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E43D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E43D4u;
        // 0x6e43d8: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e43d4) {
            ctx->pc = 0x6E43F8u;
            goto label_6e43f8;
        }
    }
    ctx->pc = 0x6E43DCu;
    // 0x6e43dc: 0x2482ffd0  addiu       $v0, $a0, -0x30
    ctx->pc = 0x6e43dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
    // 0x6e43e0: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x6e43e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x6e43e4: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x6E43E4u;
    {
        const bool branch_taken_0x6e43e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e43e4) {
            ctx->pc = 0x6E43E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E43E4u;
            // 0x6e43e8: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E4428u;
            goto label_6e4428;
        }
    }
    ctx->pc = 0x6E43ECu;
    // 0x6e43ec: 0x38620020  xori        $v0, $v1, 0x20
    ctx->pc = 0x6e43ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)32);
    // 0x6e43f0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6E43F0u;
    {
        const bool branch_taken_0x6e43f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E43F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E43F0u;
        // 0x6e43f4: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e43f0) {
            ctx->pc = 0x6E4424u;
            goto label_6e4424;
        }
    }
    ctx->pc = 0x6E43F8u;
label_6e43f8:
    // 0x6e43f8: 0x2862005b  slti        $v0, $v1, 0x5B
    ctx->pc = 0x6e43f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)91) ? 1 : 0);
    // 0x6e43fc: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x6E43FCu;
    {
        const bool branch_taken_0x6e43fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e43fc) {
            ctx->pc = 0x6E4400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E43FCu;
            // 0x6e4400: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E4428u;
            goto label_6e4428;
        }
    }
    ctx->pc = 0x6E4404u;
    // 0x6e4404: 0x2862007b  slti        $v0, $v1, 0x7B
    ctx->pc = 0x6e4404u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)123) ? 1 : 0);
    // 0x6e4408: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E4408u;
    {
        const bool branch_taken_0x6e4408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4408u;
        // 0x6e440c: 0x28620061  slti        $v0, $v1, 0x61 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)97) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4408) {
            ctx->pc = 0x6E4420u;
            goto label_6e4420;
        }
    }
    ctx->pc = 0x6E4410u;
    // 0x6e4410: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E4410u;
    {
        const bool branch_taken_0x6e4410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e4410) {
            ctx->pc = 0x6E4414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E4410u;
            // 0x6e4414: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E4428u;
            goto label_6e4428;
        }
    }
    ctx->pc = 0x6E4418u;
    // 0x6e4418: 0x50660003  beql        $v1, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E4418u;
    {
        const bool branch_taken_0x6e4418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x6e4418) {
            ctx->pc = 0x6E441Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E4418u;
            // 0x6e441c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E4428u;
            goto label_6e4428;
        }
    }
    ctx->pc = 0x6E4420u;
label_6e4420:
    // 0x6e4420: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6e4420u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6e4424:
    // 0x6e4424: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x6e4424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_6e4428:
    // 0x6e4428: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E4428u;
    {
        const bool branch_taken_0x6e4428 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4428u;
        // 0x6e442c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4428) {
            ctx->pc = 0x6E4438u;
            goto label_6e4438;
        }
    }
    ctx->pc = 0x6E4430u;
    // 0x6e4430: 0x5620ffe7  bnel        $s1, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x6E4430u;
    {
        const bool branch_taken_0x6e4430 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e4430) {
            ctx->pc = 0x6E4434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E4430u;
            // 0x6e4434: 0x82030000  lb          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E43D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e43d0;
        }
    }
    ctx->pc = 0x6E4438u;
label_6e4438:
    // 0x6e4438: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6e4438u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e443c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e443cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e4440: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6e4440u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e4444: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e4444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e4448: 0x3e00008  jr          $ra
    ctx->pc = 0x6E4448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4448u;
        // 0x6e444c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E4448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E4450u;
    // 0x6e4450: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6e4450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6e4454: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6e4454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6e4458: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6e4458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6e445c: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x6e445cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4460: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6e4460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6e4464: 0x30b5ffff  andi        $s5, $a1, 0xFFFF
    ctx->pc = 0x6e4464u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6e4468: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6e4468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6e446c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6e446cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4470: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6e4470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6e4474: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6e4474u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4478: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6e4478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6e447c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x6e447cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4480: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6e4480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6e4484: 0x30d4ffff  andi        $s4, $a2, 0xFFFF
    ctx->pc = 0x6e4484u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x6e4488: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e4488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e448c: 0x2ea20021  sltiu       $v0, $s5, 0x21
    ctx->pc = 0x6e448cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x6e4490: 0x10400107  beqz        $v0, . + 4 + (0x107 << 2)
    ctx->pc = 0x6E4490u;
    {
        const bool branch_taken_0x6e4490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4490u;
        // 0x6e4494: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4490) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E4498u;
    // 0x6e4498: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6e4498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6e449c: 0x151880  sll         $v1, $s5, 2
    ctx->pc = 0x6e449cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x6e44a0: 0x2442ddf0  addiu       $v0, $v0, -0x2210
    ctx->pc = 0x6e44a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958576));
    // 0x6e44a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6e44a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6e44a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6e44a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6e44ac: 0x800008  jr          $a0
    ctx->pc = 0x6E44ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6E44B4u: goto label_6e44b4;
            case 0x6E44D4u: goto label_6e44d4;
            case 0x6E44F4u: goto label_6e44f4;
            case 0x6E4514u: goto label_6e4514;
            case 0x6E4534u: goto label_6e4534;
            case 0x6E4554u: goto label_6e4554;
            case 0x6E4574u: goto label_6e4574;
            case 0x6E4594u: goto label_6e4594;
            case 0x6E45B4u: goto label_6e45b4;
            case 0x6E45D4u: goto label_6e45d4;
            case 0x6E45F4u: goto label_6e45f4;
            case 0x6E4614u: goto label_6e4614;
            case 0x6E4634u: goto label_6e4634;
            case 0x6E4654u: goto label_6e4654;
            case 0x6E4674u: goto label_6e4674;
            case 0x6E4694u: goto label_6e4694;
            case 0x6E46B4u: goto label_6e46b4;
            case 0x6E46D4u: goto label_6e46d4;
            case 0x6E46F4u: goto label_6e46f4;
            case 0x6E4714u: goto label_6e4714;
            case 0x6E4734u: goto label_6e4734;
            case 0x6E4754u: goto label_6e4754;
            case 0x6E4774u: goto label_6e4774;
            case 0x6E4794u: goto label_6e4794;
            case 0x6E47B4u: goto label_6e47b4;
            case 0x6E47D4u: goto label_6e47d4;
            case 0x6E47F4u: goto label_6e47f4;
            case 0x6E4814u: goto label_6e4814;
            case 0x6E4834u: goto label_6e4834;
            case 0x6E4854u: goto label_6e4854;
            case 0x6E4874u: goto label_6e4874;
            case 0x6E4894u: goto label_6e4894;
            case 0x6E48B0u: goto label_6e48b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E44ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6E44B4u;
label_6e44b4:
    // 0x6e44b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e44b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e44b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e44b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e44bc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e44bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e44c0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e44c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e44c4: 0xc1a77c0  jal         func_69DF00
    ctx->pc = 0x6E44C4u;
    SET_GPR_U32(ctx, 31, 0x6E44CCu);
    ctx->pc = 0x6E44C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E44C4u;
    // 0x6e44c8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69DF00u, 0x6E44C4u, 0x6E44CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E44CCu;
label_6e44cc:
    // 0x6e44cc: 0x100000f8  b           . + 4 + (0xF8 << 2)
    ctx->pc = 0x6E44CCu;
    {
        const bool branch_taken_0x6e44cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E44D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E44CCu;
        // 0x6e44d0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e44cc) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E44D4u;
label_6e44d4:
    // 0x6e44d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e44d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e44d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e44d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e44dc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e44dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e44e0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e44e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e44e4: 0xc1a2b98  jal         func_68AE60
    ctx->pc = 0x6E44E4u;
    SET_GPR_U32(ctx, 31, 0x6E44ECu);
    ctx->pc = 0x6E44E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E44E4u;
    // 0x6e44e8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68AE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68AE60u, 0x6E44E4u, 0x6E44ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E44ECu;
label_6e44ec:
    // 0x6e44ec: 0x100000f0  b           . + 4 + (0xF0 << 2)
    ctx->pc = 0x6E44ECu;
    {
        const bool branch_taken_0x6e44ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E44F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E44ECu;
        // 0x6e44f0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e44ec) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E44F4u;
label_6e44f4:
    // 0x6e44f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e44f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e44f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e44f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e44fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e44fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4500: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e4500u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4504: 0xc1b14be  jal         func_6C52F8
    ctx->pc = 0x6E4504u;
    SET_GPR_U32(ctx, 31, 0x6E450Cu);
    ctx->pc = 0x6E4508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4504u;
    // 0x6e4508: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C52F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C52F8u, 0x6E4504u, 0x6E450Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E450Cu;
label_6e450c:
    // 0x6e450c: 0x100000e8  b           . + 4 + (0xE8 << 2)
    ctx->pc = 0x6E450Cu;
    {
        const bool branch_taken_0x6e450c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E450Cu;
        // 0x6e4510: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e450c) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E4514u;
label_6e4514:
    // 0x6e4514: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e4514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4518: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e4518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e451c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e451cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4520: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e4520u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4524: 0xc08f434  jal         func_23D0D0
    ctx->pc = 0x6E4524u;
    SET_GPR_U32(ctx, 31, 0x6E452Cu);
    ctx->pc = 0x6E4528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4524u;
    // 0x6e4528: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D0D0u, 0x6E4524u, 0x6E452Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E452Cu;
label_6e452c:
    // 0x6e452c: 0x100000e0  b           . + 4 + (0xE0 << 2)
    ctx->pc = 0x6E452Cu;
    {
        const bool branch_taken_0x6e452c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E452Cu;
        // 0x6e4530: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e452c) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E4534u;
label_6e4534:
    // 0x6e4534: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e4534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4538: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e4538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e453c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e453cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4540: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e4540u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4544: 0xc1b5bda  jal         func_6D6F68
    ctx->pc = 0x6E4544u;
    SET_GPR_U32(ctx, 31, 0x6E454Cu);
    ctx->pc = 0x6E4548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4544u;
    // 0x6e4548: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D6F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D6F68u, 0x6E4544u, 0x6E454Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E454Cu;
label_6e454c:
    // 0x6e454c: 0x100000d8  b           . + 4 + (0xD8 << 2)
    ctx->pc = 0x6E454Cu;
    {
        const bool branch_taken_0x6e454c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E454Cu;
        // 0x6e4550: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e454c) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E4554u;
label_6e4554:
    // 0x6e4554: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e4554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4558: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e4558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e455c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e455cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4560: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e4560u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4564: 0xc1a71b6  jal         func_69C6D8
    ctx->pc = 0x6E4564u;
    SET_GPR_U32(ctx, 31, 0x6E456Cu);
    ctx->pc = 0x6E4568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4564u;
    // 0x6e4568: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C6D8u, 0x6E4564u, 0x6E456Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E456Cu;
label_6e456c:
    // 0x6e456c: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x6E456Cu;
    {
        const bool branch_taken_0x6e456c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E456Cu;
        // 0x6e4570: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e456c) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E4574u;
label_6e4574:
    // 0x6e4574: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e4574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4578: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e4578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e457c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e457cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4580: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e4580u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4584: 0xc1b09a6  jal         func_6C2698
    ctx->pc = 0x6E4584u;
    SET_GPR_U32(ctx, 31, 0x6E458Cu);
    ctx->pc = 0x6E4588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4584u;
    // 0x6e4588: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2698u, 0x6E4584u, 0x6E458Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E458Cu;
label_6e458c:
    // 0x6e458c: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x6E458Cu;
    {
        const bool branch_taken_0x6e458c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E458Cu;
        // 0x6e4590: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e458c) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E4594u;
label_6e4594:
    // 0x6e4594: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e4594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4598: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e4598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e459c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e459cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e45a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e45a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e45a4: 0xc1b3714  jal         func_6CDC50
    ctx->pc = 0x6E45A4u;
    SET_GPR_U32(ctx, 31, 0x6E45ACu);
    ctx->pc = 0x6E45A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E45A4u;
    // 0x6e45a8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CDC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CDC50u, 0x6E45A4u, 0x6E45ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E45ACu;
label_6e45ac:
    // 0x6e45ac: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x6E45ACu;
    {
        const bool branch_taken_0x6e45ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E45B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E45ACu;
        // 0x6e45b0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e45ac) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E45B4u;
label_6e45b4:
    // 0x6e45b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e45b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e45b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e45b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e45bc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e45bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e45c0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e45c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e45c4: 0xc1a86b4  jal         func_6A1AD0
    ctx->pc = 0x6E45C4u;
    SET_GPR_U32(ctx, 31, 0x6E45CCu);
    ctx->pc = 0x6E45C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E45C4u;
    // 0x6e45c8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A1AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A1AD0u, 0x6E45C4u, 0x6E45CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E45CCu;
label_6e45cc:
    // 0x6e45cc: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x6E45CCu;
    {
        const bool branch_taken_0x6e45cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E45D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E45CCu;
        // 0x6e45d0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e45cc) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E45D4u;
label_6e45d4:
    // 0x6e45d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e45d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e45d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e45d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e45dc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e45dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e45e0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e45e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e45e4: 0xc1a86e8  jal         func_6A1BA0
    ctx->pc = 0x6E45E4u;
    SET_GPR_U32(ctx, 31, 0x6E45ECu);
    ctx->pc = 0x6E45E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E45E4u;
    // 0x6e45e8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A1BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A1BA0u, 0x6E45E4u, 0x6E45ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E45ECu;
label_6e45ec:
    // 0x6e45ec: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x6E45ECu;
    {
        const bool branch_taken_0x6e45ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E45F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E45ECu;
        // 0x6e45f0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e45ec) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E45F4u;
label_6e45f4:
    // 0x6e45f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e45f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e45f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e45f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e45fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e45fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4600: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e4600u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4604: 0xc1105d4  jal         func_441750
    ctx->pc = 0x6E4604u;
    SET_GPR_U32(ctx, 31, 0x6E460Cu);
    ctx->pc = 0x6E4608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4604u;
    // 0x6e4608: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441750u, 0x6E4604u, 0x6E460Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E460Cu;
label_6e460c:
    // 0x6e460c: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x6E460Cu;
    {
        const bool branch_taken_0x6e460c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E460Cu;
        // 0x6e4610: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e460c) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E4614u;
label_6e4614:
    // 0x6e4614: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e4614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4618: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e4618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e461c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e461cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4620: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e4620u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4624: 0xc1a4404  jal         func_691010
    ctx->pc = 0x6E4624u;
    SET_GPR_U32(ctx, 31, 0x6E462Cu);
    ctx->pc = 0x6E4628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4624u;
    // 0x6e4628: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x691010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x691010u, 0x6E4624u, 0x6E462Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E462Cu;
label_6e462c:
    // 0x6e462c: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x6E462Cu;
    {
        const bool branch_taken_0x6e462c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E462Cu;
        // 0x6e4630: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e462c) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E4634u;
label_6e4634:
    // 0x6e4634: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e4634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4638: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e4638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e463c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e463cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4640: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e4640u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4644: 0xc1a4490  jal         func_691240
    ctx->pc = 0x6E4644u;
    SET_GPR_U32(ctx, 31, 0x6E464Cu);
    ctx->pc = 0x6E4648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4644u;
    // 0x6e4648: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x691240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x691240u, 0x6E4644u, 0x6E464Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E464Cu;
label_6e464c:
    // 0x6e464c: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x6E464Cu;
    {
        const bool branch_taken_0x6e464c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E464Cu;
        // 0x6e4650: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e464c) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E4654u;
label_6e4654:
    // 0x6e4654: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e4654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4658: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e4658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e465c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e465cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4660: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e4660u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4664: 0xc1b019a  jal         func_6C0668
    ctx->pc = 0x6E4664u;
    SET_GPR_U32(ctx, 31, 0x6E466Cu);
    ctx->pc = 0x6E4668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4664u;
    // 0x6e4668: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0668u, 0x6E4664u, 0x6E466Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E466Cu;
label_6e466c:
    // 0x6e466c: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x6E466Cu;
    {
        const bool branch_taken_0x6e466c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E466Cu;
        // 0x6e4670: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e466c) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E4674u;
label_6e4674:
    // 0x6e4674: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e4674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4678: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e4678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e467c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e467cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4680: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e4680u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4684: 0xc08af1a  jal         func_22BC68
    ctx->pc = 0x6E4684u;
    SET_GPR_U32(ctx, 31, 0x6E468Cu);
    ctx->pc = 0x6E4688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4684u;
    // 0x6e4688: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BC68u, 0x6E4684u, 0x6E468Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E468Cu;
label_6e468c:
    // 0x6e468c: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x6E468Cu;
    {
        const bool branch_taken_0x6e468c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E468Cu;
        // 0x6e4690: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e468c) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E4694u;
label_6e4694:
    // 0x6e4694: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e4694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4698: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e4698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e469c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e469cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e46a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e46a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e46a4: 0xc0ae35e  jal         func_2B8D78
    ctx->pc = 0x6E46A4u;
    SET_GPR_U32(ctx, 31, 0x6E46ACu);
    ctx->pc = 0x6E46A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E46A4u;
    // 0x6e46a8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8D78u, 0x6E46A4u, 0x6E46ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E46ACu;
label_6e46ac:
    // 0x6e46ac: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x6E46ACu;
    {
        const bool branch_taken_0x6e46ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E46B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E46ACu;
        // 0x6e46b0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e46ac) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E46B4u;
label_6e46b4:
    // 0x6e46b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e46b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e46b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e46b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e46bc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e46bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e46c0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e46c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e46c4: 0xc08f100  jal         func_23C400
    ctx->pc = 0x6E46C4u;
    SET_GPR_U32(ctx, 31, 0x6E46CCu);
    ctx->pc = 0x6E46C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E46C4u;
    // 0x6e46c8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C400u, 0x6E46C4u, 0x6E46CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E46CCu;
label_6e46cc:
    // 0x6e46cc: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x6E46CCu;
    {
        const bool branch_taken_0x6e46cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E46D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E46CCu;
        // 0x6e46d0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e46cc) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E46D4u;
label_6e46d4:
    // 0x6e46d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e46d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e46d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e46d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e46dc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e46dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e46e0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e46e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e46e4: 0xc1ab942  jal         func_6AE508
    ctx->pc = 0x6E46E4u;
    SET_GPR_U32(ctx, 31, 0x6E46ECu);
    ctx->pc = 0x6E46E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E46E4u;
    // 0x6e46e8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AE508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AE508u, 0x6E46E4u, 0x6E46ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E46ECu;
label_6e46ec:
    // 0x6e46ec: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x6E46ECu;
    {
        const bool branch_taken_0x6e46ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E46F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E46ECu;
        // 0x6e46f0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e46ec) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E46F4u;
label_6e46f4:
    // 0x6e46f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e46f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e46f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e46f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e46fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e46fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4700: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e4700u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4704: 0xc1ab9c2  jal         func_6AE708
    ctx->pc = 0x6E4704u;
    SET_GPR_U32(ctx, 31, 0x6E470Cu);
    ctx->pc = 0x6E4708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4704u;
    // 0x6e4708: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AE708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AE708u, 0x6E4704u, 0x6E470Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E470Cu;
label_6e470c:
    // 0x6e470c: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x6E470Cu;
    {
        const bool branch_taken_0x6e470c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E470Cu;
        // 0x6e4710: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e470c) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E4714u;
label_6e4714:
    // 0x6e4714: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e4714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4718: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e4718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e471c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e471cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4720: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e4720u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4724: 0xc1b3c3c  jal         func_6CF0F0
    ctx->pc = 0x6E4724u;
    SET_GPR_U32(ctx, 31, 0x6E472Cu);
    ctx->pc = 0x6E4728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4724u;
    // 0x6e4728: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CF0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CF0F0u, 0x6E4724u, 0x6E472Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E472Cu;
label_6e472c:
    // 0x6e472c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x6E472Cu;
    {
        const bool branch_taken_0x6e472c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E472Cu;
        // 0x6e4730: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e472c) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E4734u;
label_6e4734:
    // 0x6e4734: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e4734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4738: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e4738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e473c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e473cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4740: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e4740u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4744: 0xc0aa0a0  jal         func_2A8280
    ctx->pc = 0x6E4744u;
    SET_GPR_U32(ctx, 31, 0x6E474Cu);
    ctx->pc = 0x6E4748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4744u;
    // 0x6e4748: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8280u, 0x6E4744u, 0x6E474Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E474Cu;
label_6e474c:
    // 0x6e474c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x6E474Cu;
    {
        const bool branch_taken_0x6e474c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E474Cu;
        // 0x6e4750: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e474c) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E4754u;
label_6e4754:
    // 0x6e4754: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e4754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4758: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e4758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e475c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e475cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4760: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e4760u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4764: 0xc1afc38  jal         func_6BF0E0
    ctx->pc = 0x6E4764u;
    SET_GPR_U32(ctx, 31, 0x6E476Cu);
    ctx->pc = 0x6E4768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4764u;
    // 0x6e4768: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BF0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF0E0u, 0x6E4764u, 0x6E476Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E476Cu;
label_6e476c:
    // 0x6e476c: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x6E476Cu;
    {
        const bool branch_taken_0x6e476c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E476Cu;
        // 0x6e4770: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e476c) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E4774u;
label_6e4774:
    // 0x6e4774: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e4774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4778: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e4778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e477c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e477cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4780: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e4780u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4784: 0xc10e9d4  jal         func_43A750
    ctx->pc = 0x6E4784u;
    SET_GPR_U32(ctx, 31, 0x6E478Cu);
    ctx->pc = 0x6E4788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4784u;
    // 0x6e4788: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43A750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A750u, 0x6E4784u, 0x6E478Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E478Cu;
label_6e478c:
    // 0x6e478c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x6E478Cu;
    {
        const bool branch_taken_0x6e478c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E478Cu;
        // 0x6e4790: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e478c) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E4794u;
label_6e4794:
    // 0x6e4794: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e4794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4798: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e4798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e479c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e479cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e47a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e47a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e47a4: 0xc10f9a6  jal         func_43E698
    ctx->pc = 0x6E47A4u;
    SET_GPR_U32(ctx, 31, 0x6E47ACu);
    ctx->pc = 0x6E47A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E47A4u;
    // 0x6e47a8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43E698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43E698u, 0x6E47A4u, 0x6E47ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E47ACu;
label_6e47ac:
    // 0x6e47ac: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x6E47ACu;
    {
        const bool branch_taken_0x6e47ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E47B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E47ACu;
        // 0x6e47b0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e47ac) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E47B4u;
label_6e47b4:
    // 0x6e47b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e47b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e47b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e47b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e47bc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e47bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e47c0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e47c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e47c4: 0xc10ed32  jal         func_43B4C8
    ctx->pc = 0x6E47C4u;
    SET_GPR_U32(ctx, 31, 0x6E47CCu);
    ctx->pc = 0x6E47C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E47C4u;
    // 0x6e47c8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B4C8u, 0x6E47C4u, 0x6E47CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E47CCu;
label_6e47cc:
    // 0x6e47cc: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x6E47CCu;
    {
        const bool branch_taken_0x6e47cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E47D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E47CCu;
        // 0x6e47d0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e47cc) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E47D4u;
label_6e47d4:
    // 0x6e47d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e47d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e47d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e47d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e47dc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e47dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e47e0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e47e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e47e4: 0xc1a7170  jal         func_69C5C0
    ctx->pc = 0x6E47E4u;
    SET_GPR_U32(ctx, 31, 0x6E47ECu);
    ctx->pc = 0x6E47E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E47E4u;
    // 0x6e47e8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C5C0u, 0x6E47E4u, 0x6E47ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E47ECu;
label_6e47ec:
    // 0x6e47ec: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6E47ECu;
    {
        const bool branch_taken_0x6e47ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E47F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E47ECu;
        // 0x6e47f0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e47ec) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E47F4u;
label_6e47f4:
    // 0x6e47f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e47f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e47f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e47f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e47fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e47fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4800: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e4800u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4804: 0xc1a44c4  jal         func_691310
    ctx->pc = 0x6E4804u;
    SET_GPR_U32(ctx, 31, 0x6E480Cu);
    ctx->pc = 0x6E4808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4804u;
    // 0x6e4808: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x691310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x691310u, 0x6E4804u, 0x6E480Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E480Cu;
label_6e480c:
    // 0x6e480c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x6E480Cu;
    {
        const bool branch_taken_0x6e480c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E480Cu;
        // 0x6e4810: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e480c) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E4814u;
label_6e4814:
    // 0x6e4814: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e4814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4818: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e4818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e481c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e481cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4820: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e4820u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4824: 0xc1a6e7a  jal         func_69B9E8
    ctx->pc = 0x6E4824u;
    SET_GPR_U32(ctx, 31, 0x6E482Cu);
    ctx->pc = 0x6E4828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4824u;
    // 0x6e4828: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69B9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B9E8u, 0x6E4824u, 0x6E482Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E482Cu;
label_6e482c:
    // 0x6e482c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x6E482Cu;
    {
        const bool branch_taken_0x6e482c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E482Cu;
        // 0x6e4830: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e482c) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E4834u;
label_6e4834:
    // 0x6e4834: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e4834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4838: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e4838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e483c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e483cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4840: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e4840u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4844: 0xc1a6bea  jal         func_69AFA8
    ctx->pc = 0x6E4844u;
    SET_GPR_U32(ctx, 31, 0x6E484Cu);
    ctx->pc = 0x6E4848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4844u;
    // 0x6e4848: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69AFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69AFA8u, 0x6E4844u, 0x6E484Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E484Cu;
label_6e484c:
    // 0x6e484c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6E484Cu;
    {
        const bool branch_taken_0x6e484c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E484Cu;
        // 0x6e4850: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e484c) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E4854u;
label_6e4854:
    // 0x6e4854: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e4854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4858: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e4858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e485c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e485cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4860: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e4860u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4864: 0xc08b632  jal         func_22D8C8
    ctx->pc = 0x6E4864u;
    SET_GPR_U32(ctx, 31, 0x6E486Cu);
    ctx->pc = 0x6E4868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4864u;
    // 0x6e4868: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D8C8u, 0x6E4864u, 0x6E486Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E486Cu;
label_6e486c:
    // 0x6e486c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6E486Cu;
    {
        const bool branch_taken_0x6e486c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E486Cu;
        // 0x6e4870: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e486c) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E4874u;
label_6e4874:
    // 0x6e4874: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e4874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4878: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e4878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e487c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e487cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4880: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e4880u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4884: 0xc093986  jal         func_24E618
    ctx->pc = 0x6E4884u;
    SET_GPR_U32(ctx, 31, 0x6E488Cu);
    ctx->pc = 0x6E4888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4884u;
    // 0x6e4888: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E618u, 0x6E4884u, 0x6E488Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E488Cu;
label_6e488c:
    // 0x6e488c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6E488Cu;
    {
        const bool branch_taken_0x6e488c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E488Cu;
        // 0x6e4890: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e488c) {
            ctx->pc = 0x6E48B0u;
            goto label_6e48b0;
        }
    }
    ctx->pc = 0x6E4894u;
label_6e4894:
    // 0x6e4894: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e4894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4898: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e4898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e489c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e489cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e48a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e48a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e48a4: 0xc10faa6  jal         func_43EA98
    ctx->pc = 0x6E48A4u;
    SET_GPR_U32(ctx, 31, 0x6E48ACu);
    ctx->pc = 0x6E48A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E48A4u;
    // 0x6e48a8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43EA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43EA98u, 0x6E48A4u, 0x6E48ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E48ACu;
label_6e48ac:
    // 0x6e48ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6e48acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6e48b0:
    // 0x6e48b0: 0x54a007fd  bnel        $a1, $zero, . + 4 + (0x7FD << 2)
    ctx->pc = 0x6E48B0u;
    {
        const bool branch_taken_0x6e48b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e48b0) {
            ctx->pc = 0x6E48B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E48B0u;
            // 0x6e48b4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E48B8u;
    // 0x6e48b8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6e48b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6e48bc: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x6e48bcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6e48c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E48C0u;
    {
        const bool branch_taken_0x6e48c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E48C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E48C0u;
        // 0x6e48c4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e48c0) {
            ctx->pc = 0x6E48D4u;
            goto label_6e48d4;
        }
    }
    ctx->pc = 0x6E48C8u;
    // 0x6e48c8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x6e48c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6e48cc: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x6e48ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x6e48d0: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x6e48d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_6e48d4:
    // 0x6e48d4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E48D4u;
    {
        const bool branch_taken_0x6e48d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E48D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E48D4u;
        // 0x6e48d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e48d4) {
            ctx->pc = 0x6E48F8u;
            goto label_6e48f8;
        }
    }
    ctx->pc = 0x6E48DCu;
    // 0x6e48dc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6e48dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e48e0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6e48e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e48e4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e48e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e48e8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6e48e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e48ec: 0xc115564  jal         func_455590
    ctx->pc = 0x6E48ECu;
    SET_GPR_U32(ctx, 31, 0x6E48F4u);
    ctx->pc = 0x6E48F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E48ECu;
    // 0x6e48f0: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x455590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x455590u, 0x6E48ECu, 0x6E48F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E48F4u;
label_6e48f4:
    // 0x6e48f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6e48f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6e48f8:
    // 0x6e48f8: 0x54a007eb  bnel        $a1, $zero, . + 4 + (0x7EB << 2)
    ctx->pc = 0x6E48F8u;
    {
        const bool branch_taken_0x6e48f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e48f8) {
            ctx->pc = 0x6E48FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E48F8u;
            // 0x6e48fc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4900u;
    // 0x6e4900: 0x2623fffe  addiu       $v1, $s1, -0x2
    ctx->pc = 0x6e4900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
    // 0x6e4904: 0x2c620283  sltiu       $v0, $v1, 0x283
    ctx->pc = 0x6e4904u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)643) ? 1 : 0);
    // 0x6e4908: 0x104007e6  beqz        $v0, . + 4 + (0x7E6 << 2)
    ctx->pc = 0x6E4908u;
    {
        const bool branch_taken_0x6e4908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4908u;
        // 0x6e490c: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4908) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4910u;
    // 0x6e4910: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6e4910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6e4914: 0x2442de80  addiu       $v0, $v0, -0x2180
    ctx->pc = 0x6e4914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958720));
    // 0x6e4918: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6e4918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6e491c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6e491cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6e4920: 0x800008  jr          $a0
    ctx->pc = 0x6E4920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6E4928u: goto label_6e4928;
            case 0x6E4950u: goto label_6e4950;
            case 0x6E4960u: goto label_6e4960;
            case 0x6E4970u: goto label_6e4970;
            case 0x6E4984u: goto label_6e4984;
            case 0x6E49A8u: goto label_6e49a8;
            case 0x6E49BCu: goto label_6e49bc;
            case 0x6E49CCu: goto label_6e49cc;
            case 0x6E49F4u: goto label_6e49f4;
            case 0x6E4A04u: goto label_6e4a04;
            case 0x6E4A14u: goto label_6e4a14;
            case 0x6E4A24u: goto label_6e4a24;
            case 0x6E4A34u: goto label_6e4a34;
            case 0x6E4A44u: goto label_6e4a44;
            case 0x6E4A54u: goto label_6e4a54;
            case 0x6E4A64u: goto label_6e4a64;
            case 0x6E4A84u: goto label_6e4a84;
            case 0x6E4A90u: goto label_6e4a90;
            case 0x6E4AB0u: goto label_6e4ab0;
            case 0x6E4AD0u: goto label_6e4ad0;
            case 0x6E4AF0u: goto label_6e4af0;
            case 0x6E4B10u: goto label_6e4b10;
            case 0x6E4B30u: goto label_6e4b30;
            case 0x6E4B50u: goto label_6e4b50;
            case 0x6E4B60u: goto label_6e4b60;
            case 0x6E4B70u: goto label_6e4b70;
            case 0x6E4B80u: goto label_6e4b80;
            case 0x6E4B90u: goto label_6e4b90;
            case 0x6E4BB0u: goto label_6e4bb0;
            case 0x6E4BD0u: goto label_6e4bd0;
            case 0x6E4BE0u: goto label_6e4be0;
            case 0x6E4BF0u: goto label_6e4bf0;
            case 0x6E4C00u: goto label_6e4c00;
            case 0x6E4C10u: goto label_6e4c10;
            case 0x6E4C20u: goto label_6e4c20;
            case 0x6E4C30u: goto label_6e4c30;
            case 0x6E4C40u: goto label_6e4c40;
            case 0x6E4C6Cu: goto label_6e4c6c;
            case 0x6E4C88u: goto label_6e4c88;
            case 0x6E4CA4u: goto label_6e4ca4;
            case 0x6E4CC0u: goto label_6e4cc0;
            case 0x6E4CDCu: goto label_6e4cdc;
            case 0x6E4CF8u: goto label_6e4cf8;
            case 0x6E4D14u: goto label_6e4d14;
            case 0x6E4D1Cu: goto label_6e4d1c;
            case 0x6E4D34u: goto label_6e4d34;
            case 0x6E4D3Cu: goto label_6e4d3c;
            case 0x6E4D48u: goto label_6e4d48;
            case 0x6E4D58u: goto label_6e4d58;
            case 0x6E4D78u: goto label_6e4d78;
            case 0x6E4D98u: goto label_6e4d98;
            case 0x6E4DC0u: goto label_6e4dc0;
            case 0x6E4DECu: goto label_6e4dec;
            case 0x6E4E18u: goto label_6e4e18;
            case 0x6E4E44u: goto label_6e4e44;
            case 0x6E4E68u: goto label_6e4e68;
            case 0x6E4E8Cu: goto label_6e4e8c;
            case 0x6E4EB0u: goto label_6e4eb0;
            case 0x6E4ED4u: goto label_6e4ed4;
            case 0x6E4EF8u: goto label_6e4ef8;
            case 0x6E4F08u: goto label_6e4f08;
            case 0x6E4F18u: goto label_6e4f18;
            case 0x6E4F38u: goto label_6e4f38;
            case 0x6E4F58u: goto label_6e4f58;
            case 0x6E4F78u: goto label_6e4f78;
            case 0x6E4F98u: goto label_6e4f98;
            case 0x6E4FACu: goto label_6e4fac;
            case 0x6E4FBCu: goto label_6e4fbc;
            case 0x6E4FFCu: goto label_6e4ffc;
            case 0x6E5038u: goto label_6e5038;
            case 0x6E5058u: goto label_6e5058;
            case 0x6E5078u: goto label_6e5078;
            case 0x6E5088u: goto label_6e5088;
            case 0x6E50A8u: goto label_6e50a8;
            case 0x6E50B8u: goto label_6e50b8;
            case 0x6E50C8u: goto label_6e50c8;
            case 0x6E50D8u: goto label_6e50d8;
            case 0x6E50E8u: goto label_6e50e8;
            case 0x6E50FCu: goto label_6e50fc;
            case 0x6E510Cu: goto label_6e510c;
            case 0x6E5120u: goto label_6e5120;
            case 0x6E5140u: goto label_6e5140;
            case 0x6E5154u: goto label_6e5154;
            case 0x6E5168u: goto label_6e5168;
            case 0x6E5178u: goto label_6e5178;
            case 0x6E5188u: goto label_6e5188;
            case 0x6E5198u: goto label_6e5198;
            case 0x6E51BCu: goto label_6e51bc;
            case 0x6E51FCu: goto label_6e51fc;
            case 0x6E520Cu: goto label_6e520c;
            case 0x6E521Cu: goto label_6e521c;
            case 0x6E522Cu: goto label_6e522c;
            case 0x6E5290u: goto label_6e5290;
            case 0x6E52A0u: goto label_6e52a0;
            case 0x6E52B0u: goto label_6e52b0;
            case 0x6E52E8u: goto label_6e52e8;
            case 0x6E5348u: goto label_6e5348;
            case 0x6E5358u: goto label_6e5358;
            case 0x6E536Cu: goto label_6e536c;
            case 0x6E537Cu: goto label_6e537c;
            case 0x6E538Cu: goto label_6e538c;
            case 0x6E539Cu: goto label_6e539c;
            case 0x6E53ACu: goto label_6e53ac;
            case 0x6E53BCu: goto label_6e53bc;
            case 0x6E53CCu: goto label_6e53cc;
            case 0x6E53E0u: goto label_6e53e0;
            case 0x6E53F0u: goto label_6e53f0;
            case 0x6E5400u: goto label_6e5400;
            case 0x6E5414u: goto label_6e5414;
            case 0x6E5424u: goto label_6e5424;
            case 0x6E5438u: goto label_6e5438;
            case 0x6E5448u: goto label_6e5448;
            case 0x6E5458u: goto label_6e5458;
            case 0x6E5468u: goto label_6e5468;
            case 0x6E5478u: goto label_6e5478;
            case 0x6E549Cu: goto label_6e549c;
            case 0x6E54B0u: goto label_6e54b0;
            case 0x6E54C8u: goto label_6e54c8;
            case 0x6E54E4u: goto label_6e54e4;
            case 0x6E5500u: goto label_6e5500;
            case 0x6E554Cu: goto label_6e554c;
            case 0x6E5590u: goto label_6e5590;
            case 0x6E55A4u: goto label_6e55a4;
            case 0x6E55BCu: goto label_6e55bc;
            case 0x6E55F0u: goto label_6e55f0;
            case 0x6E55FCu: goto label_6e55fc;
            case 0x6E5608u: goto label_6e5608;
            case 0x6E5610u: goto label_6e5610;
            case 0x6E5618u: goto label_6e5618;
            case 0x6E5648u: goto label_6e5648;
            case 0x6E5650u: goto label_6e5650;
            case 0x6E5660u: goto label_6e5660;
            case 0x6E5670u: goto label_6e5670;
            case 0x6E5680u: goto label_6e5680;
            case 0x6E5690u: goto label_6e5690;
            case 0x6E56A0u: goto label_6e56a0;
            case 0x6E56B0u: goto label_6e56b0;
            case 0x6E56C4u: goto label_6e56c4;
            case 0x6E56E8u: goto label_6e56e8;
            case 0x6E56F8u: goto label_6e56f8;
            case 0x6E5700u: goto label_6e5700;
            case 0x6E5710u: goto label_6e5710;
            case 0x6E5720u: goto label_6e5720;
            case 0x6E5730u: goto label_6e5730;
            case 0x6E5740u: goto label_6e5740;
            case 0x6E5750u: goto label_6e5750;
            case 0x6E5764u: goto label_6e5764;
            case 0x6E5774u: goto label_6e5774;
            case 0x6E577Cu: goto label_6e577c;
            case 0x6E578Cu: goto label_6e578c;
            case 0x6E5798u: goto label_6e5798;
            case 0x6E57A8u: goto label_6e57a8;
            case 0x6E57C0u: goto label_6e57c0;
            case 0x6E57D4u: goto label_6e57d4;
            case 0x6E5808u: goto label_6e5808;
            case 0x6E5814u: goto label_6e5814;
            case 0x6E5824u: goto label_6e5824;
            case 0x6E5894u: goto label_6e5894;
            case 0x6E58A4u: goto label_6e58a4;
            case 0x6E58B8u: goto label_6e58b8;
            case 0x6E58C8u: goto label_6e58c8;
            case 0x6E58E0u: goto label_6e58e0;
            case 0x6E58F8u: goto label_6e58f8;
            case 0x6E5908u: goto label_6e5908;
            case 0x6E591Cu: goto label_6e591c;
            case 0x6E592Cu: goto label_6e592c;
            case 0x6E593Cu: goto label_6e593c;
            case 0x6E5954u: goto label_6e5954;
            case 0x6E5964u: goto label_6e5964;
            case 0x6E596Cu: goto label_6e596c;
            case 0x6E5980u: goto label_6e5980;
            case 0x6E59A8u: goto label_6e59a8;
            case 0x6E59B8u: goto label_6e59b8;
            case 0x6E59C8u: goto label_6e59c8;
            case 0x6E59E4u: goto label_6e59e4;
            case 0x6E5A00u: goto label_6e5a00;
            case 0x6E5A10u: goto label_6e5a10;
            case 0x6E5A20u: goto label_6e5a20;
            case 0x6E5A40u: goto label_6e5a40;
            case 0x6E5A68u: goto label_6e5a68;
            case 0x6E5A78u: goto label_6e5a78;
            case 0x6E5A88u: goto label_6e5a88;
            case 0x6E5A98u: goto label_6e5a98;
            case 0x6E5AA8u: goto label_6e5aa8;
            case 0x6E5AB8u: goto label_6e5ab8;
            case 0x6E5AD4u: goto label_6e5ad4;
            case 0x6E5B20u: goto label_6e5b20;
            case 0x6E5B30u: goto label_6e5b30;
            case 0x6E5B40u: goto label_6e5b40;
            case 0x6E5B50u: goto label_6e5b50;
            case 0x6E5B60u: goto label_6e5b60;
            case 0x6E5B80u: goto label_6e5b80;
            case 0x6E5B90u: goto label_6e5b90;
            case 0x6E5BA4u: goto label_6e5ba4;
            case 0x6E5BBCu: goto label_6e5bbc;
            case 0x6E5BE8u: goto label_6e5be8;
            case 0x6E5BF8u: goto label_6e5bf8;
            case 0x6E5C04u: goto label_6e5c04;
            case 0x6E5C0Cu: goto label_6e5c0c;
            case 0x6E5C30u: goto label_6e5c30;
            case 0x6E5C40u: goto label_6e5c40;
            case 0x6E5C58u: goto label_6e5c58;
            case 0x6E5C68u: goto label_6e5c68;
            case 0x6E5C78u: goto label_6e5c78;
            case 0x6E5C80u: goto label_6e5c80;
            case 0x6E5C9Cu: goto label_6e5c9c;
            case 0x6E5CC0u: goto label_6e5cc0;
            case 0x6E5D1Cu: goto label_6e5d1c;
            case 0x6E5D2Cu: goto label_6e5d2c;
            case 0x6E5D58u: goto label_6e5d58;
            case 0x6E5D68u: goto label_6e5d68;
            case 0x6E5D74u: goto label_6e5d74;
            case 0x6E5D7Cu: goto label_6e5d7c;
            case 0x6E5D90u: goto label_6e5d90;
            case 0x6E5DBCu: goto label_6e5dbc;
            case 0x6E5DD8u: goto label_6e5dd8;
            case 0x6E5E14u: goto label_6e5e14;
            case 0x6E5E24u: goto label_6e5e24;
            case 0x6E5E9Cu: goto label_6e5e9c;
            case 0x6E5EFCu: goto label_6e5efc;
            case 0x6E5F24u: goto label_6e5f24;
            case 0x6E5F34u: goto label_6e5f34;
            case 0x6E5F58u: goto label_6e5f58;
            case 0x6E5F78u: goto label_6e5f78;
            case 0x6E5F8Cu: goto label_6e5f8c;
            case 0x6E5FA4u: goto label_6e5fa4;
            case 0x6E5FBCu: goto label_6e5fbc;
            case 0x6E5FCCu: goto label_6e5fcc;
            case 0x6E5FDCu: goto label_6e5fdc;
            case 0x6E5FFCu: goto label_6e5ffc;
            case 0x6E600Cu: goto label_6e600c;
            case 0x6E6020u: goto label_6e6020;
            case 0x6E6028u: goto label_6e6028;
            case 0x6E603Cu: goto label_6e603c;
            case 0x6E6068u: goto label_6e6068;
            case 0x6E6080u: goto label_6e6080;
            case 0x6E6090u: goto label_6e6090;
            case 0x6E60A0u: goto label_6e60a0;
            case 0x6E60C0u: goto label_6e60c0;
            case 0x6E60D8u: goto label_6e60d8;
            case 0x6E60E8u: goto label_6e60e8;
            case 0x6E6104u: goto label_6e6104;
            case 0x6E6128u: goto label_6e6128;
            case 0x6E613Cu: goto label_6e613c;
            case 0x6E6168u: goto label_6e6168;
            case 0x6E6180u: goto label_6e6180;
            case 0x6E6190u: goto label_6e6190;
            case 0x6E6198u: goto label_6e6198;
            case 0x6E61A8u: goto label_6e61a8;
            case 0x6E61B8u: goto label_6e61b8;
            case 0x6E61C8u: goto label_6e61c8;
            case 0x6E61D8u: goto label_6e61d8;
            case 0x6E61E8u: goto label_6e61e8;
            case 0x6E61F8u: goto label_6e61f8;
            case 0x6E620Cu: goto label_6e620c;
            case 0x6E621Cu: goto label_6e621c;
            case 0x6E622Cu: goto label_6e622c;
            case 0x6E623Cu: goto label_6e623c;
            case 0x6E624Cu: goto label_6e624c;
            case 0x6E6264u: goto label_6e6264;
            case 0x6E6274u: goto label_6e6274;
            case 0x6E6284u: goto label_6e6284;
            case 0x6E6294u: goto label_6e6294;
            case 0x6E62A4u: goto label_6e62a4;
            case 0x6E62B4u: goto label_6e62b4;
            case 0x6E62D0u: goto label_6e62d0;
            case 0x6E62F0u: goto label_6e62f0;
            case 0x6E6310u: goto label_6e6310;
            case 0x6E632Cu: goto label_6e632c;
            case 0x6E633Cu: goto label_6e633c;
            case 0x6E6354u: goto label_6e6354;
            case 0x6E6364u: goto label_6e6364;
            case 0x6E6380u: goto label_6e6380;
            case 0x6E639Cu: goto label_6e639c;
            case 0x6E63ACu: goto label_6e63ac;
            case 0x6E63BCu: goto label_6e63bc;
            case 0x6E63C4u: goto label_6e63c4;
            case 0x6E63D4u: goto label_6e63d4;
            case 0x6E63E4u: goto label_6e63e4;
            case 0x6E63ECu: goto label_6e63ec;
            case 0x6E6400u: goto label_6e6400;
            case 0x6E647Cu: goto label_6e647c;
            case 0x6E648Cu: goto label_6e648c;
            case 0x6E64A8u: goto label_6e64a8;
            case 0x6E64C4u: goto label_6e64c4;
            case 0x6E64FCu: goto label_6e64fc;
            case 0x6E6528u: goto label_6e6528;
            case 0x6E6538u: goto label_6e6538;
            case 0x6E6554u: goto label_6e6554;
            case 0x6E6564u: goto label_6e6564;
            case 0x6E6584u: goto label_6e6584;
            case 0x6E65A0u: goto label_6e65a0;
            case 0x6E65BCu: goto label_6e65bc;
            case 0x6E65DCu: goto label_6e65dc;
            case 0x6E65FCu: goto label_6e65fc;
            case 0x6E6634u: goto label_6e6634;
            case 0x6E6644u: goto label_6e6644;
            case 0x6E6654u: goto label_6e6654;
            case 0x6E6664u: goto label_6e6664;
            case 0x6E6674u: goto label_6e6674;
            case 0x6E6684u: goto label_6e6684;
            case 0x6E6694u: goto label_6e6694;
            case 0x6E66A4u: goto label_6e66a4;
            case 0x6E66C8u: goto label_6e66c8;
            case 0x6E66D0u: goto label_6e66d0;
            case 0x6E66E0u: goto label_6e66e0;
            case 0x6E6700u: goto label_6e6700;
            case 0x6E6724u: goto label_6e6724;
            case 0x6E674Cu: goto label_6e674c;
            case 0x6E6760u: goto label_6e6760;
            case 0x6E67BCu: goto label_6e67bc;
            case 0x6E6810u: goto label_6e6810;
            case 0x6E6864u: goto label_6e6864;
            case 0x6E6874u: goto label_6e6874;
            case 0x6E6888u: goto label_6e6888;
            case 0x6E6898u: goto label_6e6898;
            case 0x6E68A4u: goto label_6e68a4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E4920u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6E4928u;
label_6e4928:
    // 0x6e4928: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6e4928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6e492c: 0x8c42a500  lw          $v0, -0x5B00($v0)
    ctx->pc = 0x6e492cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A500u));
    // 0x6e4930: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E4930u;
    {
        const bool branch_taken_0x6e4930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E4934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4930u;
        // 0x6e4934: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4930) {
            ctx->pc = 0x6E4948u;
            goto label_6e4948;
        }
    }
    ctx->pc = 0x6E4938u;
    // 0x6e4938: 0xc11b7e4  jal         func_46DF90
    ctx->pc = 0x6E4938u;
    SET_GPR_U32(ctx, 31, 0x6E4940u);
    ctx->pc = 0x46DF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF90u, 0x6E4938u, 0x6E4940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4940u;
label_6e4940:
    // 0x6e4940: 0x504007d8  beql        $v0, $zero, . + 4 + (0x7D8 << 2)
    ctx->pc = 0x6E4940u;
    {
        const bool branch_taken_0x6e4940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e4940) {
            ctx->pc = 0x6E4944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E4940u;
            // 0x6e4944: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4948u;
label_6e4948:
    // 0x6e4948: 0x100003d0  b           . + 4 + (0x3D0 << 2)
    ctx->pc = 0x6E4948u;
    {
        const bool branch_taken_0x6e4948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4948u;
        // 0x6e494c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4948) {
            ctx->pc = 0x6E588Cu;
            goto label_6e588c;
        }
    }
    ctx->pc = 0x6E4950u;
label_6e4950:
    // 0x6e4950: 0xc154c24  jal         func_553090
    ctx->pc = 0x6E4950u;
    SET_GPR_U32(ctx, 31, 0x6E4958u);
    ctx->pc = 0x553090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553090u, 0x6E4950u, 0x6E4958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4958u;
label_6e4958:
    // 0x6e4958: 0x100007d2  b           . + 4 + (0x7D2 << 2)
    ctx->pc = 0x6E4958u;
    {
        const bool branch_taken_0x6e4958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4958u;
        // 0x6e495c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4958) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4960u;
label_6e4960:
    // 0x6e4960: 0xc0743bc  jal         func_1D0EF0
    ctx->pc = 0x6E4960u;
    SET_GPR_U32(ctx, 31, 0x6E4968u);
    ctx->pc = 0x6E4964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4960u;
    // 0x6e4964: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF0u, 0x6E4960u, 0x6E4968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4968u;
label_6e4968:
    // 0x6e4968: 0x100007cf  b           . + 4 + (0x7CF << 2)
    ctx->pc = 0x6E4968u;
    {
        const bool branch_taken_0x6e4968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4968u;
        // 0x6e496c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4968) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4970u;
label_6e4970:
    // 0x6e4970: 0x96450008  lhu         $a1, 0x8($s2)
    ctx->pc = 0x6e4970u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e4974: 0xc1bd576  jal         func_6F55D8
    ctx->pc = 0x6E4974u;
    SET_GPR_U32(ctx, 31, 0x6E497Cu);
    ctx->pc = 0x6E4978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4974u;
    // 0x6e4978: 0x96440004  lhu         $a0, 0x4($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F55D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F55D8u, 0x6E4974u, 0x6E497Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E497Cu;
label_6e497c:
    // 0x6e497c: 0x100007c9  b           . + 4 + (0x7C9 << 2)
    ctx->pc = 0x6E497Cu;
    {
        const bool branch_taken_0x6e497c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E497Cu;
        // 0x6e4980: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e497c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4984u;
label_6e4984:
    // 0x6e4984: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x6e4984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x6e4988: 0x96450008  lhu         $a1, 0x8($s2)
    ctx->pc = 0x6e4988u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e498c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6e498cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4990: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6e4990u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4994: 0x96440004  lhu         $a0, 0x4($s2)
    ctx->pc = 0x6e4994u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4998: 0xc1bd596  jal         func_6F5658
    ctx->pc = 0x6E4998u;
    SET_GPR_U32(ctx, 31, 0x6E49A0u);
    ctx->pc = 0x6E499Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4998u;
    // 0x6e499c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5658u, 0x6E4998u, 0x6E49A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E49A0u;
label_6e49a0:
    // 0x6e49a0: 0x100007c1  b           . + 4 + (0x7C1 << 2)
    ctx->pc = 0x6E49A0u;
    {
        const bool branch_taken_0x6e49a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E49A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E49A0u;
        // 0x6e49a4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e49a0) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E49A8u;
label_6e49a8:
    // 0x6e49a8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e49a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e49ac: 0xc1a466a  jal         func_6919A8
    ctx->pc = 0x6E49ACu;
    SET_GPR_U32(ctx, 31, 0x6E49B4u);
    ctx->pc = 0x6E49B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E49ACu;
    // 0x6e49b0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6919A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6919A8u, 0x6E49ACu, 0x6E49B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E49B4u;
label_6e49b4:
    // 0x6e49b4: 0x100007bc  b           . + 4 + (0x7BC << 2)
    ctx->pc = 0x6E49B4u;
    {
        const bool branch_taken_0x6e49b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E49B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E49B4u;
        // 0x6e49b8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e49b4) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E49BCu;
label_6e49bc:
    // 0x6e49bc: 0xc1a467e  jal         func_6919F8
    ctx->pc = 0x6E49BCu;
    SET_GPR_U32(ctx, 31, 0x6E49C4u);
    ctx->pc = 0x6919F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6919F8u, 0x6E49BCu, 0x6E49C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E49C4u;
label_6e49c4:
    // 0x6e49c4: 0x100007b7  b           . + 4 + (0x7B7 << 2)
    ctx->pc = 0x6E49C4u;
    {
        const bool branch_taken_0x6e49c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E49C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E49C4u;
        // 0x6e49c8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e49c4) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E49CCu;
label_6e49cc:
    // 0x6e49cc: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e49ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e49d0: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x6e49d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e49d4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e49d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e49d8: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6e49d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e49dc: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x6e49dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6e49e0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e49e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e49e4: 0xc1a4686  jal         func_691A18
    ctx->pc = 0x6E49E4u;
    SET_GPR_U32(ctx, 31, 0x6E49ECu);
    ctx->pc = 0x6E49E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E49E4u;
    // 0x6e49e8: 0x8c660008  lw          $a2, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x691A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x691A18u, 0x6E49E4u, 0x6E49ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E49ECu;
label_6e49ec:
    // 0x6e49ec: 0x100007ae  b           . + 4 + (0x7AE << 2)
    ctx->pc = 0x6E49ECu;
    {
        const bool branch_taken_0x6e49ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E49F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E49ECu;
        // 0x6e49f0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e49ec) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E49F4u;
label_6e49f4:
    // 0x6e49f4: 0xc1a388e  jal         func_68E238
    ctx->pc = 0x6E49F4u;
    SET_GPR_U32(ctx, 31, 0x6E49FCu);
    ctx->pc = 0x6E49F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E49F4u;
    // 0x6e49f8: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E238u, 0x6E49F4u, 0x6E49FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E49FCu;
label_6e49fc:
    // 0x6e49fc: 0x100007aa  b           . + 4 + (0x7AA << 2)
    ctx->pc = 0x6E49FCu;
    {
        const bool branch_taken_0x6e49fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E49FCu;
        // 0x6e4a00: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e49fc) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4A04u;
label_6e4a04:
    // 0x6e4a04: 0xc1a38a0  jal         func_68E280
    ctx->pc = 0x6E4A04u;
    SET_GPR_U32(ctx, 31, 0x6E4A0Cu);
    ctx->pc = 0x6E4A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4A04u;
    // 0x6e4a08: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68E280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E280u, 0x6E4A04u, 0x6E4A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4A0Cu;
label_6e4a0c:
    // 0x6e4a0c: 0x100007a6  b           . + 4 + (0x7A6 << 2)
    ctx->pc = 0x6E4A0Cu;
    {
        const bool branch_taken_0x6e4a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4A0Cu;
        // 0x6e4a10: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4a0c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4A14u;
label_6e4a14:
    // 0x6e4a14: 0xc1a38d4  jal         func_68E350
    ctx->pc = 0x6E4A14u;
    SET_GPR_U32(ctx, 31, 0x6E4A1Cu);
    ctx->pc = 0x68E350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E350u, 0x6E4A14u, 0x6E4A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4A1Cu;
label_6e4a1c:
    // 0x6e4a1c: 0x100007a1  b           . + 4 + (0x7A1 << 2)
    ctx->pc = 0x6E4A1Cu;
    {
        const bool branch_taken_0x6e4a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4A1Cu;
        // 0x6e4a20: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4a1c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4A24u;
label_6e4a24:
    // 0x6e4a24: 0xc1b6b92  jal         func_6DAE48
    ctx->pc = 0x6E4A24u;
    SET_GPR_U32(ctx, 31, 0x6E4A2Cu);
    ctx->pc = 0x6E4A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4A24u;
    // 0x6e4a28: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DAE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DAE48u, 0x6E4A24u, 0x6E4A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4A2Cu;
label_6e4a2c:
    // 0x6e4a2c: 0x1000079e  b           . + 4 + (0x79E << 2)
    ctx->pc = 0x6E4A2Cu;
    {
        const bool branch_taken_0x6e4a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4A2Cu;
        // 0x6e4a30: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4a2c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4A34u;
label_6e4a34:
    // 0x6e4a34: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x6E4A34u;
    SET_GPR_U32(ctx, 31, 0x6E4A3Cu);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x6E4A34u, 0x6E4A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4A3Cu;
label_6e4a3c:
    // 0x6e4a3c: 0x10000799  b           . + 4 + (0x799 << 2)
    ctx->pc = 0x6E4A3Cu;
    {
        const bool branch_taken_0x6e4a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4A3Cu;
        // 0x6e4a40: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4a3c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4A44u;
label_6e4a44:
    // 0x6e4a44: 0xc1b87c8  jal         func_6E1F20
    ctx->pc = 0x6E4A44u;
    SET_GPR_U32(ctx, 31, 0x6E4A4Cu);
    ctx->pc = 0x6E1F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1F20u, 0x6E4A44u, 0x6E4A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4A4Cu;
label_6e4a4c:
    // 0x6e4a4c: 0x10000795  b           . + 4 + (0x795 << 2)
    ctx->pc = 0x6E4A4Cu;
    {
        const bool branch_taken_0x6e4a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4A4Cu;
        // 0x6e4a50: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4a4c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4A54u;
label_6e4a54:
    // 0x6e4a54: 0xc1b87da  jal         func_6E1F68
    ctx->pc = 0x6E4A54u;
    SET_GPR_U32(ctx, 31, 0x6E4A5Cu);
    ctx->pc = 0x6E1F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1F68u, 0x6E4A54u, 0x6E4A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4A5Cu;
label_6e4a5c:
    // 0x6e4a5c: 0x10000791  b           . + 4 + (0x791 << 2)
    ctx->pc = 0x6E4A5Cu;
    {
        const bool branch_taken_0x6e4a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4A5Cu;
        // 0x6e4a60: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4a5c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4A64u;
label_6e4a64:
    // 0x6e4a64: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e4a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4a68: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e4a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4a6c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e4a6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4a70: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e4a70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4a74: 0xc1b87ec  jal         func_6E1FB0
    ctx->pc = 0x6E4A74u;
    SET_GPR_U32(ctx, 31, 0x6E4A7Cu);
    ctx->pc = 0x6E4A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4A74u;
    // 0x6e4a78: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1FB0u, 0x6E4A74u, 0x6E4A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4A7Cu;
label_6e4a7c:
    // 0x6e4a7c: 0x1000078a  b           . + 4 + (0x78A << 2)
    ctx->pc = 0x6E4A7Cu;
    {
        const bool branch_taken_0x6e4a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4A7Cu;
        // 0x6e4a80: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4a7c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4A84u;
label_6e4a84:
    // 0x6e4a84: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e4a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4a88: 0x10000571  b           . + 4 + (0x571 << 2)
    ctx->pc = 0x6E4A88u;
    {
        const bool branch_taken_0x6e4a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4A88u;
        // 0x6e4a8c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4a88) {
            ctx->pc = 0x6E6050u;
            goto label_6e6050;
        }
    }
    ctx->pc = 0x6E4A90u;
label_6e4a90:
    // 0x6e4a90: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e4a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4a94: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e4a94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4a98: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e4a98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4a9c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e4a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4aa0: 0xc1b8f70  jal         func_6E3DC0
    ctx->pc = 0x6E4AA0u;
    SET_GPR_U32(ctx, 31, 0x6E4AA8u);
    ctx->pc = 0x6E4AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4AA0u;
    // 0x6e4aa4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3DC0u, 0x6E4AA0u, 0x6E4AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4AA8u;
label_6e4aa8:
    // 0x6e4aa8: 0x1000077f  b           . + 4 + (0x77F << 2)
    ctx->pc = 0x6E4AA8u;
    {
        const bool branch_taken_0x6e4aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4AA8u;
        // 0x6e4aac: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4aa8) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4AB0u;
label_6e4ab0:
    // 0x6e4ab0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e4ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4ab4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e4ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4ab8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e4ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4abc: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e4abcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4ac0: 0xc1b8f8e  jal         func_6E3E38
    ctx->pc = 0x6E4AC0u;
    SET_GPR_U32(ctx, 31, 0x6E4AC8u);
    ctx->pc = 0x6E4AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4AC0u;
    // 0x6e4ac4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3E38u, 0x6E4AC0u, 0x6E4AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4AC8u;
label_6e4ac8:
    // 0x6e4ac8: 0x10000777  b           . + 4 + (0x777 << 2)
    ctx->pc = 0x6E4AC8u;
    {
        const bool branch_taken_0x6e4ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4AC8u;
        // 0x6e4acc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4ac8) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4AD0u;
label_6e4ad0:
    // 0x6e4ad0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e4ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4ad4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e4ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4ad8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e4ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4adc: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e4adcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4ae0: 0xc1b8faa  jal         func_6E3EA8
    ctx->pc = 0x6E4AE0u;
    SET_GPR_U32(ctx, 31, 0x6E4AE8u);
    ctx->pc = 0x6E4AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4AE0u;
    // 0x6e4ae4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3EA8u, 0x6E4AE0u, 0x6E4AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4AE8u;
label_6e4ae8:
    // 0x6e4ae8: 0x1000076f  b           . + 4 + (0x76F << 2)
    ctx->pc = 0x6E4AE8u;
    {
        const bool branch_taken_0x6e4ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4AE8u;
        // 0x6e4aec: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4ae8) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4AF0u;
label_6e4af0:
    // 0x6e4af0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e4af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4af4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e4af4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4af8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e4af8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4afc: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e4afcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4b00: 0xc1b8fc6  jal         func_6E3F18
    ctx->pc = 0x6E4B00u;
    SET_GPR_U32(ctx, 31, 0x6E4B08u);
    ctx->pc = 0x6E4B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4B00u;
    // 0x6e4b04: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3F18u, 0x6E4B00u, 0x6E4B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4B08u;
label_6e4b08:
    // 0x6e4b08: 0x10000767  b           . + 4 + (0x767 << 2)
    ctx->pc = 0x6E4B08u;
    {
        const bool branch_taken_0x6e4b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4B08u;
        // 0x6e4b0c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4b08) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4B10u;
label_6e4b10:
    // 0x6e4b10: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e4b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4b14: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e4b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4b18: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e4b18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4b1c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e4b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4b20: 0xc1b880e  jal         func_6E2038
    ctx->pc = 0x6E4B20u;
    SET_GPR_U32(ctx, 31, 0x6E4B28u);
    ctx->pc = 0x6E4B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4B20u;
    // 0x6e4b24: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2038u, 0x6E4B20u, 0x6E4B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4B28u;
label_6e4b28:
    // 0x6e4b28: 0x1000075f  b           . + 4 + (0x75F << 2)
    ctx->pc = 0x6E4B28u;
    {
        const bool branch_taken_0x6e4b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4B28u;
        // 0x6e4b2c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4b28) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4B30u;
label_6e4b30:
    // 0x6e4b30: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e4b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4b34: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e4b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4b38: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e4b38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4b3c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e4b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4b40: 0xc1b2782  jal         func_6C9E08
    ctx->pc = 0x6E4B40u;
    SET_GPR_U32(ctx, 31, 0x6E4B48u);
    ctx->pc = 0x6E4B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4B40u;
    // 0x6e4b44: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9E08u, 0x6E4B40u, 0x6E4B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4B48u;
label_6e4b48:
    // 0x6e4b48: 0x10000757  b           . + 4 + (0x757 << 2)
    ctx->pc = 0x6E4B48u;
    {
        const bool branch_taken_0x6e4b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4B48u;
        // 0x6e4b4c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4b48) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4B50u;
label_6e4b50:
    // 0x6e4b50: 0xc1b875e  jal         func_6E1D78
    ctx->pc = 0x6E4B50u;
    SET_GPR_U32(ctx, 31, 0x6E4B58u);
    ctx->pc = 0x6E4B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4B50u;
    // 0x6e4b54: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1D78u, 0x6E4B50u, 0x6E4B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4B58u;
label_6e4b58:
    // 0x6e4b58: 0x10000752  b           . + 4 + (0x752 << 2)
    ctx->pc = 0x6E4B58u;
    {
        const bool branch_taken_0x6e4b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4B58u;
        // 0x6e4b5c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4b58) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4B60u;
label_6e4b60:
    // 0x6e4b60: 0xc1b877c  jal         func_6E1DF0
    ctx->pc = 0x6E4B60u;
    SET_GPR_U32(ctx, 31, 0x6E4B68u);
    ctx->pc = 0x6E4B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4B60u;
    // 0x6e4b64: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1DF0u, 0x6E4B60u, 0x6E4B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4B68u;
label_6e4b68:
    // 0x6e4b68: 0x1000074e  b           . + 4 + (0x74E << 2)
    ctx->pc = 0x6E4B68u;
    {
        const bool branch_taken_0x6e4b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4B68u;
        // 0x6e4b6c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4b68) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4B70u;
label_6e4b70:
    // 0x6e4b70: 0xc1b87a0  jal         func_6E1E80
    ctx->pc = 0x6E4B70u;
    SET_GPR_U32(ctx, 31, 0x6E4B78u);
    ctx->pc = 0x6E4B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4B70u;
    // 0x6e4b74: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1E80u, 0x6E4B70u, 0x6E4B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4B78u;
label_6e4b78:
    // 0x6e4b78: 0x1000074a  b           . + 4 + (0x74A << 2)
    ctx->pc = 0x6E4B78u;
    {
        const bool branch_taken_0x6e4b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4B78u;
        // 0x6e4b7c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4b78) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4B80u;
label_6e4b80:
    // 0x6e4b80: 0xc1b8746  jal         func_6E1D18
    ctx->pc = 0x6E4B80u;
    SET_GPR_U32(ctx, 31, 0x6E4B88u);
    ctx->pc = 0x6E4B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4B80u;
    // 0x6e4b84: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1D18u, 0x6E4B80u, 0x6E4B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4B88u;
label_6e4b88:
    // 0x6e4b88: 0x10000746  b           . + 4 + (0x746 << 2)
    ctx->pc = 0x6E4B88u;
    {
        const bool branch_taken_0x6e4b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4B88u;
        // 0x6e4b8c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4b88) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4B90u;
label_6e4b90:
    // 0x6e4b90: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e4b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4b94: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e4b94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4b98: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e4b98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4b9c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e4b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4ba0: 0xc1b8fe4  jal         func_6E3F90
    ctx->pc = 0x6E4BA0u;
    SET_GPR_U32(ctx, 31, 0x6E4BA8u);
    ctx->pc = 0x6E4BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4BA0u;
    // 0x6e4ba4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3F90u, 0x6E4BA0u, 0x6E4BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4BA8u;
label_6e4ba8:
    // 0x6e4ba8: 0x1000073f  b           . + 4 + (0x73F << 2)
    ctx->pc = 0x6E4BA8u;
    {
        const bool branch_taken_0x6e4ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4BA8u;
        // 0x6e4bac: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4ba8) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4BB0u;
label_6e4bb0:
    // 0x6e4bb0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e4bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4bb4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e4bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4bb8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e4bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4bbc: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e4bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4bc0: 0xc1b8ffa  jal         func_6E3FE8
    ctx->pc = 0x6E4BC0u;
    SET_GPR_U32(ctx, 31, 0x6E4BC8u);
    ctx->pc = 0x6E4BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4BC0u;
    // 0x6e4bc4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3FE8u, 0x6E4BC0u, 0x6E4BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4BC8u;
label_6e4bc8:
    // 0x6e4bc8: 0x10000737  b           . + 4 + (0x737 << 2)
    ctx->pc = 0x6E4BC8u;
    {
        const bool branch_taken_0x6e4bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4BC8u;
        // 0x6e4bcc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4bc8) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4BD0u;
label_6e4bd0:
    // 0x6e4bd0: 0xc1b87b6  jal         func_6E1ED8
    ctx->pc = 0x6E4BD0u;
    SET_GPR_U32(ctx, 31, 0x6E4BD8u);
    ctx->pc = 0x6E4BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4BD0u;
    // 0x6e4bd4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1ED8u, 0x6E4BD0u, 0x6E4BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4BD8u;
label_6e4bd8:
    // 0x6e4bd8: 0x10000732  b           . + 4 + (0x732 << 2)
    ctx->pc = 0x6E4BD8u;
    {
        const bool branch_taken_0x6e4bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4BD8u;
        // 0x6e4bdc: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4bd8) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4BE0u;
label_6e4be0:
    // 0x6e4be0: 0xc1b7d16  jal         func_6DF458
    ctx->pc = 0x6E4BE0u;
    SET_GPR_U32(ctx, 31, 0x6E4BE8u);
    ctx->pc = 0x6DF458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF458u, 0x6E4BE0u, 0x6E4BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4BE8u;
label_6e4be8:
    // 0x6e4be8: 0x1000072e  b           . + 4 + (0x72E << 2)
    ctx->pc = 0x6E4BE8u;
    {
        const bool branch_taken_0x6e4be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4BE8u;
        // 0x6e4bec: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4be8) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4BF0u;
label_6e4bf0:
    // 0x6e4bf0: 0xc1b8032  jal         func_6E00C8
    ctx->pc = 0x6E4BF0u;
    SET_GPR_U32(ctx, 31, 0x6E4BF8u);
    ctx->pc = 0x6E4BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4BF0u;
    // 0x6e4bf4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E00C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E00C8u, 0x6E4BF0u, 0x6E4BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4BF8u;
label_6e4bf8:
    // 0x6e4bf8: 0x1000072a  b           . + 4 + (0x72A << 2)
    ctx->pc = 0x6E4BF8u;
    {
        const bool branch_taken_0x6e4bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4BF8u;
        // 0x6e4bfc: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4bf8) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4C00u;
label_6e4c00:
    // 0x6e4c00: 0xc1b8002  jal         func_6E0008
    ctx->pc = 0x6E4C00u;
    SET_GPR_U32(ctx, 31, 0x6E4C08u);
    ctx->pc = 0x6E4C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4C00u;
    // 0x6e4c04: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0008u, 0x6E4C00u, 0x6E4C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4C08u;
label_6e4c08:
    // 0x6e4c08: 0x10000726  b           . + 4 + (0x726 << 2)
    ctx->pc = 0x6E4C08u;
    {
        const bool branch_taken_0x6e4c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4C08u;
        // 0x6e4c0c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4c08) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4C10u;
label_6e4c10:
    // 0x6e4c10: 0xc1b8a66  jal         func_6E2998
    ctx->pc = 0x6E4C10u;
    SET_GPR_U32(ctx, 31, 0x6E4C18u);
    ctx->pc = 0x6E2998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2998u, 0x6E4C10u, 0x6E4C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4C18u;
label_6e4c18:
    // 0x6e4c18: 0x10000722  b           . + 4 + (0x722 << 2)
    ctx->pc = 0x6E4C18u;
    {
        const bool branch_taken_0x6e4c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4C18u;
        // 0x6e4c1c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4c18) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4C20u;
label_6e4c20:
    // 0x6e4c20: 0xc1b8a6e  jal         func_6E29B8
    ctx->pc = 0x6E4C20u;
    SET_GPR_U32(ctx, 31, 0x6E4C28u);
    ctx->pc = 0x6E29B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E29B8u, 0x6E4C20u, 0x6E4C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4C28u;
label_6e4c28:
    // 0x6e4c28: 0x1000071e  b           . + 4 + (0x71E << 2)
    ctx->pc = 0x6E4C28u;
    {
        const bool branch_taken_0x6e4c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4C28u;
        // 0x6e4c2c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4c28) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4C30u;
label_6e4c30:
    // 0x6e4c30: 0xc1b8a82  jal         func_6E2A08
    ctx->pc = 0x6E4C30u;
    SET_GPR_U32(ctx, 31, 0x6E4C38u);
    ctx->pc = 0x6E4C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4C30u;
    // 0x6e4c34: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A08u, 0x6E4C30u, 0x6E4C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4C38u;
label_6e4c38:
    // 0x6e4c38: 0x1000071a  b           . + 4 + (0x71A << 2)
    ctx->pc = 0x6E4C38u;
    {
        const bool branch_taken_0x6e4c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4C38u;
        // 0x6e4c3c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4c38) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4C40u;
label_6e4c40:
    // 0x6e4c40: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x6e4c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4c44: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e4c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4c48: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x6e4c48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6e4c4c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6e4c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4c50: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6e4c50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4c54: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x6e4c54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6e4c58: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x6e4c58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6e4c5c: 0xc1b7e3e  jal         func_6DF8F8
    ctx->pc = 0x6E4C5Cu;
    SET_GPR_U32(ctx, 31, 0x6E4C64u);
    ctx->pc = 0x6E4C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4C5Cu;
    // 0x6e4c60: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DF8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF8F8u, 0x6E4C5Cu, 0x6E4C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4C64u;
label_6e4c64:
    // 0x6e4c64: 0x1000070f  b           . + 4 + (0x70F << 2)
    ctx->pc = 0x6E4C64u;
    {
        const bool branch_taken_0x6e4c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4C64u;
        // 0x6e4c68: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4c64) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4C6Cu;
label_6e4c6c:
    // 0x6e4c6c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e4c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4c70: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6e4c70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4c74: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6e4c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4c78: 0xc1b7d24  jal         func_6DF490
    ctx->pc = 0x6E4C78u;
    SET_GPR_U32(ctx, 31, 0x6E4C80u);
    ctx->pc = 0x6E4C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4C78u;
    // 0x6e4c7c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DF490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF490u, 0x6E4C78u, 0x6E4C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4C80u;
label_6e4c80:
    // 0x6e4c80: 0x10000709  b           . + 4 + (0x709 << 2)
    ctx->pc = 0x6E4C80u;
    {
        const bool branch_taken_0x6e4c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4C80u;
        // 0x6e4c84: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4c80) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4C88u;
label_6e4c88:
    // 0x6e4c88: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e4c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4c8c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6e4c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4c90: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6e4c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4c94: 0xc1b7d62  jal         func_6DF588
    ctx->pc = 0x6E4C94u;
    SET_GPR_U32(ctx, 31, 0x6E4C9Cu);
    ctx->pc = 0x6E4C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4C94u;
    // 0x6e4c98: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF588u, 0x6E4C94u, 0x6E4C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4C9Cu;
label_6e4c9c:
    // 0x6e4c9c: 0x10000702  b           . + 4 + (0x702 << 2)
    ctx->pc = 0x6E4C9Cu;
    {
        const bool branch_taken_0x6e4c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4C9Cu;
        // 0x6e4ca0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4c9c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4CA4u;
label_6e4ca4:
    // 0x6e4ca4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e4ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4ca8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6e4ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4cac: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6e4cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4cb0: 0xc1b7dbc  jal         func_6DF6F0
    ctx->pc = 0x6E4CB0u;
    SET_GPR_U32(ctx, 31, 0x6E4CB8u);
    ctx->pc = 0x6E4CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4CB0u;
    // 0x6e4cb4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DF6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF6F0u, 0x6E4CB0u, 0x6E4CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4CB8u;
label_6e4cb8:
    // 0x6e4cb8: 0x100006fb  b           . + 4 + (0x6FB << 2)
    ctx->pc = 0x6E4CB8u;
    {
        const bool branch_taken_0x6e4cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4CB8u;
        // 0x6e4cbc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4cb8) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4CC0u;
label_6e4cc0:
    // 0x6e4cc0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e4cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4cc4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6e4cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4cc8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6e4cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4ccc: 0xc1b7e0a  jal         func_6DF828
    ctx->pc = 0x6E4CCCu;
    SET_GPR_U32(ctx, 31, 0x6E4CD4u);
    ctx->pc = 0x6E4CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4CCCu;
    // 0x6e4cd0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DF828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF828u, 0x6E4CCCu, 0x6E4CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4CD4u;
label_6e4cd4:
    // 0x6e4cd4: 0x100006f3  b           . + 4 + (0x6F3 << 2)
    ctx->pc = 0x6E4CD4u;
    {
        const bool branch_taken_0x6e4cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4CD4u;
        // 0x6e4cd8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4cd4) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4CDCu;
label_6e4cdc:
    // 0x6e4cdc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e4cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4ce0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6e4ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4ce4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6e4ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4ce8: 0xc1b7f08  jal         func_6DFC20
    ctx->pc = 0x6E4CE8u;
    SET_GPR_U32(ctx, 31, 0x6E4CF0u);
    ctx->pc = 0x6E4CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4CE8u;
    // 0x6e4cec: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFC20u, 0x6E4CE8u, 0x6E4CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4CF0u;
label_6e4cf0:
    // 0x6e4cf0: 0x100006ed  b           . + 4 + (0x6ED << 2)
    ctx->pc = 0x6E4CF0u;
    {
        const bool branch_taken_0x6e4cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4CF0u;
        // 0x6e4cf4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4cf0) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4CF8u;
label_6e4cf8:
    // 0x6e4cf8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e4cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4cfc: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6e4cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4d00: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6e4d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4d04: 0xc1b7f22  jal         func_6DFC88
    ctx->pc = 0x6E4D04u;
    SET_GPR_U32(ctx, 31, 0x6E4D0Cu);
    ctx->pc = 0x6E4D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4D04u;
    // 0x6e4d08: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFC88u, 0x6E4D04u, 0x6E4D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4D0Cu;
label_6e4d0c:
    // 0x6e4d0c: 0x100006e6  b           . + 4 + (0x6E6 << 2)
    ctx->pc = 0x6E4D0Cu;
    {
        const bool branch_taken_0x6e4d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4D0Cu;
        // 0x6e4d10: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4d0c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4D14u;
label_6e4d14:
    // 0x6e4d14: 0x100006e2  b           . + 4 + (0x6E2 << 2)
    ctx->pc = 0x6E4D14u;
    {
        const bool branch_taken_0x6e4d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4D14u;
        // 0x6e4d18: 0x9382c5e8  lbu         $v0, -0x3A18($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4d14) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E4D1Cu;
label_6e4d1c:
    // 0x6e4d1c: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x6e4d1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4d20: 0xa382c5e8  sb          $v0, -0x3A18($gp)
    ctx->pc = 0x6e4d20u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952424), (uint8_t)GPR_U32(ctx, 2));
    // 0x6e4d24: 0xc1a07d0  jal         func_681F40
    ctx->pc = 0x6E4D24u;
    SET_GPR_U32(ctx, 31, 0x6E4D2Cu);
    ctx->pc = 0x6E4D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4D24u;
    // 0x6e4d28: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x681F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681F40u, 0x6E4D24u, 0x6E4D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4D2Cu;
label_6e4d2c:
    // 0x6e4d2c: 0x100006de  b           . + 4 + (0x6DE << 2)
    ctx->pc = 0x6E4D2Cu;
    {
        const bool branch_taken_0x6e4d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4D2Cu;
        // 0x6e4d30: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4d2c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4D34u;
label_6e4d34:
    // 0x6e4d34: 0x100006da  b           . + 4 + (0x6DA << 2)
    ctx->pc = 0x6E4D34u;
    {
        const bool branch_taken_0x6e4d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4D34u;
        // 0x6e4d38: 0x9382c5e9  lbu         $v0, -0x3A17($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952425)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4d34) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E4D3Cu;
label_6e4d3c:
    // 0x6e4d3c: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x6e4d3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4d40: 0x100006d8  b           . + 4 + (0x6D8 << 2)
    ctx->pc = 0x6E4D40u;
    {
        const bool branch_taken_0x6e4d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4D40u;
        // 0x6e4d44: 0xa382c5e9  sb          $v0, -0x3A17($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294952425), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4d40) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4D48u;
label_6e4d48:
    // 0x6e4d48: 0xc1a09b2  jal         func_6826C8
    ctx->pc = 0x6E4D48u;
    SET_GPR_U32(ctx, 31, 0x6E4D50u);
    ctx->pc = 0x6826C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6826C8u, 0x6E4D48u, 0x6E4D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4D50u;
label_6e4d50:
    // 0x6e4d50: 0x100006d4  b           . + 4 + (0x6D4 << 2)
    ctx->pc = 0x6E4D50u;
    {
        const bool branch_taken_0x6e4d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4D50u;
        // 0x6e4d54: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4d50) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4D58u;
label_6e4d58:
    // 0x6e4d58: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e4d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4d5c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e4d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4d60: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e4d60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4d64: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e4d64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4d68: 0xc1b7f3e  jal         func_6DFCF8
    ctx->pc = 0x6E4D68u;
    SET_GPR_U32(ctx, 31, 0x6E4D70u);
    ctx->pc = 0x6E4D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4D68u;
    // 0x6e4d6c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFCF8u, 0x6E4D68u, 0x6E4D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4D70u;
label_6e4d70:
    // 0x6e4d70: 0x100006cd  b           . + 4 + (0x6CD << 2)
    ctx->pc = 0x6E4D70u;
    {
        const bool branch_taken_0x6e4d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4D70u;
        // 0x6e4d74: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4d70) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4D78u;
label_6e4d78:
    // 0x6e4d78: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e4d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4d7c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e4d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4d80: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e4d80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4d84: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e4d84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4d88: 0xc1b7f4c  jal         func_6DFD30
    ctx->pc = 0x6E4D88u;
    SET_GPR_U32(ctx, 31, 0x6E4D90u);
    ctx->pc = 0x6E4D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4D88u;
    // 0x6e4d8c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFD30u, 0x6E4D88u, 0x6E4D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4D90u;
label_6e4d90:
    // 0x6e4d90: 0x100006c5  b           . + 4 + (0x6C5 << 2)
    ctx->pc = 0x6E4D90u;
    {
        const bool branch_taken_0x6e4d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4D90u;
        // 0x6e4d94: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4d90) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4D98u;
label_6e4d98:
    // 0x6e4d98: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x6e4d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x6e4d9c: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x6e4d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e4da0: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x6e4da0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4da4: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x6e4da4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4da8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e4da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4dac: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6e4dacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6e4db0: 0xc1b7f60  jal         func_6DFD80
    ctx->pc = 0x6E4DB0u;
    SET_GPR_U32(ctx, 31, 0x6E4DB8u);
    ctx->pc = 0x6E4DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4DB0u;
    // 0x6e4db4: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFD80u, 0x6E4DB0u, 0x6E4DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4DB8u;
label_6e4db8:
    // 0x6e4db8: 0x100006bb  b           . + 4 + (0x6BB << 2)
    ctx->pc = 0x6E4DB8u;
    {
        const bool branch_taken_0x6e4db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4DB8u;
        // 0x6e4dbc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4db8) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4DC0u;
label_6e4dc0:
    // 0x6e4dc0: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x6e4dc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x6e4dc4: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x6e4dc4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x6e4dc8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6e4dc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6e4dcc: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x6e4dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6e4dd0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6e4dd0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6e4dd4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6e4dd4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6e4dd8: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x6e4dd8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x6e4ddc: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x6E4DDCu;
    SET_GPR_U32(ctx, 31, 0x6E4DE4u);
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x6E4DDCu, 0x6E4DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4DE4u;
label_6e4de4:
    // 0x6e4de4: 0x100006af  b           . + 4 + (0x6AF << 2)
    ctx->pc = 0x6E4DE4u;
    {
        const bool branch_taken_0x6e4de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4DE4u;
        // 0x6e4de8: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4de4) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4DECu;
label_6e4dec:
    // 0x6e4dec: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x6e4decu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x6e4df0: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x6e4df0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x6e4df4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6e4df4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6e4df8: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x6e4df8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6e4dfc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6e4dfcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6e4e00: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6e4e00u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6e4e04: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x6e4e04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x6e4e08: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x6E4E08u;
    SET_GPR_U32(ctx, 31, 0x6E4E10u);
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x6E4E08u, 0x6E4E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4E10u;
label_6e4e10:
    // 0x6e4e10: 0x100006a4  b           . + 4 + (0x6A4 << 2)
    ctx->pc = 0x6E4E10u;
    {
        const bool branch_taken_0x6e4e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4E10u;
        // 0x6e4e14: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4e10) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4E18u;
label_6e4e18:
    // 0x6e4e18: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x6e4e18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x6e4e1c: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x6e4e1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x6e4e20: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6e4e20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6e4e24: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x6e4e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6e4e28: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6e4e28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6e4e2c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6e4e2cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6e4e30: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x6e4e30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x6e4e34: 0xc1f0eaa  jal         func_7C3AA8
    ctx->pc = 0x6E4E34u;
    SET_GPR_U32(ctx, 31, 0x6E4E3Cu);
    ctx->pc = 0x7C3AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3AA8u, 0x6E4E34u, 0x6E4E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4E3Cu;
label_6e4e3c:
    // 0x6e4e3c: 0x10000699  b           . + 4 + (0x699 << 2)
    ctx->pc = 0x6E4E3Cu;
    {
        const bool branch_taken_0x6e4e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4E3Cu;
        // 0x6e4e40: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4e3c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4E44u;
label_6e4e44:
    // 0x6e4e44: 0xc1f0eca  jal         func_7C3B28
    ctx->pc = 0x6E4E44u;
    SET_GPR_U32(ctx, 31, 0x6E4E4Cu);
    ctx->pc = 0x6E4E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4E44u;
    // 0x6e4e48: 0xc64c0000  lwc1        $f12, 0x0($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B28u, 0x6E4E44u, 0x6E4E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4E4Cu;
label_6e4e4c:
    // 0x6e4e4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6e4e4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6e4e50: 0x0  nop
    ctx->pc = 0x6e4e50u;
    // NOP
    // 0x6e4e54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6e4e54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6e4e58: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x6e4e58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x6e4e5c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6e4e5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6e4e60: 0x10000584  b           . + 4 + (0x584 << 2)
    ctx->pc = 0x6E4E60u;
    {
        const bool branch_taken_0x6e4e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4E60u;
        // 0x6e4e64: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4e60) {
            ctx->pc = 0x6E6474u;
            goto label_6e6474;
        }
    }
    ctx->pc = 0x6E4E68u;
label_6e4e68:
    // 0x6e4e68: 0xc1f0eb6  jal         func_7C3AD8
    ctx->pc = 0x6E4E68u;
    SET_GPR_U32(ctx, 31, 0x6E4E70u);
    ctx->pc = 0x6E4E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4E68u;
    // 0x6e4e6c: 0xc64c0000  lwc1        $f12, 0x0($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3AD8u, 0x6E4E68u, 0x6E4E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4E70u;
label_6e4e70:
    // 0x6e4e70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6e4e70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6e4e74: 0x0  nop
    ctx->pc = 0x6e4e74u;
    // NOP
    // 0x6e4e78: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6e4e78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6e4e7c: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x6e4e7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x6e4e80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6e4e80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6e4e84: 0x1000057b  b           . + 4 + (0x57B << 2)
    ctx->pc = 0x6E4E84u;
    {
        const bool branch_taken_0x6e4e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4E84u;
        // 0x6e4e88: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4e84) {
            ctx->pc = 0x6E6474u;
            goto label_6e6474;
        }
    }
    ctx->pc = 0x6E4E8Cu;
label_6e4e8c:
    // 0x6e4e8c: 0xc1f0ed8  jal         func_7C3B60
    ctx->pc = 0x6E4E8Cu;
    SET_GPR_U32(ctx, 31, 0x6E4E94u);
    ctx->pc = 0x6E4E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4E8Cu;
    // 0x6e4e90: 0xc64c0000  lwc1        $f12, 0x0($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B60u, 0x6E4E8Cu, 0x6E4E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4E94u;
label_6e4e94:
    // 0x6e4e94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6e4e94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6e4e98: 0x0  nop
    ctx->pc = 0x6e4e98u;
    // NOP
    // 0x6e4e9c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6e4e9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6e4ea0: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x6e4ea0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x6e4ea4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6e4ea4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6e4ea8: 0x10000572  b           . + 4 + (0x572 << 2)
    ctx->pc = 0x6E4EA8u;
    {
        const bool branch_taken_0x6e4ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4EA8u;
        // 0x6e4eac: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4ea8) {
            ctx->pc = 0x6E6474u;
            goto label_6e6474;
        }
    }
    ctx->pc = 0x6E4EB0u;
label_6e4eb0:
    // 0x6e4eb0: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e4eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4eb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6e4eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e4eb8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e4eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4ebc: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x6e4ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6e4ec0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x6E4EC0u;
    SET_GPR_U32(ctx, 31, 0x6E4EC8u);
    ctx->pc = 0x6E4EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4EC0u;
    // 0x6e4ec4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x6E4EC0u, 0x6E4EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4EC8u;
label_6e4ec8:
    // 0x6e4ec8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x6e4ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4ecc: 0x10000674  b           . + 4 + (0x674 << 2)
    ctx->pc = 0x6E4ECCu;
    {
        const bool branch_taken_0x6e4ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4ECCu;
        // 0x6e4ed0: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4ecc) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E4ED4u;
label_6e4ed4:
    // 0x6e4ed4: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e4ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4ed8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e4ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4edc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e4edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4ee0: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x6e4ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6e4ee4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x6E4EE4u;
    SET_GPR_U32(ctx, 31, 0x6E4EECu);
    ctx->pc = 0x6E4EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4EE4u;
    // 0x6e4ee8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x6E4EE4u, 0x6E4EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4EECu;
label_6e4eec:
    // 0x6e4eec: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x6e4eecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4ef0: 0x1000066b  b           . + 4 + (0x66B << 2)
    ctx->pc = 0x6E4EF0u;
    {
        const bool branch_taken_0x6e4ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4EF0u;
        // 0x6e4ef4: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4ef0) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E4EF8u;
label_6e4ef8:
    // 0x6e4ef8: 0xc1b814e  jal         func_6E0538
    ctx->pc = 0x6E4EF8u;
    SET_GPR_U32(ctx, 31, 0x6E4F00u);
    ctx->pc = 0x6E4EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4EF8u;
    // 0x6e4efc: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0538u, 0x6E4EF8u, 0x6E4F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4F00u;
label_6e4f00:
    // 0x6e4f00: 0x10000668  b           . + 4 + (0x668 << 2)
    ctx->pc = 0x6E4F00u;
    {
        const bool branch_taken_0x6e4f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4F00u;
        // 0x6e4f04: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4f00) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4F08u;
label_6e4f08:
    // 0x6e4f08: 0xc1b7b92  jal         func_6DEE48
    ctx->pc = 0x6E4F08u;
    SET_GPR_U32(ctx, 31, 0x6E4F10u);
    ctx->pc = 0x6E4F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4F08u;
    // 0x6e4f0c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DEE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DEE48u, 0x6E4F08u, 0x6E4F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4F10u;
label_6e4f10:
    // 0x6e4f10: 0x10000664  b           . + 4 + (0x664 << 2)
    ctx->pc = 0x6E4F10u;
    {
        const bool branch_taken_0x6e4f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4F10u;
        // 0x6e4f14: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4f10) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4F18u;
label_6e4f18:
    // 0x6e4f18: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e4f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4f1c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e4f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4f20: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e4f20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4f24: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e4f24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4f28: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x6E4F28u;
    SET_GPR_U32(ctx, 31, 0x6E4F30u);
    ctx->pc = 0x6E4F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4F28u;
    // 0x6e4f2c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x6E4F28u, 0x6E4F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4F30u;
label_6e4f30:
    // 0x6e4f30: 0x1000065d  b           . + 4 + (0x65D << 2)
    ctx->pc = 0x6E4F30u;
    {
        const bool branch_taken_0x6e4f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4F30u;
        // 0x6e4f34: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4f30) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4F38u;
label_6e4f38:
    // 0x6e4f38: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e4f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4f3c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e4f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4f40: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e4f40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4f44: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e4f44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4f48: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x6E4F48u;
    SET_GPR_U32(ctx, 31, 0x6E4F50u);
    ctx->pc = 0x6E4F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4F48u;
    // 0x6e4f4c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x6E4F48u, 0x6E4F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4F50u;
label_6e4f50:
    // 0x6e4f50: 0x10000655  b           . + 4 + (0x655 << 2)
    ctx->pc = 0x6E4F50u;
    {
        const bool branch_taken_0x6e4f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4F50u;
        // 0x6e4f54: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4f50) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4F58u;
label_6e4f58:
    // 0x6e4f58: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e4f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4f5c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e4f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4f60: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e4f60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4f64: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e4f64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4f68: 0xc1b8204  jal         func_6E0810
    ctx->pc = 0x6E4F68u;
    SET_GPR_U32(ctx, 31, 0x6E4F70u);
    ctx->pc = 0x6E4F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4F68u;
    // 0x6e4f6c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0810u, 0x6E4F68u, 0x6E4F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4F70u;
label_6e4f70:
    // 0x6e4f70: 0x1000064c  b           . + 4 + (0x64C << 2)
    ctx->pc = 0x6E4F70u;
    {
        const bool branch_taken_0x6e4f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4F70u;
        // 0x6e4f74: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4f70) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4F78u;
label_6e4f78:
    // 0x6e4f78: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e4f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4f7c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e4f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4f80: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e4f80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e4f84: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e4f84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e4f88: 0xc1b8236  jal         func_6E08D8
    ctx->pc = 0x6E4F88u;
    SET_GPR_U32(ctx, 31, 0x6E4F90u);
    ctx->pc = 0x6E4F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4F88u;
    // 0x6e4f8c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E08D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E08D8u, 0x6E4F88u, 0x6E4F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4F90u;
label_6e4f90:
    // 0x6e4f90: 0x10000645  b           . + 4 + (0x645 << 2)
    ctx->pc = 0x6E4F90u;
    {
        const bool branch_taken_0x6e4f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4F90u;
        // 0x6e4f94: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4f90) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E4F98u;
label_6e4f98:
    // 0x6e4f98: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e4f98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4f9c: 0xc1b8604  jal         func_6E1810
    ctx->pc = 0x6E4F9Cu;
    SET_GPR_U32(ctx, 31, 0x6E4FA4u);
    ctx->pc = 0x6E4FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4F9Cu;
    // 0x6e4fa0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1810u, 0x6E4F9Cu, 0x6E4FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4FA4u;
label_6e4fa4:
    // 0x6e4fa4: 0x1000063f  b           . + 4 + (0x63F << 2)
    ctx->pc = 0x6E4FA4u;
    {
        const bool branch_taken_0x6e4fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4FA4u;
        // 0x6e4fa8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4fa4) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4FACu;
label_6e4fac:
    // 0x6e4fac: 0xc1b861a  jal         func_6E1868
    ctx->pc = 0x6E4FACu;
    SET_GPR_U32(ctx, 31, 0x6E4FB4u);
    ctx->pc = 0x6E4FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4FACu;
    // 0x6e4fb0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1868u, 0x6E4FACu, 0x6E4FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4FB4u;
label_6e4fb4:
    // 0x6e4fb4: 0x1000063b  b           . + 4 + (0x63B << 2)
    ctx->pc = 0x6E4FB4u;
    {
        const bool branch_taken_0x6e4fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4FB4u;
        // 0x6e4fb8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4fb4) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4FBCu;
label_6e4fbc:
    // 0x6e4fbc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6e4fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6e4fc0: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x6e4fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6e4fc4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E4FC4u;
    {
        const bool branch_taken_0x6e4fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4FC4u;
        // 0x6e4fc8: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4fc4) {
            ctx->pc = 0x6E4FE0u;
            goto label_6e4fe0;
        }
    }
    ctx->pc = 0x6E4FCCu;
    // 0x6e4fcc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e4fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4fd0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x6e4fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x6e4fd4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x6e4fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4fd8: 0x10000632  b           . + 4 + (0x632 << 2)
    ctx->pc = 0x6E4FD8u;
    {
        const bool branch_taken_0x6e4fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4FD8u;
        // 0x6e4fdc: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4fd8) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4FE0u;
label_6e4fe0:
    // 0x6e4fe0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e4fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e4fe4: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x6e4fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x6e4fe8: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x6e4fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x6e4fec: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x6e4fecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x6e4ff0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e4ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e4ff4: 0x1000062b  b           . + 4 + (0x62B << 2)
    ctx->pc = 0x6E4FF4u;
    {
        const bool branch_taken_0x6e4ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4FF4u;
        // 0x6e4ff8: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e4ff4) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E4FFCu;
label_6e4ffc:
    // 0x6e4ffc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6e4ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6e5000: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E5000u;
    {
        const bool branch_taken_0x6e5000 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E5004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5000u;
        // 0x6e5004: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5000) {
            ctx->pc = 0x6E501Cu;
            goto label_6e501c;
        }
    }
    ctx->pc = 0x6E5008u;
    // 0x6e5008: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x6e5008u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e500c: 0xc1b832c  jal         func_6E0CB0
    ctx->pc = 0x6E500Cu;
    SET_GPR_U32(ctx, 31, 0x6E5014u);
    ctx->pc = 0x6E5010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E500Cu;
    // 0x6e5010: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0CB0u, 0x6E500Cu, 0x6E5014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5014u;
label_6e5014:
    // 0x6e5014: 0x10000624  b           . + 4 + (0x624 << 2)
    ctx->pc = 0x6E5014u;
    {
        const bool branch_taken_0x6e5014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5014u;
        // 0x6e5018: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5014) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E501Cu;
label_6e501c:
    // 0x6e501c: 0x27a50028  addiu       $a1, $sp, 0x28
    ctx->pc = 0x6e501cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x6e5020: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x6e5020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x6e5024: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x6e5024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x6e5028: 0xc1b832c  jal         func_6E0CB0
    ctx->pc = 0x6E5028u;
    SET_GPR_U32(ctx, 31, 0x6E5030u);
    ctx->pc = 0x6E502Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5028u;
    // 0x6e502c: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0CB0u, 0x6E5028u, 0x6E5030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5030u;
label_6e5030:
    // 0x6e5030: 0x1000061b  b           . + 4 + (0x61B << 2)
    ctx->pc = 0x6E5030u;
    {
        const bool branch_taken_0x6e5030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5030u;
        // 0x6e5034: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5030) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E5038u;
label_6e5038:
    // 0x6e5038: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e5038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e503c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e503cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5040: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e5040u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e5044: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e5044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e5048: 0xc1b84d4  jal         func_6E1350
    ctx->pc = 0x6E5048u;
    SET_GPR_U32(ctx, 31, 0x6E5050u);
    ctx->pc = 0x6E504Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5048u;
    // 0x6e504c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1350u, 0x6E5048u, 0x6E5050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5050u;
label_6e5050:
    // 0x6e5050: 0x10000615  b           . + 4 + (0x615 << 2)
    ctx->pc = 0x6E5050u;
    {
        const bool branch_taken_0x6e5050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5050u;
        // 0x6e5054: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5050) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5058u;
label_6e5058:
    // 0x6e5058: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e5058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e505c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e505cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5060: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e5060u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e5064: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e5064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e5068: 0xc1b8496  jal         func_6E1258
    ctx->pc = 0x6E5068u;
    SET_GPR_U32(ctx, 31, 0x6E5070u);
    ctx->pc = 0x6E506Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5068u;
    // 0x6e506c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1258u, 0x6E5068u, 0x6E5070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5070u;
label_6e5070:
    // 0x6e5070: 0x1000060d  b           . + 4 + (0x60D << 2)
    ctx->pc = 0x6E5070u;
    {
        const bool branch_taken_0x6e5070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5070u;
        // 0x6e5074: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5070) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5078u;
label_6e5078:
    // 0x6e5078: 0xc1b8348  jal         func_6E0D20
    ctx->pc = 0x6E5078u;
    SET_GPR_U32(ctx, 31, 0x6E5080u);
    ctx->pc = 0x6E507Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5078u;
    // 0x6e507c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0D20u, 0x6E5078u, 0x6E5080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5080u;
label_6e5080:
    // 0x6e5080: 0x10000608  b           . + 4 + (0x608 << 2)
    ctx->pc = 0x6E5080u;
    {
        const bool branch_taken_0x6e5080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5080u;
        // 0x6e5084: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5080) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5088u;
label_6e5088:
    // 0x6e5088: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e5088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e508c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e508cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5090: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e5090u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e5094: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e5094u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e5098: 0xc1b83a2  jal         func_6E0E88
    ctx->pc = 0x6E5098u;
    SET_GPR_U32(ctx, 31, 0x6E50A0u);
    ctx->pc = 0x6E509Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5098u;
    // 0x6e509c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0E88u, 0x6E5098u, 0x6E50A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E50A0u;
label_6e50a0:
    // 0x6e50a0: 0x10000600  b           . + 4 + (0x600 << 2)
    ctx->pc = 0x6E50A0u;
    {
        const bool branch_taken_0x6e50a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E50A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E50A0u;
        // 0x6e50a4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e50a0) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E50A8u;
label_6e50a8:
    // 0x6e50a8: 0xc1b8370  jal         func_6E0DC0
    ctx->pc = 0x6E50A8u;
    SET_GPR_U32(ctx, 31, 0x6E50B0u);
    ctx->pc = 0x6E50ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E50A8u;
    // 0x6e50ac: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0DC0u, 0x6E50A8u, 0x6E50B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E50B0u;
label_6e50b0:
    // 0x6e50b0: 0x100005fc  b           . + 4 + (0x5FC << 2)
    ctx->pc = 0x6E50B0u;
    {
        const bool branch_taken_0x6e50b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E50B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E50B0u;
        // 0x6e50b4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e50b0) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E50B8u;
label_6e50b8:
    // 0x6e50b8: 0xc1b8380  jal         func_6E0E00
    ctx->pc = 0x6E50B8u;
    SET_GPR_U32(ctx, 31, 0x6E50C0u);
    ctx->pc = 0x6E50BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E50B8u;
    // 0x6e50bc: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0E00u, 0x6E50B8u, 0x6E50C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E50C0u;
label_6e50c0:
    // 0x6e50c0: 0x100005f8  b           . + 4 + (0x5F8 << 2)
    ctx->pc = 0x6E50C0u;
    {
        const bool branch_taken_0x6e50c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E50C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E50C0u;
        // 0x6e50c4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e50c0) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E50C8u;
label_6e50c8:
    // 0x6e50c8: 0xc1b8258  jal         func_6E0960
    ctx->pc = 0x6E50C8u;
    SET_GPR_U32(ctx, 31, 0x6E50D0u);
    ctx->pc = 0x6E50CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E50C8u;
    // 0x6e50cc: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0960u, 0x6E50C8u, 0x6E50D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E50D0u;
label_6e50d0:
    // 0x6e50d0: 0x100005f4  b           . + 4 + (0x5F4 << 2)
    ctx->pc = 0x6E50D0u;
    {
        const bool branch_taken_0x6e50d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E50D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E50D0u;
        // 0x6e50d4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e50d0) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E50D8u;
label_6e50d8:
    // 0x6e50d8: 0xc1b8420  jal         func_6E1080
    ctx->pc = 0x6E50D8u;
    SET_GPR_U32(ctx, 31, 0x6E50E0u);
    ctx->pc = 0x6E50DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E50D8u;
    // 0x6e50dc: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1080u, 0x6E50D8u, 0x6E50E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E50E0u;
label_6e50e0:
    // 0x6e50e0: 0x100005f0  b           . + 4 + (0x5F0 << 2)
    ctx->pc = 0x6E50E0u;
    {
        const bool branch_taken_0x6e50e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E50E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E50E0u;
        // 0x6e50e4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e50e0) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E50E8u;
label_6e50e8:
    // 0x6e50e8: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e50e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e50ec: 0xc1b8266  jal         func_6E0998
    ctx->pc = 0x6E50ECu;
    SET_GPR_U32(ctx, 31, 0x6E50F4u);
    ctx->pc = 0x6E50F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E50ECu;
    // 0x6e50f0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0998u, 0x6E50ECu, 0x6E50F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E50F4u;
label_6e50f4:
    // 0x6e50f4: 0x100005eb  b           . + 4 + (0x5EB << 2)
    ctx->pc = 0x6E50F4u;
    {
        const bool branch_taken_0x6e50f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E50F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E50F4u;
        // 0x6e50f8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e50f4) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E50FCu;
label_6e50fc:
    // 0x6e50fc: 0xc1b7c06  jal         func_6DF018
    ctx->pc = 0x6E50FCu;
    SET_GPR_U32(ctx, 31, 0x6E5104u);
    ctx->pc = 0x6E5100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E50FCu;
    // 0x6e5100: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DF018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF018u, 0x6E50FCu, 0x6E5104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5104u;
label_6e5104:
    // 0x6e5104: 0x100005e7  b           . + 4 + (0x5E7 << 2)
    ctx->pc = 0x6E5104u;
    {
        const bool branch_taken_0x6e5104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5104u;
        // 0x6e5108: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5104) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E510Cu;
label_6e510c:
    // 0x6e510c: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e510cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5110: 0xc1b8e76  jal         func_6E39D8
    ctx->pc = 0x6E5110u;
    SET_GPR_U32(ctx, 31, 0x6E5118u);
    ctx->pc = 0x6E5114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5110u;
    // 0x6e5114: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E39D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39D8u, 0x6E5110u, 0x6E5118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5118u;
label_6e5118:
    // 0x6e5118: 0x100005e2  b           . + 4 + (0x5E2 << 2)
    ctx->pc = 0x6E5118u;
    {
        const bool branch_taken_0x6e5118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5118u;
        // 0x6e511c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5118) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5120u;
label_6e5120:
    // 0x6e5120: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e5120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5124: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e5124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5128: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e5128u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e512c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e512cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e5130: 0xc1b7ba0  jal         func_6DEE80
    ctx->pc = 0x6E5130u;
    SET_GPR_U32(ctx, 31, 0x6E5138u);
    ctx->pc = 0x6E5134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5130u;
    // 0x6e5134: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DEE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DEE80u, 0x6E5130u, 0x6E5138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5138u;
label_6e5138:
    // 0x6e5138: 0x100005db  b           . + 4 + (0x5DB << 2)
    ctx->pc = 0x6E5138u;
    {
        const bool branch_taken_0x6e5138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5138u;
        // 0x6e513c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5138) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5140u;
label_6e5140:
    // 0x6e5140: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e5140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5144: 0xc1b8aca  jal         func_6E2B28
    ctx->pc = 0x6E5144u;
    SET_GPR_U32(ctx, 31, 0x6E514Cu);
    ctx->pc = 0x6E5148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5144u;
    // 0x6e5148: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2B28u, 0x6E5144u, 0x6E514Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E514Cu;
label_6e514c:
    // 0x6e514c: 0x100005d5  b           . + 4 + (0x5D5 << 2)
    ctx->pc = 0x6E514Cu;
    {
        const bool branch_taken_0x6e514c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E514Cu;
        // 0x6e5150: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e514c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5154u;
label_6e5154:
    // 0x6e5154: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e5154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e5158: 0xc1b8a9e  jal         func_6E2A78
    ctx->pc = 0x6E5158u;
    SET_GPR_U32(ctx, 31, 0x6E5160u);
    ctx->pc = 0x6E515Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5158u;
    // 0x6e515c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A78u, 0x6E5158u, 0x6E5160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5160u;
label_6e5160:
    // 0x6e5160: 0x100005d0  b           . + 4 + (0x5D0 << 2)
    ctx->pc = 0x6E5160u;
    {
        const bool branch_taken_0x6e5160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5160u;
        // 0x6e5164: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5160) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5168u;
label_6e5168:
    // 0x6e5168: 0xc1b7bbe  jal         func_6DEEF8
    ctx->pc = 0x6E5168u;
    SET_GPR_U32(ctx, 31, 0x6E5170u);
    ctx->pc = 0x6E516Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5168u;
    // 0x6e516c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DEEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DEEF8u, 0x6E5168u, 0x6E5170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5170u;
label_6e5170:
    // 0x6e5170: 0x100005cc  b           . + 4 + (0x5CC << 2)
    ctx->pc = 0x6E5170u;
    {
        const bool branch_taken_0x6e5170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5170u;
        // 0x6e5174: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5170) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5178u;
label_6e5178:
    // 0x6e5178: 0xc1b6ec8  jal         func_6DBB20
    ctx->pc = 0x6E5178u;
    SET_GPR_U32(ctx, 31, 0x6E5180u);
    ctx->pc = 0x6E517Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5178u;
    // 0x6e517c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBB20u, 0x6E5178u, 0x6E5180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5180u;
label_6e5180:
    // 0x6e5180: 0x100005c8  b           . + 4 + (0x5C8 << 2)
    ctx->pc = 0x6E5180u;
    {
        const bool branch_taken_0x6e5180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5180u;
        // 0x6e5184: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5180) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5188u;
label_6e5188:
    // 0x6e5188: 0xc1b8a58  jal         func_6E2960
    ctx->pc = 0x6E5188u;
    SET_GPR_U32(ctx, 31, 0x6E5190u);
    ctx->pc = 0x6E518Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5188u;
    // 0x6e518c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2960u, 0x6E5188u, 0x6E5190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5190u;
label_6e5190:
    // 0x6e5190: 0x100005c4  b           . + 4 + (0x5C4 << 2)
    ctx->pc = 0x6E5190u;
    {
        const bool branch_taken_0x6e5190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5190u;
        // 0x6e5194: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5190) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5198u;
label_6e5198:
    // 0x6e5198: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x6e5198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e519c: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e519cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e51a0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6e51a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e51a4: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6e51a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e51a8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e51a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e51ac: 0xc1b88a2  jal         func_6E2288
    ctx->pc = 0x6E51ACu;
    SET_GPR_U32(ctx, 31, 0x6E51B4u);
    ctx->pc = 0x6E51B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E51ACu;
    // 0x6e51b0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2288u, 0x6E51ACu, 0x6E51B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E51B4u;
label_6e51b4:
    // 0x6e51b4: 0x100005bb  b           . + 4 + (0x5BB << 2)
    ctx->pc = 0x6E51B4u;
    {
        const bool branch_taken_0x6e51b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E51B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E51B4u;
        // 0x6e51b8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e51b4) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E51BCu;
label_6e51bc:
    // 0x6e51bc: 0x8e520000  lw          $s2, 0x0($s2)
    ctx->pc = 0x6e51bcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e51c0: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x6e51c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e51c4: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x6E51C4u;
    SET_GPR_U32(ctx, 31, 0x6E51CCu);
    ctx->pc = 0x6E51C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E51C4u;
    // 0x6e51c8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x6E51C4u, 0x6E51CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E51CCu;
label_6e51cc:
    // 0x6e51cc: 0xc1b71ee  jal         func_6DC7B8
    ctx->pc = 0x6E51CCu;
    SET_GPR_U32(ctx, 31, 0x6E51D4u);
    ctx->pc = 0x6E51D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E51CCu;
    // 0x6e51d0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC7B8u, 0x6E51CCu, 0x6E51D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E51D4u;
label_6e51d4:
    // 0x6e51d4: 0xc1b71cc  jal         func_6DC730
    ctx->pc = 0x6E51D4u;
    SET_GPR_U32(ctx, 31, 0x6E51DCu);
    ctx->pc = 0x6E51D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E51D4u;
    // 0x6e51d8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC730u, 0x6E51D4u, 0x6E51DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E51DCu;
label_6e51dc:
    // 0x6e51dc: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x6e51dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e51e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6e51e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e51e4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6e51e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e51e8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6e51e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e51ec: 0xc1b75f2  jal         func_6DD7C8
    ctx->pc = 0x6E51ECu;
    SET_GPR_U32(ctx, 31, 0x6E51F4u);
    ctx->pc = 0x6E51F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E51ECu;
    // 0x6e51f0: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD7C8u, 0x6E51ECu, 0x6E51F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E51F4u;
label_6e51f4:
    // 0x6e51f4: 0x100005ac  b           . + 4 + (0x5AC << 2)
    ctx->pc = 0x6E51F4u;
    {
        const bool branch_taken_0x6e51f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E51F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E51F4u;
        // 0x6e51f8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e51f4) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E51FCu;
label_6e51fc:
    // 0x6e51fc: 0xc199d88  jal         func_667620
    ctx->pc = 0x6E51FCu;
    SET_GPR_U32(ctx, 31, 0x6E5204u);
    ctx->pc = 0x6E5200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E51FCu;
    // 0x6e5200: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667620u, 0x6E51FCu, 0x6E5204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5204u;
label_6e5204:
    // 0x6e5204: 0x100005a7  b           . + 4 + (0x5A7 << 2)
    ctx->pc = 0x6E5204u;
    {
        const bool branch_taken_0x6e5204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5204u;
        // 0x6e5208: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5204) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E520Cu;
label_6e520c:
    // 0x6e520c: 0xc0a94fa  jal         func_2A53E8
    ctx->pc = 0x6E520Cu;
    SET_GPR_U32(ctx, 31, 0x6E5214u);
    ctx->pc = 0x2A53E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A53E8u, 0x6E520Cu, 0x6E5214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5214u;
label_6e5214:
    // 0x6e5214: 0x100005a3  b           . + 4 + (0x5A3 << 2)
    ctx->pc = 0x6E5214u;
    {
        const bool branch_taken_0x6e5214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5214u;
        // 0x6e5218: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5214) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E521Cu;
label_6e521c:
    // 0x6e521c: 0xc0a9486  jal         func_2A5218
    ctx->pc = 0x6E521Cu;
    SET_GPR_U32(ctx, 31, 0x6E5224u);
    ctx->pc = 0x2A5218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5218u, 0x6E521Cu, 0x6E5224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5224u;
label_6e5224:
    // 0x6e5224: 0x1000059f  b           . + 4 + (0x59F << 2)
    ctx->pc = 0x6E5224u;
    {
        const bool branch_taken_0x6e5224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5224u;
        // 0x6e5228: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5224) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E522Cu;
label_6e522c:
    // 0x6e522c: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x6e522cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x6e5230: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x6e5230u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5234: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6e5234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6e5238: 0x8e470008  lw          $a3, 0x8($s2)
    ctx->pc = 0x6e5238u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e523c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6e523cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6e5240: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x6e5240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6e5244: 0x8e48000c  lw          $t0, 0xC($s2)
    ctx->pc = 0x6e5244u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x6e5248: 0x8e490010  lw          $t1, 0x10($s2)
    ctx->pc = 0x6e5248u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x6e524c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6e524cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6e5250: 0x8e4a0014  lw          $t2, 0x14($s2)
    ctx->pc = 0x6e5250u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x6e5254: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6e5254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6e5258: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x6e5258u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x6e525c: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x6e525cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x6e5260: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x6e5260u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6e5264: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x6e5264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x6e5268: 0x8d280008  lw          $t0, 0x8($t1)
    ctx->pc = 0x6e5268u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6e526c: 0x8d490008  lw          $t1, 0x8($t2)
    ctx->pc = 0x6e526cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x6e5270: 0x8c8a0008  lw          $t2, 0x8($a0)
    ctx->pc = 0x6e5270u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6e5274: 0x8c6b0008  lw          $t3, 0x8($v1)
    ctx->pc = 0x6e5274u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6e5278: 0xc0a95ea  jal         func_2A57A8
    ctx->pc = 0x6E5278u;
    SET_GPR_U32(ctx, 31, 0x6E5280u);
    ctx->pc = 0x6E527Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5278u;
    // 0x6e527c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A57A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A57A8u, 0x6E5278u, 0x6E5280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5280u;
label_6e5280:
    // 0x6e5280: 0xc0a9456  jal         func_2A5158
    ctx->pc = 0x6E5280u;
    SET_GPR_U32(ctx, 31, 0x6E5288u);
    ctx->pc = 0x6E5284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5280u;
    // 0x6e5284: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5158u, 0x6E5280u, 0x6E5288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5288u;
label_6e5288:
    // 0x6e5288: 0x10000586  b           . + 4 + (0x586 << 2)
    ctx->pc = 0x6E5288u;
    {
        const bool branch_taken_0x6e5288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5288u;
        // 0x6e528c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5288) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5290u;
label_6e5290:
    // 0x6e5290: 0xc1b8434  jal         func_6E10D0
    ctx->pc = 0x6E5290u;
    SET_GPR_U32(ctx, 31, 0x6E5298u);
    ctx->pc = 0x6E10D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10D0u, 0x6E5290u, 0x6E5298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5298u;
label_6e5298:
    // 0x6e5298: 0x10000582  b           . + 4 + (0x582 << 2)
    ctx->pc = 0x6E5298u;
    {
        const bool branch_taken_0x6e5298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E529Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5298u;
        // 0x6e529c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5298) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E52A0u;
label_6e52a0:
    // 0x6e52a0: 0xc1b8446  jal         func_6E1118
    ctx->pc = 0x6E52A0u;
    SET_GPR_U32(ctx, 31, 0x6E52A8u);
    ctx->pc = 0x6E1118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1118u, 0x6E52A0u, 0x6E52A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E52A8u;
label_6e52a8:
    // 0x6e52a8: 0x1000057e  b           . + 4 + (0x57E << 2)
    ctx->pc = 0x6E52A8u;
    {
        const bool branch_taken_0x6e52a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E52ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E52A8u;
        // 0x6e52ac: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e52a8) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E52B0u;
label_6e52b0:
    // 0x6e52b0: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x6e52b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x6e52b4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e52b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e52b8: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x6e52b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6e52bc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e52bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e52c0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6e52c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6e52c4: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e52c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e52c8: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x6e52c8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x6e52cc: 0x8e470008  lw          $a3, 0x8($s2)
    ctx->pc = 0x6e52ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e52d0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e52d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e52d4: 0x684021  addu        $t0, $v1, $t0
    ctx->pc = 0x6e52d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x6e52d8: 0xc0a95fe  jal         func_2A57F8
    ctx->pc = 0x6E52D8u;
    SET_GPR_U32(ctx, 31, 0x6E52E0u);
    ctx->pc = 0x6E52DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E52D8u;
    // 0x6e52dc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A57F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A57F8u, 0x6E52D8u, 0x6E52E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E52E0u;
label_6e52e0:
    // 0x6e52e0: 0x10000571  b           . + 4 + (0x571 << 2)
    ctx->pc = 0x6E52E0u;
    {
        const bool branch_taken_0x6e52e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E52E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E52E0u;
        // 0x6e52e4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e52e0) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E52E8u;
label_6e52e8:
    // 0x6e52e8: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x6e52e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x6e52ec: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x6e52ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e52f0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6e52f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6e52f4: 0x8e470008  lw          $a3, 0x8($s2)
    ctx->pc = 0x6e52f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e52f8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6e52f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6e52fc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x6e52fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6e5300: 0x8e48000c  lw          $t0, 0xC($s2)
    ctx->pc = 0x6e5300u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x6e5304: 0x8e490010  lw          $t1, 0x10($s2)
    ctx->pc = 0x6e5304u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x6e5308: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6e5308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6e530c: 0x8e4a0014  lw          $t2, 0x14($s2)
    ctx->pc = 0x6e530cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x6e5310: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6e5310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6e5314: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x6e5314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x6e5318: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x6e5318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x6e531c: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x6e531cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x6e5320: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x6e5320u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6e5324: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x6e5324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x6e5328: 0x8d280008  lw          $t0, 0x8($t1)
    ctx->pc = 0x6e5328u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6e532c: 0x8d490008  lw          $t1, 0x8($t2)
    ctx->pc = 0x6e532cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x6e5330: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e5330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5334: 0x8c6a0008  lw          $t2, 0x8($v1)
    ctx->pc = 0x6e5334u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6e5338: 0xc0a95ea  jal         func_2A57A8
    ctx->pc = 0x6E5338u;
    SET_GPR_U32(ctx, 31, 0x6E5340u);
    ctx->pc = 0x6E533Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5338u;
    // 0x6e533c: 0x8c4b0008  lw          $t3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A57A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A57A8u, 0x6E5338u, 0x6E5340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5340u;
label_6e5340:
    // 0x6e5340: 0x10000559  b           . + 4 + (0x559 << 2)
    ctx->pc = 0x6E5340u;
    {
        const bool branch_taken_0x6e5340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5340u;
        // 0x6e5344: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5340) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5348u;
label_6e5348:
    // 0x6e5348: 0xc0a956a  jal         func_2A55A8
    ctx->pc = 0x6E5348u;
    SET_GPR_U32(ctx, 31, 0x6E5350u);
    ctx->pc = 0x6E534Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5348u;
    // 0x6e534c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A55A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A55A8u, 0x6E5348u, 0x6E5350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5350u;
label_6e5350:
    // 0x6e5350: 0x10000554  b           . + 4 + (0x554 << 2)
    ctx->pc = 0x6E5350u;
    {
        const bool branch_taken_0x6e5350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5350u;
        // 0x6e5354: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5350) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5358u;
label_6e5358:
    // 0x6e5358: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e5358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e535c: 0xc1c2e28  jal         func_70B8A0
    ctx->pc = 0x6E535Cu;
    SET_GPR_U32(ctx, 31, 0x6E5364u);
    ctx->pc = 0x6E5360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E535Cu;
    // 0x6e5360: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B8A0u, 0x6E535Cu, 0x6E5364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5364u;
label_6e5364:
    // 0x6e5364: 0x1000054f  b           . + 4 + (0x54F << 2)
    ctx->pc = 0x6E5364u;
    {
        const bool branch_taken_0x6e5364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5364u;
        // 0x6e5368: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5364) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E536Cu;
label_6e536c:
    // 0x6e536c: 0xc1b7246  jal         func_6DC918
    ctx->pc = 0x6E536Cu;
    SET_GPR_U32(ctx, 31, 0x6E5374u);
    ctx->pc = 0x6DC918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC918u, 0x6E536Cu, 0x6E5374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5374u;
label_6e5374:
    // 0x6e5374: 0x1000054b  b           . + 4 + (0x54B << 2)
    ctx->pc = 0x6E5374u;
    {
        const bool branch_taken_0x6e5374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5374u;
        // 0x6e5378: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5374) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E537Cu;
label_6e537c:
    // 0x6e537c: 0xc1b7248  jal         func_6DC920
    ctx->pc = 0x6E537Cu;
    SET_GPR_U32(ctx, 31, 0x6E5384u);
    ctx->pc = 0x6E5380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E537Cu;
    // 0x6e5380: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC920u, 0x6E537Cu, 0x6E5384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5384u;
label_6e5384:
    // 0x6e5384: 0x10000548  b           . + 4 + (0x548 << 2)
    ctx->pc = 0x6E5384u;
    {
        const bool branch_taken_0x6e5384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5384u;
        // 0x6e5388: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5384) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E538Cu;
label_6e538c:
    // 0x6e538c: 0xc1b724a  jal         func_6DC928
    ctx->pc = 0x6E538Cu;
    SET_GPR_U32(ctx, 31, 0x6E5394u);
    ctx->pc = 0x6DC928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC928u, 0x6E538Cu, 0x6E5394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5394u;
label_6e5394:
    // 0x6e5394: 0x10000543  b           . + 4 + (0x543 << 2)
    ctx->pc = 0x6E5394u;
    {
        const bool branch_taken_0x6e5394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5394u;
        // 0x6e5398: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5394) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E539Cu;
label_6e539c:
    // 0x6e539c: 0xc1b724c  jal         func_6DC930
    ctx->pc = 0x6E539Cu;
    SET_GPR_U32(ctx, 31, 0x6E53A4u);
    ctx->pc = 0x6E53A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E539Cu;
    // 0x6e53a0: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC930u, 0x6E539Cu, 0x6E53A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E53A4u;
label_6e53a4:
    // 0x6e53a4: 0x10000540  b           . + 4 + (0x540 << 2)
    ctx->pc = 0x6E53A4u;
    {
        const bool branch_taken_0x6e53a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E53A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E53A4u;
        // 0x6e53a8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e53a4) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E53ACu;
label_6e53ac:
    // 0x6e53ac: 0xc1b7392  jal         func_6DCE48
    ctx->pc = 0x6E53ACu;
    SET_GPR_U32(ctx, 31, 0x6E53B4u);
    ctx->pc = 0x6E53B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E53ACu;
    // 0x6e53b0: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCE48u, 0x6E53ACu, 0x6E53B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E53B4u;
label_6e53b4:
    // 0x6e53b4: 0x1000053c  b           . + 4 + (0x53C << 2)
    ctx->pc = 0x6E53B4u;
    {
        const bool branch_taken_0x6e53b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E53B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E53B4u;
        // 0x6e53b8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e53b4) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E53BCu;
label_6e53bc:
    // 0x6e53bc: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x6E53BCu;
    SET_GPR_U32(ctx, 31, 0x6E53C4u);
    ctx->pc = 0x6E53C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E53BCu;
    // 0x6e53c0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x6E53BCu, 0x6E53C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E53C4u;
label_6e53c4:
    // 0x6e53c4: 0x10000537  b           . + 4 + (0x537 << 2)
    ctx->pc = 0x6E53C4u;
    {
        const bool branch_taken_0x6e53c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E53C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E53C4u;
        // 0x6e53c8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e53c4) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E53CCu;
label_6e53cc:
    // 0x6e53cc: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e53ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e53d0: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x6E53D0u;
    SET_GPR_U32(ctx, 31, 0x6E53D8u);
    ctx->pc = 0x6E53D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E53D0u;
    // 0x6e53d4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x6E53D0u, 0x6E53D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E53D8u;
label_6e53d8:
    // 0x6e53d8: 0x10000533  b           . + 4 + (0x533 << 2)
    ctx->pc = 0x6E53D8u;
    {
        const bool branch_taken_0x6e53d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E53DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E53D8u;
        // 0x6e53dc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e53d8) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E53E0u;
label_6e53e0:
    // 0x6e53e0: 0xc1a2560  jal         func_689580
    ctx->pc = 0x6E53E0u;
    SET_GPR_U32(ctx, 31, 0x6E53E8u);
    ctx->pc = 0x6E53E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E53E0u;
    // 0x6e53e4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x689580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689580u, 0x6E53E0u, 0x6E53E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E53E8u;
label_6e53e8:
    // 0x6e53e8: 0x1000052e  b           . + 4 + (0x52E << 2)
    ctx->pc = 0x6E53E8u;
    {
        const bool branch_taken_0x6e53e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E53ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E53E8u;
        // 0x6e53ec: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e53e8) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E53F0u;
label_6e53f0:
    // 0x6e53f0: 0xc1a26be  jal         func_689AF8
    ctx->pc = 0x6E53F0u;
    SET_GPR_U32(ctx, 31, 0x6E53F8u);
    ctx->pc = 0x6E53F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E53F0u;
    // 0x6e53f4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x689AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689AF8u, 0x6E53F0u, 0x6E53F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E53F8u;
label_6e53f8:
    // 0x6e53f8: 0x1000052a  b           . + 4 + (0x52A << 2)
    ctx->pc = 0x6E53F8u;
    {
        const bool branch_taken_0x6e53f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E53FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E53F8u;
        // 0x6e53fc: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e53f8) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5400u;
label_6e5400:
    // 0x6e5400: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e5400u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5404: 0xc1a272c  jal         func_689CB0
    ctx->pc = 0x6E5404u;
    SET_GPR_U32(ctx, 31, 0x6E540Cu);
    ctx->pc = 0x6E5408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5404u;
    // 0x6e5408: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x689CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689CB0u, 0x6E5404u, 0x6E540Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E540Cu;
label_6e540c:
    // 0x6e540c: 0x10000526  b           . + 4 + (0x526 << 2)
    ctx->pc = 0x6E540Cu;
    {
        const bool branch_taken_0x6e540c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E540Cu;
        // 0x6e5410: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e540c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5414u;
label_6e5414:
    // 0x6e5414: 0xc1b7fac  jal         func_6DFEB0
    ctx->pc = 0x6E5414u;
    SET_GPR_U32(ctx, 31, 0x6E541Cu);
    ctx->pc = 0x6E5418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5414u;
    // 0x6e5418: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFEB0u, 0x6E5414u, 0x6E541Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E541Cu;
label_6e541c:
    // 0x6e541c: 0x10000521  b           . + 4 + (0x521 << 2)
    ctx->pc = 0x6E541Cu;
    {
        const bool branch_taken_0x6e541c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E541Cu;
        // 0x6e5420: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e541c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5424u;
label_6e5424:
    // 0x6e5424: 0xc64c0004  lwc1        $f12, 0x4($s2)
    ctx->pc = 0x6e5424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6e5428: 0xc1b90dc  jal         func_6E4370
    ctx->pc = 0x6E5428u;
    SET_GPR_U32(ctx, 31, 0x6E5430u);
    ctx->pc = 0x6E542Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5428u;
    // 0x6e542c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4370u, 0x6E5428u, 0x6E5430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5430u;
label_6e5430:
    // 0x6e5430: 0x1000051d  b           . + 4 + (0x51D << 2)
    ctx->pc = 0x6E5430u;
    {
        const bool branch_taken_0x6e5430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5430u;
        // 0x6e5434: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5430) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5438u;
label_6e5438:
    // 0x6e5438: 0xc1b90e2  jal         func_6E4388
    ctx->pc = 0x6E5438u;
    SET_GPR_U32(ctx, 31, 0x6E5440u);
    ctx->pc = 0x6E543Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5438u;
    // 0x6e543c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E4388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4388u, 0x6E5438u, 0x6E5440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5440u;
label_6e5440:
    // 0x6e5440: 0x10000518  b           . + 4 + (0x518 << 2)
    ctx->pc = 0x6E5440u;
    {
        const bool branch_taken_0x6e5440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5440u;
        // 0x6e5444: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5440) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5448u;
label_6e5448:
    // 0x6e5448: 0xc1b8430  jal         func_6E10C0
    ctx->pc = 0x6E5448u;
    SET_GPR_U32(ctx, 31, 0x6E5450u);
    ctx->pc = 0x6E544Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5448u;
    // 0x6e544c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C0u, 0x6E5448u, 0x6E5450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5450u;
label_6e5450:
    // 0x6e5450: 0x10000515  b           . + 4 + (0x515 << 2)
    ctx->pc = 0x6E5450u;
    {
        const bool branch_taken_0x6e5450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5450u;
        // 0x6e5454: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5450) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5458u;
label_6e5458:
    // 0x6e5458: 0xc1b8432  jal         func_6E10C8
    ctx->pc = 0x6E5458u;
    SET_GPR_U32(ctx, 31, 0x6E5460u);
    ctx->pc = 0x6E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C8u, 0x6E5458u, 0x6E5460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5460u;
label_6e5460:
    // 0x6e5460: 0x10000510  b           . + 4 + (0x510 << 2)
    ctx->pc = 0x6E5460u;
    {
        const bool branch_taken_0x6e5460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5460u;
        // 0x6e5464: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5460) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5468u;
label_6e5468:
    // 0x6e5468: 0xc1b8b26  jal         func_6E2C98
    ctx->pc = 0x6E5468u;
    SET_GPR_U32(ctx, 31, 0x6E5470u);
    ctx->pc = 0x6E2C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2C98u, 0x6E5468u, 0x6E5470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5470u;
label_6e5470:
    // 0x6e5470: 0x1000050c  b           . + 4 + (0x50C << 2)
    ctx->pc = 0x6E5470u;
    {
        const bool branch_taken_0x6e5470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5470u;
        // 0x6e5474: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5470) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5478u;
label_6e5478:
    // 0x6e5478: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x6e5478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e547c: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e547cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5480: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6e5480u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e5484: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6e5484u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e5488: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e5488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e548c: 0xc1a0f76  jal         func_683DD8
    ctx->pc = 0x6E548Cu;
    SET_GPR_U32(ctx, 31, 0x6E5494u);
    ctx->pc = 0x6E5490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E548Cu;
    // 0x6e5490: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683DD8u, 0x6E548Cu, 0x6E5494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5494u;
label_6e5494:
    // 0x6e5494: 0x10000503  b           . + 4 + (0x503 << 2)
    ctx->pc = 0x6E5494u;
    {
        const bool branch_taken_0x6e5494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5494u;
        // 0x6e5498: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5494) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E549Cu;
label_6e549c:
    // 0x6e549c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e549cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e54a0: 0xc1a0e52  jal         func_683948
    ctx->pc = 0x6E54A0u;
    SET_GPR_U32(ctx, 31, 0x6E54A8u);
    ctx->pc = 0x6E54A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E54A0u;
    // 0x6e54a4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683948u, 0x6E54A0u, 0x6E54A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E54A8u;
label_6e54a8:
    // 0x6e54a8: 0x100004fe  b           . + 4 + (0x4FE << 2)
    ctx->pc = 0x6E54A8u;
    {
        const bool branch_taken_0x6e54a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E54ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E54A8u;
        // 0x6e54ac: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e54a8) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E54B0u;
label_6e54b0:
    // 0x6e54b0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e54b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e54b4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e54b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e54b8: 0xc1a0e42  jal         func_683908
    ctx->pc = 0x6E54B8u;
    SET_GPR_U32(ctx, 31, 0x6E54C0u);
    ctx->pc = 0x6E54BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E54B8u;
    // 0x6e54bc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683908u, 0x6E54B8u, 0x6E54C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E54C0u;
label_6e54c0:
    // 0x6e54c0: 0x100004f9  b           . + 4 + (0x4F9 << 2)
    ctx->pc = 0x6E54C0u;
    {
        const bool branch_taken_0x6e54c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E54C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E54C0u;
        // 0x6e54c4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e54c0) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E54C8u;
label_6e54c8:
    // 0x6e54c8: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e54c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e54cc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6e54ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e54d0: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x6e54d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e54d4: 0xc16a962  jal         func_5AA588
    ctx->pc = 0x6E54D4u;
    SET_GPR_U32(ctx, 31, 0x6E54DCu);
    ctx->pc = 0x6E54D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E54D4u;
    // 0x6e54d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA588u, 0x6E54D4u, 0x6E54DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E54DCu;
label_6e54dc:
    // 0x6e54dc: 0x100004f2  b           . + 4 + (0x4F2 << 2)
    ctx->pc = 0x6E54DCu;
    {
        const bool branch_taken_0x6e54dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E54E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E54DCu;
        // 0x6e54e0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e54dc) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E54E4u;
label_6e54e4:
    // 0x6e54e4: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e54e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e54e8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6e54e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e54ec: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x6e54ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e54f0: 0xc16a962  jal         func_5AA588
    ctx->pc = 0x6E54F0u;
    SET_GPR_U32(ctx, 31, 0x6E54F8u);
    ctx->pc = 0x6E54F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E54F0u;
    // 0x6e54f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA588u, 0x6E54F0u, 0x6E54F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E54F8u;
label_6e54f8:
    // 0x6e54f8: 0x100004eb  b           . + 4 + (0x4EB << 2)
    ctx->pc = 0x6E54F8u;
    {
        const bool branch_taken_0x6e54f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E54FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E54F8u;
        // 0x6e54fc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e54f8) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5500u;
label_6e5500:
    // 0x6e5500: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e5500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5504: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x6e5504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e5508: 0x8e48000c  lw          $t0, 0xC($s2)
    ctx->pc = 0x6e5508u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x6e550c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x6e550cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6e5510: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x6e5510u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6e5514: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x6e5514u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6e5518: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6e5518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6e551c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x6e551cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6e5520: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x6e5520u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6e5524: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x6e5524u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6e5528: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x6e5528u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x6e552c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x6e552cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x6e5530: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e5530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5534: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x6e5534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6e5538: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x6e5538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x6e553c: 0xc1a56cc  jal         func_695B30
    ctx->pc = 0x6E553Cu;
    SET_GPR_U32(ctx, 31, 0x6E5544u);
    ctx->pc = 0x6E5540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E553Cu;
    // 0x6e5540: 0x1073821  addu        $a3, $t0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695B30u, 0x6E553Cu, 0x6E5544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5544u;
label_6e5544:
    // 0x6e5544: 0x100004d8  b           . + 4 + (0x4D8 << 2)
    ctx->pc = 0x6E5544u;
    {
        const bool branch_taken_0x6e5544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5544u;
        // 0x6e5548: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5544) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E554Cu;
label_6e554c:
    // 0x6e554c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e554cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5550: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E5550u;
    {
        const bool branch_taken_0x6e5550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e5550) {
            ctx->pc = 0x6E5568u;
            goto label_6e5568;
        }
    }
    ctx->pc = 0x6E5558u;
    // 0x6e5558: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6E5558u;
    SET_GPR_U32(ctx, 31, 0x6E5560u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6E5558u, 0x6E5560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5560u;
label_6e5560:
    // 0x6e5560: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6E5560u;
    {
        const bool branch_taken_0x6e5560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5560u;
        // 0x6e5564: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5560) {
            ctx->pc = 0x6E5574u;
            goto label_6e5574;
        }
    }
    ctx->pc = 0x6E5568u;
label_6e5568:
    // 0x6e5568: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6E5568u;
    SET_GPR_U32(ctx, 31, 0x6E5570u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6E5568u, 0x6E5570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5570u;
label_6e5570:
    // 0x6e5570: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x6e5570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_6e5574:
    // 0x6e5574: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e5574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e5578: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e5578u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e557c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6e557cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e5580: 0xc16a98c  jal         func_5AA630
    ctx->pc = 0x6E5580u;
    SET_GPR_U32(ctx, 31, 0x6E5588u);
    ctx->pc = 0x6E5584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5580u;
    // 0x6e5584: 0x8c660008  lw          $a2, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA630u, 0x6E5580u, 0x6E5588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5588u;
label_6e5588:
    // 0x6e5588: 0x100004c7  b           . + 4 + (0x4C7 << 2)
    ctx->pc = 0x6E5588u;
    {
        const bool branch_taken_0x6e5588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5588u;
        // 0x6e558c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5588) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5590u;
label_6e5590:
    // 0x6e5590: 0x92450004  lbu         $a1, 0x4($s2)
    ctx->pc = 0x6e5590u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5594: 0xc1a5526  jal         func_695498
    ctx->pc = 0x6E5594u;
    SET_GPR_U32(ctx, 31, 0x6E559Cu);
    ctx->pc = 0x6E5598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5594u;
    // 0x6e5598: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695498u, 0x6E5594u, 0x6E559Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E559Cu;
label_6e559c:
    // 0x6e559c: 0x100004c1  b           . + 4 + (0x4C1 << 2)
    ctx->pc = 0x6E559Cu;
    {
        const bool branch_taken_0x6e559c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E55A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E559Cu;
        // 0x6e55a0: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e559c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E55A4u;
label_6e55a4:
    // 0x6e55a4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e55a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e55a8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e55a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e55ac: 0xc1ad676  jal         func_6B59D8
    ctx->pc = 0x6E55ACu;
    SET_GPR_U32(ctx, 31, 0x6E55B4u);
    ctx->pc = 0x6E55B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E55ACu;
    // 0x6e55b0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B59D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B59D8u, 0x6E55ACu, 0x6E55B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E55B4u;
label_6e55b4:
    // 0x6e55b4: 0x100004bc  b           . + 4 + (0x4BC << 2)
    ctx->pc = 0x6E55B4u;
    {
        const bool branch_taken_0x6e55b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E55B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E55B4u;
        // 0x6e55b8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e55b4) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E55BCu;
label_6e55bc:
    // 0x6e55bc: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x6e55bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e55c0: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x6e55c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e55c4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x6e55c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6e55c8: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6e55c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e55cc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6e55ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6e55d0: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x6e55d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e55d4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x6e55d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6e55d8: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6e55d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e55dc: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x6e55dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6e55e0: 0xc1a55b6  jal         func_6956D8
    ctx->pc = 0x6E55E0u;
    SET_GPR_U32(ctx, 31, 0x6E55E8u);
    ctx->pc = 0x6E55E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E55E0u;
    // 0x6e55e4: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6956D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6956D8u, 0x6E55E0u, 0x6E55E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E55E8u;
label_6e55e8:
    // 0x6e55e8: 0x100004ae  b           . + 4 + (0x4AE << 2)
    ctx->pc = 0x6E55E8u;
    {
        const bool branch_taken_0x6e55e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E55ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E55E8u;
        // 0x6e55ec: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e55e8) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E55F0u;
label_6e55f0:
    // 0x6e55f0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e55f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e55f4: 0x100004ab  b           . + 4 + (0x4AB << 2)
    ctx->pc = 0x6E55F4u;
    {
        const bool branch_taken_0x6e55f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E55F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E55F4u;
        // 0x6e55f8: 0xaf82c5d4  sw          $v0, -0x3A2C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952404), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e55f4) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E55FCu;
label_6e55fc:
    // 0x6e55fc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e55fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5600: 0x100004a8  b           . + 4 + (0x4A8 << 2)
    ctx->pc = 0x6E5600u;
    {
        const bool branch_taken_0x6e5600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5600u;
        // 0x6e5604: 0xaf82c5d8  sw          $v0, -0x3A28($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952408), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5600) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5608u;
label_6e5608:
    // 0x6e5608: 0x100004a5  b           . + 4 + (0x4A5 << 2)
    ctx->pc = 0x6E5608u;
    {
        const bool branch_taken_0x6e5608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E560Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5608u;
        // 0x6e560c: 0x8f82c5d4  lw          $v0, -0x3A2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5608) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E5610u;
label_6e5610:
    // 0x6e5610: 0x100004a3  b           . + 4 + (0x4A3 << 2)
    ctx->pc = 0x6E5610u;
    {
        const bool branch_taken_0x6e5610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5610u;
        // 0x6e5614: 0x8f82c5d8  lw          $v0, -0x3A28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5610) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E5618u;
label_6e5618:
    // 0x6e5618: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e5618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e561c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6e561cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e5620: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E5620u;
    {
        const bool branch_taken_0x6e5620 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E5624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5620u;
        // 0x6e5624: 0xaf84c5d0  sw          $a0, -0x3A30($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952400), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5620) {
            ctx->pc = 0x6E5638u;
            goto label_6e5638;
        }
    }
    ctx->pc = 0x6E5628u;
    // 0x6e5628: 0xc1ba580  jal         func_6E9600
    ctx->pc = 0x6E5628u;
    SET_GPR_U32(ctx, 31, 0x6E5630u);
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x6E5628u, 0x6E5630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5630u;
label_6e5630:
    // 0x6e5630: 0x1000049d  b           . + 4 + (0x49D << 2)
    ctx->pc = 0x6E5630u;
    {
        const bool branch_taken_0x6e5630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5630u;
        // 0x6e5634: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5630) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5638u;
label_6e5638:
    // 0x6e5638: 0xc1ba576  jal         func_6E95D8
    ctx->pc = 0x6E5638u;
    SET_GPR_U32(ctx, 31, 0x6E5640u);
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x6E5638u, 0x6E5640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5640u;
label_6e5640:
    // 0x6e5640: 0x10000499  b           . + 4 + (0x499 << 2)
    ctx->pc = 0x6E5640u;
    {
        const bool branch_taken_0x6e5640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5640u;
        // 0x6e5644: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5640) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5648u;
label_6e5648:
    // 0x6e5648: 0x10000495  b           . + 4 + (0x495 << 2)
    ctx->pc = 0x6E5648u;
    {
        const bool branch_taken_0x6e5648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E564Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5648u;
        // 0x6e564c: 0x8f82c5d0  lw          $v0, -0x3A30($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5648) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E5650u;
label_6e5650:
    // 0x6e5650: 0xc19f994  jal         func_67E650
    ctx->pc = 0x6E5650u;
    SET_GPR_U32(ctx, 31, 0x6E5658u);
    ctx->pc = 0x67E650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E650u, 0x6E5650u, 0x6E5658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5658u;
label_6e5658:
    // 0x6e5658: 0x10000492  b           . + 4 + (0x492 << 2)
    ctx->pc = 0x6E5658u;
    {
        const bool branch_taken_0x6e5658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5658u;
        // 0x6e565c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5658) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5660u;
label_6e5660:
    // 0x6e5660: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6E5660u;
    SET_GPR_U32(ctx, 31, 0x6E5668u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6E5660u, 0x6E5668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5668u;
label_6e5668:
    // 0x6e5668: 0x1000048e  b           . + 4 + (0x48E << 2)
    ctx->pc = 0x6E5668u;
    {
        const bool branch_taken_0x6e5668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E566Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5668u;
        // 0x6e566c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5668) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5670u;
label_6e5670:
    // 0x6e5670: 0xc1b7562  jal         func_6DD588
    ctx->pc = 0x6E5670u;
    SET_GPR_U32(ctx, 31, 0x6E5678u);
    ctx->pc = 0x6DD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD588u, 0x6E5670u, 0x6E5678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5678u;
label_6e5678:
    // 0x6e5678: 0x1000048a  b           . + 4 + (0x48A << 2)
    ctx->pc = 0x6E5678u;
    {
        const bool branch_taken_0x6e5678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5678u;
        // 0x6e567c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5678) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5680u;
label_6e5680:
    // 0x6e5680: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6E5680u;
    SET_GPR_U32(ctx, 31, 0x6E5688u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6E5680u, 0x6E5688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5688u;
label_6e5688:
    // 0x6e5688: 0x10000486  b           . + 4 + (0x486 << 2)
    ctx->pc = 0x6E5688u;
    {
        const bool branch_taken_0x6e5688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5688u;
        // 0x6e568c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5688) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5690u;
label_6e5690:
    // 0x6e5690: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x6E5690u;
    SET_GPR_U32(ctx, 31, 0x6E5698u);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x6E5690u, 0x6E5698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5698u;
label_6e5698:
    // 0x6e5698: 0x10000482  b           . + 4 + (0x482 << 2)
    ctx->pc = 0x6E5698u;
    {
        const bool branch_taken_0x6e5698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5698u;
        // 0x6e569c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5698) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E56A0u;
label_6e56a0:
    // 0x6e56a0: 0xc1b8476  jal         func_6E11D8
    ctx->pc = 0x6E56A0u;
    SET_GPR_U32(ctx, 31, 0x6E56A8u);
    ctx->pc = 0x6E56A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E56A0u;
    // 0x6e56a4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E11D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E11D8u, 0x6E56A0u, 0x6E56A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E56A8u;
label_6e56a8:
    // 0x6e56a8: 0x1000047e  b           . + 4 + (0x47E << 2)
    ctx->pc = 0x6E56A8u;
    {
        const bool branch_taken_0x6e56a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E56ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E56A8u;
        // 0x6e56ac: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e56a8) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E56B0u;
label_6e56b0:
    // 0x6e56b0: 0xc1b6c1a  jal         func_6DB068
    ctx->pc = 0x6E56B0u;
    SET_GPR_U32(ctx, 31, 0x6E56B8u);
    ctx->pc = 0x6DB068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB068u, 0x6E56B0u, 0x6E56B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E56B8u;
label_6e56b8:
    // 0x6e56b8: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x6e56b8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x6e56bc: 0x10000478  b           . + 4 + (0x478 << 2)
    ctx->pc = 0x6E56BCu;
    {
        const bool branch_taken_0x6e56bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E56C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E56BCu;
        // 0x6e56c0: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e56bc) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E56C4u;
label_6e56c4:
    // 0x6e56c4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e56c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e56c8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6e56c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6e56cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6e56ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6e56d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6e56d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6e56d4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6e56d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6e56d8: 0xc1b6bac  jal         func_6DAEB0
    ctx->pc = 0x6E56D8u;
    SET_GPR_U32(ctx, 31, 0x6E56E0u);
    ctx->pc = 0x6E56DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E56D8u;
    // 0x6e56dc: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DAEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DAEB0u, 0x6E56D8u, 0x6E56E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E56E0u;
label_6e56e0:
    // 0x6e56e0: 0x10000471  b           . + 4 + (0x471 << 2)
    ctx->pc = 0x6E56E0u;
    {
        const bool branch_taken_0x6e56e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E56E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E56E0u;
        // 0x6e56e4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e56e0) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E56E8u;
label_6e56e8:
    // 0x6e56e8: 0xc1b6bc4  jal         func_6DAF10
    ctx->pc = 0x6E56E8u;
    SET_GPR_U32(ctx, 31, 0x6E56F0u);
    ctx->pc = 0x6DAF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DAF10u, 0x6E56E8u, 0x6E56F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E56F0u;
label_6e56f0:
    // 0x6e56f0: 0x1000046c  b           . + 4 + (0x46C << 2)
    ctx->pc = 0x6E56F0u;
    {
        const bool branch_taken_0x6e56f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E56F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E56F0u;
        // 0x6e56f4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e56f0) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E56F8u;
label_6e56f8:
    // 0x6e56f8: 0x10000469  b           . + 4 + (0x469 << 2)
    ctx->pc = 0x6E56F8u;
    {
        const bool branch_taken_0x6e56f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E56FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E56F8u;
        // 0x6e56fc: 0x9382c5e5  lbu         $v0, -0x3A1B($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952421)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e56f8) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E5700u;
label_6e5700:
    // 0x6e5700: 0xc1b71ee  jal         func_6DC7B8
    ctx->pc = 0x6E5700u;
    SET_GPR_U32(ctx, 31, 0x6E5708u);
    ctx->pc = 0x6DC7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC7B8u, 0x6E5700u, 0x6E5708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5708u;
label_6e5708:
    // 0x6e5708: 0x10000466  b           . + 4 + (0x466 << 2)
    ctx->pc = 0x6E5708u;
    {
        const bool branch_taken_0x6e5708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5708u;
        // 0x6e570c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5708) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5710u;
label_6e5710:
    // 0x6e5710: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x6E5710u;
    SET_GPR_U32(ctx, 31, 0x6E5718u);
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x6E5710u, 0x6E5718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5718u;
label_6e5718:
    // 0x6e5718: 0x10000462  b           . + 4 + (0x462 << 2)
    ctx->pc = 0x6E5718u;
    {
        const bool branch_taken_0x6e5718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5718u;
        // 0x6e571c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5718) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5720u;
label_6e5720:
    // 0x6e5720: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x6E5720u;
    SET_GPR_U32(ctx, 31, 0x6E5728u);
    ctx->pc = 0x6E5724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5720u;
    // 0x6e5724: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x6E5720u, 0x6E5728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5728u;
label_6e5728:
    // 0x6e5728: 0x1000045f  b           . + 4 + (0x45F << 2)
    ctx->pc = 0x6E5728u;
    {
        const bool branch_taken_0x6e5728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5728u;
        // 0x6e572c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5728) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5730u;
label_6e5730:
    // 0x6e5730: 0xc1ba786  jal         func_6E9E18
    ctx->pc = 0x6E5730u;
    SET_GPR_U32(ctx, 31, 0x6E5738u);
    ctx->pc = 0x6E9E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E18u, 0x6E5730u, 0x6E5738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5738u;
label_6e5738:
    // 0x6e5738: 0x1000045a  b           . + 4 + (0x45A << 2)
    ctx->pc = 0x6E5738u;
    {
        const bool branch_taken_0x6e5738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E573Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5738u;
        // 0x6e573c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5738) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5740u;
label_6e5740:
    // 0x6e5740: 0xc1ba784  jal         func_6E9E10
    ctx->pc = 0x6E5740u;
    SET_GPR_U32(ctx, 31, 0x6E5748u);
    ctx->pc = 0x6E9E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E10u, 0x6E5740u, 0x6E5748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5748u;
label_6e5748:
    // 0x6e5748: 0x10000455  b           . + 4 + (0x455 << 2)
    ctx->pc = 0x6E5748u;
    {
        const bool branch_taken_0x6e5748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E574Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5748u;
        // 0x6e574c: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5748) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E5750u;
label_6e5750:
    // 0x6e5750: 0x8f82c5e0  lw          $v0, -0x3A20($gp)
    ctx->pc = 0x6e5750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952416)));
    // 0x6e5754: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x6e5754u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x6e5758: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x6e5758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e575c: 0x10000451  b           . + 4 + (0x451 << 2)
    ctx->pc = 0x6E575Cu;
    {
        const bool branch_taken_0x6e575c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E575Cu;
        // 0x6e5760: 0xaf83c5e0  sw          $v1, -0x3A20($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952416), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e575c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5764u;
label_6e5764:
    // 0x6e5764: 0xc1b9a32  jal         func_6E68C8
    ctx->pc = 0x6E5764u;
    SET_GPR_U32(ctx, 31, 0x6E576Cu);
    ctx->pc = 0x6E68C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E68C8u, 0x6E5764u, 0x6E576Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E576Cu;
label_6e576c:
    // 0x6e576c: 0x1000044d  b           . + 4 + (0x44D << 2)
    ctx->pc = 0x6E576Cu;
    {
        const bool branch_taken_0x6e576c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E576Cu;
        // 0x6e5770: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e576c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5774u;
label_6e5774:
    // 0x6e5774: 0x1000044a  b           . + 4 + (0x44A << 2)
    ctx->pc = 0x6E5774u;
    {
        const bool branch_taken_0x6e5774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5774u;
        // 0x6e5778: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5774) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E577Cu;
label_6e577c:
    // 0x6e577c: 0xc1b7c48  jal         func_6DF120
    ctx->pc = 0x6E577Cu;
    SET_GPR_U32(ctx, 31, 0x6E5784u);
    ctx->pc = 0x6DF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF120u, 0x6E577Cu, 0x6E5784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5784u;
label_6e5784:
    // 0x6e5784: 0x10000447  b           . + 4 + (0x447 << 2)
    ctx->pc = 0x6E5784u;
    {
        const bool branch_taken_0x6e5784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5784u;
        // 0x6e5788: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5784) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E578Cu;
label_6e578c:
    // 0x6e578c: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x6e578cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5790: 0x10000444  b           . + 4 + (0x444 << 2)
    ctx->pc = 0x6E5790u;
    {
        const bool branch_taken_0x6e5790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5790u;
        // 0x6e5794: 0xa382c5e4  sb          $v0, -0x3A1C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294952420), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5790) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5798u;
label_6e5798:
    // 0x6e5798: 0xc1f2a0a  jal         func_7CA828
    ctx->pc = 0x6E5798u;
    SET_GPR_U32(ctx, 31, 0x6E57A0u);
    ctx->pc = 0x7CA828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA828u, 0x6E5798u, 0x6E57A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E57A0u;
label_6e57a0:
    // 0x6e57a0: 0x10000440  b           . + 4 + (0x440 << 2)
    ctx->pc = 0x6E57A0u;
    {
        const bool branch_taken_0x6e57a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E57A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E57A0u;
        // 0x6e57a4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e57a0) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E57A8u;
label_6e57a8:
    // 0x6e57a8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e57a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e57ac: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x6e57acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6e57b0: 0xc1d3eee  jal         func_74FBB8
    ctx->pc = 0x6E57B0u;
    SET_GPR_U32(ctx, 31, 0x6E57B8u);
    ctx->pc = 0x6E57B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E57B0u;
    // 0x6e57b4: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FBB8u, 0x6E57B0u, 0x6E57B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E57B8u;
label_6e57b8:
    // 0x6e57b8: 0x1000043b  b           . + 4 + (0x43B << 2)
    ctx->pc = 0x6E57B8u;
    {
        const bool branch_taken_0x6e57b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E57BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E57B8u;
        // 0x6e57bc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e57b8) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E57C0u;
label_6e57c0:
    // 0x6e57c0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x6e57c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6e57c4: 0xc1c22e6  jal         func_708B98
    ctx->pc = 0x6E57C4u;
    SET_GPR_U32(ctx, 31, 0x6E57CCu);
    ctx->pc = 0x6E57C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E57C4u;
    // 0x6e57c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708B98u, 0x6E57C4u, 0x6E57CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E57CCu;
label_6e57cc:
    // 0x6e57cc: 0x10000435  b           . + 4 + (0x435 << 2)
    ctx->pc = 0x6E57CCu;
    {
        const bool branch_taken_0x6e57cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E57D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E57CCu;
        // 0x6e57d0: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e57cc) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E57D4u;
label_6e57d4:
    // 0x6e57d4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6e57d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6e57d8: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x6e57d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6e57dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E57DCu;
    {
        const bool branch_taken_0x6e57dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E57E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E57DCu;
        // 0x6e57e0: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e57dc) {
            ctx->pc = 0x6E57F4u;
            goto label_6e57f4;
        }
    }
    ctx->pc = 0x6E57E4u;
    // 0x6e57e4: 0xc1c22e6  jal         func_708B98
    ctx->pc = 0x6E57E4u;
    SET_GPR_U32(ctx, 31, 0x6E57ECu);
    ctx->pc = 0x6E57E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E57E4u;
    // 0x6e57e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708B98u, 0x6E57E4u, 0x6E57ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E57ECu;
label_6e57ec:
    // 0x6e57ec: 0x1000042d  b           . + 4 + (0x42D << 2)
    ctx->pc = 0x6E57ECu;
    {
        const bool branch_taken_0x6e57ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E57F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E57ECu;
        // 0x6e57f0: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e57ec) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E57F4u;
label_6e57f4:
    // 0x6e57f4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x6e57f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6e57f8: 0xc1c22e6  jal         func_708B98
    ctx->pc = 0x6E57F8u;
    SET_GPR_U32(ctx, 31, 0x6E5800u);
    ctx->pc = 0x6E57FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E57F8u;
    // 0x6e57fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708B98u, 0x6E57F8u, 0x6E5800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5800u;
label_6e5800:
    // 0x6e5800: 0x10000428  b           . + 4 + (0x428 << 2)
    ctx->pc = 0x6E5800u;
    {
        const bool branch_taken_0x6e5800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5800u;
        // 0x6e5804: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5800) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5808u;
label_6e5808:
    // 0x6e5808: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e5808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e580c: 0x10000425  b           . + 4 + (0x425 << 2)
    ctx->pc = 0x6E580Cu;
    {
        const bool branch_taken_0x6e580c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E580Cu;
        // 0x6e5810: 0xaf82c5dc  sw          $v0, -0x3A24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952412), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e580c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5814u;
label_6e5814:
    // 0x6e5814: 0xc099aa0  jal         func_266A80
    ctx->pc = 0x6E5814u;
    SET_GPR_U32(ctx, 31, 0x6E581Cu);
    ctx->pc = 0x6E5818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5814u;
    // 0x6e5818: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A80u, 0x6E5814u, 0x6E581Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E581Cu;
label_6e581c:
    // 0x6e581c: 0x10000422  b           . + 4 + (0x422 << 2)
    ctx->pc = 0x6E581Cu;
    {
        const bool branch_taken_0x6e581c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E581Cu;
        // 0x6e5820: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e581c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5824u;
label_6e5824:
    // 0x6e5824: 0xc1a1802  jal         func_686008
    ctx->pc = 0x6E5824u;
    SET_GPR_U32(ctx, 31, 0x6E582Cu);
    ctx->pc = 0x6E5828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5824u;
    // 0x6e5828: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x686008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686008u, 0x6E5824u, 0x6E582Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E582Cu;
label_6e582c:
    // 0x6e582c: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6E582Cu;
    SET_GPR_U32(ctx, 31, 0x6E5834u);
    ctx->pc = 0x6E5830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E582Cu;
    // 0x6e5830: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6E582Cu, 0x6E5834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5834u;
label_6e5834:
    // 0x6e5834: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6e5834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e5838: 0xc1a1802  jal         func_686008
    ctx->pc = 0x6E5838u;
    SET_GPR_U32(ctx, 31, 0x6E5840u);
    ctx->pc = 0x6E583Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5838u;
    // 0x6e583c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x686008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686008u, 0x6E5838u, 0x6E5840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5840u;
label_6e5840:
    // 0x6e5840: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6E5840u;
    SET_GPR_U32(ctx, 31, 0x6E5848u);
    ctx->pc = 0x6E5844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5840u;
    // 0x6e5844: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6E5840u, 0x6E5848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5848u;
label_6e5848:
    // 0x6e5848: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6e5848u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e584c: 0x26020003  addiu       $v0, $s0, 0x3
    ctx->pc = 0x6e584cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x6e5850: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x6e5850u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6e5854: 0x14400413  bnez        $v0, . + 4 + (0x413 << 2)
    ctx->pc = 0x6E5854u;
    {
        const bool branch_taken_0x6e5854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E5858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5854u;
        // 0x6e5858: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5854) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E585Cu;
    // 0x6e585c: 0x26220003  addiu       $v0, $s1, 0x3
    ctx->pc = 0x6e585cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x6e5860: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x6e5860u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6e5864: 0x54400410  bnel        $v0, $zero, . + 4 + (0x410 << 2)
    ctx->pc = 0x6E5864u;
    {
        const bool branch_taken_0x6e5864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e5864) {
            ctx->pc = 0x6E5868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E5864u;
            // 0x6e5868: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E586Cu;
    // 0x6e586c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e586cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e5870: 0xc11bf26  jal         func_46FC98
    ctx->pc = 0x6E5870u;
    SET_GPR_U32(ctx, 31, 0x6E5878u);
    ctx->pc = 0x6E5874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5870u;
    // 0x6e5874: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FC98u, 0x6E5870u, 0x6E5878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5878u;
label_6e5878:
    // 0x6e5878: 0x5040040a  beql        $v0, $zero, . + 4 + (0x40A << 2)
    ctx->pc = 0x6E5878u;
    {
        const bool branch_taken_0x6e5878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e5878) {
            ctx->pc = 0x6E587Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E5878u;
            // 0x6e587c: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5880u;
    // 0x6e5880: 0xc11bf26  jal         func_46FC98
    ctx->pc = 0x6E5880u;
    SET_GPR_U32(ctx, 31, 0x6E5888u);
    ctx->pc = 0x6E5884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5880u;
    // 0x6e5884: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FC98u, 0x6E5880u, 0x6E5888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5888u;
label_6e5888:
    // 0x6e5888: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x6e5888u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6e588c:
    // 0x6e588c: 0x10000405  b           . + 4 + (0x405 << 2)
    ctx->pc = 0x6E588Cu;
    {
        const bool branch_taken_0x6e588c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E588Cu;
        // 0x6e5890: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e588c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5894u;
label_6e5894:
    // 0x6e5894: 0xc099a36  jal         func_2668D8
    ctx->pc = 0x6E5894u;
    SET_GPR_U32(ctx, 31, 0x6E589Cu);
    ctx->pc = 0x2668D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2668D8u, 0x6E5894u, 0x6E589Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E589Cu;
label_6e589c:
    // 0x6e589c: 0x10000401  b           . + 4 + (0x401 << 2)
    ctx->pc = 0x6E589Cu;
    {
        const bool branch_taken_0x6e589c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E58A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E589Cu;
        // 0x6e58a0: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e589c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E58A4u;
label_6e58a4:
    // 0x6e58a4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e58a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e58a8: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x6E58A8u;
    SET_GPR_U32(ctx, 31, 0x6E58B0u);
    ctx->pc = 0x6E58ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E58A8u;
    // 0x6e58ac: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x6E58A8u, 0x6E58B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E58B0u;
label_6e58b0:
    // 0x6e58b0: 0x100003fd  b           . + 4 + (0x3FD << 2)
    ctx->pc = 0x6E58B0u;
    {
        const bool branch_taken_0x6e58b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E58B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E58B0u;
        // 0x6e58b4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e58b0) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E58B8u;
label_6e58b8:
    // 0x6e58b8: 0xc1a388c  jal         func_68E230
    ctx->pc = 0x6E58B8u;
    SET_GPR_U32(ctx, 31, 0x6E58C0u);
    ctx->pc = 0x68E230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E230u, 0x6E58B8u, 0x6E58C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E58C0u;
label_6e58c0:
    // 0x6e58c0: 0x100003f8  b           . + 4 + (0x3F8 << 2)
    ctx->pc = 0x6E58C0u;
    {
        const bool branch_taken_0x6e58c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E58C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E58C0u;
        // 0x6e58c4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e58c0) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E58C8u;
label_6e58c8:
    // 0x6e58c8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e58c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e58cc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e58ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e58d0: 0xc1b7136  jal         func_6DC4D8
    ctx->pc = 0x6E58D0u;
    SET_GPR_U32(ctx, 31, 0x6E58D8u);
    ctx->pc = 0x6E58D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E58D0u;
    // 0x6e58d4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC4D8u, 0x6E58D0u, 0x6E58D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E58D8u;
label_6e58d8:
    // 0x6e58d8: 0x100003f3  b           . + 4 + (0x3F3 << 2)
    ctx->pc = 0x6E58D8u;
    {
        const bool branch_taken_0x6e58d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E58DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E58D8u;
        // 0x6e58dc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e58d8) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E58E0u;
label_6e58e0:
    // 0x6e58e0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e58e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e58e4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e58e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e58e8: 0xc1b716e  jal         func_6DC5B8
    ctx->pc = 0x6E58E8u;
    SET_GPR_U32(ctx, 31, 0x6E58F0u);
    ctx->pc = 0x6E58ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E58E8u;
    // 0x6e58ec: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC5B8u, 0x6E58E8u, 0x6E58F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E58F0u;
label_6e58f0:
    // 0x6e58f0: 0x100003ed  b           . + 4 + (0x3ED << 2)
    ctx->pc = 0x6E58F0u;
    {
        const bool branch_taken_0x6e58f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E58F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E58F0u;
        // 0x6e58f4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e58f0) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E58F8u;
label_6e58f8:
    // 0x6e58f8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x6E58F8u;
    SET_GPR_U32(ctx, 31, 0x6E5900u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6E58F8u, 0x6E5900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5900u;
label_6e5900:
    // 0x6e5900: 0x100003e8  b           . + 4 + (0x3E8 << 2)
    ctx->pc = 0x6E5900u;
    {
        const bool branch_taken_0x6e5900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5900u;
        // 0x6e5904: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5900) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5908u;
label_6e5908:
    // 0x6e5908: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e5908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e590c: 0xc1a2600  jal         func_689800
    ctx->pc = 0x6E590Cu;
    SET_GPR_U32(ctx, 31, 0x6E5914u);
    ctx->pc = 0x6E5910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E590Cu;
    // 0x6e5910: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x689800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689800u, 0x6E590Cu, 0x6E5914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5914u;
label_6e5914:
    // 0x6e5914: 0x100003e4  b           . + 4 + (0x3E4 << 2)
    ctx->pc = 0x6E5914u;
    {
        const bool branch_taken_0x6e5914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5914u;
        // 0x6e5918: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5914) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E591Cu;
label_6e591c:
    // 0x6e591c: 0xc1a2560  jal         func_689580
    ctx->pc = 0x6E591Cu;
    SET_GPR_U32(ctx, 31, 0x6E5924u);
    ctx->pc = 0x6E5920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E591Cu;
    // 0x6e5920: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x689580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689580u, 0x6E591Cu, 0x6E5924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5924u;
label_6e5924:
    // 0x6e5924: 0x100003df  b           . + 4 + (0x3DF << 2)
    ctx->pc = 0x6E5924u;
    {
        const bool branch_taken_0x6e5924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5924u;
        // 0x6e5928: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5924) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E592Cu;
label_6e592c:
    // 0x6e592c: 0xc123e74  jal         func_48F9D0
    ctx->pc = 0x6E592Cu;
    SET_GPR_U32(ctx, 31, 0x6E5934u);
    ctx->pc = 0x48F9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9D0u, 0x6E592Cu, 0x6E5934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5934u;
label_6e5934:
    // 0x6e5934: 0x100003dc  b           . + 4 + (0x3DC << 2)
    ctx->pc = 0x6E5934u;
    {
        const bool branch_taken_0x6e5934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5934u;
        // 0x6e5938: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5934) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E593Cu;
label_6e593c:
    // 0x6e593c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e593cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5940: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e5940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5944: 0xc08abee  jal         func_22AFB8
    ctx->pc = 0x6E5944u;
    SET_GPR_U32(ctx, 31, 0x6E594Cu);
    ctx->pc = 0x6E5948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5944u;
    // 0x6e5948: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22AFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AFB8u, 0x6E5944u, 0x6E594Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E594Cu;
label_6e594c:
    // 0x6e594c: 0x100003d6  b           . + 4 + (0x3D6 << 2)
    ctx->pc = 0x6E594Cu;
    {
        const bool branch_taken_0x6e594c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E594Cu;
        // 0x6e5950: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e594c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5954u;
label_6e5954:
    // 0x6e5954: 0xc1b722e  jal         func_6DC8B8
    ctx->pc = 0x6E5954u;
    SET_GPR_U32(ctx, 31, 0x6E595Cu);
    ctx->pc = 0x6E5958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5954u;
    // 0x6e5958: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC8B8u, 0x6E5954u, 0x6E595Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E595Cu;
label_6e595c:
    // 0x6e595c: 0x100003d1  b           . + 4 + (0x3D1 << 2)
    ctx->pc = 0x6E595Cu;
    {
        const bool branch_taken_0x6e595c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E595Cu;
        // 0x6e5960: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e595c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5964u;
label_6e5964:
    // 0x6e5964: 0x100003ce  b           . + 4 + (0x3CE << 2)
    ctx->pc = 0x6E5964u;
    {
        const bool branch_taken_0x6e5964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5964u;
        // 0x6e5968: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5964) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E596Cu;
label_6e596c:
    // 0x6e596c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6e596cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e5970: 0xc1a10e8  jal         func_6843A0
    ctx->pc = 0x6E5970u;
    SET_GPR_U32(ctx, 31, 0x6E5978u);
    ctx->pc = 0x6E5974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5970u;
    // 0x6e5974: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6843A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6843A0u, 0x6E5970u, 0x6E5978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5978u;
label_6e5978:
    // 0x6e5978: 0x100003cb  b           . + 4 + (0x3CB << 2)
    ctx->pc = 0x6E5978u;
    {
        const bool branch_taken_0x6e5978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5978u;
        // 0x6e597c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5978) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5980u;
label_6e5980:
    // 0x6e5980: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x6e5980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x6e5984: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6e5984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e5988: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6e5988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6e598c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x6e598cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6e5990: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x6e5990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6e5994: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x6e5994u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x6e5998: 0xc1a10be  jal         func_6842F8
    ctx->pc = 0x6E5998u;
    SET_GPR_U32(ctx, 31, 0x6E59A0u);
    ctx->pc = 0x6E599Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5998u;
    // 0x6e599c: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6842F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6842F8u, 0x6E5998u, 0x6E59A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E59A0u;
label_6e59a0:
    // 0x6e59a0: 0x100003c0  b           . + 4 + (0x3C0 << 2)
    ctx->pc = 0x6E59A0u;
    {
        const bool branch_taken_0x6e59a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E59A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E59A0u;
        // 0x6e59a4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e59a0) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E59A8u;
label_6e59a8:
    // 0x6e59a8: 0xc1d40c2  jal         func_750308
    ctx->pc = 0x6E59A8u;
    SET_GPR_U32(ctx, 31, 0x6E59B0u);
    ctx->pc = 0x750308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750308u, 0x6E59A8u, 0x6E59B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E59B0u;
label_6e59b0:
    // 0x6e59b0: 0x100003bd  b           . + 4 + (0x3BD << 2)
    ctx->pc = 0x6E59B0u;
    {
        const bool branch_taken_0x6e59b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E59B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E59B0u;
        // 0x6e59b4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e59b0) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E59B8u;
label_6e59b8:
    // 0x6e59b8: 0xc1d40c6  jal         func_750318
    ctx->pc = 0x6E59B8u;
    SET_GPR_U32(ctx, 31, 0x6E59C0u);
    ctx->pc = 0x750318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750318u, 0x6E59B8u, 0x6E59C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E59C0u;
label_6e59c0:
    // 0x6e59c0: 0x100003b9  b           . + 4 + (0x3B9 << 2)
    ctx->pc = 0x6E59C0u;
    {
        const bool branch_taken_0x6e59c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E59C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E59C0u;
        // 0x6e59c4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e59c0) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E59C8u;
label_6e59c8:
    // 0x6e59c8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e59c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e59cc: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6e59ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e59d0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6e59d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e59d4: 0xc1b03b2  jal         func_6C0EC8
    ctx->pc = 0x6E59D4u;
    SET_GPR_U32(ctx, 31, 0x6E59DCu);
    ctx->pc = 0x6E59D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E59D4u;
    // 0x6e59d8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0EC8u, 0x6E59D4u, 0x6E59DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E59DCu;
label_6e59dc:
    // 0x6e59dc: 0x100003b1  b           . + 4 + (0x3B1 << 2)
    ctx->pc = 0x6E59DCu;
    {
        const bool branch_taken_0x6e59dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E59E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E59DCu;
        // 0x6e59e0: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e59dc) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E59E4u;
label_6e59e4:
    // 0x6e59e4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e59e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e59e8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6e59e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e59ec: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6e59ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e59f0: 0xc1b03bc  jal         func_6C0EF0
    ctx->pc = 0x6E59F0u;
    SET_GPR_U32(ctx, 31, 0x6E59F8u);
    ctx->pc = 0x6E59F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E59F0u;
    // 0x6e59f4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0EF0u, 0x6E59F0u, 0x6E59F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E59F8u;
label_6e59f8:
    // 0x6e59f8: 0x100003ab  b           . + 4 + (0x3AB << 2)
    ctx->pc = 0x6E59F8u;
    {
        const bool branch_taken_0x6e59f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E59FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E59F8u;
        // 0x6e59fc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e59f8) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5A00u;
label_6e5a00:
    // 0x6e5a00: 0xc1b03ce  jal         func_6C0F38
    ctx->pc = 0x6E5A00u;
    SET_GPR_U32(ctx, 31, 0x6E5A08u);
    ctx->pc = 0x6C0F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0F38u, 0x6E5A00u, 0x6E5A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5A08u;
label_6e5a08:
    // 0x6e5a08: 0x100003a6  b           . + 4 + (0x3A6 << 2)
    ctx->pc = 0x6E5A08u;
    {
        const bool branch_taken_0x6e5a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5A08u;
        // 0x6e5a0c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5a08) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5A10u;
label_6e5a10:
    // 0x6e5a10: 0xc1b03f8  jal         func_6C0FE0
    ctx->pc = 0x6E5A10u;
    SET_GPR_U32(ctx, 31, 0x6E5A18u);
    ctx->pc = 0x6E5A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5A10u;
    // 0x6e5a14: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0FE0u, 0x6E5A10u, 0x6E5A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5A18u;
label_6e5a18:
    // 0x6e5a18: 0x100003a3  b           . + 4 + (0x3A3 << 2)
    ctx->pc = 0x6E5A18u;
    {
        const bool branch_taken_0x6e5a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5A18u;
        // 0x6e5a1c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5a18) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5A20u;
label_6e5a20:
    // 0x6e5a20: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e5a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5a24: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e5a24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5a28: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e5a28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e5a2c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e5a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e5a30: 0xc1b0408  jal         func_6C1020
    ctx->pc = 0x6E5A30u;
    SET_GPR_U32(ctx, 31, 0x6E5A38u);
    ctx->pc = 0x6E5A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5A30u;
    // 0x6e5a34: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C1020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1020u, 0x6E5A30u, 0x6E5A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5A38u;
label_6e5a38:
    // 0x6e5a38: 0x1000039a  b           . + 4 + (0x39A << 2)
    ctx->pc = 0x6E5A38u;
    {
        const bool branch_taken_0x6e5a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5A38u;
        // 0x6e5a3c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5a38) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5A40u;
label_6e5a40:
    // 0x6e5a40: 0xc148ed8  jal         func_523B60
    ctx->pc = 0x6E5A40u;
    SET_GPR_U32(ctx, 31, 0x6E5A48u);
    ctx->pc = 0x523B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523B60u, 0x6E5A40u, 0x6E5A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5A48u;
label_6e5a48:
    // 0x6e5a48: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6e5a48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e5a4c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x6e5a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6e5a50: 0x54620394  bnel        $v1, $v0, . + 4 + (0x394 << 2)
    ctx->pc = 0x6E5A50u;
    {
        const bool branch_taken_0x6e5a50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6e5a50) {
            ctx->pc = 0x6E5A54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E5A50u;
            // 0x6e5a54: 0xae630000  sw          $v1, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5A58u;
    // 0x6e5a58: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x6E5A58u;
    SET_GPR_U32(ctx, 31, 0x6E5A60u);
    ctx->pc = 0x6E5A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5A58u;
    // 0x6e5a5c: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x6E5A58u, 0x6E5A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5A60u;
label_6e5a60:
    // 0x6e5a60: 0x10000390  b           . + 4 + (0x390 << 2)
    ctx->pc = 0x6E5A60u;
    {
        const bool branch_taken_0x6e5a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5A60u;
        // 0x6e5a64: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5a60) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5A68u;
label_6e5a68:
    // 0x6e5a68: 0xc154c76  jal         func_5531D8
    ctx->pc = 0x6E5A68u;
    SET_GPR_U32(ctx, 31, 0x6E5A70u);
    ctx->pc = 0x5531D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5531D8u, 0x6E5A68u, 0x6E5A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5A70u;
label_6e5a70:
    // 0x6e5a70: 0x1000038c  b           . + 4 + (0x38C << 2)
    ctx->pc = 0x6E5A70u;
    {
        const bool branch_taken_0x6e5a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5A70u;
        // 0x6e5a74: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5a70) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5A78u;
label_6e5a78:
    // 0x6e5a78: 0xc154cd2  jal         func_553348
    ctx->pc = 0x6E5A78u;
    SET_GPR_U32(ctx, 31, 0x6E5A80u);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x6E5A78u, 0x6E5A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5A80u;
label_6e5a80:
    // 0x6e5a80: 0x10000388  b           . + 4 + (0x388 << 2)
    ctx->pc = 0x6E5A80u;
    {
        const bool branch_taken_0x6e5a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5A80u;
        // 0x6e5a84: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5a80) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5A88u;
label_6e5a88:
    // 0x6e5a88: 0xc1b7c5e  jal         func_6DF178
    ctx->pc = 0x6E5A88u;
    SET_GPR_U32(ctx, 31, 0x6E5A90u);
    ctx->pc = 0x6E5A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5A88u;
    // 0x6e5a8c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DF178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF178u, 0x6E5A88u, 0x6E5A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5A90u;
label_6e5a90:
    // 0x6e5a90: 0x10000385  b           . + 4 + (0x385 << 2)
    ctx->pc = 0x6E5A90u;
    {
        const bool branch_taken_0x6e5a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5A90u;
        // 0x6e5a94: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5a90) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5A98u;
label_6e5a98:
    // 0x6e5a98: 0xc1b7c60  jal         func_6DF180
    ctx->pc = 0x6E5A98u;
    SET_GPR_U32(ctx, 31, 0x6E5AA0u);
    ctx->pc = 0x6DF180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF180u, 0x6E5A98u, 0x6E5AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5AA0u;
label_6e5aa0:
    // 0x6e5aa0: 0x10000380  b           . + 4 + (0x380 << 2)
    ctx->pc = 0x6E5AA0u;
    {
        const bool branch_taken_0x6e5aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5AA0u;
        // 0x6e5aa4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5aa0) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5AA8u;
label_6e5aa8:
    // 0x6e5aa8: 0xc1b7c62  jal         func_6DF188
    ctx->pc = 0x6E5AA8u;
    SET_GPR_U32(ctx, 31, 0x6E5AB0u);
    ctx->pc = 0x6E5AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5AA8u;
    // 0x6e5aac: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DF188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF188u, 0x6E5AA8u, 0x6E5AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5AB0u;
label_6e5ab0:
    // 0x6e5ab0: 0x1000037c  b           . + 4 + (0x37C << 2)
    ctx->pc = 0x6E5AB0u;
    {
        const bool branch_taken_0x6e5ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5AB0u;
        // 0x6e5ab4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5ab0) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5AB8u;
label_6e5ab8:
    // 0x6e5ab8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e5ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5abc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x6e5abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5ac0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e5ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e5ac4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6E5AC4u;
    SET_GPR_U32(ctx, 31, 0x6E5ACCu);
    ctx->pc = 0x6E5AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5AC4u;
    // 0x6e5ac8: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6E5AC4u, 0x6E5ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5ACCu;
label_6e5acc:
    // 0x6e5acc: 0x10000374  b           . + 4 + (0x374 << 2)
    ctx->pc = 0x6E5ACCu;
    {
        const bool branch_taken_0x6e5acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5ACCu;
        // 0x6e5ad0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5acc) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E5AD4u;
label_6e5ad4:
    // 0x6e5ad4: 0x8e4a0008  lw          $t2, 0x8($s2)
    ctx->pc = 0x6e5ad4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e5ad8: 0x8e4c000c  lw          $t4, 0xC($s2)
    ctx->pc = 0x6e5ad8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x6e5adc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e5adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5ae0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x6e5ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5ae4: 0x8d490004  lw          $t1, 0x4($t2)
    ctx->pc = 0x6e5ae4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x6e5ae8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6e5ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e5aec: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x6e5aecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6e5af0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x6e5af0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x6e5af4: 0x8d8b0004  lw          $t3, 0x4($t4)
    ctx->pc = 0x6e5af4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6e5af8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6e5af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6e5afc: 0x8d480008  lw          $t0, 0x8($t2)
    ctx->pc = 0x6e5afcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x6e5b00: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x6e5b00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6e5b04: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6e5b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e5b08: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x6e5b08u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x6e5b0c: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x6e5b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6e5b10: 0xc1b724e  jal         func_6DC938
    ctx->pc = 0x6E5B10u;
    SET_GPR_U32(ctx, 31, 0x6E5B18u);
    ctx->pc = 0x6E5B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5B10u;
    // 0x6e5b14: 0x8d8a0008  lw          $t2, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC938u, 0x6E5B10u, 0x6E5B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5B18u;
label_6e5b18:
    // 0x6e5b18: 0x10000362  b           . + 4 + (0x362 << 2)
    ctx->pc = 0x6E5B18u;
    {
        const bool branch_taken_0x6e5b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5B18u;
        // 0x6e5b1c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5b18) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5B20u;
label_6e5b20:
    // 0x6e5b20: 0xc1b5afa  jal         func_6D6BE8
    ctx->pc = 0x6E5B20u;
    SET_GPR_U32(ctx, 31, 0x6E5B28u);
    ctx->pc = 0x6D6BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D6BE8u, 0x6E5B20u, 0x6E5B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5B28u;
label_6e5b28:
    // 0x6e5b28: 0x1000035f  b           . + 4 + (0x35F << 2)
    ctx->pc = 0x6E5B28u;
    {
        const bool branch_taken_0x6e5b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5B28u;
        // 0x6e5b2c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5b28) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5B30u;
label_6e5b30:
    // 0x6e5b30: 0xc1b5b10  jal         func_6D6C40
    ctx->pc = 0x6E5B30u;
    SET_GPR_U32(ctx, 31, 0x6E5B38u);
    ctx->pc = 0x6D6C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D6C40u, 0x6E5B30u, 0x6E5B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5B38u;
label_6e5b38:
    // 0x6e5b38: 0x1000035b  b           . + 4 + (0x35B << 2)
    ctx->pc = 0x6E5B38u;
    {
        const bool branch_taken_0x6e5b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5B38u;
        // 0x6e5b3c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5b38) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5B40u;
label_6e5b40:
    // 0x6e5b40: 0xc1b5ab6  jal         func_6D6AD8
    ctx->pc = 0x6E5B40u;
    SET_GPR_U32(ctx, 31, 0x6E5B48u);
    ctx->pc = 0x6D6AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D6AD8u, 0x6E5B40u, 0x6E5B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5B48u;
label_6e5b48:
    // 0x6e5b48: 0x10000356  b           . + 4 + (0x356 << 2)
    ctx->pc = 0x6E5B48u;
    {
        const bool branch_taken_0x6e5b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5B48u;
        // 0x6e5b4c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5b48) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5B50u;
label_6e5b50:
    // 0x6e5b50: 0xc1b5ac6  jal         func_6D6B18
    ctx->pc = 0x6E5B50u;
    SET_GPR_U32(ctx, 31, 0x6E5B58u);
    ctx->pc = 0x6D6B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D6B18u, 0x6E5B50u, 0x6E5B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5B58u;
label_6e5b58:
    // 0x6e5b58: 0x10000352  b           . + 4 + (0x352 << 2)
    ctx->pc = 0x6E5B58u;
    {
        const bool branch_taken_0x6e5b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5B58u;
        // 0x6e5b5c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5b58) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5B60u;
label_6e5b60:
    // 0x6e5b60: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e5b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5b64: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e5b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5b68: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e5b68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e5b6c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e5b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e5b70: 0xc1b5abe  jal         func_6D6AF8
    ctx->pc = 0x6E5B70u;
    SET_GPR_U32(ctx, 31, 0x6E5B78u);
    ctx->pc = 0x6E5B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5B70u;
    // 0x6e5b74: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D6AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D6AF8u, 0x6E5B70u, 0x6E5B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5B78u;
label_6e5b78:
    // 0x6e5b78: 0x1000034b  b           . + 4 + (0x34B << 2)
    ctx->pc = 0x6E5B78u;
    {
        const bool branch_taken_0x6e5b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5B78u;
        // 0x6e5b7c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5b78) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5B80u;
label_6e5b80:
    // 0x6e5b80: 0xc1b5ad6  jal         func_6D6B58
    ctx->pc = 0x6E5B80u;
    SET_GPR_U32(ctx, 31, 0x6E5B88u);
    ctx->pc = 0x6E5B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5B80u;
    // 0x6e5b84: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D6B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D6B58u, 0x6E5B80u, 0x6E5B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5B88u;
label_6e5b88:
    // 0x6e5b88: 0x10000347  b           . + 4 + (0x347 << 2)
    ctx->pc = 0x6E5B88u;
    {
        const bool branch_taken_0x6e5b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5B88u;
        // 0x6e5b8c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5b88) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5B90u;
label_6e5b90:
    // 0x6e5b90: 0x92450004  lbu         $a1, 0x4($s2)
    ctx->pc = 0x6e5b90u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5b94: 0xc11b8d6  jal         func_46E358
    ctx->pc = 0x6E5B94u;
    SET_GPR_U32(ctx, 31, 0x6E5B9Cu);
    ctx->pc = 0x6E5B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5B94u;
    // 0x6e5b98: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46E358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E358u, 0x6E5B94u, 0x6E5B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5B9Cu;
label_6e5b9c:
    // 0x6e5b9c: 0x10000341  b           . + 4 + (0x341 << 2)
    ctx->pc = 0x6E5B9Cu;
    {
        const bool branch_taken_0x6e5b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5B9Cu;
        // 0x6e5ba0: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5b9c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5BA4u;
label_6e5ba4:
    // 0x6e5ba4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e5ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5ba8: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e5ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5bac: 0xc1a1112  jal         func_684448
    ctx->pc = 0x6E5BACu;
    SET_GPR_U32(ctx, 31, 0x6E5BB4u);
    ctx->pc = 0x6E5BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5BACu;
    // 0x6e5bb0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684448u, 0x6E5BACu, 0x6E5BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5BB4u;
label_6e5bb4:
    // 0x6e5bb4: 0x1000033b  b           . + 4 + (0x33B << 2)
    ctx->pc = 0x6E5BB4u;
    {
        const bool branch_taken_0x6e5bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5BB4u;
        // 0x6e5bb8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5bb4) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5BBCu;
label_6e5bbc:
    // 0x6e5bbc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x6e5bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5bc0: 0x50600338  beql        $v1, $zero, . + 4 + (0x338 << 2)
    ctx->pc = 0x6E5BC0u;
    {
        const bool branch_taken_0x6e5bc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e5bc0) {
            ctx->pc = 0x6E5BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E5BC0u;
            // 0x6e5bc4: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5BC8u;
    // 0x6e5bc8: 0x96440004  lhu         $a0, 0x4($s2)
    ctx->pc = 0x6e5bc8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5bcc: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x6e5bccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6e5bd0: 0x10400335  beqz        $v0, . + 4 + (0x335 << 2)
    ctx->pc = 0x6E5BD0u;
    {
        const bool branch_taken_0x6e5bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5BD0u;
        // 0x6e5bd4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5bd0) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5BD8u;
    // 0x6e5bd8: 0xc1b90c8  jal         func_6E4320
    ctx->pc = 0x6E5BD8u;
    SET_GPR_U32(ctx, 31, 0x6E5BE0u);
    ctx->pc = 0x6E5BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5BD8u;
    // 0x6e5bdc: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E4320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4320u, 0x6E5BD8u, 0x6E5BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5BE0u;
label_6e5be0:
    // 0x6e5be0: 0x10000330  b           . + 4 + (0x330 << 2)
    ctx->pc = 0x6E5BE0u;
    {
        const bool branch_taken_0x6e5be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5BE0u;
        // 0x6e5be4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5be0) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5BE8u;
label_6e5be8:
    // 0x6e5be8: 0xc1a112e  jal         func_6844B8
    ctx->pc = 0x6E5BE8u;
    SET_GPR_U32(ctx, 31, 0x6E5BF0u);
    ctx->pc = 0x6E5BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5BE8u;
    // 0x6e5bec: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6844B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6844B8u, 0x6E5BE8u, 0x6E5BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5BF0u;
label_6e5bf0:
    // 0x6e5bf0: 0x1000032d  b           . + 4 + (0x32D << 2)
    ctx->pc = 0x6E5BF0u;
    {
        const bool branch_taken_0x6e5bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5BF0u;
        // 0x6e5bf4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5bf0) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5BF8u;
label_6e5bf8:
    // 0x6e5bf8: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x6e5bf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5bfc: 0x10000329  b           . + 4 + (0x329 << 2)
    ctx->pc = 0x6E5BFCu;
    {
        const bool branch_taken_0x6e5bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5BFCu;
        // 0x6e5c00: 0xa382c5e6  sb          $v0, -0x3A1A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294952422), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5bfc) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5C04u;
label_6e5c04:
    // 0x6e5c04: 0x10000326  b           . + 4 + (0x326 << 2)
    ctx->pc = 0x6E5C04u;
    {
        const bool branch_taken_0x6e5c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5C04u;
        // 0x6e5c08: 0x9382c5e6  lbu         $v0, -0x3A1A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952422)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5c04) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E5C0Cu;
label_6e5c0c:
    // 0x6e5c0c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e5c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5c10: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6e5c10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e5c14: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6e5c14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e5c18: 0xc1b7fea  jal         func_6DFFA8
    ctx->pc = 0x6E5C18u;
    SET_GPR_U32(ctx, 31, 0x6E5C20u);
    ctx->pc = 0x6E5C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5C18u;
    // 0x6e5c1c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFA8u, 0x6E5C18u, 0x6E5C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5C20u;
label_6e5c20:
    // 0x6e5c20: 0xc1b7ffe  jal         func_6DFFF8
    ctx->pc = 0x6E5C20u;
    SET_GPR_U32(ctx, 31, 0x6E5C28u);
    ctx->pc = 0x6DFFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFF8u, 0x6E5C20u, 0x6E5C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5C28u;
label_6e5c28:
    // 0x6e5c28: 0x1000031e  b           . + 4 + (0x31E << 2)
    ctx->pc = 0x6E5C28u;
    {
        const bool branch_taken_0x6e5c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5C28u;
        // 0x6e5c2c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5c28) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5C30u;
label_6e5c30:
    // 0x6e5c30: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6E5C30u;
    SET_GPR_U32(ctx, 31, 0x6E5C38u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6E5C30u, 0x6E5C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5C38u;
label_6e5c38:
    // 0x6e5c38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E5C38u;
    {
        const bool branch_taken_0x6e5c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e5c38) {
            ctx->pc = 0x6E5C48u;
            goto label_6e5c48;
        }
    }
    ctx->pc = 0x6E5C40u;
label_6e5c40:
    // 0x6e5c40: 0x10000318  b           . + 4 + (0x318 << 2)
    ctx->pc = 0x6E5C40u;
    {
        const bool branch_taken_0x6e5c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5C40u;
        // 0x6e5c44: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5c40) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5C48u;
label_6e5c48:
    // 0x6e5c48: 0xc176c1c  jal         func_5DB070
    ctx->pc = 0x6E5C48u;
    SET_GPR_U32(ctx, 31, 0x6E5C50u);
    ctx->pc = 0x5DB070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB070u, 0x6E5C48u, 0x6E5C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5C50u;
label_6e5c50:
    // 0x6e5c50: 0x10000314  b           . + 4 + (0x314 << 2)
    ctx->pc = 0x6E5C50u;
    {
        const bool branch_taken_0x6e5c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5C50u;
        // 0x6e5c54: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5c50) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5C58u;
label_6e5c58:
    // 0x6e5c58: 0xc1b8cde  jal         func_6E3378
    ctx->pc = 0x6E5C58u;
    SET_GPR_U32(ctx, 31, 0x6E5C60u);
    ctx->pc = 0x6E5C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5C58u;
    // 0x6e5c5c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3378u, 0x6E5C58u, 0x6E5C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5C60u;
label_6e5c60:
    // 0x6e5c60: 0x10000311  b           . + 4 + (0x311 << 2)
    ctx->pc = 0x6E5C60u;
    {
        const bool branch_taken_0x6e5c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5C60u;
        // 0x6e5c64: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5c60) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5C68u;
label_6e5c68:
    // 0x6e5c68: 0xc1b8ce0  jal         func_6E3380
    ctx->pc = 0x6E5C68u;
    SET_GPR_U32(ctx, 31, 0x6E5C70u);
    ctx->pc = 0x6E3380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3380u, 0x6E5C68u, 0x6E5C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5C70u;
label_6e5c70:
    // 0x6e5c70: 0x1000030c  b           . + 4 + (0x30C << 2)
    ctx->pc = 0x6E5C70u;
    {
        const bool branch_taken_0x6e5c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5C70u;
        // 0x6e5c74: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5c70) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5C78u;
label_6e5c78:
    // 0x6e5c78: 0x10000309  b           . + 4 + (0x309 << 2)
    ctx->pc = 0x6E5C78u;
    {
        const bool branch_taken_0x6e5c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5C78u;
        // 0x6e5c7c: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5c78) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E5C80u;
label_6e5c80:
    // 0x6e5c80: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x6e5c80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5c84: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6e5c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e5c88: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x6e5c88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5c8c: 0xc1ba4ac  jal         func_6E92B0
    ctx->pc = 0x6E5C8Cu;
    SET_GPR_U32(ctx, 31, 0x6E5C94u);
    ctx->pc = 0x6E5C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5C8Cu;
    // 0x6e5c90: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E92B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E92B0u, 0x6E5C8Cu, 0x6E5C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5C94u;
label_6e5c94:
    // 0x6e5c94: 0x10000303  b           . + 4 + (0x303 << 2)
    ctx->pc = 0x6E5C94u;
    {
        const bool branch_taken_0x6e5c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5C94u;
        // 0x6e5c98: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5c94) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5C9Cu;
label_6e5c9c:
    // 0x6e5c9c: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x6e5c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e5ca0: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e5ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5ca4: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6e5ca4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e5ca8: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6e5ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e5cac: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e5cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5cb0: 0xc1b72d8  jal         func_6DCB60
    ctx->pc = 0x6E5CB0u;
    SET_GPR_U32(ctx, 31, 0x6E5CB8u);
    ctx->pc = 0x6E5CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5CB0u;
    // 0x6e5cb4: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCB60u, 0x6E5CB0u, 0x6E5CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5CB8u;
label_6e5cb8:
    // 0x6e5cb8: 0x100002fb  b           . + 4 + (0x2FB << 2)
    ctx->pc = 0x6E5CB8u;
    {
        const bool branch_taken_0x6e5cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5CB8u;
        // 0x6e5cbc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5cb8) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5CC0u;
label_6e5cc0:
    // 0x6e5cc0: 0xc1b6f3e  jal         func_6DBCF8
    ctx->pc = 0x6E5CC0u;
    SET_GPR_U32(ctx, 31, 0x6E5CC8u);
    ctx->pc = 0x6DBCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBCF8u, 0x6E5CC0u, 0x6E5CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5CC8u;
label_6e5cc8:
    // 0x6e5cc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6e5cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e5ccc: 0x56000008  bnel        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E5CCCu;
    {
        const bool branch_taken_0x6e5ccc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e5ccc) {
            ctx->pc = 0x6E5CD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E5CCCu;
            // 0x6e5cd0: 0x3c054c4c  lui         $a1, 0x4C4C (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E5CF0u;
            goto label_6e5cf0;
        }
    }
    ctx->pc = 0x6E5CD4u;
    // 0x6e5cd4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e5cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e5cd8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6e5cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e5cdc: 0x24a5ddd0  addiu       $a1, $a1, -0x2230
    ctx->pc = 0x6e5cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958544));
    // 0x6e5ce0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6e5ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e5ce4: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x6E5CE4u;
    SET_GPR_U32(ctx, 31, 0x6E5CECu);
    ctx->pc = 0x6E5CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5CE4u;
    // 0x6e5ce8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x6E5CE4u, 0x6E5CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5CECu;
label_6e5cec:
    // 0x6e5cec: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x6e5cecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
label_6e5cf0:
    // 0x6e5cf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e5cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e5cf4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x6E5CF4u;
    SET_GPR_U32(ctx, 31, 0x6E5CFCu);
    ctx->pc = 0x6E5CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5CF4u;
    // 0x6e5cf8: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x6E5CF4u, 0x6E5CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5CFCu;
label_6e5cfc:
    // 0x6e5cfc: 0xc076f9e  jal         func_1DBE78
    ctx->pc = 0x6E5CFCu;
    SET_GPR_U32(ctx, 31, 0x6E5D04u);
    ctx->pc = 0x1DBE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBE78u, 0x6E5CFCu, 0x6E5D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5D04u;
label_6e5d04:
    // 0x6e5d04: 0x160002e8  bnez        $s0, . + 4 + (0x2E8 << 2)
    ctx->pc = 0x6E5D04u;
    {
        const bool branch_taken_0x6e5d04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E5D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5D04u;
        // 0x6e5d08: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5d04) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5D0Cu;
    // 0x6e5d0c: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x6E5D0Cu;
    SET_GPR_U32(ctx, 31, 0x6E5D14u);
    ctx->pc = 0x6E5D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5D0Cu;
    // 0x6e5d10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x6E5D0Cu, 0x6E5D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5D14u;
label_6e5d14:
    // 0x6e5d14: 0x100002e4  b           . + 4 + (0x2E4 << 2)
    ctx->pc = 0x6E5D14u;
    {
        const bool branch_taken_0x6e5d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5D14u;
        // 0x6e5d18: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5d14) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5D1Cu;
label_6e5d1c:
    // 0x6e5d1c: 0xc1a8e1e  jal         func_6A3878
    ctx->pc = 0x6E5D1Cu;
    SET_GPR_U32(ctx, 31, 0x6E5D24u);
    ctx->pc = 0x6A3878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3878u, 0x6E5D1Cu, 0x6E5D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5D24u;
label_6e5d24:
    // 0x6e5d24: 0x100002df  b           . + 4 + (0x2DF << 2)
    ctx->pc = 0x6E5D24u;
    {
        const bool branch_taken_0x6e5d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5D24u;
        // 0x6e5d28: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5d24) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5D2Cu;
label_6e5d2c:
    // 0x6e5d2c: 0xc0771a8  jal         func_1DC6A0
    ctx->pc = 0x6E5D2Cu;
    SET_GPR_U32(ctx, 31, 0x6E5D34u);
    ctx->pc = 0x1DC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC6A0u, 0x6E5D2Cu, 0x6E5D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5D34u;
label_6e5d34:
    // 0x6e5d34: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x6e5d34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x6e5d38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e5d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e5d3c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6E5D3Cu;
    SET_GPR_U32(ctx, 31, 0x6E5D44u);
    ctx->pc = 0x6E5D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5D3Cu;
    // 0x6e5d40: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6E5D3Cu, 0x6E5D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5D44u;
label_6e5d44:
    // 0x6e5d44: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6e5d44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6e5d48: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x6E5D48u;
    SET_GPR_U32(ctx, 31, 0x6E5D50u);
    ctx->pc = 0x6E5D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5D48u;
    // 0x6e5d4c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x6E5D48u, 0x6E5D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5D50u;
label_6e5d50:
    // 0x6e5d50: 0x100002d5  b           . + 4 + (0x2D5 << 2)
    ctx->pc = 0x6E5D50u;
    {
        const bool branch_taken_0x6e5d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5D50u;
        // 0x6e5d54: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5d50) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5D58u;
label_6e5d58:
    // 0x6e5d58: 0xc06a29a  jal         func_1A8A68
    ctx->pc = 0x6E5D58u;
    SET_GPR_U32(ctx, 31, 0x6E5D60u);
    ctx->pc = 0x1A8A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8A68u, 0x6E5D58u, 0x6E5D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5D60u;
label_6e5d60:
    // 0x6e5d60: 0x100002d1  b           . + 4 + (0x2D1 << 2)
    ctx->pc = 0x6E5D60u;
    {
        const bool branch_taken_0x6e5d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5D60u;
        // 0x6e5d64: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5d60) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5D68u;
label_6e5d68:
    // 0x6e5d68: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x6e5d68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5d6c: 0x100002cd  b           . + 4 + (0x2CD << 2)
    ctx->pc = 0x6E5D6Cu;
    {
        const bool branch_taken_0x6e5d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5D6Cu;
        // 0x6e5d70: 0xa382c5e7  sb          $v0, -0x3A19($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294952423), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5d6c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5D74u;
label_6e5d74:
    // 0x6e5d74: 0x100002ca  b           . + 4 + (0x2CA << 2)
    ctx->pc = 0x6E5D74u;
    {
        const bool branch_taken_0x6e5d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5D74u;
        // 0x6e5d78: 0x9382c5e7  lbu         $v0, -0x3A19($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952423)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5d74) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E5D7Cu;
label_6e5d7c:
    // 0x6e5d7c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e5d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5d80: 0xc1b90e8  jal         func_6E43A0
    ctx->pc = 0x6E5D80u;
    SET_GPR_U32(ctx, 31, 0x6E5D88u);
    ctx->pc = 0x6E5D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5D80u;
    // 0x6e5d84: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E43A0u;
    goto label_6e43a0;
    ctx->pc = 0x6E5D88u;
label_6e5d88:
    // 0x6e5d88: 0x100002c6  b           . + 4 + (0x2C6 << 2)
    ctx->pc = 0x6E5D88u;
    {
        const bool branch_taken_0x6e5d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5D88u;
        // 0x6e5d8c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5d88) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5D90u;
label_6e5d90:
    // 0x6e5d90: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e5d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5d94: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E5D94u;
    {
        const bool branch_taken_0x6e5d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e5d94) {
            ctx->pc = 0x6E5DACu;
            goto label_6e5dac;
        }
    }
    ctx->pc = 0x6E5D9Cu;
    // 0x6e5d9c: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x6E5D9Cu;
    SET_GPR_U32(ctx, 31, 0x6E5DA4u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x6E5D9Cu, 0x6E5DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5DA4u;
label_6e5da4:
    // 0x6e5da4: 0x100002c0  b           . + 4 + (0x2C0 << 2)
    ctx->pc = 0x6E5DA4u;
    {
        const bool branch_taken_0x6e5da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5DA4u;
        // 0x6e5da8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5da4) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5DACu;
label_6e5dac:
    // 0x6e5dac: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x6E5DACu;
    SET_GPR_U32(ctx, 31, 0x6E5DB4u);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x6E5DACu, 0x6E5DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5DB4u;
label_6e5db4:
    // 0x6e5db4: 0x100002bc  b           . + 4 + (0x2BC << 2)
    ctx->pc = 0x6E5DB4u;
    {
        const bool branch_taken_0x6e5db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5DB4u;
        // 0x6e5db8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5db4) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5DBCu;
label_6e5dbc:
    // 0x6e5dbc: 0xc1b0112  jal         func_6C0448
    ctx->pc = 0x6E5DBCu;
    SET_GPR_U32(ctx, 31, 0x6E5DC4u);
    ctx->pc = 0x6E5DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5DBCu;
    // 0x6e5dc0: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0448u, 0x6E5DBCu, 0x6E5DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5DC4u;
label_6e5dc4:
    // 0x6e5dc4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e5dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5dc8: 0xc19f9b6  jal         func_67E6D8
    ctx->pc = 0x6E5DC8u;
    SET_GPR_U32(ctx, 31, 0x6E5DD0u);
    ctx->pc = 0x6E5DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5DC8u;
    // 0x6e5dcc: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6D8u, 0x6E5DC8u, 0x6E5DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5DD0u;
label_6e5dd0:
    // 0x6e5dd0: 0x100002b5  b           . + 4 + (0x2B5 << 2)
    ctx->pc = 0x6E5DD0u;
    {
        const bool branch_taken_0x6e5dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5DD0u;
        // 0x6e5dd4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5dd0) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5DD8u;
label_6e5dd8:
    // 0x6e5dd8: 0x8e4a0008  lw          $t2, 0x8($s2)
    ctx->pc = 0x6e5dd8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e5ddc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e5ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5de0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x6e5de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5de4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6e5de4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e5de8: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x6e5de8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6e5dec: 0x8d490004  lw          $t1, 0x4($t2)
    ctx->pc = 0x6e5decu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x6e5df0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6e5df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6e5df4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6e5df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e5df8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x6e5df8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6e5dfc: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x6e5dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6e5e00: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x6e5e00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x6e5e04: 0xc1b734a  jal         func_6DCD28
    ctx->pc = 0x6E5E04u;
    SET_GPR_U32(ctx, 31, 0x6E5E0Cu);
    ctx->pc = 0x6E5E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5E04u;
    // 0x6e5e08: 0x8d480008  lw          $t0, 0x8($t2) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCD28u, 0x6E5E04u, 0x6E5E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5E0Cu;
label_6e5e0c:
    // 0x6e5e0c: 0x100002a6  b           . + 4 + (0x2A6 << 2)
    ctx->pc = 0x6E5E0Cu;
    {
        const bool branch_taken_0x6e5e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5E0Cu;
        // 0x6e5e10: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5e0c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5E14u;
label_6e5e14:
    // 0x6e5e14: 0xc1b736e  jal         func_6DCDB8
    ctx->pc = 0x6E5E14u;
    SET_GPR_U32(ctx, 31, 0x6E5E1Cu);
    ctx->pc = 0x6DCDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCDB8u, 0x6E5E14u, 0x6E5E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5E1Cu;
label_6e5e1c:
    // 0x6e5e1c: 0x100002a2  b           . + 4 + (0x2A2 << 2)
    ctx->pc = 0x6E5E1Cu;
    {
        const bool branch_taken_0x6e5e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5E1Cu;
        // 0x6e5e20: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5e1c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5E24u;
label_6e5e24:
    // 0x6e5e24: 0xc162a90  jal         func_58AA40
    ctx->pc = 0x6E5E24u;
    SET_GPR_U32(ctx, 31, 0x6E5E2Cu);
    ctx->pc = 0x6E5E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5E24u;
    // 0x6e5e28: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x6E5E24u, 0x6E5E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5E2Cu;
label_6e5e2c:
    // 0x6e5e2c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e5e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5e30: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E5E30u;
    {
        const bool branch_taken_0x6e5e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e5e30) {
            ctx->pc = 0x6E5E48u;
            goto label_6e5e48;
        }
    }
    ctx->pc = 0x6E5E38u;
    // 0x6e5e38: 0xc150aae  jal         func_542AB8
    ctx->pc = 0x6E5E38u;
    SET_GPR_U32(ctx, 31, 0x6E5E40u);
    ctx->pc = 0x6E5E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5E38u;
    // 0x6e5e3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542AB8u, 0x6E5E38u, 0x6E5E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5E40u;
label_6e5e40:
    // 0x6e5e40: 0xc150aae  jal         func_542AB8
    ctx->pc = 0x6E5E40u;
    SET_GPR_U32(ctx, 31, 0x6E5E48u);
    ctx->pc = 0x6E5E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5E40u;
    // 0x6e5e44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542AB8u, 0x6E5E40u, 0x6E5E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5E48u;
label_6e5e48:
    // 0x6e5e48: 0xc16348c  jal         func_58D230
    ctx->pc = 0x6E5E48u;
    SET_GPR_U32(ctx, 31, 0x6E5E50u);
    ctx->pc = 0x6E5E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5E48u;
    // 0x6e5e4c: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D230u, 0x6E5E48u, 0x6E5E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5E50u;
label_6e5e50:
    // 0x6e5e50: 0xc1476a0  jal         func_51DA80
    ctx->pc = 0x6E5E50u;
    SET_GPR_U32(ctx, 31, 0x6E5E58u);
    ctx->pc = 0x6E5E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5E50u;
    // 0x6e5e54: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA80u, 0x6E5E50u, 0x6E5E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5E58u;
label_6e5e58:
    // 0x6e5e58: 0xc1601e8  jal         func_5807A0
    ctx->pc = 0x6E5E58u;
    SET_GPR_U32(ctx, 31, 0x6E5E60u);
    ctx->pc = 0x6E5E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5E58u;
    // 0x6e5e5c: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5807A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5807A0u, 0x6E5E58u, 0x6E5E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5E60u;
label_6e5e60:
    // 0x6e5e60: 0xc15f120  jal         func_57C480
    ctx->pc = 0x6E5E60u;
    SET_GPR_U32(ctx, 31, 0x6E5E68u);
    ctx->pc = 0x6E5E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5E60u;
    // 0x6e5e64: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57C480u, 0x6E5E60u, 0x6E5E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5E68u;
label_6e5e68:
    // 0x6e5e68: 0xc160ae2  jal         func_582B88
    ctx->pc = 0x6E5E68u;
    SET_GPR_U32(ctx, 31, 0x6E5E70u);
    ctx->pc = 0x6E5E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5E68u;
    // 0x6e5e6c: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582B88u, 0x6E5E68u, 0x6E5E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5E70u;
label_6e5e70:
    // 0x6e5e70: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x6e5e70u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5e74: 0xc1527ae  jal         func_549EB8
    ctx->pc = 0x6E5E74u;
    SET_GPR_U32(ctx, 31, 0x6E5E7Cu);
    ctx->pc = 0x6E5E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5E74u;
    // 0x6e5e78: 0x8f84524c  lw          $a0, 0x524C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21068)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x6E5E74u, 0x6E5E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5E7Cu;
label_6e5e7c:
    // 0x6e5e7c: 0xc162cc6  jal         func_58B318
    ctx->pc = 0x6E5E7Cu;
    SET_GPR_U32(ctx, 31, 0x6E5E84u);
    ctx->pc = 0x6E5E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5E7Cu;
    // 0x6e5e80: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B318u, 0x6E5E7Cu, 0x6E5E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5E84u;
label_6e5e84:
    // 0x6e5e84: 0xc15ec40  jal         func_57B100
    ctx->pc = 0x6E5E84u;
    SET_GPR_U32(ctx, 31, 0x6E5E8Cu);
    ctx->pc = 0x6E5E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5E84u;
    // 0x6e5e88: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B100u, 0x6E5E84u, 0x6E5E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5E8Cu;
label_6e5e8c:
    // 0x6e5e8c: 0xc1dabb2  jal         func_76AEC8
    ctx->pc = 0x6E5E8Cu;
    SET_GPR_U32(ctx, 31, 0x6E5E94u);
    ctx->pc = 0x6E5E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5E8Cu;
    // 0x6e5e90: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AEC8u, 0x6E5E8Cu, 0x6E5E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5E94u;
label_6e5e94:
    // 0x6e5e94: 0x10000284  b           . + 4 + (0x284 << 2)
    ctx->pc = 0x6E5E94u;
    {
        const bool branch_taken_0x6e5e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5E94u;
        // 0x6e5e98: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5e94) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5E9Cu;
label_6e5e9c:
    // 0x6e5e9c: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x6e5e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x6e5ea0: 0x8e480008  lw          $t0, 0x8($s2)
    ctx->pc = 0x6e5ea0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e5ea4: 0x8e4a000c  lw          $t2, 0xC($s2)
    ctx->pc = 0x6e5ea4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x6e5ea8: 0x8e4c0010  lw          $t4, 0x10($s2)
    ctx->pc = 0x6e5ea8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x6e5eac: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x6e5eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6e5eb0: 0x8d070004  lw          $a3, 0x4($t0)
    ctx->pc = 0x6e5eb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6e5eb4: 0x8d490004  lw          $t1, 0x4($t2)
    ctx->pc = 0x6e5eb4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x6e5eb8: 0x8d8b0004  lw          $t3, 0x4($t4)
    ctx->pc = 0x6e5eb8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6e5ebc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x6e5ebcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6e5ec0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6e5ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6e5ec4: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x6e5ec4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x6e5ec8: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x6e5ec8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x6e5ecc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x6e5eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6e5ed0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x6e5ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5ed4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e5ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5ed8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6e5ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6e5edc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6e5edcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6e5ee0: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x6e5ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6e5ee4: 0x8d480008  lw          $t0, 0x8($t2)
    ctx->pc = 0x6e5ee4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x6e5ee8: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x6e5ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6e5eec: 0xc1b727a  jal         func_6DC9E8
    ctx->pc = 0x6E5EECu;
    SET_GPR_U32(ctx, 31, 0x6E5EF4u);
    ctx->pc = 0x6E5EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5EECu;
    // 0x6e5ef0: 0x8d8a0008  lw          $t2, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC9E8u, 0x6E5EECu, 0x6E5EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5EF4u;
label_6e5ef4:
    // 0x6e5ef4: 0x1000026c  b           . + 4 + (0x26C << 2)
    ctx->pc = 0x6E5EF4u;
    {
        const bool branch_taken_0x6e5ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5EF4u;
        // 0x6e5ef8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5ef4) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5EFCu;
label_6e5efc:
    // 0x6e5efc: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e5efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5f00: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e5f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5f04: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x6e5f04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6e5f08: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x6e5f08u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e5f0c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6e5f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6e5f10: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x6e5f10u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6e5f14: 0xc1b8d96  jal         func_6E3658
    ctx->pc = 0x6E5F14u;
    SET_GPR_U32(ctx, 31, 0x6E5F1Cu);
    ctx->pc = 0x6E5F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5F14u;
    // 0x6e5f18: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3658u, 0x6E5F14u, 0x6E5F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5F1Cu;
label_6e5f1c:
    // 0x6e5f1c: 0x10000262  b           . + 4 + (0x262 << 2)
    ctx->pc = 0x6E5F1Cu;
    {
        const bool branch_taken_0x6e5f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5F1Cu;
        // 0x6e5f20: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5f1c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5F24u;
label_6e5f24:
    // 0x6e5f24: 0xc1b6bcc  jal         func_6DAF30
    ctx->pc = 0x6E5F24u;
    SET_GPR_U32(ctx, 31, 0x6E5F2Cu);
    ctx->pc = 0x6E5F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5F24u;
    // 0x6e5f28: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DAF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DAF30u, 0x6E5F24u, 0x6E5F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5F2Cu;
label_6e5f2c:
    // 0x6e5f2c: 0x1000025e  b           . + 4 + (0x25E << 2)
    ctx->pc = 0x6E5F2Cu;
    {
        const bool branch_taken_0x6e5f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5F2Cu;
        // 0x6e5f30: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5f2c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5F34u;
label_6e5f34:
    // 0x6e5f34: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e5f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5f38: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e5f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5f3c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x6e5f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6e5f40: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6e5f40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6e5f44: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x6e5f44u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6e5f48: 0xc1a1c08  jal         func_687020
    ctx->pc = 0x6E5F48u;
    SET_GPR_U32(ctx, 31, 0x6E5F50u);
    ctx->pc = 0x6E5F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5F48u;
    // 0x6e5f4c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687020u, 0x6E5F48u, 0x6E5F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5F50u;
label_6e5f50:
    // 0x6e5f50: 0x10000255  b           . + 4 + (0x255 << 2)
    ctx->pc = 0x6E5F50u;
    {
        const bool branch_taken_0x6e5f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5F50u;
        // 0x6e5f54: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5f50) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5F58u;
label_6e5f58:
    // 0x6e5f58: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e5f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5f5c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x6e5f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6e5f60: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6e5f60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6e5f64: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6e5f64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6e5f68: 0xc1a1e2e  jal         func_6878B8
    ctx->pc = 0x6E5F68u;
    SET_GPR_U32(ctx, 31, 0x6E5F70u);
    ctx->pc = 0x6E5F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5F68u;
    // 0x6e5f6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6878B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6878B8u, 0x6E5F68u, 0x6E5F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5F70u;
label_6e5f70:
    // 0x6e5f70: 0x1000024c  b           . + 4 + (0x24C << 2)
    ctx->pc = 0x6E5F70u;
    {
        const bool branch_taken_0x6e5f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5F70u;
        // 0x6e5f74: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5f70) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5F78u;
label_6e5f78:
    // 0x6e5f78: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e5f78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5f7c: 0xc1a1e60  jal         func_687980
    ctx->pc = 0x6E5F7Cu;
    SET_GPR_U32(ctx, 31, 0x6E5F84u);
    ctx->pc = 0x6E5F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5F7Cu;
    // 0x6e5f80: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687980u, 0x6E5F7Cu, 0x6E5F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5F84u;
label_6e5f84:
    // 0x6e5f84: 0x10000247  b           . + 4 + (0x247 << 2)
    ctx->pc = 0x6E5F84u;
    {
        const bool branch_taken_0x6e5f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5F84u;
        // 0x6e5f88: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5f84) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5F8Cu;
label_6e5f8c:
    // 0x6e5f8c: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x6e5f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e5f90: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x6e5f90u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5f94: 0xc1a1d6e  jal         func_6875B8
    ctx->pc = 0x6E5F94u;
    SET_GPR_U32(ctx, 31, 0x6E5F9Cu);
    ctx->pc = 0x6E5F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5F94u;
    // 0x6e5f98: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6875B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6875B8u, 0x6E5F94u, 0x6E5F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5F9Cu;
label_6e5f9c:
    // 0x6e5f9c: 0x10000241  b           . + 4 + (0x241 << 2)
    ctx->pc = 0x6E5F9Cu;
    {
        const bool branch_taken_0x6e5f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5F9Cu;
        // 0x6e5fa0: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5f9c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E5FA4u;
label_6e5fa4:
    // 0x6e5fa4: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x6E5FA4u;
    SET_GPR_U32(ctx, 31, 0x6E5FACu);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x6E5FA4u, 0x6E5FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5FACu;
label_6e5fac:
    // 0x6e5fac: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x6e5facu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x6e5fb0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e5fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e5fb4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6E5FB4u;
    {
        const bool branch_taken_0x6e5fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5FB4u;
        // 0x6e5fb8: 0x82640000  lb          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5fb4) {
            ctx->pc = 0x6E5FE4u;
            goto label_6e5fe4;
        }
    }
    ctx->pc = 0x6E5FBCu;
label_6e5fbc:
    // 0x6e5fbc: 0xc1b67ea  jal         func_6D9FA8
    ctx->pc = 0x6E5FBCu;
    SET_GPR_U32(ctx, 31, 0x6E5FC4u);
    ctx->pc = 0x6E5FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5FBCu;
    // 0x6e5fc0: 0x82440000  lb          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FA8u, 0x6E5FBCu, 0x6E5FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5FC4u;
label_6e5fc4:
    // 0x6e5fc4: 0x10000238  b           . + 4 + (0x238 << 2)
    ctx->pc = 0x6E5FC4u;
    {
        const bool branch_taken_0x6e5fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5FC4u;
        // 0x6e5fc8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5fc4) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5FCCu;
label_6e5fcc:
    // 0x6e5fcc: 0xc1b630a  jal         func_6D8C28
    ctx->pc = 0x6E5FCCu;
    SET_GPR_U32(ctx, 31, 0x6E5FD4u);
    ctx->pc = 0x6E5FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5FCCu;
    // 0x6e5fd0: 0x82440000  lb          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8C28u, 0x6E5FCCu, 0x6E5FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5FD4u;
label_6e5fd4:
    // 0x6e5fd4: 0x10000234  b           . + 4 + (0x234 << 2)
    ctx->pc = 0x6E5FD4u;
    {
        const bool branch_taken_0x6e5fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5FD4u;
        // 0x6e5fd8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5fd4) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5FDCu;
label_6e5fdc:
    // 0x6e5fdc: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e5fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e5fe0: 0x82440000  lb          $a0, 0x0($s2)
    ctx->pc = 0x6e5fe0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_6e5fe4:
    // 0x6e5fe4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e5fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e5fe8: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e5fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e5fec: 0xc1b62e8  jal         func_6D8BA0
    ctx->pc = 0x6E5FECu;
    SET_GPR_U32(ctx, 31, 0x6E5FF4u);
    ctx->pc = 0x6E5FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5FECu;
    // 0x6e5ff0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8BA0u, 0x6E5FECu, 0x6E5FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E5FF4u;
label_6e5ff4:
    // 0x6e5ff4: 0x1000022c  b           . + 4 + (0x22C << 2)
    ctx->pc = 0x6E5FF4u;
    {
        const bool branch_taken_0x6e5ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E5FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E5FF4u;
        // 0x6e5ff8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e5ff4) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E5FFCu;
label_6e5ffc:
    // 0x6e5ffc: 0xc1a2812  jal         func_68A048
    ctx->pc = 0x6E5FFCu;
    SET_GPR_U32(ctx, 31, 0x6E6004u);
    ctx->pc = 0x6E6000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E5FFCu;
    // 0x6e6000: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68A048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68A048u, 0x6E5FFCu, 0x6E6004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6004u;
label_6e6004:
    // 0x6e6004: 0x10000227  b           . + 4 + (0x227 << 2)
    ctx->pc = 0x6E6004u;
    {
        const bool branch_taken_0x6e6004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6004u;
        // 0x6e6008: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6004) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E600Cu;
label_6e600c:
    // 0x6e600c: 0x82450004  lb          $a1, 0x4($s2)
    ctx->pc = 0x6e600cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e6010: 0xc1a2818  jal         func_68A060
    ctx->pc = 0x6E6010u;
    SET_GPR_U32(ctx, 31, 0x6E6018u);
    ctx->pc = 0x6E6014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6010u;
    // 0x6e6014: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68A060u, 0x6E6010u, 0x6E6018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6018u;
label_6e6018:
    // 0x6e6018: 0x10000223  b           . + 4 + (0x223 << 2)
    ctx->pc = 0x6E6018u;
    {
        const bool branch_taken_0x6e6018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6018u;
        // 0x6e601c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6018) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E6020u;
label_6e6020:
    // 0x6e6020: 0x1000021f  b           . + 4 + (0x21F << 2)
    ctx->pc = 0x6E6020u;
    {
        const bool branch_taken_0x6e6020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6020u;
        // 0x6e6024: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6020) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E6028u;
label_6e6028:
    // 0x6e6028: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e6028u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e602c: 0xc1b6930  jal         func_6DA4C0
    ctx->pc = 0x6E602Cu;
    SET_GPR_U32(ctx, 31, 0x6E6034u);
    ctx->pc = 0x6E6030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E602Cu;
    // 0x6e6030: 0x82440000  lb          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA4C0u, 0x6E602Cu, 0x6E6034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6034u;
label_6e6034:
    // 0x6e6034: 0x1000021c  b           . + 4 + (0x21C << 2)
    ctx->pc = 0x6E6034u;
    {
        const bool branch_taken_0x6e6034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6034u;
        // 0x6e6038: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6034) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E603Cu;
label_6e603c:
    // 0x6e603c: 0xc1b691e  jal         func_6DA478
    ctx->pc = 0x6E603Cu;
    SET_GPR_U32(ctx, 31, 0x6E6044u);
    ctx->pc = 0x6E6040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E603Cu;
    // 0x6e6040: 0x82440000  lb          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA478u, 0x6E603Cu, 0x6E6044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6044u;
label_6e6044:
    // 0x6e6044: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x6e6044u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x6e6048: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e6048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e604c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e604cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_6e6050:
    // 0x6e6050: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e6050u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e6054: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e6054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e6058: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x6E6058u;
    SET_GPR_U32(ctx, 31, 0x6E6060u);
    ctx->pc = 0x6E605Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6058u;
    // 0x6e605c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x6E6058u, 0x6E6060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6060u;
label_6e6060:
    // 0x6e6060: 0x10000211  b           . + 4 + (0x211 << 2)
    ctx->pc = 0x6E6060u;
    {
        const bool branch_taken_0x6e6060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6060u;
        // 0x6e6064: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6060) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E6068u;
label_6e6068:
    // 0x6e6068: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x6E6068u;
    SET_GPR_U32(ctx, 31, 0x6E6070u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x6E6068u, 0x6E6070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6070u;
label_6e6070:
    // 0x6e6070: 0xc1b691e  jal         func_6DA478
    ctx->pc = 0x6E6070u;
    SET_GPR_U32(ctx, 31, 0x6E6078u);
    ctx->pc = 0x6E6074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6070u;
    // 0x6e6074: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA478u, 0x6E6070u, 0x6E6078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6078u;
label_6e6078:
    // 0x6e6078: 0x1000020a  b           . + 4 + (0x20A << 2)
    ctx->pc = 0x6E6078u;
    {
        const bool branch_taken_0x6e6078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6078u;
        // 0x6e607c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6078) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6080u;
label_6e6080:
    // 0x6e6080: 0xc08d9b6  jal         func_2366D8
    ctx->pc = 0x6E6080u;
    SET_GPR_U32(ctx, 31, 0x6E6088u);
    ctx->pc = 0x6E6084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6080u;
    // 0x6e6084: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2366D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2366D8u, 0x6E6080u, 0x6E6088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6088u;
label_6e6088:
    // 0x6e6088: 0x10000207  b           . + 4 + (0x207 << 2)
    ctx->pc = 0x6E6088u;
    {
        const bool branch_taken_0x6e6088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6088u;
        // 0x6e608c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6088) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E6090u;
label_6e6090:
    // 0x6e6090: 0xc08d9d6  jal         func_236758
    ctx->pc = 0x6E6090u;
    SET_GPR_U32(ctx, 31, 0x6E6098u);
    ctx->pc = 0x6E6094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6090u;
    // 0x6e6094: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236758u, 0x6E6090u, 0x6E6098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6098u;
label_6e6098:
    // 0x6e6098: 0x10000202  b           . + 4 + (0x202 << 2)
    ctx->pc = 0x6E6098u;
    {
        const bool branch_taken_0x6e6098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6098u;
        // 0x6e609c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6098) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E60A0u;
label_6e60a0:
    // 0x6e60a0: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x6e60a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e60a4: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x6e60a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e60a8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e60a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e60ac: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e60acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e60b0: 0xc08d9d8  jal         func_236760
    ctx->pc = 0x6E60B0u;
    SET_GPR_U32(ctx, 31, 0x6E60B8u);
    ctx->pc = 0x6E60B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E60B0u;
    // 0x6e60b4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236760u, 0x6E60B0u, 0x6E60B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E60B8u;
label_6e60b8:
    // 0x6e60b8: 0x100001fb  b           . + 4 + (0x1FB << 2)
    ctx->pc = 0x6E60B8u;
    {
        const bool branch_taken_0x6e60b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E60BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E60B8u;
        // 0x6e60bc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e60b8) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E60C0u;
label_6e60c0:
    // 0x6e60c0: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x6e60c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e60c4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e60c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e60c8: 0xc08d9e8  jal         func_2367A0
    ctx->pc = 0x6E60C8u;
    SET_GPR_U32(ctx, 31, 0x6E60D0u);
    ctx->pc = 0x6E60CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E60C8u;
    // 0x6e60cc: 0x82450004  lb          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2367A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2367A0u, 0x6E60C8u, 0x6E60D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E60D0u;
label_6e60d0:
    // 0x6e60d0: 0x100001f5  b           . + 4 + (0x1F5 << 2)
    ctx->pc = 0x6E60D0u;
    {
        const bool branch_taken_0x6e60d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E60D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E60D0u;
        // 0x6e60d4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e60d0) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E60D8u;
label_6e60d8:
    // 0x6e60d8: 0xc08da02  jal         func_236808
    ctx->pc = 0x6E60D8u;
    SET_GPR_U32(ctx, 31, 0x6E60E0u);
    ctx->pc = 0x6E60DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E60D8u;
    // 0x6e60dc: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236808u, 0x6E60D8u, 0x6E60E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E60E0u;
label_6e60e0:
    // 0x6e60e0: 0x100001f0  b           . + 4 + (0x1F0 << 2)
    ctx->pc = 0x6E60E0u;
    {
        const bool branch_taken_0x6e60e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E60E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E60E0u;
        // 0x6e60e4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e60e0) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E60E8u;
label_6e60e8:
    // 0x6e60e8: 0x8e47000c  lw          $a3, 0xC($s2)
    ctx->pc = 0x6e60e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x6e60ec: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e60ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e60f0: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e60f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e60f4: 0xc08da1e  jal         func_236878
    ctx->pc = 0x6E60F4u;
    SET_GPR_U32(ctx, 31, 0x6E60FCu);
    ctx->pc = 0x6E60F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E60F4u;
    // 0x6e60f8: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236878u, 0x6E60F4u, 0x6E60FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E60FCu;
label_6e60fc:
    // 0x6e60fc: 0x100001ea  b           . + 4 + (0x1EA << 2)
    ctx->pc = 0x6E60FCu;
    {
        const bool branch_taken_0x6e60fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E60FCu;
        // 0x6e6100: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e60fc) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E6104u;
label_6e6104:
    // 0x6e6104: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x6e6104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e6108: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x6e6108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x6e610c: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e610cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e6110: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6e6110u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e6114: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x6e6114u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6e6118: 0xc08da7a  jal         func_2369E8
    ctx->pc = 0x6E6118u;
    SET_GPR_U32(ctx, 31, 0x6E6120u);
    ctx->pc = 0x6E611Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6118u;
    // 0x6e611c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2369E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2369E8u, 0x6E6118u, 0x6E6120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6120u;
label_6e6120:
    // 0x6e6120: 0x100001e0  b           . + 4 + (0x1E0 << 2)
    ctx->pc = 0x6E6120u;
    {
        const bool branch_taken_0x6e6120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6120u;
        // 0x6e6124: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6120) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6128u;
label_6e6128:
    // 0x6e6128: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e6128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e612c: 0xc08db82  jal         func_236E08
    ctx->pc = 0x6E612Cu;
    SET_GPR_U32(ctx, 31, 0x6E6134u);
    ctx->pc = 0x6E6130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E612Cu;
    // 0x6e6130: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236E08u, 0x6E612Cu, 0x6E6134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6134u;
label_6e6134:
    // 0x6e6134: 0x100001db  b           . + 4 + (0x1DB << 2)
    ctx->pc = 0x6E6134u;
    {
        const bool branch_taken_0x6e6134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6134u;
        // 0x6e6138: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6134) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E613Cu;
label_6e613c:
    // 0x6e613c: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x6e613cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x6e6140: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x6e6140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e6144: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x6e6144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x6e6148: 0x8c880008  lw          $t0, 0x8($a0)
    ctx->pc = 0x6e6148u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6e614c: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e614cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e6150: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6e6150u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e6154: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x6e6154u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6e6158: 0xc08daec  jal         func_236BB0
    ctx->pc = 0x6E6158u;
    SET_GPR_U32(ctx, 31, 0x6E6160u);
    ctx->pc = 0x6E615Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6158u;
    // 0x6e615c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236BB0u, 0x6E6158u, 0x6E6160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6160u;
label_6e6160:
    // 0x6e6160: 0x100001d0  b           . + 4 + (0x1D0 << 2)
    ctx->pc = 0x6E6160u;
    {
        const bool branch_taken_0x6e6160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6160u;
        // 0x6e6164: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6160) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6168u;
label_6e6168:
    // 0x6e6168: 0x92460008  lbu         $a2, 0x8($s2)
    ctx->pc = 0x6e6168u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e616c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e616cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e6170: 0xc08db5e  jal         func_236D78
    ctx->pc = 0x6E6170u;
    SET_GPR_U32(ctx, 31, 0x6E6178u);
    ctx->pc = 0x6E6174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6170u;
    // 0x6e6174: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236D78u, 0x6E6170u, 0x6E6178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6178u;
label_6e6178:
    // 0x6e6178: 0x100001cb  b           . + 4 + (0x1CB << 2)
    ctx->pc = 0x6E6178u;
    {
        const bool branch_taken_0x6e6178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6178u;
        // 0x6e617c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6178) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E6180u;
label_6e6180:
    // 0x6e6180: 0xc1b9a40  jal         func_6E6900
    ctx->pc = 0x6E6180u;
    SET_GPR_U32(ctx, 31, 0x6E6188u);
    ctx->pc = 0x6E6184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6180u;
    // 0x6e6184: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6900u, 0x6E6180u, 0x6E6188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6188u;
label_6e6188:
    // 0x6e6188: 0x100001c7  b           . + 4 + (0x1C7 << 2)
    ctx->pc = 0x6E6188u;
    {
        const bool branch_taken_0x6e6188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6188u;
        // 0x6e618c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6188) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E6190u;
label_6e6190:
    // 0x6e6190: 0x100001c3  b           . + 4 + (0x1C3 << 2)
    ctx->pc = 0x6E6190u;
    {
        const bool branch_taken_0x6e6190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6190u;
        // 0x6e6194: 0x9382c5ea  lbu         $v0, -0x3A16($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952426)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6190) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E6198u;
label_6e6198:
    // 0x6e6198: 0xc1b7396  jal         func_6DCE58
    ctx->pc = 0x6E6198u;
    SET_GPR_U32(ctx, 31, 0x6E61A0u);
    ctx->pc = 0x6E619Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6198u;
    // 0x6e619c: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCE58u, 0x6E6198u, 0x6E61A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E61A0u;
label_6e61a0:
    // 0x6e61a0: 0x100001c1  b           . + 4 + (0x1C1 << 2)
    ctx->pc = 0x6E61A0u;
    {
        const bool branch_taken_0x6e61a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E61A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E61A0u;
        // 0x6e61a4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e61a0) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E61A8u;
label_6e61a8:
    // 0x6e61a8: 0xc1b7398  jal         func_6DCE60
    ctx->pc = 0x6E61A8u;
    SET_GPR_U32(ctx, 31, 0x6E61B0u);
    ctx->pc = 0x6DCE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCE60u, 0x6E61A8u, 0x6E61B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E61B0u;
label_6e61b0:
    // 0x6e61b0: 0x100001bc  b           . + 4 + (0x1BC << 2)
    ctx->pc = 0x6E61B0u;
    {
        const bool branch_taken_0x6e61b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E61B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E61B0u;
        // 0x6e61b4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e61b0) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E61B8u;
label_6e61b8:
    // 0x6e61b8: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x6E61B8u;
    SET_GPR_U32(ctx, 31, 0x6E61C0u);
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x6E61B8u, 0x6E61C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E61C0u;
label_6e61c0:
    // 0x6e61c0: 0x100001b8  b           . + 4 + (0x1B8 << 2)
    ctx->pc = 0x6E61C0u;
    {
        const bool branch_taken_0x6e61c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E61C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E61C0u;
        // 0x6e61c4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e61c0) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E61C8u;
label_6e61c8:
    // 0x6e61c8: 0xc1a1e14  jal         func_687850
    ctx->pc = 0x6E61C8u;
    SET_GPR_U32(ctx, 31, 0x6E61D0u);
    ctx->pc = 0x6E61CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E61C8u;
    // 0x6e61cc: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687850u, 0x6E61C8u, 0x6E61D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E61D0u;
label_6e61d0:
    // 0x6e61d0: 0x100001b5  b           . + 4 + (0x1B5 << 2)
    ctx->pc = 0x6E61D0u;
    {
        const bool branch_taken_0x6e61d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E61D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E61D0u;
        // 0x6e61d4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e61d0) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E61D8u;
label_6e61d8:
    // 0x6e61d8: 0xc1b739a  jal         func_6DCE68
    ctx->pc = 0x6E61D8u;
    SET_GPR_U32(ctx, 31, 0x6E61E0u);
    ctx->pc = 0x6E61DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E61D8u;
    // 0x6e61dc: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCE68u, 0x6E61D8u, 0x6E61E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E61E0u;
label_6e61e0:
    // 0x6e61e0: 0x100001b1  b           . + 4 + (0x1B1 << 2)
    ctx->pc = 0x6E61E0u;
    {
        const bool branch_taken_0x6e61e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E61E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E61E0u;
        // 0x6e61e4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e61e0) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E61E8u;
label_6e61e8:
    // 0x6e61e8: 0xc0997ba  jal         func_265EE8
    ctx->pc = 0x6E61E8u;
    SET_GPR_U32(ctx, 31, 0x6E61F0u);
    ctx->pc = 0x265EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265EE8u, 0x6E61E8u, 0x6E61F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E61F0u;
label_6e61f0:
    // 0x6e61f0: 0x100001ab  b           . + 4 + (0x1AB << 2)
    ctx->pc = 0x6E61F0u;
    {
        const bool branch_taken_0x6e61f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E61F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E61F0u;
        // 0x6e61f4: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e61f0) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E61F8u;
label_6e61f8:
    // 0x6e61f8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e61f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e61fc: 0xc0997bc  jal         func_265EF0
    ctx->pc = 0x6E61FCu;
    SET_GPR_U32(ctx, 31, 0x6E6204u);
    ctx->pc = 0x6E6200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E61FCu;
    // 0x6e6200: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x265EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265EF0u, 0x6E61FCu, 0x6E6204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6204u;
label_6e6204:
    // 0x6e6204: 0x100001a8  b           . + 4 + (0x1A8 << 2)
    ctx->pc = 0x6E6204u;
    {
        const bool branch_taken_0x6e6204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6204u;
        // 0x6e6208: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6204) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E620Cu;
label_6e620c:
    // 0x6e620c: 0xc099474  jal         func_2651D0
    ctx->pc = 0x6E620Cu;
    SET_GPR_U32(ctx, 31, 0x6E6214u);
    ctx->pc = 0x2651D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2651D0u, 0x6E620Cu, 0x6E6214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6214u;
label_6e6214:
    // 0x6e6214: 0x100001a3  b           . + 4 + (0x1A3 << 2)
    ctx->pc = 0x6E6214u;
    {
        const bool branch_taken_0x6e6214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6214u;
        // 0x6e6218: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6214) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E621Cu;
label_6e621c:
    // 0x6e621c: 0xc0b1ca2  jal         func_2C7288
    ctx->pc = 0x6E621Cu;
    SET_GPR_U32(ctx, 31, 0x6E6224u);
    ctx->pc = 0x2C7288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7288u, 0x6E621Cu, 0x6E6224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6224u;
label_6e6224:
    // 0x6e6224: 0x100001a0  b           . + 4 + (0x1A0 << 2)
    ctx->pc = 0x6E6224u;
    {
        const bool branch_taken_0x6e6224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6224u;
        // 0x6e6228: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6224) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E622Cu;
label_6e622c:
    // 0x6e622c: 0xc0b1c82  jal         func_2C7208
    ctx->pc = 0x6E622Cu;
    SET_GPR_U32(ctx, 31, 0x6E6234u);
    ctx->pc = 0x2C7208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7208u, 0x6E622Cu, 0x6E6234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6234u;
label_6e6234:
    // 0x6e6234: 0x1000019c  b           . + 4 + (0x19C << 2)
    ctx->pc = 0x6E6234u;
    {
        const bool branch_taken_0x6e6234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6234u;
        // 0x6e6238: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6234) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E623Cu;
label_6e623c:
    // 0x6e623c: 0xc0b1cba  jal         func_2C72E8
    ctx->pc = 0x6E623Cu;
    SET_GPR_U32(ctx, 31, 0x6E6244u);
    ctx->pc = 0x2C72E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C72E8u, 0x6E623Cu, 0x6E6244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6244u;
label_6e6244:
    // 0x6e6244: 0x10000198  b           . + 4 + (0x198 << 2)
    ctx->pc = 0x6E6244u;
    {
        const bool branch_taken_0x6e6244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6244u;
        // 0x6e6248: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6244) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E624Cu;
label_6e624c:
    // 0x6e624c: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x6e624cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x6e6250: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x6E6250u;
    SET_GPR_U32(ctx, 31, 0x6E6258u);
    ctx->pc = 0x6E6254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6250u;
    // 0x6e6254: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x6E6250u, 0x6E6258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6258u;
label_6e6258:
    // 0x6e6258: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x6e6258u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_6e625c:
    // 0x6e625c: 0x10000191  b           . + 4 + (0x191 << 2)
    ctx->pc = 0x6E625Cu;
    {
        const bool branch_taken_0x6e625c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E625Cu;
        // 0x6e6260: 0xae630000  sw          $v1, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e625c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6264u;
label_6e6264:
    // 0x6e6264: 0xc10521c  jal         func_414870
    ctx->pc = 0x6E6264u;
    SET_GPR_U32(ctx, 31, 0x6E626Cu);
    ctx->pc = 0x414870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414870u, 0x6E6264u, 0x6E626Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E626Cu;
label_6e626c:
    // 0x6e626c: 0x1000018d  b           . + 4 + (0x18D << 2)
    ctx->pc = 0x6E626Cu;
    {
        const bool branch_taken_0x6e626c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E626Cu;
        // 0x6e6270: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e626c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6274u;
label_6e6274:
    // 0x6e6274: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x6E6274u;
    SET_GPR_U32(ctx, 31, 0x6E627Cu);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x6E6274u, 0x6E627Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E627Cu;
label_6e627c:
    // 0x6e627c: 0x10000189  b           . + 4 + (0x189 << 2)
    ctx->pc = 0x6E627Cu;
    {
        const bool branch_taken_0x6e627c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E627Cu;
        // 0x6e6280: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e627c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6284u;
label_6e6284:
    // 0x6e6284: 0xc104380  jal         func_410E00
    ctx->pc = 0x6E6284u;
    SET_GPR_U32(ctx, 31, 0x6E628Cu);
    ctx->pc = 0x410E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E00u, 0x6E6284u, 0x6E628Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E628Cu;
label_6e628c:
    // 0x6e628c: 0x10000185  b           . + 4 + (0x185 << 2)
    ctx->pc = 0x6E628Cu;
    {
        const bool branch_taken_0x6e628c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E628Cu;
        // 0x6e6290: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e628c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6294u;
label_6e6294:
    // 0x6e6294: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6e6294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6e6298: 0x8c42eba8  lw          $v0, -0x1458($v0)
    ctx->pc = 0x6e6298u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x6e629c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x6E629Cu;
    {
        const bool branch_taken_0x6e629c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E62A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E629Cu;
        // 0x6e62a0: 0x8c430020  lw          $v1, 0x20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e629c) {
            ctx->pc = 0x6E625Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e625c;
        }
    }
    ctx->pc = 0x6E62A4u;
label_6e62a4:
    // 0x6e62a4: 0xc1b739e  jal         func_6DCE78
    ctx->pc = 0x6E62A4u;
    SET_GPR_U32(ctx, 31, 0x6E62ACu);
    ctx->pc = 0x6E62A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E62A4u;
    // 0x6e62a8: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCE78u, 0x6E62A4u, 0x6E62ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E62ACu;
label_6e62ac:
    // 0x6e62ac: 0x1000017e  b           . + 4 + (0x17E << 2)
    ctx->pc = 0x6E62ACu;
    {
        const bool branch_taken_0x6e62ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E62B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E62ACu;
        // 0x6e62b0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e62ac) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E62B4u;
label_6e62b4:
    // 0x6e62b4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e62b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e62b8: 0x58400179  blezl       $v0, . + 4 + (0x179 << 2)
    ctx->pc = 0x6E62B8u;
    {
        const bool branch_taken_0x6e62b8 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x6e62b8) {
            ctx->pc = 0x6E62BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E62B8u;
            // 0x6e62bc: 0x8f82c5cc  lw          $v0, -0x3A34($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E62C0u;
    // 0x6e62c0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e62c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e62c4: 0xaf82c5cc  sw          $v0, -0x3A34($gp)
    ctx->pc = 0x6e62c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952396), GPR_U32(ctx, 2));
    // 0x6e62c8: 0x10000175  b           . + 4 + (0x175 << 2)
    ctx->pc = 0x6E62C8u;
    {
        const bool branch_taken_0x6e62c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E62CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E62C8u;
        // 0x6e62cc: 0x8f82c5cc  lw          $v0, -0x3A34($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e62c8) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E62D0u;
label_6e62d0:
    // 0x6e62d0: 0xc1f00e8  jal         func_7C03A0
    ctx->pc = 0x6E62D0u;
    SET_GPR_U32(ctx, 31, 0x6E62D8u);
    ctx->pc = 0x7C03A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03A0u, 0x6E62D0u, 0x6E62D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E62D8u;
label_6e62d8:
    // 0x6e62d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6e62d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e62dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6e62dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e62e0: 0x54620170  bnel        $v1, $v0, . + 4 + (0x170 << 2)
    ctx->pc = 0x6E62E0u;
    {
        const bool branch_taken_0x6e62e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6e62e0) {
            ctx->pc = 0x6E62E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E62E0u;
            // 0x6e62e4: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E62E8u;
    // 0x6e62e8: 0x1000016e  b           . + 4 + (0x16E << 2)
    ctx->pc = 0x6E62E8u;
    {
        const bool branch_taken_0x6e62e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E62ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E62E8u;
        // 0x6e62ec: 0xae630000  sw          $v1, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e62e8) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E62F0u;
label_6e62f0:
    // 0x6e62f0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6e62f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6e62f4: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x6e62f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6e62f8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E62F8u;
    {
        const bool branch_taken_0x6e62f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E62FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E62F8u;
        // 0x6e62fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e62f8) {
            ctx->pc = 0x6E6308u;
            goto label_6e6308;
        }
    }
    ctx->pc = 0x6E6300u;
    // 0x6e6300: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x6e6300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6e6304: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6e6304u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6e6308:
    // 0x6e6308: 0x10000165  b           . + 4 + (0x165 << 2)
    ctx->pc = 0x6E6308u;
    {
        const bool branch_taken_0x6e6308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6308u;
        // 0x6e630c: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6308) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E6310u;
label_6e6310:
    // 0x6e6310: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e6310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e6314: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6e6314u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e6318: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6e6318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e631c: 0xc1b804e  jal         func_6E0138
    ctx->pc = 0x6E631Cu;
    SET_GPR_U32(ctx, 31, 0x6E6324u);
    ctx->pc = 0x6E6320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E631Cu;
    // 0x6e6320: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0138u, 0x6E631Cu, 0x6E6324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6324u;
label_6e6324:
    // 0x6e6324: 0x10000160  b           . + 4 + (0x160 << 2)
    ctx->pc = 0x6E6324u;
    {
        const bool branch_taken_0x6e6324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6324u;
        // 0x6e6328: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6324) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E632Cu;
label_6e632c:
    // 0x6e632c: 0xc1b73da  jal         func_6DCF68
    ctx->pc = 0x6E632Cu;
    SET_GPR_U32(ctx, 31, 0x6E6334u);
    ctx->pc = 0x6DCF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF68u, 0x6E632Cu, 0x6E6334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6334u;
label_6e6334:
    // 0x6e6334: 0x1000015c  b           . + 4 + (0x15C << 2)
    ctx->pc = 0x6E6334u;
    {
        const bool branch_taken_0x6e6334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6334u;
        // 0x6e6338: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6334) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E633Cu;
label_6e633c:
    // 0x6e633c: 0xc1c13a0  jal         func_704E80
    ctx->pc = 0x6E633Cu;
    SET_GPR_U32(ctx, 31, 0x6E6344u);
    ctx->pc = 0x704E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x704E80u, 0x6E633Cu, 0x6E6344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6344u;
label_6e6344:
    // 0x6e6344: 0xc1c139c  jal         func_704E70
    ctx->pc = 0x6E6344u;
    SET_GPR_U32(ctx, 31, 0x6E634Cu);
    ctx->pc = 0x6E6348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6344u;
    // 0x6e6348: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x704E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x704E70u, 0x6E6344u, 0x6E634Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E634Cu;
label_6e634c:
    // 0x6e634c: 0x10000156  b           . + 4 + (0x156 << 2)
    ctx->pc = 0x6E634Cu;
    {
        const bool branch_taken_0x6e634c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E634Cu;
        // 0x6e6350: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e634c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E6354u;
label_6e6354:
    // 0x6e6354: 0xc1b7ca4  jal         func_6DF290
    ctx->pc = 0x6E6354u;
    SET_GPR_U32(ctx, 31, 0x6E635Cu);
    ctx->pc = 0x6E6358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6354u;
    // 0x6e6358: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DF290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF290u, 0x6E6354u, 0x6E635Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E635Cu;
label_6e635c:
    // 0x6e635c: 0x10000151  b           . + 4 + (0x151 << 2)
    ctx->pc = 0x6E635Cu;
    {
        const bool branch_taken_0x6e635c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E635Cu;
        // 0x6e6360: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e635c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6364u;
label_6e6364:
    // 0x6e6364: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e6364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e6368: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6e6368u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e636c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6e636cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e6370: 0xc1b6ecc  jal         func_6DBB30
    ctx->pc = 0x6E6370u;
    SET_GPR_U32(ctx, 31, 0x6E6378u);
    ctx->pc = 0x6E6374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6370u;
    // 0x6e6374: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBB30u, 0x6E6370u, 0x6E6378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6378u;
label_6e6378:
    // 0x6e6378: 0x1000014b  b           . + 4 + (0x14B << 2)
    ctx->pc = 0x6E6378u;
    {
        const bool branch_taken_0x6e6378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E637Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6378u;
        // 0x6e637c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6378) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E6380u;
label_6e6380:
    // 0x6e6380: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e6380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e6384: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6e6384u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e6388: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6e6388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e638c: 0xc1b6ef2  jal         func_6DBBC8
    ctx->pc = 0x6E638Cu;
    SET_GPR_U32(ctx, 31, 0x6E6394u);
    ctx->pc = 0x6E6390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E638Cu;
    // 0x6e6390: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBBC8u, 0x6E638Cu, 0x6E6394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6394u;
label_6e6394:
    // 0x6e6394: 0x10000144  b           . + 4 + (0x144 << 2)
    ctx->pc = 0x6E6394u;
    {
        const bool branch_taken_0x6e6394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6394u;
        // 0x6e6398: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6394) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E639Cu;
label_6e639c:
    // 0x6e639c: 0xc0ad070  jal         func_2B41C0
    ctx->pc = 0x6E639Cu;
    SET_GPR_U32(ctx, 31, 0x6E63A4u);
    ctx->pc = 0x6E63A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E639Cu;
    // 0x6e63a0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B41C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B41C0u, 0x6E639Cu, 0x6E63A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E63A4u;
label_6e63a4:
    // 0x6e63a4: 0x1000013f  b           . + 4 + (0x13F << 2)
    ctx->pc = 0x6E63A4u;
    {
        const bool branch_taken_0x6e63a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E63A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E63A4u;
        // 0x6e63a8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e63a4) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E63ACu;
label_6e63ac:
    // 0x6e63ac: 0xc1b8e22  jal         func_6E3888
    ctx->pc = 0x6E63ACu;
    SET_GPR_U32(ctx, 31, 0x6E63B4u);
    ctx->pc = 0x6E63B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E63ACu;
    // 0x6e63b0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3888u, 0x6E63ACu, 0x6E63B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E63B4u;
label_6e63b4:
    // 0x6e63b4: 0x1000013b  b           . + 4 + (0x13B << 2)
    ctx->pc = 0x6E63B4u;
    {
        const bool branch_taken_0x6e63b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E63B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E63B4u;
        // 0x6e63b8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e63b4) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E63BCu;
label_6e63bc:
    // 0x6e63bc: 0x10000138  b           . + 4 + (0x138 << 2)
    ctx->pc = 0x6E63BCu;
    {
        const bool branch_taken_0x6e63bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E63C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E63BCu;
        // 0x6e63c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e63bc) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E63C4u;
label_6e63c4:
    // 0x6e63c4: 0xc1b749e  jal         func_6DD278
    ctx->pc = 0x6E63C4u;
    SET_GPR_U32(ctx, 31, 0x6E63CCu);
    ctx->pc = 0x6DD278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD278u, 0x6E63C4u, 0x6E63CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E63CCu;
label_6e63cc:
    // 0x6e63cc: 0x10000135  b           . + 4 + (0x135 << 2)
    ctx->pc = 0x6E63CCu;
    {
        const bool branch_taken_0x6e63cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E63D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E63CCu;
        // 0x6e63d0: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e63cc) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E63D4u;
label_6e63d4:
    // 0x6e63d4: 0xc1b74aa  jal         func_6DD2A8
    ctx->pc = 0x6E63D4u;
    SET_GPR_U32(ctx, 31, 0x6E63DCu);
    ctx->pc = 0x6E63D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E63D4u;
    // 0x6e63d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2A8u, 0x6E63D4u, 0x6E63DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E63DCu;
label_6e63dc:
    // 0x6e63dc: 0x10000132  b           . + 4 + (0x132 << 2)
    ctx->pc = 0x6E63DCu;
    {
        const bool branch_taken_0x6e63dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E63E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E63DCu;
        // 0x6e63e0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e63dc) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E63E4u;
label_6e63e4:
    // 0x6e63e4: 0x1000012e  b           . + 4 + (0x12E << 2)
    ctx->pc = 0x6E63E4u;
    {
        const bool branch_taken_0x6e63e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E63E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E63E4u;
        // 0x6e63e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e63e4) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E63ECu;
label_6e63ec:
    // 0x6e63ec: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e63ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e63f0: 0x1440012b  bnez        $v0, . + 4 + (0x12B << 2)
    ctx->pc = 0x6E63F0u;
    {
        const bool branch_taken_0x6e63f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E63F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E63F0u;
        // 0x6e63f4: 0x24020049  addiu       $v0, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e63f0) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E63F8u;
    // 0x6e63f8: 0x10000129  b           . + 4 + (0x129 << 2)
    ctx->pc = 0x6E63F8u;
    {
        const bool branch_taken_0x6e63f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E63FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E63F8u;
        // 0x6e63fc: 0x24020048  addiu       $v0, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e63f8) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E6400u;
label_6e6400:
    // 0x6e6400: 0x8e520000  lw          $s2, 0x0($s2)
    ctx->pc = 0x6e6400u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e6404: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x6e6404u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x6e6408: 0x26319d60  addiu       $s1, $s1, -0x62A0
    ctx->pc = 0x6e6408u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942048));
    // 0x6e640c: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x6e640cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e6410: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x6E6410u;
    SET_GPR_U32(ctx, 31, 0x6E6418u);
    ctx->pc = 0x6E6414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6410u;
    // 0x6e6414: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x6E6410u, 0x6E6418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6418u;
label_6e6418:
    // 0x6e6418: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x6e6418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x6e641c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6e641cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6e6420: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6e6420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6424: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x6e6424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6e6428: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6e6428u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e642c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6e642cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6e6430: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6e6430u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6e6434: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x6e6434u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x6e6438: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6E6438u;
    SET_GPR_U32(ctx, 31, 0x6E6440u);
    ctx->pc = 0x6E643Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6438u;
    // 0x6e643c: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6E6438u, 0x6E6440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6440u;
label_6e6440:
    // 0x6e6440: 0xc184ce6  jal         func_613398
    ctx->pc = 0x6E6440u;
    SET_GPR_U32(ctx, 31, 0x6E6448u);
    ctx->pc = 0x613398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613398u, 0x6E6440u, 0x6E6448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6448u;
label_6e6448:
    // 0x6e6448: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x6e6448u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x6e644c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x6e644cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x6e6450: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x6e6450u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6e6454: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6e6454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6e6458: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x6e6458u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x6e645c: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x6e645cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x6e6460: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6e6460u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6e6464: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x6e6464u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6e6468: 0x0  nop
    ctx->pc = 0x6e6468u;
    // NOP
    // 0x6e646c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6e646cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6e6470: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6e6470u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_6e6474:
    // 0x6e6474: 0x1000010b  b           . + 4 + (0x10B << 2)
    ctx->pc = 0x6E6474u;
    {
        const bool branch_taken_0x6e6474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6474u;
        // 0x6e6478: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6474) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E647Cu;
label_6e647c:
    // 0x6e647c: 0xc09a54c  jal         func_269530
    ctx->pc = 0x6E647Cu;
    SET_GPR_U32(ctx, 31, 0x6E6484u);
    ctx->pc = 0x6E6480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E647Cu;
    // 0x6e6480: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269530u, 0x6E647Cu, 0x6E6484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6484u;
label_6e6484:
    // 0x6e6484: 0x10000108  b           . + 4 + (0x108 << 2)
    ctx->pc = 0x6E6484u;
    {
        const bool branch_taken_0x6e6484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6484u;
        // 0x6e6488: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6484) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E648Cu;
label_6e648c:
    // 0x6e648c: 0xc09a54e  jal         func_269538
    ctx->pc = 0x6E648Cu;
    SET_GPR_U32(ctx, 31, 0x6E6494u);
    ctx->pc = 0x269538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269538u, 0x6E648Cu, 0x6E6494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6494u;
label_6e6494:
    // 0x6e6494: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6e6494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6e6498: 0x0  nop
    ctx->pc = 0x6e6498u;
    // NOP
    // 0x6e649c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6e649cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6e64a0: 0x10000100  b           . + 4 + (0x100 << 2)
    ctx->pc = 0x6E64A0u;
    {
        const bool branch_taken_0x6e64a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E64A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E64A0u;
        // 0x6e64a4: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e64a0) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E64A8u;
label_6e64a8:
    // 0x6e64a8: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e64a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e64ac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6e64acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e64b0: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x6e64b0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e64b4: 0xc1b9db4  jal         func_6E76D0
    ctx->pc = 0x6E64B4u;
    SET_GPR_U32(ctx, 31, 0x6E64BCu);
    ctx->pc = 0x6E64B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E64B4u;
    // 0x6e64b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E76D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E76D0u, 0x6E64B4u, 0x6E64BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E64BCu;
label_6e64bc:
    // 0x6e64bc: 0x100000fa  b           . + 4 + (0xFA << 2)
    ctx->pc = 0x6E64BCu;
    {
        const bool branch_taken_0x6e64bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E64C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E64BCu;
        // 0x6e64c0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e64bc) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E64C4u;
label_6e64c4:
    // 0x6e64c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6e64c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e64c8: 0x56020007  bnel        $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E64C8u;
    {
        const bool branch_taken_0x6e64c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6e64c8) {
            ctx->pc = 0x6E64CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E64C8u;
            // 0x6e64cc: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E64E8u;
            goto label_6e64e8;
        }
    }
    ctx->pc = 0x6E64D0u;
    // 0x6e64d0: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e64d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e64d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6e64d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e64d8: 0xc18510e  jal         func_614438
    ctx->pc = 0x6E64D8u;
    SET_GPR_U32(ctx, 31, 0x6E64E0u);
    ctx->pc = 0x6E64DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E64D8u;
    // 0x6e64dc: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x614438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x614438u, 0x6E64D8u, 0x6E64E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E64E0u;
label_6e64e0:
    // 0x6e64e0: 0x100000f0  b           . + 4 + (0xF0 << 2)
    ctx->pc = 0x6E64E0u;
    {
        const bool branch_taken_0x6e64e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E64E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E64E0u;
        // 0x6e64e4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e64e0) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E64E8u;
label_6e64e8:
    // 0x6e64e8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e64e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e64ec: 0xc18510e  jal         func_614438
    ctx->pc = 0x6E64ECu;
    SET_GPR_U32(ctx, 31, 0x6E64F4u);
    ctx->pc = 0x6E64F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E64ECu;
    // 0x6e64f0: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x614438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x614438u, 0x6E64ECu, 0x6E64F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E64F4u;
label_6e64f4:
    // 0x6e64f4: 0x100000eb  b           . + 4 + (0xEB << 2)
    ctx->pc = 0x6E64F4u;
    {
        const bool branch_taken_0x6e64f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E64F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E64F4u;
        // 0x6e64f8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e64f4) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E64FCu;
label_6e64fc:
    // 0x6e64fc: 0xc1b6f08  jal         func_6DBC20
    ctx->pc = 0x6E64FCu;
    SET_GPR_U32(ctx, 31, 0x6E6504u);
    ctx->pc = 0x6DBC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBC20u, 0x6E64FCu, 0x6E6504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6504u;
label_6e6504:
    // 0x6e6504: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x6e6504u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x6e6508: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E6508u;
    {
        const bool branch_taken_0x6e6508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e6508) {
            ctx->pc = 0x6E6518u;
            goto label_6e6518;
        }
    }
    ctx->pc = 0x6E6510u;
    // 0x6e6510: 0x100000e4  b           . + 4 + (0xE4 << 2)
    ctx->pc = 0x6E6510u;
    {
        const bool branch_taken_0x6e6510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6510u;
        // 0x6e6514: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6510) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6518u;
label_6e6518:
    // 0x6e6518: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6e6518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6e651c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6e651cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6e6520: 0x100000e0  b           . + 4 + (0xE0 << 2)
    ctx->pc = 0x6E6520u;
    {
        const bool branch_taken_0x6e6520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6520u;
        // 0x6e6524: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6520) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6528u;
label_6e6528:
    // 0x6e6528: 0xc08e60a  jal         func_239828
    ctx->pc = 0x6E6528u;
    SET_GPR_U32(ctx, 31, 0x6E6530u);
    ctx->pc = 0x239828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239828u, 0x6E6528u, 0x6E6530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6530u;
label_6e6530:
    // 0x6e6530: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x6E6530u;
    {
        const bool branch_taken_0x6e6530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6530u;
        // 0x6e6534: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6530) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6538u;
label_6e6538:
    // 0x6e6538: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e6538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e653c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6e653cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6540: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6e6540u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6544: 0xc1a803e  jal         func_6A00F8
    ctx->pc = 0x6E6544u;
    SET_GPR_U32(ctx, 31, 0x6E654Cu);
    ctx->pc = 0x6E6548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6544u;
    // 0x6e6548: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A00F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A00F8u, 0x6E6544u, 0x6E654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E654Cu;
label_6e654c:
    // 0x6e654c: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x6E654Cu;
    {
        const bool branch_taken_0x6e654c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E654Cu;
        // 0x6e6550: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e654c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E6554u;
label_6e6554:
    // 0x6e6554: 0xc1b00c0  jal         func_6C0300
    ctx->pc = 0x6E6554u;
    SET_GPR_U32(ctx, 31, 0x6E655Cu);
    ctx->pc = 0x6C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0300u, 0x6E6554u, 0x6E655Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E655Cu;
label_6e655c:
    // 0x6e655c: 0x100000d1  b           . + 4 + (0xD1 << 2)
    ctx->pc = 0x6E655Cu;
    {
        const bool branch_taken_0x6e655c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E655Cu;
        // 0x6e6560: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e655c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6564u;
label_6e6564:
    // 0x6e6564: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e6564u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e6568: 0x3c074741  lui         $a3, 0x4741
    ctx->pc = 0x6e6568u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18241 << 16));
    // 0x6e656c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e656cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e6570: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6e6570u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6574: 0xc1b9d8a  jal         func_6E7628
    ctx->pc = 0x6E6574u;
    SET_GPR_U32(ctx, 31, 0x6E657Cu);
    ctx->pc = 0x6E6578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6574u;
    // 0x6e6578: 0x34e7454c  ori         $a3, $a3, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E7628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7628u, 0x6E6574u, 0x6E657Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E657Cu;
label_6e657c:
    // 0x6e657c: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x6E657Cu;
    {
        const bool branch_taken_0x6e657c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E657Cu;
        // 0x6e6580: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e657c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6584u;
label_6e6584:
    // 0x6e6584: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e6584u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e6588: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6e6588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e658c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e658cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e6590: 0xc1b9cee  jal         func_6E73B8
    ctx->pc = 0x6E6590u;
    SET_GPR_U32(ctx, 31, 0x6E6598u);
    ctx->pc = 0x6E6594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6590u;
    // 0x6e6594: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E73B8u, 0x6E6590u, 0x6E6598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6598u;
label_6e6598:
    // 0x6e6598: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x6E6598u;
    {
        const bool branch_taken_0x6e6598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6598u;
        // 0x6e659c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6598) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E65A0u;
label_6e65a0:
    // 0x6e65a0: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e65a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e65a4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6e65a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e65a8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e65a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e65ac: 0xc1b9cee  jal         func_6E73B8
    ctx->pc = 0x6E65ACu;
    SET_GPR_U32(ctx, 31, 0x6E65B4u);
    ctx->pc = 0x6E65B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E65ACu;
    // 0x6e65b0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E73B8u, 0x6E65ACu, 0x6E65B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E65B4u;
label_6e65b4:
    // 0x6e65b4: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x6E65B4u;
    {
        const bool branch_taken_0x6e65b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E65B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E65B4u;
        // 0x6e65b8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e65b4) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E65BCu;
label_6e65bc:
    // 0x6e65bc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e65bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e65c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6e65c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e65c4: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e65c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e65c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6e65c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e65cc: 0xc1b9cee  jal         func_6E73B8
    ctx->pc = 0x6E65CCu;
    SET_GPR_U32(ctx, 31, 0x6E65D4u);
    ctx->pc = 0x6E65D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E65CCu;
    // 0x6e65d0: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E73B8u, 0x6E65CCu, 0x6E65D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E65D4u;
label_6e65d4:
    // 0x6e65d4: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x6E65D4u;
    {
        const bool branch_taken_0x6e65d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E65D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E65D4u;
        // 0x6e65d8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e65d4) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E65DCu;
label_6e65dc:
    // 0x6e65dc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e65dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e65e0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6e65e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e65e4: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e65e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e65e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6e65e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e65ec: 0xc1b9cee  jal         func_6E73B8
    ctx->pc = 0x6E65ECu;
    SET_GPR_U32(ctx, 31, 0x6E65F4u);
    ctx->pc = 0x6E65F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E65ECu;
    // 0x6e65f0: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E73B8u, 0x6E65ECu, 0x6E65F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E65F4u;
label_6e65f4:
    // 0x6e65f4: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x6E65F4u;
    {
        const bool branch_taken_0x6e65f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E65F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E65F4u;
        // 0x6e65f8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e65f4) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E65FCu;
label_6e65fc:
    // 0x6e65fc: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6E65FCu;
    SET_GPR_U32(ctx, 31, 0x6E6604u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6E65FCu, 0x6E6604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6604u;
label_6e6604:
    // 0x6e6604: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e6604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6608: 0x27a50022  addiu       $a1, $sp, 0x22
    ctx->pc = 0x6e6608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x6e660c: 0xc1f93da  jal         func_7E4F68
    ctx->pc = 0x6E660Cu;
    SET_GPR_U32(ctx, 31, 0x6E6614u);
    ctx->pc = 0x6E6610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E660Cu;
    // 0x6e6610: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4F68u, 0x6E660Cu, 0x6E6614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6614u;
label_6e6614:
    // 0x6e6614: 0x97a20022  lhu         $v0, 0x22($sp)
    ctx->pc = 0x6e6614u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x6e6618: 0x16a20004  bne         $s5, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E6618u;
    {
        const bool branch_taken_0x6e6618 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6618u;
        // 0x6e661c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6618) {
            ctx->pc = 0x6E662Cu;
            goto label_6e662c;
        }
    }
    ctx->pc = 0x6E6620u;
    // 0x6e6620: 0x97a20024  lhu         $v0, 0x24($sp)
    ctx->pc = 0x6e6620u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6e6624: 0x2821026  xor         $v0, $s4, $v0
    ctx->pc = 0x6e6624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
    // 0x6e6628: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x6e6628u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6e662c:
    // 0x6e662c: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x6E662Cu;
    {
        const bool branch_taken_0x6e662c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E662Cu;
        // 0x6e6630: 0xae640000  sw          $a0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e662c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6634u;
label_6e6634:
    // 0x6e6634: 0xc08a6cc  jal         func_229B30
    ctx->pc = 0x6E6634u;
    SET_GPR_U32(ctx, 31, 0x6E663Cu);
    ctx->pc = 0x229B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229B30u, 0x6E6634u, 0x6E663Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E663Cu;
label_6e663c:
    // 0x6e663c: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x6E663Cu;
    {
        const bool branch_taken_0x6e663c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E663Cu;
        // 0x6e6640: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e663c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E6644u;
label_6e6644:
    // 0x6e6644: 0xc08a6ce  jal         func_229B38
    ctx->pc = 0x6E6644u;
    SET_GPR_U32(ctx, 31, 0x6E664Cu);
    ctx->pc = 0x6E6648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6644u;
    // 0x6e6648: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229B38u, 0x6E6644u, 0x6E664Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E664Cu;
label_6e664c:
    // 0x6e664c: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x6E664Cu;
    {
        const bool branch_taken_0x6e664c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E664Cu;
        // 0x6e6650: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e664c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E6654u;
label_6e6654:
    // 0x6e6654: 0xc08a6c6  jal         func_229B18
    ctx->pc = 0x6E6654u;
    SET_GPR_U32(ctx, 31, 0x6E665Cu);
    ctx->pc = 0x6E6658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6654u;
    // 0x6e6658: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229B18u, 0x6E6654u, 0x6E665Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E665Cu;
label_6e665c:
    // 0x6e665c: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x6E665Cu;
    {
        const bool branch_taken_0x6e665c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E665Cu;
        // 0x6e6660: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e665c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E6664u;
label_6e6664:
    // 0x6e6664: 0xc1b7758  jal         func_6DDD60
    ctx->pc = 0x6E6664u;
    SET_GPR_U32(ctx, 31, 0x6E666Cu);
    ctx->pc = 0x6E6668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6664u;
    // 0x6e6668: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DDD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DDD60u, 0x6E6664u, 0x6E666Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E666Cu;
label_6e666c:
    // 0x6e666c: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x6E666Cu;
    {
        const bool branch_taken_0x6e666c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E666Cu;
        // 0x6e6670: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e666c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E6674u;
label_6e6674:
    // 0x6e6674: 0xc1b775a  jal         func_6DDD68
    ctx->pc = 0x6E6674u;
    SET_GPR_U32(ctx, 31, 0x6E667Cu);
    ctx->pc = 0x6DDD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DDD68u, 0x6E6674u, 0x6E667Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E667Cu;
label_6e667c:
    // 0x6e667c: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x6E667Cu;
    {
        const bool branch_taken_0x6e667c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E667Cu;
        // 0x6e6680: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e667c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6684u;
label_6e6684:
    // 0x6e6684: 0xc1b775c  jal         func_6DDD70
    ctx->pc = 0x6E6684u;
    SET_GPR_U32(ctx, 31, 0x6E668Cu);
    ctx->pc = 0x6DDD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DDD70u, 0x6E6684u, 0x6E668Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E668Cu;
label_6e668c:
    // 0x6e668c: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x6E668Cu;
    {
        const bool branch_taken_0x6e668c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E668Cu;
        // 0x6e6690: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e668c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6694u;
label_6e6694:
    // 0x6e6694: 0xc1b8456  jal         func_6E1158
    ctx->pc = 0x6E6694u;
    SET_GPR_U32(ctx, 31, 0x6E669Cu);
    ctx->pc = 0x6E6698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6694u;
    // 0x6e6698: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1158u, 0x6E6694u, 0x6E669Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E669Cu;
label_6e669c:
    // 0x6e669c: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x6E669Cu;
    {
        const bool branch_taken_0x6e669c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E66A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E669Cu;
        // 0x6e66a0: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e669c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E66A4u;
label_6e66a4:
    // 0x6e66a4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e66a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e66a8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E66A8u;
    {
        const bool branch_taken_0x6e66a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E66ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E66A8u;
        // 0x6e66ac: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e66a8) {
            ctx->pc = 0x6E66B8u;
            goto label_6e66b8;
        }
    }
    ctx->pc = 0x6E66B0u;
    // 0x6e66b0: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x6E66B0u;
    {
        const bool branch_taken_0x6e66b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E66B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E66B0u;
        // 0x6e66b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e66b0) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E66B8u;
label_6e66b8:
    // 0x6e66b8: 0x5443007a  bnel        $v0, $v1, . + 4 + (0x7A << 2)
    ctx->pc = 0x6E66B8u;
    {
        const bool branch_taken_0x6e66b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6e66b8) {
            ctx->pc = 0x6E66BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E66B8u;
            // 0x6e66bc: 0xae630000  sw          $v1, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E66C0u;
    // 0x6e66c0: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x6E66C0u;
    {
        const bool branch_taken_0x6e66c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E66C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E66C0u;
        // 0x6e66c4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e66c0) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E66C8u;
label_6e66c8:
    // 0x6e66c8: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x6E66C8u;
    {
        const bool branch_taken_0x6e66c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E66CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E66C8u;
        // 0x6e66cc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e66c8) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E66D0u;
label_6e66d0:
    // 0x6e66d0: 0xc1b7a9a  jal         func_6DEA68
    ctx->pc = 0x6E66D0u;
    SET_GPR_U32(ctx, 31, 0x6E66D8u);
    ctx->pc = 0x6E66D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E66D0u;
    // 0x6e66d4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DEA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DEA68u, 0x6E66D0u, 0x6E66D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E66D8u;
label_6e66d8:
    // 0x6e66d8: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x6E66D8u;
    {
        const bool branch_taken_0x6e66d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E66DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E66D8u;
        // 0x6e66dc: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e66d8) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E66E0u;
label_6e66e0:
    // 0x6e66e0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x6e66e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e66e4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e66e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e66e8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6e66e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e66ec: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6e66ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e66f0: 0xc1b7768  jal         func_6DDDA0
    ctx->pc = 0x6E66F0u;
    SET_GPR_U32(ctx, 31, 0x6E66F8u);
    ctx->pc = 0x6E66F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E66F0u;
    // 0x6e66f4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DDDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DDDA0u, 0x6E66F0u, 0x6E66F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E66F8u;
label_6e66f8:
    // 0x6e66f8: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x6E66F8u;
    {
        const bool branch_taken_0x6e66f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E66FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E66F8u;
        // 0x6e66fc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e66f8) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E6700u;
label_6e6700:
    // 0x6e6700: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x6e6700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e6704: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e6704u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e6708: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6e6708u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e670c: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6e670cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e6710: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e6710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e6714: 0xc1b779a  jal         func_6DDE68
    ctx->pc = 0x6E6714u;
    SET_GPR_U32(ctx, 31, 0x6E671Cu);
    ctx->pc = 0x6E6718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6714u;
    // 0x6e6718: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DDE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DDE68u, 0x6E6714u, 0x6E671Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E671Cu;
label_6e671c:
    // 0x6e671c: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x6E671Cu;
    {
        const bool branch_taken_0x6e671c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E671Cu;
        // 0x6e6720: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e671c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E6724u;
label_6e6724:
    // 0x6e6724: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x6e6724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e6728: 0x460005e  bltz        $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x6E6728u;
    {
        const bool branch_taken_0x6e6728 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x6E672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6728u;
        // 0x6e672c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6728) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6730u;
    // 0x6e6730: 0x5440005c  bnel        $v0, $zero, . + 4 + (0x5C << 2)
    ctx->pc = 0x6E6730u;
    {
        const bool branch_taken_0x6e6730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e6730) {
            ctx->pc = 0x6E6734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E6730u;
            // 0x6e6734: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6738u;
    // 0x6e6738: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6e6738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e673c: 0x1462005a  bne         $v1, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x6E673Cu;
    {
        const bool branch_taken_0x6e673c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E6740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E673Cu;
        // 0x6e6740: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e673c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E6744u;
    // 0x6e6744: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x6E6744u;
    {
        const bool branch_taken_0x6e6744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6744u;
        // 0x6e6748: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6744) {
            ctx->pc = 0x6E68A0u;
            goto label_6e68a0;
        }
    }
    ctx->pc = 0x6E674Cu;
label_6e674c:
    // 0x6e674c: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e674cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e6750: 0xc1b77da  jal         func_6DDF68
    ctx->pc = 0x6E6750u;
    SET_GPR_U32(ctx, 31, 0x6E6758u);
    ctx->pc = 0x6E6754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6750u;
    // 0x6e6754: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DDF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DDF68u, 0x6E6750u, 0x6E6758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6758u;
label_6e6758:
    // 0x6e6758: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x6E6758u;
    {
        const bool branch_taken_0x6e6758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6758u;
        // 0x6e675c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6758) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6760u;
label_6e6760:
    // 0x6e6760: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x6e6760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x6e6764: 0x8e4a0024  lw          $t2, 0x24($s2)
    ctx->pc = 0x6e6764u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x6e6768: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6e6768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6e676c: 0x8e4b001c  lw          $t3, 0x1C($s2)
    ctx->pc = 0x6e676cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x6e6770: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6e6770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6e6774: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x6e6774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6e6778: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e6778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e677c: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e677cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e6780: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6e6780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6e6784: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x6e6784u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e6788: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6e6788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6e678c: 0x8d420008  lw          $v0, 0x8($t2)
    ctx->pc = 0x6e678cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x6e6790: 0x8e47000c  lw          $a3, 0xC($s2)
    ctx->pc = 0x6e6790u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x6e6794: 0x8e480010  lw          $t0, 0x10($s2)
    ctx->pc = 0x6e6794u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x6e6798: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x6e6798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x6e679c: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x6e679cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x6e67a0: 0x8e490014  lw          $t1, 0x14($s2)
    ctx->pc = 0x6e67a0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x6e67a4: 0x8e4a0018  lw          $t2, 0x18($s2)
    ctx->pc = 0x6e67a4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x6e67a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6e67a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6e67ac: 0xc1b7822  jal         func_6DE088
    ctx->pc = 0x6E67ACu;
    SET_GPR_U32(ctx, 31, 0x6E67B4u);
    ctx->pc = 0x6E67B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E67ACu;
    // 0x6e67b0: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DE088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DE088u, 0x6E67ACu, 0x6E67B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E67B4u;
label_6e67b4:
    // 0x6e67b4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x6E67B4u;
    {
        const bool branch_taken_0x6e67b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E67B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E67B4u;
        // 0x6e67b8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e67b4) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E67BCu;
label_6e67bc:
    // 0x6e67bc: 0x8e4c0014  lw          $t4, 0x14($s2)
    ctx->pc = 0x6e67bcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x6e67c0: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x6e67c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x6e67c4: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x6e67c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x6e67c8: 0x8d820004  lw          $v0, 0x4($t4)
    ctx->pc = 0x6e67c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6e67cc: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x6e67ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x6e67d0: 0x8ca80004  lw          $t0, 0x4($a1)
    ctx->pc = 0x6e67d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6e67d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6e67d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6e67d8: 0x8c8a0004  lw          $t2, 0x4($a0)
    ctx->pc = 0x6e67d8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6e67dc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6e67dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6e67e0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6e67e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6e67e4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6e67e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6e67e8: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x6e67e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x6e67ec: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x6e67ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6e67f0: 0x8c890008  lw          $t1, 0x8($a0)
    ctx->pc = 0x6e67f0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6e67f4: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x6e67f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e67f8: 0x8d8b0008  lw          $t3, 0x8($t4)
    ctx->pc = 0x6e67f8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6e67fc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e67fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e6800: 0xc1b787e  jal         func_6DE1F8
    ctx->pc = 0x6E6800u;
    SET_GPR_U32(ctx, 31, 0x6E6808u);
    ctx->pc = 0x6E6804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6800u;
    // 0x6e6804: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DE1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DE1F8u, 0x6E6800u, 0x6E6808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6808u;
label_6e6808:
    // 0x6e6808: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6E6808u;
    {
        const bool branch_taken_0x6e6808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6808u;
        // 0x6e680c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6808) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6810u;
label_6e6810:
    // 0x6e6810: 0x8e4c0010  lw          $t4, 0x10($s2)
    ctx->pc = 0x6e6810u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x6e6814: 0x8e490008  lw          $t1, 0x8($s2)
    ctx->pc = 0x6e6814u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e6818: 0x8e4b000c  lw          $t3, 0xC($s2)
    ctx->pc = 0x6e6818u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x6e681c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x6e681cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e6820: 0x8d820004  lw          $v0, 0x4($t4)
    ctx->pc = 0x6e6820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6e6824: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x6e6824u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6e6828: 0x8d6a0004  lw          $t2, 0x4($t3)
    ctx->pc = 0x6e6828u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x6e682c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6e682cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6e6830: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x6e6830u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6e6834: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6e6834u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6e6838: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6e6838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6e683c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x6e683cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x6e6840: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x6e6840u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6e6844: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x6e6844u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6e6848: 0x8d690008  lw          $t1, 0x8($t3)
    ctx->pc = 0x6e6848u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x6e684c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6e684cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e6850: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x6e6850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6e6854: 0xc1b864c  jal         func_6E1930
    ctx->pc = 0x6E6854u;
    SET_GPR_U32(ctx, 31, 0x6E685Cu);
    ctx->pc = 0x6E6858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6854u;
    // 0x6e6858: 0x8d8b0008  lw          $t3, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1930u, 0x6E6854u, 0x6E685Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E685Cu;
label_6e685c:
    // 0x6e685c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6E685Cu;
    {
        const bool branch_taken_0x6e685c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E685Cu;
        // 0x6e6860: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e685c) {
            ctx->pc = 0x6E68A8u;
            goto label_6e68a8;
        }
    }
    ctx->pc = 0x6E6864u;
label_6e6864:
    // 0x6e6864: 0xc1b7aa2  jal         func_6DEA88
    ctx->pc = 0x6E6864u;
    SET_GPR_U32(ctx, 31, 0x6E686Cu);
    ctx->pc = 0x6E6868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6864u;
    // 0x6e6868: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DEA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DEA88u, 0x6E6864u, 0x6E686Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E686Cu;
label_6e686c:
    // 0x6e686c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6E686Cu;
    {
        const bool branch_taken_0x6e686c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E686Cu;
        // 0x6e6870: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e686c) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6874u;
label_6e6874:
    // 0x6e6874: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x6e6874u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6e6878: 0xc1b7ae4  jal         func_6DEB90
    ctx->pc = 0x6E6878u;
    SET_GPR_U32(ctx, 31, 0x6E6880u);
    ctx->pc = 0x6E687Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6878u;
    // 0x6e687c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DEB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DEB90u, 0x6E6878u, 0x6E6880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6880u;
label_6e6880:
    // 0x6e6880: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6E6880u;
    {
        const bool branch_taken_0x6e6880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6880u;
        // 0x6e6884: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6880) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6888u;
label_6e6888:
    // 0x6e6888: 0xc19e43a  jal         func_6790E8
    ctx->pc = 0x6E6888u;
    SET_GPR_U32(ctx, 31, 0x6E6890u);
    ctx->pc = 0x6790E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6790E8u, 0x6E6888u, 0x6E6890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6890u;
label_6e6890:
    // 0x6e6890: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6E6890u;
    {
        const bool branch_taken_0x6e6890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6890u;
        // 0x6e6894: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6890) {
            ctx->pc = 0x6E68A4u;
            goto label_6e68a4;
        }
    }
    ctx->pc = 0x6E6898u;
label_6e6898:
    // 0x6e6898: 0xc1b8072  jal         func_6E01C8
    ctx->pc = 0x6E6898u;
    SET_GPR_U32(ctx, 31, 0x6E68A0u);
    ctx->pc = 0x6E01C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E01C8u, 0x6E6898u, 0x6E68A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E68A0u;
label_6e68a0:
    // 0x6e68a0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x6e68a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_6e68a4:
    // 0x6e68a4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6e68a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_6e68a8:
    // 0x6e68a8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6e68a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6e68ac: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6e68acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6e68b0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6e68b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6e68b4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6e68b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e68b8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6e68b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e68bc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6e68bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e68c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6E68C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E68C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E68C0u;
        // 0x6e68c4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E68C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E68C8u;
}
