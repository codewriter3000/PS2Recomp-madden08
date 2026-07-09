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

// Function: sub_003EB5B0
// Address: 0x3eb5b0 - 0x3eba90
void sub_003EB5B0_0x3eb5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EB5B0_0x3eb5b0");
#endif

    switch (ctx->pc) {
        case 0x3eb5b0u: goto label_3eb5b0;
        case 0x3eb5b4u: goto label_3eb5b4;
        case 0x3eb5b8u: goto label_3eb5b8;
        case 0x3eb5bcu: goto label_3eb5bc;
        case 0x3eb5c0u: goto label_3eb5c0;
        case 0x3eb5c4u: goto label_3eb5c4;
        case 0x3eb5c8u: goto label_3eb5c8;
        case 0x3eb5ccu: goto label_3eb5cc;
        case 0x3eb5d0u: goto label_3eb5d0;
        case 0x3eb5d4u: goto label_3eb5d4;
        case 0x3eb5d8u: goto label_3eb5d8;
        case 0x3eb5dcu: goto label_3eb5dc;
        case 0x3eb5e0u: goto label_3eb5e0;
        case 0x3eb5e4u: goto label_3eb5e4;
        case 0x3eb5e8u: goto label_3eb5e8;
        case 0x3eb5ecu: goto label_3eb5ec;
        case 0x3eb5f0u: goto label_3eb5f0;
        case 0x3eb5f4u: goto label_3eb5f4;
        case 0x3eb5f8u: goto label_3eb5f8;
        case 0x3eb5fcu: goto label_3eb5fc;
        case 0x3eb600u: goto label_3eb600;
        case 0x3eb604u: goto label_3eb604;
        case 0x3eb608u: goto label_3eb608;
        case 0x3eb60cu: goto label_3eb60c;
        case 0x3eb610u: goto label_3eb610;
        case 0x3eb614u: goto label_3eb614;
        case 0x3eb618u: goto label_3eb618;
        case 0x3eb61cu: goto label_3eb61c;
        case 0x3eb620u: goto label_3eb620;
        case 0x3eb624u: goto label_3eb624;
        case 0x3eb628u: goto label_3eb628;
        case 0x3eb62cu: goto label_3eb62c;
        case 0x3eb630u: goto label_3eb630;
        case 0x3eb634u: goto label_3eb634;
        case 0x3eb638u: goto label_3eb638;
        case 0x3eb63cu: goto label_3eb63c;
        case 0x3eb640u: goto label_3eb640;
        case 0x3eb644u: goto label_3eb644;
        case 0x3eb648u: goto label_3eb648;
        case 0x3eb64cu: goto label_3eb64c;
        case 0x3eb650u: goto label_3eb650;
        case 0x3eb654u: goto label_3eb654;
        case 0x3eb658u: goto label_3eb658;
        case 0x3eb65cu: goto label_3eb65c;
        case 0x3eb660u: goto label_3eb660;
        case 0x3eb664u: goto label_3eb664;
        case 0x3eb668u: goto label_3eb668;
        case 0x3eb66cu: goto label_3eb66c;
        case 0x3eb670u: goto label_3eb670;
        case 0x3eb674u: goto label_3eb674;
        case 0x3eb678u: goto label_3eb678;
        case 0x3eb67cu: goto label_3eb67c;
        case 0x3eb680u: goto label_3eb680;
        case 0x3eb684u: goto label_3eb684;
        case 0x3eb688u: goto label_3eb688;
        case 0x3eb68cu: goto label_3eb68c;
        case 0x3eb690u: goto label_3eb690;
        case 0x3eb694u: goto label_3eb694;
        case 0x3eb698u: goto label_3eb698;
        case 0x3eb69cu: goto label_3eb69c;
        case 0x3eb6a0u: goto label_3eb6a0;
        case 0x3eb6a4u: goto label_3eb6a4;
        case 0x3eb6a8u: goto label_3eb6a8;
        case 0x3eb6acu: goto label_3eb6ac;
        case 0x3eb6b0u: goto label_3eb6b0;
        case 0x3eb6b4u: goto label_3eb6b4;
        case 0x3eb6b8u: goto label_3eb6b8;
        case 0x3eb6bcu: goto label_3eb6bc;
        case 0x3eb6c0u: goto label_3eb6c0;
        case 0x3eb6c4u: goto label_3eb6c4;
        case 0x3eb6c8u: goto label_3eb6c8;
        case 0x3eb6ccu: goto label_3eb6cc;
        case 0x3eb6d0u: goto label_3eb6d0;
        case 0x3eb6d4u: goto label_3eb6d4;
        case 0x3eb6d8u: goto label_3eb6d8;
        case 0x3eb6dcu: goto label_3eb6dc;
        case 0x3eb6e0u: goto label_3eb6e0;
        case 0x3eb6e4u: goto label_3eb6e4;
        case 0x3eb6e8u: goto label_3eb6e8;
        case 0x3eb6ecu: goto label_3eb6ec;
        case 0x3eb6f0u: goto label_3eb6f0;
        case 0x3eb6f4u: goto label_3eb6f4;
        case 0x3eb6f8u: goto label_3eb6f8;
        case 0x3eb6fcu: goto label_3eb6fc;
        case 0x3eb700u: goto label_3eb700;
        case 0x3eb704u: goto label_3eb704;
        case 0x3eb708u: goto label_3eb708;
        case 0x3eb70cu: goto label_3eb70c;
        case 0x3eb710u: goto label_3eb710;
        case 0x3eb714u: goto label_3eb714;
        case 0x3eb718u: goto label_3eb718;
        case 0x3eb71cu: goto label_3eb71c;
        case 0x3eb720u: goto label_3eb720;
        case 0x3eb724u: goto label_3eb724;
        case 0x3eb728u: goto label_3eb728;
        case 0x3eb72cu: goto label_3eb72c;
        case 0x3eb730u: goto label_3eb730;
        case 0x3eb734u: goto label_3eb734;
        case 0x3eb738u: goto label_3eb738;
        case 0x3eb73cu: goto label_3eb73c;
        case 0x3eb740u: goto label_3eb740;
        case 0x3eb744u: goto label_3eb744;
        case 0x3eb748u: goto label_3eb748;
        case 0x3eb74cu: goto label_3eb74c;
        case 0x3eb750u: goto label_3eb750;
        case 0x3eb754u: goto label_3eb754;
        case 0x3eb758u: goto label_3eb758;
        case 0x3eb75cu: goto label_3eb75c;
        case 0x3eb760u: goto label_3eb760;
        case 0x3eb764u: goto label_3eb764;
        case 0x3eb768u: goto label_3eb768;
        case 0x3eb76cu: goto label_3eb76c;
        case 0x3eb770u: goto label_3eb770;
        case 0x3eb774u: goto label_3eb774;
        case 0x3eb778u: goto label_3eb778;
        case 0x3eb77cu: goto label_3eb77c;
        case 0x3eb780u: goto label_3eb780;
        case 0x3eb784u: goto label_3eb784;
        case 0x3eb788u: goto label_3eb788;
        case 0x3eb78cu: goto label_3eb78c;
        case 0x3eb790u: goto label_3eb790;
        case 0x3eb794u: goto label_3eb794;
        case 0x3eb798u: goto label_3eb798;
        case 0x3eb79cu: goto label_3eb79c;
        case 0x3eb7a0u: goto label_3eb7a0;
        case 0x3eb7a4u: goto label_3eb7a4;
        case 0x3eb7a8u: goto label_3eb7a8;
        case 0x3eb7acu: goto label_3eb7ac;
        case 0x3eb7b0u: goto label_3eb7b0;
        case 0x3eb7b4u: goto label_3eb7b4;
        case 0x3eb7b8u: goto label_3eb7b8;
        case 0x3eb7bcu: goto label_3eb7bc;
        case 0x3eb7c0u: goto label_3eb7c0;
        case 0x3eb7c4u: goto label_3eb7c4;
        case 0x3eb7c8u: goto label_3eb7c8;
        case 0x3eb7ccu: goto label_3eb7cc;
        case 0x3eb7d0u: goto label_3eb7d0;
        case 0x3eb7d4u: goto label_3eb7d4;
        case 0x3eb7d8u: goto label_3eb7d8;
        case 0x3eb7dcu: goto label_3eb7dc;
        case 0x3eb7e0u: goto label_3eb7e0;
        case 0x3eb7e4u: goto label_3eb7e4;
        case 0x3eb7e8u: goto label_3eb7e8;
        case 0x3eb7ecu: goto label_3eb7ec;
        case 0x3eb7f0u: goto label_3eb7f0;
        case 0x3eb7f4u: goto label_3eb7f4;
        case 0x3eb7f8u: goto label_3eb7f8;
        case 0x3eb7fcu: goto label_3eb7fc;
        case 0x3eb800u: goto label_3eb800;
        case 0x3eb804u: goto label_3eb804;
        case 0x3eb808u: goto label_3eb808;
        case 0x3eb80cu: goto label_3eb80c;
        case 0x3eb810u: goto label_3eb810;
        case 0x3eb814u: goto label_3eb814;
        case 0x3eb818u: goto label_3eb818;
        case 0x3eb81cu: goto label_3eb81c;
        case 0x3eb820u: goto label_3eb820;
        case 0x3eb824u: goto label_3eb824;
        case 0x3eb828u: goto label_3eb828;
        case 0x3eb82cu: goto label_3eb82c;
        case 0x3eb830u: goto label_3eb830;
        case 0x3eb834u: goto label_3eb834;
        case 0x3eb838u: goto label_3eb838;
        case 0x3eb83cu: goto label_3eb83c;
        case 0x3eb840u: goto label_3eb840;
        case 0x3eb844u: goto label_3eb844;
        case 0x3eb848u: goto label_3eb848;
        case 0x3eb84cu: goto label_3eb84c;
        case 0x3eb850u: goto label_3eb850;
        case 0x3eb854u: goto label_3eb854;
        case 0x3eb858u: goto label_3eb858;
        case 0x3eb85cu: goto label_3eb85c;
        case 0x3eb860u: goto label_3eb860;
        case 0x3eb864u: goto label_3eb864;
        case 0x3eb868u: goto label_3eb868;
        case 0x3eb86cu: goto label_3eb86c;
        case 0x3eb870u: goto label_3eb870;
        case 0x3eb874u: goto label_3eb874;
        case 0x3eb878u: goto label_3eb878;
        case 0x3eb87cu: goto label_3eb87c;
        case 0x3eb880u: goto label_3eb880;
        case 0x3eb884u: goto label_3eb884;
        case 0x3eb888u: goto label_3eb888;
        case 0x3eb88cu: goto label_3eb88c;
        case 0x3eb890u: goto label_3eb890;
        case 0x3eb894u: goto label_3eb894;
        case 0x3eb898u: goto label_3eb898;
        case 0x3eb89cu: goto label_3eb89c;
        case 0x3eb8a0u: goto label_3eb8a0;
        case 0x3eb8a4u: goto label_3eb8a4;
        case 0x3eb8a8u: goto label_3eb8a8;
        case 0x3eb8acu: goto label_3eb8ac;
        case 0x3eb8b0u: goto label_3eb8b0;
        case 0x3eb8b4u: goto label_3eb8b4;
        case 0x3eb8b8u: goto label_3eb8b8;
        case 0x3eb8bcu: goto label_3eb8bc;
        case 0x3eb8c0u: goto label_3eb8c0;
        case 0x3eb8c4u: goto label_3eb8c4;
        case 0x3eb8c8u: goto label_3eb8c8;
        case 0x3eb8ccu: goto label_3eb8cc;
        case 0x3eb8d0u: goto label_3eb8d0;
        case 0x3eb8d4u: goto label_3eb8d4;
        case 0x3eb8d8u: goto label_3eb8d8;
        case 0x3eb8dcu: goto label_3eb8dc;
        case 0x3eb8e0u: goto label_3eb8e0;
        case 0x3eb8e4u: goto label_3eb8e4;
        case 0x3eb8e8u: goto label_3eb8e8;
        case 0x3eb8ecu: goto label_3eb8ec;
        case 0x3eb8f0u: goto label_3eb8f0;
        case 0x3eb8f4u: goto label_3eb8f4;
        case 0x3eb8f8u: goto label_3eb8f8;
        case 0x3eb8fcu: goto label_3eb8fc;
        case 0x3eb900u: goto label_3eb900;
        case 0x3eb904u: goto label_3eb904;
        case 0x3eb908u: goto label_3eb908;
        case 0x3eb90cu: goto label_3eb90c;
        case 0x3eb910u: goto label_3eb910;
        case 0x3eb914u: goto label_3eb914;
        case 0x3eb918u: goto label_3eb918;
        case 0x3eb91cu: goto label_3eb91c;
        case 0x3eb920u: goto label_3eb920;
        case 0x3eb924u: goto label_3eb924;
        case 0x3eb928u: goto label_3eb928;
        case 0x3eb92cu: goto label_3eb92c;
        case 0x3eb930u: goto label_3eb930;
        case 0x3eb934u: goto label_3eb934;
        case 0x3eb938u: goto label_3eb938;
        case 0x3eb93cu: goto label_3eb93c;
        case 0x3eb940u: goto label_3eb940;
        case 0x3eb944u: goto label_3eb944;
        case 0x3eb948u: goto label_3eb948;
        case 0x3eb94cu: goto label_3eb94c;
        case 0x3eb950u: goto label_3eb950;
        case 0x3eb954u: goto label_3eb954;
        case 0x3eb958u: goto label_3eb958;
        case 0x3eb95cu: goto label_3eb95c;
        case 0x3eb960u: goto label_3eb960;
        case 0x3eb964u: goto label_3eb964;
        case 0x3eb968u: goto label_3eb968;
        case 0x3eb96cu: goto label_3eb96c;
        case 0x3eb970u: goto label_3eb970;
        case 0x3eb974u: goto label_3eb974;
        case 0x3eb978u: goto label_3eb978;
        case 0x3eb97cu: goto label_3eb97c;
        case 0x3eb980u: goto label_3eb980;
        case 0x3eb984u: goto label_3eb984;
        case 0x3eb988u: goto label_3eb988;
        case 0x3eb98cu: goto label_3eb98c;
        case 0x3eb990u: goto label_3eb990;
        case 0x3eb994u: goto label_3eb994;
        case 0x3eb998u: goto label_3eb998;
        case 0x3eb99cu: goto label_3eb99c;
        case 0x3eb9a0u: goto label_3eb9a0;
        case 0x3eb9a4u: goto label_3eb9a4;
        case 0x3eb9a8u: goto label_3eb9a8;
        case 0x3eb9acu: goto label_3eb9ac;
        case 0x3eb9b0u: goto label_3eb9b0;
        case 0x3eb9b4u: goto label_3eb9b4;
        case 0x3eb9b8u: goto label_3eb9b8;
        case 0x3eb9bcu: goto label_3eb9bc;
        case 0x3eb9c0u: goto label_3eb9c0;
        case 0x3eb9c4u: goto label_3eb9c4;
        case 0x3eb9c8u: goto label_3eb9c8;
        case 0x3eb9ccu: goto label_3eb9cc;
        case 0x3eb9d0u: goto label_3eb9d0;
        case 0x3eb9d4u: goto label_3eb9d4;
        case 0x3eb9d8u: goto label_3eb9d8;
        case 0x3eb9dcu: goto label_3eb9dc;
        case 0x3eb9e0u: goto label_3eb9e0;
        case 0x3eb9e4u: goto label_3eb9e4;
        case 0x3eb9e8u: goto label_3eb9e8;
        case 0x3eb9ecu: goto label_3eb9ec;
        case 0x3eb9f0u: goto label_3eb9f0;
        case 0x3eb9f4u: goto label_3eb9f4;
        case 0x3eb9f8u: goto label_3eb9f8;
        case 0x3eb9fcu: goto label_3eb9fc;
        case 0x3eba00u: goto label_3eba00;
        case 0x3eba04u: goto label_3eba04;
        case 0x3eba08u: goto label_3eba08;
        case 0x3eba0cu: goto label_3eba0c;
        case 0x3eba10u: goto label_3eba10;
        case 0x3eba14u: goto label_3eba14;
        case 0x3eba18u: goto label_3eba18;
        case 0x3eba1cu: goto label_3eba1c;
        case 0x3eba20u: goto label_3eba20;
        case 0x3eba24u: goto label_3eba24;
        case 0x3eba28u: goto label_3eba28;
        case 0x3eba2cu: goto label_3eba2c;
        case 0x3eba30u: goto label_3eba30;
        case 0x3eba34u: goto label_3eba34;
        case 0x3eba38u: goto label_3eba38;
        case 0x3eba3cu: goto label_3eba3c;
        case 0x3eba40u: goto label_3eba40;
        case 0x3eba44u: goto label_3eba44;
        case 0x3eba48u: goto label_3eba48;
        case 0x3eba4cu: goto label_3eba4c;
        case 0x3eba50u: goto label_3eba50;
        case 0x3eba54u: goto label_3eba54;
        case 0x3eba58u: goto label_3eba58;
        case 0x3eba5cu: goto label_3eba5c;
        case 0x3eba60u: goto label_3eba60;
        case 0x3eba64u: goto label_3eba64;
        case 0x3eba68u: goto label_3eba68;
        case 0x3eba6cu: goto label_3eba6c;
        case 0x3eba70u: goto label_3eba70;
        case 0x3eba74u: goto label_3eba74;
        case 0x3eba78u: goto label_3eba78;
        case 0x3eba7cu: goto label_3eba7c;
        case 0x3eba80u: goto label_3eba80;
        case 0x3eba84u: goto label_3eba84;
        case 0x3eba88u: goto label_3eba88;
        case 0x3eba8cu: goto label_3eba8c;
        default: break;
    }

    ctx->pc = 0x3eb5b0u;

label_3eb5b0:
    // 0x3eb5b0: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x3eb5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
label_3eb5b4:
    // 0x3eb5b4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3eb5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_3eb5b8:
    // 0x3eb5b8: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x3eb5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
label_3eb5bc:
    // 0x3eb5bc: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x3eb5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
label_3eb5c0:
    // 0x3eb5c0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3eb5c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3eb5c4:
    // 0x3eb5c4: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x3eb5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
label_3eb5c8:
    // 0x3eb5c8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3eb5c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3eb5cc:
    // 0x3eb5cc: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x3eb5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
label_3eb5d0:
    // 0x3eb5d0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3eb5d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3eb5d4:
    // 0x3eb5d4: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x3eb5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
label_3eb5d8:
    // 0x3eb5d8: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x3eb5d8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3eb5dc:
    // 0x3eb5dc: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x3eb5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
label_3eb5e0:
    // 0x3eb5e0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3eb5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3eb5e4:
    // 0x3eb5e4: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x3eb5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
label_3eb5e8:
    // 0x3eb5e8: 0x24a51510  addiu       $a1, $a1, 0x1510
    ctx->pc = 0x3eb5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5392));
label_3eb5ec:
    // 0x3eb5ec: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x3eb5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
label_3eb5f0:
    // 0x3eb5f0: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x3eb5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
label_3eb5f4:
    // 0x3eb5f4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x3eb5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_3eb5f8:
    // 0x3eb5f8: 0x244814f8  addiu       $t0, $v0, 0x14F8
    ctx->pc = 0x3eb5f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 5368));
label_3eb5fc:
    // 0x3eb5fc: 0x69030007  ldl         $v1, 0x7($t0)
    ctx->pc = 0x3eb5fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_3eb600:
    // 0x3eb600: 0x6d030000  ldr         $v1, 0x0($t0)
    ctx->pc = 0x3eb600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_3eb604:
    // 0x3eb604: 0x6906000f  ldl         $a2, 0xF($t0)
    ctx->pc = 0x3eb604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_3eb608:
    // 0x3eb608: 0x6d060008  ldr         $a2, 0x8($t0)
    ctx->pc = 0x3eb608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_3eb60c:
    // 0x3eb60c: 0x8d070010  lw          $a3, 0x10($t0)
    ctx->pc = 0x3eb60cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
label_3eb610:
    // 0x3eb610: 0xb3a30087  sdl         $v1, 0x87($sp)
    ctx->pc = 0x3eb610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3eb614:
    // 0x3eb614: 0xb7a30080  sdr         $v1, 0x80($sp)
    ctx->pc = 0x3eb614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3eb618:
    // 0x3eb618: 0xb3a6008f  sdl         $a2, 0x8F($sp)
    ctx->pc = 0x3eb618u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 143); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3eb61c:
    // 0x3eb61c: 0xb7a60088  sdr         $a2, 0x88($sp)
    ctx->pc = 0x3eb61cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 136); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3eb620:
    // 0x3eb620: 0xafa70090  sw          $a3, 0x90($sp)
    ctx->pc = 0x3eb620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 7));
label_3eb624:
    // 0x3eb624: 0xc0f7284  jal         func_3DCA10
label_3eb628:
    if (ctx->pc == 0x3EB628u) {
        ctx->pc = 0x3EB628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB624u;
        // 0x3eb628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB62Cu;
        goto label_3eb62c;
    }
    ctx->pc = 0x3EB624u;
    SET_GPR_U32(ctx, 31, 0x3EB62Cu);
    ctx->pc = 0x3EB628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB624u;
    // 0x3eb628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EB624u, 0x3EB62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB62Cu;
label_3eb62c:
    // 0x3eb62c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3eb62cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3eb630:
    // 0x3eb630: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3eb630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3eb634:
    // 0x3eb634: 0x24a51518  addiu       $a1, $a1, 0x1518
    ctx->pc = 0x3eb634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5400));
label_3eb638:
    // 0x3eb638: 0xc0f7284  jal         func_3DCA10
label_3eb63c:
    if (ctx->pc == 0x3EB63Cu) {
        ctx->pc = 0x3EB63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB638u;
        // 0x3eb63c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB640u;
        goto label_3eb640;
    }
    ctx->pc = 0x3EB638u;
    SET_GPR_U32(ctx, 31, 0x3EB640u);
    ctx->pc = 0x3EB63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB638u;
    // 0x3eb63c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EB638u, 0x3EB640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB640u;
label_3eb640:
    // 0x3eb640: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3eb640u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3eb644:
    // 0x3eb644: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3eb644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3eb648:
    // 0x3eb648: 0x24a51520  addiu       $a1, $a1, 0x1520
    ctx->pc = 0x3eb648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5408));
label_3eb64c:
    // 0x3eb64c: 0xc0f7284  jal         func_3DCA10
label_3eb650:
    if (ctx->pc == 0x3EB650u) {
        ctx->pc = 0x3EB650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB64Cu;
        // 0x3eb650: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB654u;
        goto label_3eb654;
    }
    ctx->pc = 0x3EB64Cu;
    SET_GPR_U32(ctx, 31, 0x3EB654u);
    ctx->pc = 0x3EB650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB64Cu;
    // 0x3eb650: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EB64Cu, 0x3EB654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB654u;
label_3eb654:
    // 0x3eb654: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3eb654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3eb658:
    // 0x3eb658: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3eb658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3eb65c:
    // 0x3eb65c: 0x24a51528  addiu       $a1, $a1, 0x1528
    ctx->pc = 0x3eb65cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5416));
label_3eb660:
    // 0x3eb660: 0xc0f7284  jal         func_3DCA10
label_3eb664:
    if (ctx->pc == 0x3EB664u) {
        ctx->pc = 0x3EB664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB660u;
        // 0x3eb664: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB668u;
        goto label_3eb668;
    }
    ctx->pc = 0x3EB660u;
    SET_GPR_U32(ctx, 31, 0x3EB668u);
    ctx->pc = 0x3EB664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB660u;
    // 0x3eb664: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EB660u, 0x3EB668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB668u;
label_3eb668:
    // 0x3eb668: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3eb668u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3eb66c:
    // 0x3eb66c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x3eb66cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eb670:
    // 0x3eb670: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3eb670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3eb674:
    // 0x3eb674: 0xc0f7284  jal         func_3DCA10
label_3eb678:
    if (ctx->pc == 0x3EB678u) {
        ctx->pc = 0x3EB678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB674u;
        // 0x3eb678: 0x24a51530  addiu       $a1, $a1, 0x1530 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5424));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB67Cu;
        goto label_3eb67c;
    }
    ctx->pc = 0x3EB674u;
    SET_GPR_U32(ctx, 31, 0x3EB67Cu);
    ctx->pc = 0x3EB678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB674u;
    // 0x3eb678: 0x24a51530  addiu       $a1, $a1, 0x1530 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EB674u, 0x3EB67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB67Cu;
label_3eb67c:
    // 0x3eb67c: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
label_3eb680:
    if (ctx->pc == 0x3EB680u) {
        ctx->pc = 0x3EB680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB67Cu;
        // 0x3eb680: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB684u;
        goto label_3eb684;
    }
    ctx->pc = 0x3EB67Cu;
    {
        const bool branch_taken_0x3eb67c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB67Cu;
        // 0x3eb680: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb67c) {
            ctx->pc = 0x3EB6A4u;
            goto label_3eb6a4;
        }
    }
    ctx->pc = 0x3EB684u;
label_3eb684:
    // 0x3eb684: 0x1280008c  beqz        $s4, . + 4 + (0x8C << 2)
label_3eb688:
    if (ctx->pc == 0x3EB688u) {
        ctx->pc = 0x3EB688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB684u;
        // 0x3eb688: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB68Cu;
        goto label_3eb68c;
    }
    ctx->pc = 0x3EB684u;
    {
        const bool branch_taken_0x3eb684 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB684u;
        // 0x3eb688: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb684) {
            ctx->pc = 0x3EB8B8u;
            goto label_3eb8b8;
        }
    }
    ctx->pc = 0x3EB68Cu;
label_3eb68c:
    // 0x3eb68c: 0x12a0008a  beqz        $s5, . + 4 + (0x8A << 2)
label_3eb690:
    if (ctx->pc == 0x3EB690u) {
        ctx->pc = 0x3EB694u;
        goto label_3eb694;
    }
    ctx->pc = 0x3EB68Cu;
    {
        const bool branch_taken_0x3eb68c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x3eb68c) {
            ctx->pc = 0x3EB8B8u;
            goto label_3eb8b8;
        }
    }
    ctx->pc = 0x3EB694u;
label_3eb694:
    // 0x3eb694: 0x12c00089  beqz        $s6, . + 4 + (0x89 << 2)
label_3eb698:
    if (ctx->pc == 0x3EB698u) {
        ctx->pc = 0x3EB698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB694u;
        // 0x3eb698: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB69Cu;
        goto label_3eb69c;
    }
    ctx->pc = 0x3EB694u;
    {
        const bool branch_taken_0x3eb694 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB694u;
        // 0x3eb698: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb694) {
            ctx->pc = 0x3EB8BCu;
            goto label_3eb8bc;
        }
    }
    ctx->pc = 0x3EB69Cu;
label_3eb69c:
    // 0x3eb69c: 0x16e00003  bnez        $s7, . + 4 + (0x3 << 2)
label_3eb6a0:
    if (ctx->pc == 0x3EB6A0u) {
        ctx->pc = 0x3EB6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB69Cu;
        // 0x3eb6a0: 0x3c100010  lui         $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB6A4u;
        goto label_3eb6a4;
    }
    ctx->pc = 0x3EB69Cu;
    {
        const bool branch_taken_0x3eb69c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EB6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB69Cu;
        // 0x3eb6a0: 0x3c100010  lui         $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb69c) {
            ctx->pc = 0x3EB6ACu;
            goto label_3eb6ac;
        }
    }
    ctx->pc = 0x3EB6A4u;
label_3eb6a4:
    // 0x3eb6a4: 0x10000084  b           . + 4 + (0x84 << 2)
label_3eb6a8:
    if (ctx->pc == 0x3EB6A8u) {
        ctx->pc = 0x3EB6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB6A4u;
        // 0x3eb6a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB6ACu;
        goto label_3eb6ac;
    }
    ctx->pc = 0x3EB6A4u;
    {
        const bool branch_taken_0x3eb6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB6A4u;
        // 0x3eb6a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb6a4) {
            ctx->pc = 0x3EB8B8u;
            goto label_3eb8b8;
        }
    }
    ctx->pc = 0x3EB6ACu;
label_3eb6ac:
    // 0x3eb6ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3eb6acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eb6b0:
    // 0x3eb6b0: 0x26101538  addiu       $s0, $s0, 0x1538
    ctx->pc = 0x3eb6b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5432));
label_3eb6b4:
    // 0x3eb6b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3eb6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3eb6b8:
    // 0x3eb6b8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3eb6b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3eb6bc:
    // 0x3eb6bc: 0xc0f75f4  jal         func_3DD7D0
label_3eb6c0:
    if (ctx->pc == 0x3EB6C0u) {
        ctx->pc = 0x3EB6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB6BCu;
        // 0x3eb6c0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB6C4u;
        goto label_3eb6c4;
    }
    ctx->pc = 0x3EB6BCu;
    SET_GPR_U32(ctx, 31, 0x3EB6C4u);
    ctx->pc = 0x3EB6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB6BCu;
    // 0x3eb6c0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3EB6BCu, 0x3EB6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB6C4u;
label_3eb6c4:
    // 0x3eb6c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3eb6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3eb6c8:
    // 0x3eb6c8: 0xc0f73f0  jal         func_3DCFC0
label_3eb6cc:
    if (ctx->pc == 0x3EB6CCu) {
        ctx->pc = 0x3EB6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB6C8u;
        // 0x3eb6cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB6D0u;
        goto label_3eb6d0;
    }
    ctx->pc = 0x3EB6C8u;
    SET_GPR_U32(ctx, 31, 0x3EB6D0u);
    ctx->pc = 0x3EB6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB6C8u;
    // 0x3eb6cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EB6C8u, 0x3EB6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB6D0u;
label_3eb6d0:
    // 0x3eb6d0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x3eb6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3eb6d4:
    // 0x3eb6d4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x3eb6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_3eb6d8:
    // 0x3eb6d8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3eb6d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3eb6dc:
    // 0x3eb6dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3eb6dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3eb6e0:
    // 0x3eb6e0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3eb6e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3eb6e4:
    // 0x3eb6e4: 0xc0f75f4  jal         func_3DD7D0
label_3eb6e8:
    if (ctx->pc == 0x3EB6E8u) {
        ctx->pc = 0x3EB6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB6E4u;
        // 0x3eb6e8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB6ECu;
        goto label_3eb6ec;
    }
    ctx->pc = 0x3EB6E4u;
    SET_GPR_U32(ctx, 31, 0x3EB6ECu);
    ctx->pc = 0x3EB6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB6E4u;
    // 0x3eb6e8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3EB6E4u, 0x3EB6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB6ECu;
label_3eb6ec:
    // 0x3eb6ec: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3eb6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3eb6f0:
    // 0x3eb6f0: 0xc0f73f0  jal         func_3DCFC0
label_3eb6f4:
    if (ctx->pc == 0x3EB6F4u) {
        ctx->pc = 0x3EB6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB6F0u;
        // 0x3eb6f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB6F8u;
        goto label_3eb6f8;
    }
    ctx->pc = 0x3EB6F0u;
    SET_GPR_U32(ctx, 31, 0x3EB6F8u);
    ctx->pc = 0x3EB6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB6F0u;
    // 0x3eb6f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EB6F0u, 0x3EB6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB6F8u;
label_3eb6f8:
    // 0x3eb6f8: 0x27a50028  addiu       $a1, $sp, 0x28
    ctx->pc = 0x3eb6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_3eb6fc:
    // 0x3eb6fc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x3eb6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_3eb700:
    // 0x3eb700: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3eb700u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3eb704:
    // 0x3eb704: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x3eb704u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3eb708:
    // 0x3eb708: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3eb708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3eb70c:
    // 0x3eb70c: 0xc0f75f4  jal         func_3DD7D0
label_3eb710:
    if (ctx->pc == 0x3EB710u) {
        ctx->pc = 0x3EB710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB70Cu;
        // 0x3eb710: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB714u;
        goto label_3eb714;
    }
    ctx->pc = 0x3EB70Cu;
    SET_GPR_U32(ctx, 31, 0x3EB714u);
    ctx->pc = 0x3EB710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB70Cu;
    // 0x3eb710: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3EB70Cu, 0x3EB714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB714u;
label_3eb714:
    // 0x3eb714: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3eb714u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
label_3eb718:
    // 0x3eb718: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3eb718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3eb71c:
    // 0x3eb71c: 0x26101540  addiu       $s0, $s0, 0x1540
    ctx->pc = 0x3eb71cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5440));
label_3eb720:
    // 0x3eb720: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x3eb720u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3eb724:
    // 0x3eb724: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3eb724u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3eb728:
    // 0x3eb728: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3eb728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3eb72c:
    // 0x3eb72c: 0xc0f7ff6  jal         func_3DFFD8
label_3eb730:
    if (ctx->pc == 0x3EB730u) {
        ctx->pc = 0x3EB730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB72Cu;
        // 0x3eb730: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB734u;
        goto label_3eb734;
    }
    ctx->pc = 0x3EB72Cu;
    SET_GPR_U32(ctx, 31, 0x3EB734u);
    ctx->pc = 0x3EB730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB72Cu;
    // 0x3eb730: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3EB72Cu, 0x3EB734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB734u;
label_3eb734:
    // 0x3eb734: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x3eb734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_3eb738:
    // 0x3eb738: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x3eb738u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_3eb73c:
    // 0x3eb73c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3eb73cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3eb740:
    // 0x3eb740: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3eb740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3eb744:
    // 0x3eb744: 0xc0f7ff6  jal         func_3DFFD8
label_3eb748:
    if (ctx->pc == 0x3EB748u) {
        ctx->pc = 0x3EB748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB744u;
        // 0x3eb748: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB74Cu;
        goto label_3eb74c;
    }
    ctx->pc = 0x3EB744u;
    SET_GPR_U32(ctx, 31, 0x3EB74Cu);
    ctx->pc = 0x3EB748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB744u;
    // 0x3eb748: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3EB744u, 0x3EB74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB74Cu;
label_3eb74c:
    // 0x3eb74c: 0x83a30028  lb          $v1, 0x28($sp)
    ctx->pc = 0x3eb74cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_3eb750:
    // 0x3eb750: 0x38630046  xori        $v1, $v1, 0x46
    ctx->pc = 0x3eb750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)70);
label_3eb754:
    // 0x3eb754: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
label_3eb758:
    if (ctx->pc == 0x3EB758u) {
        ctx->pc = 0x3EB758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB754u;
        // 0x3eb758: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB75Cu;
        goto label_3eb75c;
    }
    ctx->pc = 0x3EB754u;
    {
        const bool branch_taken_0x3eb754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EB758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB754u;
        // 0x3eb758: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb754) {
            ctx->pc = 0x3EB7B0u;
            goto label_3eb7b0;
        }
    }
    ctx->pc = 0x3EB75Cu;
label_3eb75c:
    // 0x3eb75c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x3eb75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_3eb760:
    // 0x3eb760: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
label_3eb764:
    if (ctx->pc == 0x3EB764u) {
        ctx->pc = 0x3EB764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB760u;
        // 0x3eb764: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB768u;
        goto label_3eb768;
    }
    ctx->pc = 0x3EB760u;
    {
        const bool branch_taken_0x3eb760 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EB764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB760u;
        // 0x3eb764: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb760) {
            ctx->pc = 0x3EB7A4u;
            goto label_3eb7a4;
        }
    }
    ctx->pc = 0x3EB768u;
label_3eb768:
    // 0x3eb768: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3eb76c:
    if (ctx->pc == 0x3EB76Cu) {
        ctx->pc = 0x3EB770u;
        goto label_3eb770;
    }
    ctx->pc = 0x3EB768u;
    {
        const bool branch_taken_0x3eb768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3eb768) {
            ctx->pc = 0x3EB784u;
            goto label_3eb784;
        }
    }
    ctx->pc = 0x3EB770u;
label_3eb770:
    // 0x3eb770: 0x3c02e6e6  lui         $v0, 0xE6E6
    ctx->pc = 0x3eb770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59110 << 16));
label_3eb774:
    // 0x3eb774: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x3eb774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
label_3eb778:
    // 0x3eb778: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x3eb778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
label_3eb77c:
    // 0x3eb77c: 0x10000005  b           . + 4 + (0x5 << 2)
label_3eb780:
    if (ctx->pc == 0x3EB780u) {
        ctx->pc = 0x3EB780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB77Cu;
        // 0x3eb780: 0xafa20084  sw          $v0, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB784u;
        goto label_3eb784;
    }
    ctx->pc = 0x3EB77Cu;
    {
        const bool branch_taken_0x3eb77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB77Cu;
        // 0x3eb780: 0xafa20084  sw          $v0, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb77c) {
            ctx->pc = 0x3EB794u;
            goto label_3eb794;
        }
    }
    ctx->pc = 0x3EB784u;
label_3eb784:
    // 0x3eb784: 0x3c02e6e6  lui         $v0, 0xE6E6
    ctx->pc = 0x3eb784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59110 << 16));
label_3eb788:
    // 0x3eb788: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x3eb788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
label_3eb78c:
    // 0x3eb78c: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x3eb78cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
label_3eb790:
    // 0x3eb790: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x3eb790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
label_3eb794:
    // 0x3eb794: 0x3c02e6e6  lui         $v0, 0xE6E6
    ctx->pc = 0x3eb794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59110 << 16));
label_3eb798:
    // 0x3eb798: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x3eb798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
label_3eb79c:
    // 0x3eb79c: 0x10000008  b           . + 4 + (0x8 << 2)
label_3eb7a0:
    if (ctx->pc == 0x3EB7A0u) {
        ctx->pc = 0x3EB7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB79Cu;
        // 0x3eb7a0: 0xafa20090  sw          $v0, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB7A4u;
        goto label_3eb7a4;
    }
    ctx->pc = 0x3EB79Cu;
    {
        const bool branch_taken_0x3eb79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB79Cu;
        // 0x3eb7a0: 0xafa20090  sw          $v0, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb79c) {
            ctx->pc = 0x3EB7C0u;
            goto label_3eb7c0;
        }
    }
    ctx->pc = 0x3EB7A4u;
label_3eb7a4:
    // 0x3eb7a4: 0x3c02e6e6  lui         $v0, 0xE6E6
    ctx->pc = 0x3eb7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59110 << 16));
label_3eb7a8:
    // 0x3eb7a8: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x3eb7a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
label_3eb7ac:
    // 0x3eb7ac: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x3eb7acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
label_3eb7b0:
    // 0x3eb7b0: 0x3c02e6e6  lui         $v0, 0xE6E6
    ctx->pc = 0x3eb7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59110 << 16));
label_3eb7b4:
    // 0x3eb7b4: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x3eb7b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
label_3eb7b8:
    // 0x3eb7b8: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x3eb7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
label_3eb7bc:
    // 0x3eb7bc: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x3eb7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
label_3eb7c0:
    // 0x3eb7c0: 0x3c078296  lui         $a3, 0x8296
    ctx->pc = 0x3eb7c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)33430 << 16));
label_3eb7c4:
    // 0x3eb7c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eb7c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eb7c8:
    // 0x3eb7c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3eb7c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3eb7cc:
    // 0x3eb7cc: 0x27c60258  addiu       $a2, $fp, 0x258
    ctx->pc = 0x3eb7ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 600));
label_3eb7d0:
    // 0x3eb7d0: 0xc0facf0  jal         func_3EB3C0
label_3eb7d4:
    if (ctx->pc == 0x3EB7D4u) {
        ctx->pc = 0x3EB7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB7D0u;
        // 0x3eb7d4: 0x34e7e600  ori         $a3, $a3, 0xE600 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)58880);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB7D8u;
        goto label_3eb7d8;
    }
    ctx->pc = 0x3EB7D0u;
    SET_GPR_U32(ctx, 31, 0x3EB7D8u);
    ctx->pc = 0x3EB7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB7D0u;
    // 0x3eb7d4: 0x34e7e600  ori         $a3, $a3, 0xE600 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)58880);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB3C0u, 0x3EB7D0u, 0x3EB7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB7D8u;
label_3eb7d8:
    // 0x3eb7d8: 0x8fc20254  lw          $v0, 0x254($fp)
    ctx->pc = 0x3eb7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 596)));
label_3eb7dc:
    // 0x3eb7dc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_3eb7e0:
    if (ctx->pc == 0x3EB7E0u) {
        ctx->pc = 0x3EB7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB7DCu;
        // 0x3eb7e0: 0x8fa70080  lw          $a3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB7E4u;
        goto label_3eb7e4;
    }
    ctx->pc = 0x3EB7DCu;
    {
        const bool branch_taken_0x3eb7dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB7DCu;
        // 0x3eb7e0: 0x8fa70080  lw          $a3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb7dc) {
            ctx->pc = 0x3EB838u;
            goto label_3eb838;
        }
    }
    ctx->pc = 0x3EB7E4u;
label_3eb7e4:
    // 0x3eb7e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3eb7e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eb7e8:
    // 0x3eb7e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eb7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eb7ec:
    // 0x3eb7ec: 0xc0facf0  jal         func_3EB3C0
label_3eb7f0:
    if (ctx->pc == 0x3EB7F0u) {
        ctx->pc = 0x3EB7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB7ECu;
        // 0x3eb7f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB7F4u;
        goto label_3eb7f4;
    }
    ctx->pc = 0x3EB7ECu;
    SET_GPR_U32(ctx, 31, 0x3EB7F4u);
    ctx->pc = 0x3EB7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB7ECu;
    // 0x3eb7f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB3C0u, 0x3EB7ECu, 0x3EB7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB7F4u;
label_3eb7f4:
    // 0x3eb7f4: 0x8fa70084  lw          $a3, 0x84($sp)
    ctx->pc = 0x3eb7f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_3eb7f8:
    // 0x3eb7f8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x3eb7f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3eb7fc:
    // 0x3eb7fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eb7fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eb800:
    // 0x3eb800: 0xc0facf0  jal         func_3EB3C0
label_3eb804:
    if (ctx->pc == 0x3EB804u) {
        ctx->pc = 0x3EB804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB800u;
        // 0x3eb804: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB808u;
        goto label_3eb808;
    }
    ctx->pc = 0x3EB800u;
    SET_GPR_U32(ctx, 31, 0x3EB808u);
    ctx->pc = 0x3EB804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB800u;
    // 0x3eb804: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB3C0u, 0x3EB800u, 0x3EB808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB808u;
label_3eb808:
    // 0x3eb808: 0x8fa70088  lw          $a3, 0x88($sp)
    ctx->pc = 0x3eb808u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_3eb80c:
    // 0x3eb80c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eb80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eb810:
    // 0x3eb810: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3eb810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3eb814:
    // 0x3eb814: 0xc0facf0  jal         func_3EB3C0
label_3eb818:
    if (ctx->pc == 0x3EB818u) {
        ctx->pc = 0x3EB818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB814u;
        // 0x3eb818: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB81Cu;
        goto label_3eb81c;
    }
    ctx->pc = 0x3EB814u;
    SET_GPR_U32(ctx, 31, 0x3EB81Cu);
    ctx->pc = 0x3EB818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB814u;
    // 0x3eb818: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB3C0u, 0x3EB814u, 0x3EB81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB81Cu;
label_3eb81c:
    // 0x3eb81c: 0x8fa7008c  lw          $a3, 0x8C($sp)
    ctx->pc = 0x3eb81cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_3eb820:
    // 0x3eb820: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3eb820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3eb824:
    // 0x3eb824: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eb824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eb828:
    // 0x3eb828: 0xc0facf0  jal         func_3EB3C0
label_3eb82c:
    if (ctx->pc == 0x3EB82Cu) {
        ctx->pc = 0x3EB82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB828u;
        // 0x3eb82c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB830u;
        goto label_3eb830;
    }
    ctx->pc = 0x3EB828u;
    SET_GPR_U32(ctx, 31, 0x3EB830u);
    ctx->pc = 0x3EB82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB828u;
    // 0x3eb82c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB3C0u, 0x3EB828u, 0x3EB830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB830u;
label_3eb830:
    // 0x3eb830: 0x10000016  b           . + 4 + (0x16 << 2)
label_3eb834:
    if (ctx->pc == 0x3EB834u) {
        ctx->pc = 0x3EB834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB830u;
        // 0x3eb834: 0x8fa70090  lw          $a3, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB838u;
        goto label_3eb838;
    }
    ctx->pc = 0x3EB830u;
    {
        const bool branch_taken_0x3eb830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB830u;
        // 0x3eb834: 0x8fa70090  lw          $a3, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb830) {
            ctx->pc = 0x3EB88Cu;
            goto label_3eb88c;
        }
    }
    ctx->pc = 0x3EB838u;
label_3eb838:
    // 0x3eb838: 0x8fa70088  lw          $a3, 0x88($sp)
    ctx->pc = 0x3eb838u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_3eb83c:
    // 0x3eb83c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eb83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eb840:
    // 0x3eb840: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3eb840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3eb844:
    // 0x3eb844: 0xc0facf0  jal         func_3EB3C0
label_3eb848:
    if (ctx->pc == 0x3EB848u) {
        ctx->pc = 0x3EB848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB844u;
        // 0x3eb848: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB84Cu;
        goto label_3eb84c;
    }
    ctx->pc = 0x3EB844u;
    SET_GPR_U32(ctx, 31, 0x3EB84Cu);
    ctx->pc = 0x3EB848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB844u;
    // 0x3eb848: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB3C0u, 0x3EB844u, 0x3EB84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB84Cu;
label_3eb84c:
    // 0x3eb84c: 0x8fa7008c  lw          $a3, 0x8C($sp)
    ctx->pc = 0x3eb84cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_3eb850:
    // 0x3eb850: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3eb850u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3eb854:
    // 0x3eb854: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eb854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eb858:
    // 0x3eb858: 0xc0facf0  jal         func_3EB3C0
label_3eb85c:
    if (ctx->pc == 0x3EB85Cu) {
        ctx->pc = 0x3EB85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB858u;
        // 0x3eb85c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB860u;
        goto label_3eb860;
    }
    ctx->pc = 0x3EB858u;
    SET_GPR_U32(ctx, 31, 0x3EB860u);
    ctx->pc = 0x3EB85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB858u;
    // 0x3eb85c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB3C0u, 0x3EB858u, 0x3EB860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB860u;
label_3eb860:
    // 0x3eb860: 0x8fa70080  lw          $a3, 0x80($sp)
    ctx->pc = 0x3eb860u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_3eb864:
    // 0x3eb864: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eb864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eb868:
    // 0x3eb868: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3eb868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3eb86c:
    // 0x3eb86c: 0xc0facf0  jal         func_3EB3C0
label_3eb870:
    if (ctx->pc == 0x3EB870u) {
        ctx->pc = 0x3EB870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB86Cu;
        // 0x3eb870: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB874u;
        goto label_3eb874;
    }
    ctx->pc = 0x3EB86Cu;
    SET_GPR_U32(ctx, 31, 0x3EB874u);
    ctx->pc = 0x3EB870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB86Cu;
    // 0x3eb870: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB3C0u, 0x3EB86Cu, 0x3EB874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB874u;
label_3eb874:
    // 0x3eb874: 0x8fa70084  lw          $a3, 0x84($sp)
    ctx->pc = 0x3eb874u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_3eb878:
    // 0x3eb878: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x3eb878u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3eb87c:
    // 0x3eb87c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eb87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eb880:
    // 0x3eb880: 0xc0facf0  jal         func_3EB3C0
label_3eb884:
    if (ctx->pc == 0x3EB884u) {
        ctx->pc = 0x3EB884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB880u;
        // 0x3eb884: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB888u;
        goto label_3eb888;
    }
    ctx->pc = 0x3EB880u;
    SET_GPR_U32(ctx, 31, 0x3EB888u);
    ctx->pc = 0x3EB884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB880u;
    // 0x3eb884: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB3C0u, 0x3EB880u, 0x3EB888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB888u;
label_3eb888:
    // 0x3eb888: 0x8fa70090  lw          $a3, 0x90($sp)
    ctx->pc = 0x3eb888u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_3eb88c:
    // 0x3eb88c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eb88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eb890:
    // 0x3eb890: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x3eb890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3eb894:
    // 0x3eb894: 0xc0facf0  jal         func_3EB3C0
label_3eb898:
    if (ctx->pc == 0x3EB898u) {
        ctx->pc = 0x3EB898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB894u;
        // 0x3eb898: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB89Cu;
        goto label_3eb89c;
    }
    ctx->pc = 0x3EB894u;
    SET_GPR_U32(ctx, 31, 0x3EB89Cu);
    ctx->pc = 0x3EB898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB894u;
    // 0x3eb898: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB3C0u, 0x3EB894u, 0x3EB89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB89Cu;
label_3eb89c:
    // 0x3eb89c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3eb89cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3eb8a0:
    // 0x3eb8a0: 0xc0facce  jal         func_3EB338
label_3eb8a4:
    if (ctx->pc == 0x3EB8A4u) {
        ctx->pc = 0x3EB8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB8A0u;
        // 0x3eb8a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB8A8u;
        goto label_3eb8a8;
    }
    ctx->pc = 0x3EB8A0u;
    SET_GPR_U32(ctx, 31, 0x3EB8A8u);
    ctx->pc = 0x3EB8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB8A0u;
    // 0x3eb8a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB338u, 0x3EB8A0u, 0x3EB8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB8A8u;
label_3eb8a8:
    // 0x3eb8a8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3eb8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3eb8ac:
    // 0x3eb8ac: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x3eb8acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_3eb8b0:
    // 0x3eb8b0: 0xa6230008  sh          $v1, 0x8($s1)
    ctx->pc = 0x3eb8b0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 3));
label_3eb8b4:
    // 0x3eb8b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3eb8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3eb8b8:
    // 0x3eb8b8: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x3eb8b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_3eb8bc:
    // 0x3eb8bc: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x3eb8bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_3eb8c0:
    // 0x3eb8c0: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x3eb8c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_3eb8c4:
    // 0x3eb8c4: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x3eb8c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_3eb8c8:
    // 0x3eb8c8: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x3eb8c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_3eb8cc:
    // 0x3eb8cc: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x3eb8ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3eb8d0:
    // 0x3eb8d0: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x3eb8d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3eb8d4:
    // 0x3eb8d4: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x3eb8d4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3eb8d8:
    // 0x3eb8d8: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x3eb8d8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3eb8dc:
    // 0x3eb8dc: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x3eb8dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_3eb8e0:
    // 0x3eb8e0: 0x3e00008  jr          $ra
label_3eb8e4:
    if (ctx->pc == 0x3EB8E4u) {
        ctx->pc = 0x3EB8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB8E0u;
        // 0x3eb8e4: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB8E8u;
        goto label_3eb8e8;
    }
    ctx->pc = 0x3EB8E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EB8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB8E0u;
        // 0x3eb8e4: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EB8E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EB8E8u;
label_3eb8e8:
    // 0x3eb8e8: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x3eb8e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
label_3eb8ec:
    // 0x3eb8ec: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3eb8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_3eb8f0:
    // 0x3eb8f0: 0x7fb10230  sq          $s1, 0x230($sp)
    ctx->pc = 0x3eb8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 17));
label_3eb8f4:
    // 0x3eb8f4: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x3eb8f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
label_3eb8f8:
    // 0x3eb8f8: 0x7fb30210  sq          $s3, 0x210($sp)
    ctx->pc = 0x3eb8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 19));
label_3eb8fc:
    // 0x3eb8fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3eb8fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3eb900:
    // 0x3eb900: 0x90431548  lbu         $v1, 0x1548($v0)
    ctx->pc = 0x3eb900u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5448)));
label_3eb904:
    // 0x3eb904: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3eb904u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3eb908:
    // 0x3eb908: 0x7fb20220  sq          $s2, 0x220($sp)
    ctx->pc = 0x3eb908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 18));
label_3eb90c:
    // 0x3eb90c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3eb90cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eb910:
    // 0x3eb910: 0x7fb40200  sq          $s4, 0x200($sp)
    ctx->pc = 0x3eb910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 20));
label_3eb914:
    // 0x3eb914: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3eb914u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3eb918:
    // 0x3eb918: 0x7fb00240  sq          $s0, 0x240($sp)
    ctx->pc = 0x3eb918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 16));
label_3eb91c:
    // 0x3eb91c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x3eb91cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_3eb920:
    // 0x3eb920: 0xffbf01f0  sd          $ra, 0x1F0($sp)
    ctx->pc = 0x3eb920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 496), GPR_U64(ctx, 31));
label_3eb924:
    // 0x3eb924: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3eb924u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eb928:
    // 0x3eb928: 0xc1eb53a  jal         func_7AD4E8
label_3eb92c:
    if (ctx->pc == 0x3EB92Cu) {
        ctx->pc = 0x3EB92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB928u;
        // 0x3eb92c: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB930u;
        goto label_3eb930;
    }
    ctx->pc = 0x3EB928u;
    SET_GPR_U32(ctx, 31, 0x3EB930u);
    ctx->pc = 0x3EB92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB928u;
    // 0x3eb92c: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3EB928u, 0x3EB930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB930u;
label_3eb930:
    // 0x3eb930: 0xc0fa596  jal         func_3E9658
label_3eb934:
    if (ctx->pc == 0x3EB934u) {
        ctx->pc = 0x3EB934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB930u;
        // 0x3eb934: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB938u;
        goto label_3eb938;
    }
    ctx->pc = 0x3EB930u;
    SET_GPR_U32(ctx, 31, 0x3EB938u);
    ctx->pc = 0x3EB934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB930u;
    // 0x3eb934: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9658u, 0x3EB930u, 0x3EB938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB938u;
label_3eb938:
    // 0x3eb938: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
label_3eb93c:
    if (ctx->pc == 0x3EB93Cu) {
        ctx->pc = 0x3EB93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB938u;
        // 0x3eb93c: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB940u;
        goto label_3eb940;
    }
    ctx->pc = 0x3EB938u;
    {
        const bool branch_taken_0x3eb938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EB93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB938u;
        // 0x3eb93c: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb938) {
            ctx->pc = 0x3EBA74u;
            goto label_3eba74;
        }
    }
    ctx->pc = 0x3EB940u;
label_3eb940:
    // 0x3eb940: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3eb940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3eb944:
    // 0x3eb944: 0x1262004b  beq         $s3, $v0, . + 4 + (0x4B << 2)
label_3eb948:
    if (ctx->pc == 0x3EB948u) {
        ctx->pc = 0x3EB948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB944u;
        // 0x3eb948: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB94Cu;
        goto label_3eb94c;
    }
    ctx->pc = 0x3EB944u;
    {
        const bool branch_taken_0x3eb944 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EB948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB944u;
        // 0x3eb948: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb944) {
            ctx->pc = 0x3EBA74u;
            goto label_3eba74;
        }
    }
    ctx->pc = 0x3EB94Cu;
label_3eb94c:
    // 0x3eb94c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3eb94cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eb950:
    // 0x3eb950: 0xc0fa634  jal         func_3E98D0
label_3eb954:
    if (ctx->pc == 0x3EB954u) {
        ctx->pc = 0x3EB954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB950u;
        // 0x3eb954: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB958u;
        goto label_3eb958;
    }
    ctx->pc = 0x3EB950u;
    SET_GPR_U32(ctx, 31, 0x3EB958u);
    ctx->pc = 0x3EB954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB950u;
    // 0x3eb954: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E98D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E98D0u, 0x3EB950u, 0x3EB958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB958u;
label_3eb958:
    // 0x3eb958: 0xc0fa5fc  jal         func_3E97F0
label_3eb95c:
    if (ctx->pc == 0x3EB95Cu) {
        ctx->pc = 0x3EB95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB958u;
        // 0x3eb95c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB960u;
        goto label_3eb960;
    }
    ctx->pc = 0x3EB958u;
    SET_GPR_U32(ctx, 31, 0x3EB960u);
    ctx->pc = 0x3EB95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB958u;
    // 0x3eb95c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97F0u, 0x3EB958u, 0x3EB960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB960u;
label_3eb960:
    // 0x3eb960: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3eb960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eb964:
    // 0x3eb964: 0x1213000f  beq         $s0, $s3, . + 4 + (0xF << 2)
label_3eb968:
    if (ctx->pc == 0x3EB968u) {
        ctx->pc = 0x3EB968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB964u;
        // 0x3eb968: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB96Cu;
        goto label_3eb96c;
    }
    ctx->pc = 0x3EB964u;
    {
        const bool branch_taken_0x3eb964 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x3EB968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB964u;
        // 0x3eb968: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb964) {
            ctx->pc = 0x3EB9A4u;
            goto label_3eb9a4;
        }
    }
    ctx->pc = 0x3EB96Cu;
label_3eb96c:
    // 0x3eb96c: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
label_3eb970:
    if (ctx->pc == 0x3EB970u) {
        ctx->pc = 0x3EB970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB96Cu;
        // 0x3eb970: 0x83a20000  lb          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB974u;
        goto label_3eb974;
    }
    ctx->pc = 0x3EB96Cu;
    {
        const bool branch_taken_0x3eb96c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EB970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB96Cu;
        // 0x3eb970: 0x83a20000  lb          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb96c) {
            ctx->pc = 0x3EB9A8u;
            goto label_3eb9a8;
        }
    }
    ctx->pc = 0x3EB974u;
label_3eb974:
    // 0x3eb974: 0xc0fa594  jal         func_3E9650
label_3eb978:
    if (ctx->pc == 0x3EB978u) {
        ctx->pc = 0x3EB978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB974u;
        // 0x3eb978: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB97Cu;
        goto label_3eb97c;
    }
    ctx->pc = 0x3EB974u;
    SET_GPR_U32(ctx, 31, 0x3EB97Cu);
    ctx->pc = 0x3EB978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB974u;
    // 0x3eb978: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9650u, 0x3EB974u, 0x3EB97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB97Cu;
label_3eb97c:
    // 0x3eb97c: 0x3a080001  xori        $t0, $s0, 0x1
    ctx->pc = 0x3eb97cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
label_3eb980:
    // 0x3eb980: 0x8e43024c  lw          $v1, 0x24C($s2)
    ctx->pc = 0x3eb980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 588)));
label_3eb984:
    // 0x3eb984: 0x8e440250  lw          $a0, 0x250($s2)
    ctx->pc = 0x3eb984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 592)));
label_3eb988:
    // 0x3eb988: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3eb988u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eb98c:
    // 0x3eb98c: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x3eb98cu;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3eb990:
    // 0x3eb990: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3eb990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eb994:
    // 0x3eb994: 0x60f809  jalr        $v1
label_3eb998:
    if (ctx->pc == 0x3EB998u) {
        ctx->pc = 0x3EB998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB994u;
        // 0x3eb998: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB99Cu;
        goto label_3eb99c;
    }
    ctx->pc = 0x3EB994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3EB99Cu);
        ctx->pc = 0x3EB998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB994u;
        // 0x3eb998: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EB994u, 0x3EB99Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3EB99Cu;
label_3eb99c:
    // 0x3eb99c: 0x1000000b  b           . + 4 + (0xB << 2)
label_3eb9a0:
    if (ctx->pc == 0x3EB9A0u) {
        ctx->pc = 0x3EB9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB99Cu;
        // 0x3eb9a0: 0x83a20000  lb          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB9A4u;
        goto label_3eb9a4;
    }
    ctx->pc = 0x3EB99Cu;
    {
        const bool branch_taken_0x3eb99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB99Cu;
        // 0x3eb9a0: 0x83a20000  lb          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb99c) {
            ctx->pc = 0x3EB9CCu;
            goto label_3eb9cc;
        }
    }
    ctx->pc = 0x3EB9A4u;
label_3eb9a4:
    // 0x3eb9a4: 0x83a20000  lb          $v0, 0x0($sp)
    ctx->pc = 0x3eb9a4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_3eb9a8:
    // 0x3eb9a8: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
label_3eb9ac:
    if (ctx->pc == 0x3EB9ACu) {
        ctx->pc = 0x3EB9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB9A8u;
        // 0x3eb9ac: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB9B0u;
        goto label_3eb9b0;
    }
    ctx->pc = 0x3EB9A8u;
    {
        const bool branch_taken_0x3eb9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB9A8u;
        // 0x3eb9ac: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb9a8) {
            ctx->pc = 0x3EBA74u;
            goto label_3eba74;
        }
    }
    ctx->pc = 0x3EB9B0u;
label_3eb9b0:
    // 0x3eb9b0: 0xc1eb99e  jal         func_7AE678
label_3eb9b4:
    if (ctx->pc == 0x3EB9B4u) {
        ctx->pc = 0x3EB9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB9B0u;
        // 0x3eb9b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB9B8u;
        goto label_3eb9b8;
    }
    ctx->pc = 0x3EB9B0u;
    SET_GPR_U32(ctx, 31, 0x3EB9B8u);
    ctx->pc = 0x3EB9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB9B0u;
    // 0x3eb9b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3EB9B0u, 0x3EB9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB9B8u;
label_3eb9b8:
    // 0x3eb9b8: 0x2c4200bf  sltiu       $v0, $v0, 0xBF
    ctx->pc = 0x3eb9b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)191) ? 1 : 0);
label_3eb9bc:
    // 0x3eb9bc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_3eb9c0:
    if (ctx->pc == 0x3EB9C0u) {
        ctx->pc = 0x3EB9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB9BCu;
        // 0x3eb9c0: 0xa3a000bf  sb          $zero, 0xBF($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 191), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB9C4u;
        goto label_3eb9c4;
    }
    ctx->pc = 0x3EB9BCu;
    {
        const bool branch_taken_0x3eb9bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3eb9bc) {
            ctx->pc = 0x3EB9C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EB9BCu;
            // 0x3eb9c0: 0xa3a000bf  sb          $zero, 0xBF($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 191), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EB9C4u;
            goto label_3eb9c4;
        }
    }
    ctx->pc = 0x3EB9C4u;
label_3eb9c4:
    // 0x3eb9c4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x3eb9c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3eb9c8:
    // 0x3eb9c8: 0x83a20000  lb          $v0, 0x0($sp)
    ctx->pc = 0x3eb9c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_3eb9cc:
    // 0x3eb9cc: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_3eb9d0:
    if (ctx->pc == 0x3EB9D0u) {
        ctx->pc = 0x3EB9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB9CCu;
        // 0x3eb9d0: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB9D4u;
        goto label_3eb9d4;
    }
    ctx->pc = 0x3EB9CCu;
    {
        const bool branch_taken_0x3eb9cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB9CCu;
        // 0x3eb9d0: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb9cc) {
            ctx->pc = 0x3EBA70u;
            goto label_3eba70;
        }
    }
    ctx->pc = 0x3EB9D4u;
label_3eb9d4:
    // 0x3eb9d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3eb9d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eb9d8:
    // 0x3eb9d8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3eb9d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3eb9dc:
    // 0x3eb9dc: 0xc1eb53a  jal         func_7AD4E8
label_3eb9e0:
    if (ctx->pc == 0x3EB9E0u) {
        ctx->pc = 0x3EB9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB9DCu;
        // 0x3eb9e0: 0x240600e4  addiu       $a2, $zero, 0xE4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB9E4u;
        goto label_3eb9e4;
    }
    ctx->pc = 0x3EB9DCu;
    SET_GPR_U32(ctx, 31, 0x3EB9E4u);
    ctx->pc = 0x3EB9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB9DCu;
    // 0x3eb9e0: 0x240600e4  addiu       $a2, $zero, 0xE4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3EB9DCu, 0x3EB9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB9E4u;
label_3eb9e4:
    // 0x3eb9e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3eb9e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eb9e8:
    // 0x3eb9e8: 0x27b00110  addiu       $s0, $sp, 0x110
    ctx->pc = 0x3eb9e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_3eb9ec:
    // 0x3eb9ec: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x3eb9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3eb9f0:
    // 0x3eb9f0: 0x24030bb8  addiu       $v1, $zero, 0xBB8
    ctx->pc = 0x3eb9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
label_3eb9f4:
    // 0x3eb9f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3eb9f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3eb9f8:
    // 0x3eb9f8: 0xa7a20104  sh          $v0, 0x104($sp)
    ctx->pc = 0x3eb9f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 260), (uint16_t)GPR_U32(ctx, 2));
label_3eb9fc:
    // 0x3eb9fc: 0xc0fd8b2  jal         func_3F62C8
label_3eba00:
    if (ctx->pc == 0x3EBA00u) {
        ctx->pc = 0x3EBA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB9FCu;
        // 0x3eba00: 0xa7a30106  sh          $v1, 0x106($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 262), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA04u;
        goto label_3eba04;
    }
    ctx->pc = 0x3EB9FCu;
    SET_GPR_U32(ctx, 31, 0x3EBA04u);
    ctx->pc = 0x3EBA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB9FCu;
    // 0x3eba00: 0xa7a30106  sh          $v1, 0x106($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 262), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F62C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F62C8u, 0x3EB9FCu, 0x3EBA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBA04u;
label_3eba04:
    // 0x3eba04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3eba04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3eba08:
    // 0x3eba08: 0xc0fd912  jal         func_3F6448
label_3eba0c:
    if (ctx->pc == 0x3EBA0Cu) {
        ctx->pc = 0x3EBA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA08u;
        // 0x3eba0c: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA10u;
        goto label_3eba10;
    }
    ctx->pc = 0x3EBA08u;
    SET_GPR_U32(ctx, 31, 0x3EBA10u);
    ctx->pc = 0x3EBA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBA08u;
    // 0x3eba0c: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6448u, 0x3EBA08u, 0x3EBA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBA10u;
label_3eba10:
    // 0x3eba10: 0x16800007  bnez        $s4, . + 4 + (0x7 << 2)
label_3eba14:
    if (ctx->pc == 0x3EBA14u) {
        ctx->pc = 0x3EBA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA10u;
        // 0x3eba14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA18u;
        goto label_3eba18;
    }
    ctx->pc = 0x3EBA10u;
    {
        const bool branch_taken_0x3eba10 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EBA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA10u;
        // 0x3eba14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eba10) {
            ctx->pc = 0x3EBA30u;
            goto label_3eba30;
        }
    }
    ctx->pc = 0x3EBA18u;
label_3eba18:
    // 0x3eba18: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x3eba18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3eba1c:
    // 0x3eba1c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3eba1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3eba20:
    // 0x3eba20: 0xc0fad16  jal         func_3EB458
label_3eba24:
    if (ctx->pc == 0x3EBA24u) {
        ctx->pc = 0x3EBA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA20u;
        // 0x3eba24: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA28u;
        goto label_3eba28;
    }
    ctx->pc = 0x3EBA20u;
    SET_GPR_U32(ctx, 31, 0x3EBA28u);
    ctx->pc = 0x3EBA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBA20u;
    // 0x3eba24: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB458u, 0x3EBA20u, 0x3EBA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBA28u;
label_3eba28:
    // 0x3eba28: 0x1000000b  b           . + 4 + (0xB << 2)
label_3eba2c:
    if (ctx->pc == 0x3EBA2Cu) {
        ctx->pc = 0x3EBA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA28u;
        // 0x3eba2c: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA30u;
        goto label_3eba30;
    }
    ctx->pc = 0x3EBA28u;
    {
        const bool branch_taken_0x3eba28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EBA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA28u;
        // 0x3eba2c: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eba28) {
            ctx->pc = 0x3EBA58u;
            goto label_3eba58;
        }
    }
    ctx->pc = 0x3EBA30u;
label_3eba30:
    // 0x3eba30: 0xc0fad24  jal         func_3EB490
label_3eba34:
    if (ctx->pc == 0x3EBA34u) {
        ctx->pc = 0x3EBA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA30u;
        // 0x3eba34: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA38u;
        goto label_3eba38;
    }
    ctx->pc = 0x3EBA30u;
    SET_GPR_U32(ctx, 31, 0x3EBA38u);
    ctx->pc = 0x3EBA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBA30u;
    // 0x3eba34: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB490u, 0x3EBA30u, 0x3EBA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBA38u;
label_3eba38:
    // 0x3eba38: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_3eba3c:
    if (ctx->pc == 0x3EBA3Cu) {
        ctx->pc = 0x3EBA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA38u;
        // 0x3eba3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA40u;
        goto label_3eba40;
    }
    ctx->pc = 0x3EBA38u;
    {
        const bool branch_taken_0x3eba38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EBA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA38u;
        // 0x3eba3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eba38) {
            ctx->pc = 0x3EBA5Cu;
            goto label_3eba5c;
        }
    }
    ctx->pc = 0x3EBA40u;
label_3eba40:
    // 0x3eba40: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x3eba40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3eba44:
    // 0x3eba44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eba44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eba48:
    // 0x3eba48: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3eba48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3eba4c:
    // 0x3eba4c: 0xc0fad6c  jal         func_3EB5B0
label_3eba50:
    if (ctx->pc == 0x3EBA50u) {
        ctx->pc = 0x3EBA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA4Cu;
        // 0x3eba50: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA54u;
        goto label_3eba54;
    }
    ctx->pc = 0x3EBA4Cu;
    SET_GPR_U32(ctx, 31, 0x3EBA54u);
    ctx->pc = 0x3EBA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBA4Cu;
    // 0x3eba50: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB5B0u;
    goto label_3eb5b0;
    ctx->pc = 0x3EBA54u;
label_3eba54:
    // 0x3eba54: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x3eba54u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_3eba58:
    // 0x3eba58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3eba58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3eba5c:
    // 0x3eba5c: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
label_3eba60:
    if (ctx->pc == 0x3EBA60u) {
        ctx->pc = 0x3EBA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA5Cu;
        // 0x3eba60: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA64u;
        goto label_3eba64;
    }
    ctx->pc = 0x3EBA5Cu;
    {
        const bool branch_taken_0x3eba5c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EBA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA5Cu;
        // 0x3eba60: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eba5c) {
            ctx->pc = 0x3EBA74u;
            goto label_3eba74;
        }
    }
    ctx->pc = 0x3EBA64u;
label_3eba64:
    // 0x3eba64: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x3eba64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3eba68:
    // 0x3eba68: 0xc0fd70c  jal         func_3F5C30
label_3eba6c:
    if (ctx->pc == 0x3EBA6Cu) {
        ctx->pc = 0x3EBA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA68u;
        // 0x3eba6c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA70u;
        goto label_3eba70;
    }
    ctx->pc = 0x3EBA68u;
    SET_GPR_U32(ctx, 31, 0x3EBA70u);
    ctx->pc = 0x3EBA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBA68u;
    // 0x3eba6c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F5C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F5C30u, 0x3EBA68u, 0x3EBA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBA70u;
label_3eba70:
    // 0x3eba70: 0x7bb00240  lq          $s0, 0x240($sp)
    ctx->pc = 0x3eba70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_3eba74:
    // 0x3eba74: 0x7bb10230  lq          $s1, 0x230($sp)
    ctx->pc = 0x3eba74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_3eba78:
    // 0x3eba78: 0x7bb20220  lq          $s2, 0x220($sp)
    ctx->pc = 0x3eba78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_3eba7c:
    // 0x3eba7c: 0x7bb30210  lq          $s3, 0x210($sp)
    ctx->pc = 0x3eba7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_3eba80:
    // 0x3eba80: 0x7bb40200  lq          $s4, 0x200($sp)
    ctx->pc = 0x3eba80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_3eba84:
    // 0x3eba84: 0xdfbf01f0  ld          $ra, 0x1F0($sp)
    ctx->pc = 0x3eba84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 496)));
label_3eba88:
    // 0x3eba88: 0x3e00008  jr          $ra
label_3eba8c:
    if (ctx->pc == 0x3EBA8Cu) {
        ctx->pc = 0x3EBA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA88u;
        // 0x3eba8c: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA90u;
        goto label_fallthrough_0x3eba88;
    }
    ctx->pc = 0x3EBA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EBA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA88u;
        // 0x3eba8c: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EBA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3eba88:
    ctx->pc = 0x3EBA90u;
}
