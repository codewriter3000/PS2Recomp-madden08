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

// Function: sub_0036D398
// Address: 0x36d398 - 0x36d918
void sub_0036D398_0x36d398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036D398_0x36d398");
#endif

    switch (ctx->pc) {
        case 0x36d398u: goto label_36d398;
        case 0x36d39cu: goto label_36d39c;
        case 0x36d3a0u: goto label_36d3a0;
        case 0x36d3a4u: goto label_36d3a4;
        case 0x36d3a8u: goto label_36d3a8;
        case 0x36d3acu: goto label_36d3ac;
        case 0x36d3b0u: goto label_36d3b0;
        case 0x36d3b4u: goto label_36d3b4;
        case 0x36d3b8u: goto label_36d3b8;
        case 0x36d3bcu: goto label_36d3bc;
        case 0x36d3c0u: goto label_36d3c0;
        case 0x36d3c4u: goto label_36d3c4;
        case 0x36d3c8u: goto label_36d3c8;
        case 0x36d3ccu: goto label_36d3cc;
        case 0x36d3d0u: goto label_36d3d0;
        case 0x36d3d4u: goto label_36d3d4;
        case 0x36d3d8u: goto label_36d3d8;
        case 0x36d3dcu: goto label_36d3dc;
        case 0x36d3e0u: goto label_36d3e0;
        case 0x36d3e4u: goto label_36d3e4;
        case 0x36d3e8u: goto label_36d3e8;
        case 0x36d3ecu: goto label_36d3ec;
        case 0x36d3f0u: goto label_36d3f0;
        case 0x36d3f4u: goto label_36d3f4;
        case 0x36d3f8u: goto label_36d3f8;
        case 0x36d3fcu: goto label_36d3fc;
        case 0x36d400u: goto label_36d400;
        case 0x36d404u: goto label_36d404;
        case 0x36d408u: goto label_36d408;
        case 0x36d40cu: goto label_36d40c;
        case 0x36d410u: goto label_36d410;
        case 0x36d414u: goto label_36d414;
        case 0x36d418u: goto label_36d418;
        case 0x36d41cu: goto label_36d41c;
        case 0x36d420u: goto label_36d420;
        case 0x36d424u: goto label_36d424;
        case 0x36d428u: goto label_36d428;
        case 0x36d42cu: goto label_36d42c;
        case 0x36d430u: goto label_36d430;
        case 0x36d434u: goto label_36d434;
        case 0x36d438u: goto label_36d438;
        case 0x36d43cu: goto label_36d43c;
        case 0x36d440u: goto label_36d440;
        case 0x36d444u: goto label_36d444;
        case 0x36d448u: goto label_36d448;
        case 0x36d44cu: goto label_36d44c;
        case 0x36d450u: goto label_36d450;
        case 0x36d454u: goto label_36d454;
        case 0x36d458u: goto label_36d458;
        case 0x36d45cu: goto label_36d45c;
        case 0x36d460u: goto label_36d460;
        case 0x36d464u: goto label_36d464;
        case 0x36d468u: goto label_36d468;
        case 0x36d46cu: goto label_36d46c;
        case 0x36d470u: goto label_36d470;
        case 0x36d474u: goto label_36d474;
        case 0x36d478u: goto label_36d478;
        case 0x36d47cu: goto label_36d47c;
        case 0x36d480u: goto label_36d480;
        case 0x36d484u: goto label_36d484;
        case 0x36d488u: goto label_36d488;
        case 0x36d48cu: goto label_36d48c;
        case 0x36d490u: goto label_36d490;
        case 0x36d494u: goto label_36d494;
        case 0x36d498u: goto label_36d498;
        case 0x36d49cu: goto label_36d49c;
        case 0x36d4a0u: goto label_36d4a0;
        case 0x36d4a4u: goto label_36d4a4;
        case 0x36d4a8u: goto label_36d4a8;
        case 0x36d4acu: goto label_36d4ac;
        case 0x36d4b0u: goto label_36d4b0;
        case 0x36d4b4u: goto label_36d4b4;
        case 0x36d4b8u: goto label_36d4b8;
        case 0x36d4bcu: goto label_36d4bc;
        case 0x36d4c0u: goto label_36d4c0;
        case 0x36d4c4u: goto label_36d4c4;
        case 0x36d4c8u: goto label_36d4c8;
        case 0x36d4ccu: goto label_36d4cc;
        case 0x36d4d0u: goto label_36d4d0;
        case 0x36d4d4u: goto label_36d4d4;
        case 0x36d4d8u: goto label_36d4d8;
        case 0x36d4dcu: goto label_36d4dc;
        case 0x36d4e0u: goto label_36d4e0;
        case 0x36d4e4u: goto label_36d4e4;
        case 0x36d4e8u: goto label_36d4e8;
        case 0x36d4ecu: goto label_36d4ec;
        case 0x36d4f0u: goto label_36d4f0;
        case 0x36d4f4u: goto label_36d4f4;
        case 0x36d4f8u: goto label_36d4f8;
        case 0x36d4fcu: goto label_36d4fc;
        case 0x36d500u: goto label_36d500;
        case 0x36d504u: goto label_36d504;
        case 0x36d508u: goto label_36d508;
        case 0x36d50cu: goto label_36d50c;
        case 0x36d510u: goto label_36d510;
        case 0x36d514u: goto label_36d514;
        case 0x36d518u: goto label_36d518;
        case 0x36d51cu: goto label_36d51c;
        case 0x36d520u: goto label_36d520;
        case 0x36d524u: goto label_36d524;
        case 0x36d528u: goto label_36d528;
        case 0x36d52cu: goto label_36d52c;
        case 0x36d530u: goto label_36d530;
        case 0x36d534u: goto label_36d534;
        case 0x36d538u: goto label_36d538;
        case 0x36d53cu: goto label_36d53c;
        case 0x36d540u: goto label_36d540;
        case 0x36d544u: goto label_36d544;
        case 0x36d548u: goto label_36d548;
        case 0x36d54cu: goto label_36d54c;
        case 0x36d550u: goto label_36d550;
        case 0x36d554u: goto label_36d554;
        case 0x36d558u: goto label_36d558;
        case 0x36d55cu: goto label_36d55c;
        case 0x36d560u: goto label_36d560;
        case 0x36d564u: goto label_36d564;
        case 0x36d568u: goto label_36d568;
        case 0x36d56cu: goto label_36d56c;
        case 0x36d570u: goto label_36d570;
        case 0x36d574u: goto label_36d574;
        case 0x36d578u: goto label_36d578;
        case 0x36d57cu: goto label_36d57c;
        case 0x36d580u: goto label_36d580;
        case 0x36d584u: goto label_36d584;
        case 0x36d588u: goto label_36d588;
        case 0x36d58cu: goto label_36d58c;
        case 0x36d590u: goto label_36d590;
        case 0x36d594u: goto label_36d594;
        case 0x36d598u: goto label_36d598;
        case 0x36d59cu: goto label_36d59c;
        case 0x36d5a0u: goto label_36d5a0;
        case 0x36d5a4u: goto label_36d5a4;
        case 0x36d5a8u: goto label_36d5a8;
        case 0x36d5acu: goto label_36d5ac;
        case 0x36d5b0u: goto label_36d5b0;
        case 0x36d5b4u: goto label_36d5b4;
        case 0x36d5b8u: goto label_36d5b8;
        case 0x36d5bcu: goto label_36d5bc;
        case 0x36d5c0u: goto label_36d5c0;
        case 0x36d5c4u: goto label_36d5c4;
        case 0x36d5c8u: goto label_36d5c8;
        case 0x36d5ccu: goto label_36d5cc;
        case 0x36d5d0u: goto label_36d5d0;
        case 0x36d5d4u: goto label_36d5d4;
        case 0x36d5d8u: goto label_36d5d8;
        case 0x36d5dcu: goto label_36d5dc;
        case 0x36d5e0u: goto label_36d5e0;
        case 0x36d5e4u: goto label_36d5e4;
        case 0x36d5e8u: goto label_36d5e8;
        case 0x36d5ecu: goto label_36d5ec;
        case 0x36d5f0u: goto label_36d5f0;
        case 0x36d5f4u: goto label_36d5f4;
        case 0x36d5f8u: goto label_36d5f8;
        case 0x36d5fcu: goto label_36d5fc;
        case 0x36d600u: goto label_36d600;
        case 0x36d604u: goto label_36d604;
        case 0x36d608u: goto label_36d608;
        case 0x36d60cu: goto label_36d60c;
        case 0x36d610u: goto label_36d610;
        case 0x36d614u: goto label_36d614;
        case 0x36d618u: goto label_36d618;
        case 0x36d61cu: goto label_36d61c;
        case 0x36d620u: goto label_36d620;
        case 0x36d624u: goto label_36d624;
        case 0x36d628u: goto label_36d628;
        case 0x36d62cu: goto label_36d62c;
        case 0x36d630u: goto label_36d630;
        case 0x36d634u: goto label_36d634;
        case 0x36d638u: goto label_36d638;
        case 0x36d63cu: goto label_36d63c;
        case 0x36d640u: goto label_36d640;
        case 0x36d644u: goto label_36d644;
        case 0x36d648u: goto label_36d648;
        case 0x36d64cu: goto label_36d64c;
        case 0x36d650u: goto label_36d650;
        case 0x36d654u: goto label_36d654;
        case 0x36d658u: goto label_36d658;
        case 0x36d65cu: goto label_36d65c;
        case 0x36d660u: goto label_36d660;
        case 0x36d664u: goto label_36d664;
        case 0x36d668u: goto label_36d668;
        case 0x36d66cu: goto label_36d66c;
        case 0x36d670u: goto label_36d670;
        case 0x36d674u: goto label_36d674;
        case 0x36d678u: goto label_36d678;
        case 0x36d67cu: goto label_36d67c;
        case 0x36d680u: goto label_36d680;
        case 0x36d684u: goto label_36d684;
        case 0x36d688u: goto label_36d688;
        case 0x36d68cu: goto label_36d68c;
        case 0x36d690u: goto label_36d690;
        case 0x36d694u: goto label_36d694;
        case 0x36d698u: goto label_36d698;
        case 0x36d69cu: goto label_36d69c;
        case 0x36d6a0u: goto label_36d6a0;
        case 0x36d6a4u: goto label_36d6a4;
        case 0x36d6a8u: goto label_36d6a8;
        case 0x36d6acu: goto label_36d6ac;
        case 0x36d6b0u: goto label_36d6b0;
        case 0x36d6b4u: goto label_36d6b4;
        case 0x36d6b8u: goto label_36d6b8;
        case 0x36d6bcu: goto label_36d6bc;
        case 0x36d6c0u: goto label_36d6c0;
        case 0x36d6c4u: goto label_36d6c4;
        case 0x36d6c8u: goto label_36d6c8;
        case 0x36d6ccu: goto label_36d6cc;
        case 0x36d6d0u: goto label_36d6d0;
        case 0x36d6d4u: goto label_36d6d4;
        case 0x36d6d8u: goto label_36d6d8;
        case 0x36d6dcu: goto label_36d6dc;
        case 0x36d6e0u: goto label_36d6e0;
        case 0x36d6e4u: goto label_36d6e4;
        case 0x36d6e8u: goto label_36d6e8;
        case 0x36d6ecu: goto label_36d6ec;
        case 0x36d6f0u: goto label_36d6f0;
        case 0x36d6f4u: goto label_36d6f4;
        case 0x36d6f8u: goto label_36d6f8;
        case 0x36d6fcu: goto label_36d6fc;
        case 0x36d700u: goto label_36d700;
        case 0x36d704u: goto label_36d704;
        case 0x36d708u: goto label_36d708;
        case 0x36d70cu: goto label_36d70c;
        case 0x36d710u: goto label_36d710;
        case 0x36d714u: goto label_36d714;
        case 0x36d718u: goto label_36d718;
        case 0x36d71cu: goto label_36d71c;
        case 0x36d720u: goto label_36d720;
        case 0x36d724u: goto label_36d724;
        case 0x36d728u: goto label_36d728;
        case 0x36d72cu: goto label_36d72c;
        case 0x36d730u: goto label_36d730;
        case 0x36d734u: goto label_36d734;
        case 0x36d738u: goto label_36d738;
        case 0x36d73cu: goto label_36d73c;
        case 0x36d740u: goto label_36d740;
        case 0x36d744u: goto label_36d744;
        case 0x36d748u: goto label_36d748;
        case 0x36d74cu: goto label_36d74c;
        case 0x36d750u: goto label_36d750;
        case 0x36d754u: goto label_36d754;
        case 0x36d758u: goto label_36d758;
        case 0x36d75cu: goto label_36d75c;
        case 0x36d760u: goto label_36d760;
        case 0x36d764u: goto label_36d764;
        case 0x36d768u: goto label_36d768;
        case 0x36d76cu: goto label_36d76c;
        case 0x36d770u: goto label_36d770;
        case 0x36d774u: goto label_36d774;
        case 0x36d778u: goto label_36d778;
        case 0x36d77cu: goto label_36d77c;
        case 0x36d780u: goto label_36d780;
        case 0x36d784u: goto label_36d784;
        case 0x36d788u: goto label_36d788;
        case 0x36d78cu: goto label_36d78c;
        case 0x36d790u: goto label_36d790;
        case 0x36d794u: goto label_36d794;
        case 0x36d798u: goto label_36d798;
        case 0x36d79cu: goto label_36d79c;
        case 0x36d7a0u: goto label_36d7a0;
        case 0x36d7a4u: goto label_36d7a4;
        case 0x36d7a8u: goto label_36d7a8;
        case 0x36d7acu: goto label_36d7ac;
        case 0x36d7b0u: goto label_36d7b0;
        case 0x36d7b4u: goto label_36d7b4;
        case 0x36d7b8u: goto label_36d7b8;
        case 0x36d7bcu: goto label_36d7bc;
        case 0x36d7c0u: goto label_36d7c0;
        case 0x36d7c4u: goto label_36d7c4;
        case 0x36d7c8u: goto label_36d7c8;
        case 0x36d7ccu: goto label_36d7cc;
        case 0x36d7d0u: goto label_36d7d0;
        case 0x36d7d4u: goto label_36d7d4;
        case 0x36d7d8u: goto label_36d7d8;
        case 0x36d7dcu: goto label_36d7dc;
        case 0x36d7e0u: goto label_36d7e0;
        case 0x36d7e4u: goto label_36d7e4;
        case 0x36d7e8u: goto label_36d7e8;
        case 0x36d7ecu: goto label_36d7ec;
        case 0x36d7f0u: goto label_36d7f0;
        case 0x36d7f4u: goto label_36d7f4;
        case 0x36d7f8u: goto label_36d7f8;
        case 0x36d7fcu: goto label_36d7fc;
        case 0x36d800u: goto label_36d800;
        case 0x36d804u: goto label_36d804;
        case 0x36d808u: goto label_36d808;
        case 0x36d80cu: goto label_36d80c;
        case 0x36d810u: goto label_36d810;
        case 0x36d814u: goto label_36d814;
        case 0x36d818u: goto label_36d818;
        case 0x36d81cu: goto label_36d81c;
        case 0x36d820u: goto label_36d820;
        case 0x36d824u: goto label_36d824;
        case 0x36d828u: goto label_36d828;
        case 0x36d82cu: goto label_36d82c;
        case 0x36d830u: goto label_36d830;
        case 0x36d834u: goto label_36d834;
        case 0x36d838u: goto label_36d838;
        case 0x36d83cu: goto label_36d83c;
        case 0x36d840u: goto label_36d840;
        case 0x36d844u: goto label_36d844;
        case 0x36d848u: goto label_36d848;
        case 0x36d84cu: goto label_36d84c;
        case 0x36d850u: goto label_36d850;
        case 0x36d854u: goto label_36d854;
        case 0x36d858u: goto label_36d858;
        case 0x36d85cu: goto label_36d85c;
        case 0x36d860u: goto label_36d860;
        case 0x36d864u: goto label_36d864;
        case 0x36d868u: goto label_36d868;
        case 0x36d86cu: goto label_36d86c;
        case 0x36d870u: goto label_36d870;
        case 0x36d874u: goto label_36d874;
        case 0x36d878u: goto label_36d878;
        case 0x36d87cu: goto label_36d87c;
        case 0x36d880u: goto label_36d880;
        case 0x36d884u: goto label_36d884;
        case 0x36d888u: goto label_36d888;
        case 0x36d88cu: goto label_36d88c;
        case 0x36d890u: goto label_36d890;
        case 0x36d894u: goto label_36d894;
        case 0x36d898u: goto label_36d898;
        case 0x36d89cu: goto label_36d89c;
        case 0x36d8a0u: goto label_36d8a0;
        case 0x36d8a4u: goto label_36d8a4;
        case 0x36d8a8u: goto label_36d8a8;
        case 0x36d8acu: goto label_36d8ac;
        case 0x36d8b0u: goto label_36d8b0;
        case 0x36d8b4u: goto label_36d8b4;
        case 0x36d8b8u: goto label_36d8b8;
        case 0x36d8bcu: goto label_36d8bc;
        case 0x36d8c0u: goto label_36d8c0;
        case 0x36d8c4u: goto label_36d8c4;
        case 0x36d8c8u: goto label_36d8c8;
        case 0x36d8ccu: goto label_36d8cc;
        case 0x36d8d0u: goto label_36d8d0;
        case 0x36d8d4u: goto label_36d8d4;
        case 0x36d8d8u: goto label_36d8d8;
        case 0x36d8dcu: goto label_36d8dc;
        case 0x36d8e0u: goto label_36d8e0;
        case 0x36d8e4u: goto label_36d8e4;
        case 0x36d8e8u: goto label_36d8e8;
        case 0x36d8ecu: goto label_36d8ec;
        case 0x36d8f0u: goto label_36d8f0;
        case 0x36d8f4u: goto label_36d8f4;
        case 0x36d8f8u: goto label_36d8f8;
        case 0x36d8fcu: goto label_36d8fc;
        case 0x36d900u: goto label_36d900;
        case 0x36d904u: goto label_36d904;
        case 0x36d908u: goto label_36d908;
        case 0x36d90cu: goto label_36d90c;
        case 0x36d910u: goto label_36d910;
        case 0x36d914u: goto label_36d914;
        default: break;
    }

    ctx->pc = 0x36d398u;

label_36d398:
    // 0x36d398: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36d398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36d39c:
    // 0x36d39c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36d39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36d3a0:
    // 0x36d3a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36d3a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36d3a4:
    // 0x36d3a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36d3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36d3a8:
    // 0x36d3a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36d3a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36d3ac:
    // 0x36d3ac: 0xc0ddb04  jal         func_376C10
label_36d3b0:
    if (ctx->pc == 0x36D3B0u) {
        ctx->pc = 0x36D3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D3ACu;
        // 0x36d3b0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D3B4u;
        goto label_36d3b4;
    }
    ctx->pc = 0x36D3ACu;
    SET_GPR_U32(ctx, 31, 0x36D3B4u);
    ctx->pc = 0x36D3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D3ACu;
    // 0x36d3b0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376C10u, 0x36D3ACu, 0x36D3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D3B4u;
label_36d3b4:
    // 0x36d3b4: 0xc0db888  jal         func_36E220
label_36d3b8:
    if (ctx->pc == 0x36D3B8u) {
        ctx->pc = 0x36D3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D3B4u;
        // 0x36d3b8: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D3BCu;
        goto label_36d3bc;
    }
    ctx->pc = 0x36D3B4u;
    SET_GPR_U32(ctx, 31, 0x36D3BCu);
    ctx->pc = 0x36D3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D3B4u;
    // 0x36d3b8: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36E220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36E220u, 0x36D3B4u, 0x36D3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D3BCu;
label_36d3bc:
    // 0x36d3bc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36d3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36d3c0:
    // 0x36d3c0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36d3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36d3c4:
    // 0x36d3c4: 0x2463b448  addiu       $v1, $v1, -0x4BB8
    ctx->pc = 0x36d3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947912));
label_36d3c8:
    // 0x36d3c8: 0x2442b468  addiu       $v0, $v0, -0x4B98
    ctx->pc = 0x36d3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947944));
label_36d3cc:
    // 0x36d3cc: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x36d3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_36d3d0:
    // 0x36d3d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36d3d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36d3d4:
    // 0x36d3d4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x36d3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_36d3d8:
    // 0x36d3d8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x36d3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_36d3dc:
    // 0x36d3dc: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x36d3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_36d3e0:
    // 0x36d3e0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x36d3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_36d3e4:
    // 0x36d3e4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36d3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36d3e8:
    // 0x36d3e8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36d3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_36d3ec:
    // 0x36d3ec: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x36d3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36d3f0:
    // 0x36d3f0: 0x8c86001c  lw          $a2, 0x1C($a0)
    ctx->pc = 0x36d3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_36d3f4:
    // 0x36d3f4: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x36d3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_36d3f8:
    // 0x36d3f8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x36d3f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_36d3fc:
    // 0x36d3fc: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x36d3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_36d400:
    // 0x36d400: 0x40f809  jalr        $v0
label_36d404:
    if (ctx->pc == 0x36D404u) {
        ctx->pc = 0x36D404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D400u;
        // 0x36d404: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D408u;
        goto label_36d408;
    }
    ctx->pc = 0x36D400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D408u);
        ctx->pc = 0x36D404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D400u;
        // 0x36d404: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D400u, 0x36D408u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D408u;
label_36d408:
    // 0x36d408: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x36d408u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_36d40c:
    // 0x36d40c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36d40cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36d410:
    // 0x36d410: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36d410u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36d414:
    // 0x36d414: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36d414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36d418:
    // 0x36d418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36d418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36d41c:
    // 0x36d41c: 0x3e00008  jr          $ra
label_36d420:
    if (ctx->pc == 0x36D420u) {
        ctx->pc = 0x36D420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D41Cu;
        // 0x36d420: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D424u;
        goto label_36d424;
    }
    ctx->pc = 0x36D41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36D420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D41Cu;
        // 0x36d420: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36D424u;
label_36d424:
    // 0x36d424: 0x0  nop
    ctx->pc = 0x36d424u;
    // NOP
label_36d428:
    // 0x36d428: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36d428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36d42c:
    // 0x36d42c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36d42cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36d430:
    // 0x36d430: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36d430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36d434:
    // 0x36d434: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36d434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36d438:
    // 0x36d438: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36d438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36d43c:
    // 0x36d43c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36d43cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36d440:
    // 0x36d440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36d440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36d444:
    // 0x36d444: 0x2442b448  addiu       $v0, $v0, -0x4BB8
    ctx->pc = 0x36d444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947912));
label_36d448:
    // 0x36d448: 0x2463b468  addiu       $v1, $v1, -0x4B98
    ctx->pc = 0x36d448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947944));
label_36d44c:
    // 0x36d44c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36d44cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36d450:
    // 0x36d450: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x36d450u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_36d454:
    // 0x36d454: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x36d454u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_36d458:
    // 0x36d458: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_36d45c:
    if (ctx->pc == 0x36D45Cu) {
        ctx->pc = 0x36D45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D458u;
        // 0x36d45c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D460u;
        goto label_36d460;
    }
    ctx->pc = 0x36D458u;
    {
        const bool branch_taken_0x36d458 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D458u;
        // 0x36d45c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d458) {
            ctx->pc = 0x36D474u;
            goto label_36d474;
        }
    }
    ctx->pc = 0x36D460u;
label_36d460:
    // 0x36d460: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x36d460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_36d464:
    // 0x36d464: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x36d464u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_36d468:
    // 0x36d468: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36d468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36d46c:
    // 0x36d46c: 0x60f809  jalr        $v1
label_36d470:
    if (ctx->pc == 0x36D470u) {
        ctx->pc = 0x36D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D46Cu;
        // 0x36d470: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D474u;
        goto label_36d474;
    }
    ctx->pc = 0x36D46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36D474u);
        ctx->pc = 0x36D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D46Cu;
        // 0x36d470: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D46Cu, 0x36D474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D474u;
label_36d474:
    // 0x36d474: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x36d474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_36d478:
    // 0x36d478: 0xc0db88e  jal         func_36E238
label_36d47c:
    if (ctx->pc == 0x36D47Cu) {
        ctx->pc = 0x36D47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D478u;
        // 0x36d47c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D480u;
        goto label_36d480;
    }
    ctx->pc = 0x36D478u;
    SET_GPR_U32(ctx, 31, 0x36D480u);
    ctx->pc = 0x36D47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D478u;
    // 0x36d47c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36E238u, 0x36D478u, 0x36D480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D480u;
label_36d480:
    // 0x36d480: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36d480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36d484:
    // 0x36d484: 0xc0ddb12  jal         func_376C48
label_36d488:
    if (ctx->pc == 0x36D488u) {
        ctx->pc = 0x36D488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D484u;
        // 0x36d488: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D48Cu;
        goto label_36d48c;
    }
    ctx->pc = 0x36D484u;
    SET_GPR_U32(ctx, 31, 0x36D48Cu);
    ctx->pc = 0x36D488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D484u;
    // 0x36d488: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376C48u, 0x36D484u, 0x36D48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D48Cu;
label_36d48c:
    // 0x36d48c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x36d48cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_36d490:
    // 0x36d490: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_36d494:
    if (ctx->pc == 0x36D494u) {
        ctx->pc = 0x36D494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D490u;
        // 0x36d494: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D498u;
        goto label_36d498;
    }
    ctx->pc = 0x36D490u;
    {
        const bool branch_taken_0x36d490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36d490) {
            ctx->pc = 0x36D494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D490u;
            // 0x36d494: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D4A4u;
            goto label_36d4a4;
        }
    }
    ctx->pc = 0x36D498u;
label_36d498:
    // 0x36d498: 0xc115cfa  jal         func_4573E8
label_36d49c:
    if (ctx->pc == 0x36D49Cu) {
        ctx->pc = 0x36D49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D498u;
        // 0x36d49c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D4A0u;
        goto label_36d4a0;
    }
    ctx->pc = 0x36D498u;
    SET_GPR_U32(ctx, 31, 0x36D4A0u);
    ctx->pc = 0x36D49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D498u;
    // 0x36d49c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36D498u, 0x36D4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D4A0u;
label_36d4a0:
    // 0x36d4a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36d4a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36d4a4:
    // 0x36d4a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36d4a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36d4a8:
    // 0x36d4a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36d4a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36d4ac:
    // 0x36d4ac: 0x3e00008  jr          $ra
label_36d4b0:
    if (ctx->pc == 0x36D4B0u) {
        ctx->pc = 0x36D4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D4ACu;
        // 0x36d4b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D4B4u;
        goto label_36d4b4;
    }
    ctx->pc = 0x36D4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36D4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D4ACu;
        // 0x36d4b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D4ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36D4B4u;
label_36d4b4:
    // 0x36d4b4: 0x0  nop
    ctx->pc = 0x36d4b4u;
    // NOP
label_36d4b8:
    // 0x36d4b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36d4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36d4bc:
    // 0x36d4bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36d4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36d4c0:
    // 0x36d4c0: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x36d4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_36d4c4:
    // 0x36d4c4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_36d4c8:
    if (ctx->pc == 0x36D4C8u) {
        ctx->pc = 0x36D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D4C4u;
        // 0x36d4c8: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D4CCu;
        goto label_36d4cc;
    }
    ctx->pc = 0x36D4C4u;
    {
        const bool branch_taken_0x36d4c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D4C4u;
        // 0x36d4c8: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d4c4) {
            ctx->pc = 0x36D4F4u;
            goto label_36d4f4;
        }
    }
    ctx->pc = 0x36D4CCu;
label_36d4cc:
    // 0x36d4cc: 0xac870014  sw          $a3, 0x14($a0)
    ctx->pc = 0x36d4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 7));
label_36d4d0:
    // 0x36d4d0: 0x24860008  addiu       $a2, $a0, 0x8
    ctx->pc = 0x36d4d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_36d4d4:
    // 0x36d4d4: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x36d4d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_36d4d8:
    // 0x36d4d8: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36d4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36d4dc:
    // 0x36d4dc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36d4dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36d4e0:
    // 0x36d4e0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36d4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36d4e4:
    // 0x36d4e4: 0x40f809  jalr        $v0
label_36d4e8:
    if (ctx->pc == 0x36D4E8u) {
        ctx->pc = 0x36D4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D4E4u;
        // 0x36d4e8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D4ECu;
        goto label_36d4ec;
    }
    ctx->pc = 0x36D4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D4ECu);
        ctx->pc = 0x36D4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D4E4u;
        // 0x36d4e8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D4E4u, 0x36D4ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D4ECu;
label_36d4ec:
    // 0x36d4ec: 0x1000000a  b           . + 4 + (0xA << 2)
label_36d4f0:
    if (ctx->pc == 0x36D4F0u) {
        ctx->pc = 0x36D4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D4ECu;
        // 0x36d4f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D4F4u;
        goto label_36d4f4;
    }
    ctx->pc = 0x36D4ECu;
    {
        const bool branch_taken_0x36d4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D4ECu;
        // 0x36d4f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d4ec) {
            ctx->pc = 0x36D518u;
            goto label_36d518;
        }
    }
    ctx->pc = 0x36D4F4u;
label_36d4f4:
    // 0x36d4f4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36d4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36d4f8:
    // 0x36d4f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36d4f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36d4fc:
    // 0x36d4fc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x36d4fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36d500:
    // 0x36d500: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36d500u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36d504:
    // 0x36d504: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36d504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36d508:
    // 0x36d508: 0x60f809  jalr        $v1
label_36d50c:
    if (ctx->pc == 0x36D50Cu) {
        ctx->pc = 0x36D50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D508u;
        // 0x36d50c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D510u;
        goto label_36d510;
    }
    ctx->pc = 0x36D508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36D510u);
        ctx->pc = 0x36D50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D508u;
        // 0x36d50c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D508u, 0x36D510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D510u;
label_36d510:
    // 0x36d510: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x36d510u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36d514:
    // 0x36d514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36d514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36d518:
    // 0x36d518: 0x3e00008  jr          $ra
label_36d51c:
    if (ctx->pc == 0x36D51Cu) {
        ctx->pc = 0x36D51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D518u;
        // 0x36d51c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D520u;
        goto label_36d520;
    }
    ctx->pc = 0x36D518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36D51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D518u;
        // 0x36d51c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36D520u;
label_36d520:
    // 0x36d520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36d520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36d524:
    // 0x36d524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36d524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36d528:
    // 0x36d528: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x36d528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_36d52c:
    // 0x36d52c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x36d52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_36d530:
    // 0x36d530: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x36d530u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_36d534:
    // 0x36d534: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x36d534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_36d538:
    // 0x36d538: 0x40f809  jalr        $v0
label_36d53c:
    if (ctx->pc == 0x36D53Cu) {
        ctx->pc = 0x36D53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D538u;
        // 0x36d53c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D540u;
        goto label_36d540;
    }
    ctx->pc = 0x36D538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D540u);
        ctx->pc = 0x36D53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D538u;
        // 0x36d53c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D538u, 0x36D540u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D540u;
label_36d540:
    // 0x36d540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36d540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36d544:
    // 0x36d544: 0x3e00008  jr          $ra
label_36d548:
    if (ctx->pc == 0x36D548u) {
        ctx->pc = 0x36D548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D544u;
        // 0x36d548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D54Cu;
        goto label_36d54c;
    }
    ctx->pc = 0x36D544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36D548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D544u;
        // 0x36d548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36D54Cu;
label_36d54c:
    // 0x36d54c: 0x0  nop
    ctx->pc = 0x36d54cu;
    // NOP
label_36d550:
    // 0x36d550: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x36d550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_36d554:
    // 0x36d554: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x36d554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_36d558:
    // 0x36d558: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x36d558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_36d55c:
    // 0x36d55c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x36d55cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36d560:
    // 0x36d560: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x36d560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_36d564:
    // 0x36d564: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x36d564u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_36d568:
    // 0x36d568: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x36d568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_36d56c:
    // 0x36d56c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x36d56cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_36d570:
    // 0x36d570: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x36d570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_36d574:
    // 0x36d574: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x36d574u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36d578:
    // 0x36d578: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x36d578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_36d57c:
    // 0x36d57c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x36d57cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36d580:
    // 0x36d580: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
label_36d584:
    if (ctx->pc == 0x36D584u) {
        ctx->pc = 0x36D584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D580u;
        // 0x36d584: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D588u;
        goto label_36d588;
    }
    ctx->pc = 0x36D580u;
    {
        const bool branch_taken_0x36d580 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x36D584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D580u;
        // 0x36d584: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d580) {
            ctx->pc = 0x36D590u;
            goto label_36d590;
        }
    }
    ctx->pc = 0x36D588u;
label_36d588:
    // 0x36d588: 0x5240003b  beql        $s2, $zero, . + 4 + (0x3B << 2)
label_36d58c:
    if (ctx->pc == 0x36D58Cu) {
        ctx->pc = 0x36D58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D588u;
        // 0x36d58c: 0x8e86000c  lw          $a2, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D590u;
        goto label_36d590;
    }
    ctx->pc = 0x36D588u;
    {
        const bool branch_taken_0x36d588 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x36d588) {
            ctx->pc = 0x36D58Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D588u;
            // 0x36d58c: 0x8e86000c  lw          $a2, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D678u;
            goto label_36d678;
        }
    }
    ctx->pc = 0x36D590u;
label_36d590:
    // 0x36d590: 0x8e86000c  lw          $a2, 0xC($s4)
    ctx->pc = 0x36d590u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_36d594:
    // 0x36d594: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x36d594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36d598:
    // 0x36d598: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x36d598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_36d59c:
    // 0x36d59c: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x36d59cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_36d5a0:
    // 0x36d5a0: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x36d5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_36d5a4:
    // 0x36d5a4: 0x40f809  jalr        $v0
label_36d5a8:
    if (ctx->pc == 0x36D5A8u) {
        ctx->pc = 0x36D5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D5A4u;
        // 0x36d5a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D5ACu;
        goto label_36d5ac;
    }
    ctx->pc = 0x36D5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D5ACu);
        ctx->pc = 0x36D5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D5A4u;
        // 0x36d5a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D5A4u, 0x36D5ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D5ACu;
label_36d5ac:
    // 0x36d5ac: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
label_36d5b0:
    if (ctx->pc == 0x36D5B0u) {
        ctx->pc = 0x36D5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D5ACu;
        // 0x36d5b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D5B4u;
        goto label_36d5b4;
    }
    ctx->pc = 0x36D5ACu;
    {
        const bool branch_taken_0x36d5ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D5ACu;
        // 0x36d5b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d5ac) {
            ctx->pc = 0x36D610u;
            goto label_36d610;
        }
    }
    ctx->pc = 0x36D5B4u;
label_36d5b4:
    // 0x36d5b4: 0x1660000a  bnez        $s3, . + 4 + (0xA << 2)
label_36d5b8:
    if (ctx->pc == 0x36D5B8u) {
        ctx->pc = 0x36D5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D5B4u;
        // 0x36d5b8: 0x3c070091  lui         $a3, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D5BCu;
        goto label_36d5bc;
    }
    ctx->pc = 0x36D5B4u;
    {
        const bool branch_taken_0x36d5b4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x36D5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D5B4u;
        // 0x36d5b8: 0x3c070091  lui         $a3, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d5b4) {
            ctx->pc = 0x36D5E0u;
            goto label_36d5e0;
        }
    }
    ctx->pc = 0x36D5BCu;
label_36d5bc:
    // 0x36d5bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36d5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36d5c0:
    // 0x36d5c0: 0x24e70608  addiu       $a3, $a3, 0x608
    ctx->pc = 0x36d5c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1544));
label_36d5c4:
    // 0x36d5c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36d5c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36d5c8:
    // 0x36d5c8: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36d5c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36d5cc:
    // 0x36d5cc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x36d5ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36d5d0:
    // 0x36d5d0: 0xc0f7b0c  jal         func_3DEC30
label_36d5d4:
    if (ctx->pc == 0x36D5D4u) {
        ctx->pc = 0x36D5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D5D0u;
        // 0x36d5d4: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D5D8u;
        goto label_36d5d8;
    }
    ctx->pc = 0x36D5D0u;
    SET_GPR_U32(ctx, 31, 0x36D5D8u);
    ctx->pc = 0x36D5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D5D0u;
    // 0x36d5d4: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36D5D0u, 0x36D5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D5D8u;
label_36d5d8:
    // 0x36d5d8: 0x10000009  b           . + 4 + (0x9 << 2)
label_36d5dc:
    if (ctx->pc == 0x36D5DCu) {
        ctx->pc = 0x36D5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D5D8u;
        // 0x36d5dc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D5E0u;
        goto label_36d5e0;
    }
    ctx->pc = 0x36D5D8u;
    {
        const bool branch_taken_0x36d5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D5D8u;
        // 0x36d5dc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d5d8) {
            ctx->pc = 0x36D600u;
            goto label_36d600;
        }
    }
    ctx->pc = 0x36D5E0u;
label_36d5e0:
    // 0x36d5e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36d5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36d5e4:
    // 0x36d5e4: 0x24e70608  addiu       $a3, $a3, 0x608
    ctx->pc = 0x36d5e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1544));
label_36d5e8:
    // 0x36d5e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36d5e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36d5ec:
    // 0x36d5ec: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36d5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36d5f0:
    // 0x36d5f0: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x36d5f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_36d5f4:
    // 0x36d5f4: 0xc0f7b0c  jal         func_3DEC30
label_36d5f8:
    if (ctx->pc == 0x36D5F8u) {
        ctx->pc = 0x36D5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D5F4u;
        // 0x36d5f8: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D5FCu;
        goto label_36d5fc;
    }
    ctx->pc = 0x36D5F4u;
    SET_GPR_U32(ctx, 31, 0x36D5FCu);
    ctx->pc = 0x36D5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D5F4u;
    // 0x36d5f8: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36D5F4u, 0x36D5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D5FCu;
label_36d5fc:
    // 0x36d5fc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x36d5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_36d600:
    // 0x36d600: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x36d600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36d604:
    // 0x36d604: 0x24a50610  addiu       $a1, $a1, 0x610
    ctx->pc = 0x36d604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1552));
label_36d608:
    // 0x36d608: 0xc20f070  jal         func_83C1C0
label_36d60c:
    if (ctx->pc == 0x36D60Cu) {
        ctx->pc = 0x36D60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D608u;
        // 0x36d60c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D610u;
        goto label_36d610;
    }
    ctx->pc = 0x36D608u;
    SET_GPR_U32(ctx, 31, 0x36D610u);
    ctx->pc = 0x36D60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D608u;
    // 0x36d60c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C1C0u, 0x36D608u, 0x36D610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D610u;
label_36d610:
    // 0x36d610: 0x52400019  beql        $s2, $zero, . + 4 + (0x19 << 2)
label_36d614:
    if (ctx->pc == 0x36D614u) {
        ctx->pc = 0x36D614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D610u;
        // 0x36d614: 0x8e86000c  lw          $a2, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D618u;
        goto label_36d618;
    }
    ctx->pc = 0x36D610u;
    {
        const bool branch_taken_0x36d610 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x36d610) {
            ctx->pc = 0x36D614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D610u;
            // 0x36d614: 0x8e86000c  lw          $a2, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D678u;
            goto label_36d678;
        }
    }
    ctx->pc = 0x36D618u;
label_36d618:
    // 0x36d618: 0x1660000a  bnez        $s3, . + 4 + (0xA << 2)
label_36d61c:
    if (ctx->pc == 0x36D61Cu) {
        ctx->pc = 0x36D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D618u;
        // 0x36d61c: 0x3c070091  lui         $a3, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D620u;
        goto label_36d620;
    }
    ctx->pc = 0x36D618u;
    {
        const bool branch_taken_0x36d618 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x36D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D618u;
        // 0x36d61c: 0x3c070091  lui         $a3, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d618) {
            ctx->pc = 0x36D644u;
            goto label_36d644;
        }
    }
    ctx->pc = 0x36D620u;
label_36d620:
    // 0x36d620: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36d620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36d624:
    // 0x36d624: 0x24e70608  addiu       $a3, $a3, 0x608
    ctx->pc = 0x36d624u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1544));
label_36d628:
    // 0x36d628: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36d628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36d62c:
    // 0x36d62c: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36d62cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36d630:
    // 0x36d630: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x36d630u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36d634:
    // 0x36d634: 0xc0f7b0c  jal         func_3DEC30
label_36d638:
    if (ctx->pc == 0x36D638u) {
        ctx->pc = 0x36D638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D634u;
        // 0x36d638: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D63Cu;
        goto label_36d63c;
    }
    ctx->pc = 0x36D634u;
    SET_GPR_U32(ctx, 31, 0x36D63Cu);
    ctx->pc = 0x36D638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D634u;
    // 0x36d638: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36D634u, 0x36D63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D63Cu;
label_36d63c:
    // 0x36d63c: 0x10000009  b           . + 4 + (0x9 << 2)
label_36d640:
    if (ctx->pc == 0x36D640u) {
        ctx->pc = 0x36D640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D63Cu;
        // 0x36d640: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D644u;
        goto label_36d644;
    }
    ctx->pc = 0x36D63Cu;
    {
        const bool branch_taken_0x36d63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D63Cu;
        // 0x36d640: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d63c) {
            ctx->pc = 0x36D664u;
            goto label_36d664;
        }
    }
    ctx->pc = 0x36D644u;
label_36d644:
    // 0x36d644: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36d644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36d648:
    // 0x36d648: 0x24e70608  addiu       $a3, $a3, 0x608
    ctx->pc = 0x36d648u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1544));
label_36d64c:
    // 0x36d64c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36d64cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36d650:
    // 0x36d650: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36d650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36d654:
    // 0x36d654: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x36d654u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_36d658:
    // 0x36d658: 0xc0f7b0c  jal         func_3DEC30
label_36d65c:
    if (ctx->pc == 0x36D65Cu) {
        ctx->pc = 0x36D65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D658u;
        // 0x36d65c: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D660u;
        goto label_36d660;
    }
    ctx->pc = 0x36D658u;
    SET_GPR_U32(ctx, 31, 0x36D660u);
    ctx->pc = 0x36D65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D658u;
    // 0x36d65c: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36D658u, 0x36D660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D660u;
label_36d660:
    // 0x36d660: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x36d660u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_36d664:
    // 0x36d664: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x36d664u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36d668:
    // 0x36d668: 0x24a50610  addiu       $a1, $a1, 0x610
    ctx->pc = 0x36d668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1552));
label_36d66c:
    // 0x36d66c: 0xc20f070  jal         func_83C1C0
label_36d670:
    if (ctx->pc == 0x36D670u) {
        ctx->pc = 0x36D670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D66Cu;
        // 0x36d670: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D674u;
        goto label_36d674;
    }
    ctx->pc = 0x36D66Cu;
    SET_GPR_U32(ctx, 31, 0x36D674u);
    ctx->pc = 0x36D670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D66Cu;
    // 0x36d670: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C1C0u, 0x36D66Cu, 0x36D674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D674u;
label_36d674:
    // 0x36d674: 0x8e86000c  lw          $a2, 0xC($s4)
    ctx->pc = 0x36d674u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_36d678:
    // 0x36d678: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x36d678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36d67c:
    // 0x36d67c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x36d67cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_36d680:
    // 0x36d680: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x36d680u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_36d684:
    // 0x36d684: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x36d684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_36d688:
    // 0x36d688: 0x40f809  jalr        $v0
label_36d68c:
    if (ctx->pc == 0x36D68Cu) {
        ctx->pc = 0x36D68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D688u;
        // 0x36d68c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D690u;
        goto label_36d690;
    }
    ctx->pc = 0x36D688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D690u);
        ctx->pc = 0x36D68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D688u;
        // 0x36d68c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D688u, 0x36D690u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D690u;
label_36d690:
    // 0x36d690: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x36d690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_36d694:
    // 0x36d694: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x36d694u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_36d698:
    // 0x36d698: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x36d698u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36d69c:
    // 0x36d69c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x36d69cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36d6a0:
    // 0x36d6a0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x36d6a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36d6a4:
    // 0x36d6a4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x36d6a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36d6a8:
    // 0x36d6a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x36d6a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_36d6ac:
    // 0x36d6ac: 0x3e00008  jr          $ra
label_36d6b0:
    if (ctx->pc == 0x36D6B0u) {
        ctx->pc = 0x36D6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D6ACu;
        // 0x36d6b0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D6B4u;
        goto label_36d6b4;
    }
    ctx->pc = 0x36D6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36D6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D6ACu;
        // 0x36d6b0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D6ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36D6B4u;
label_36d6b4:
    // 0x36d6b4: 0x0  nop
    ctx->pc = 0x36d6b4u;
    // NOP
label_36d6b8:
    // 0x36d6b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x36d6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_36d6bc:
    // 0x36d6bc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x36d6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_36d6c0:
    // 0x36d6c0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x36d6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_36d6c4:
    // 0x36d6c4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x36d6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_36d6c8:
    // 0x36d6c8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x36d6c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36d6cc:
    // 0x36d6cc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x36d6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_36d6d0:
    // 0x36d6d0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x36d6d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36d6d4:
    // 0x36d6d4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x36d6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_36d6d8:
    // 0x36d6d8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x36d6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_36d6dc:
    // 0x36d6dc: 0x14c2007d  bne         $a2, $v0, . + 4 + (0x7D << 2)
label_36d6e0:
    if (ctx->pc == 0x36D6E0u) {
        ctx->pc = 0x36D6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D6DCu;
        // 0x36d6e0: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D6E4u;
        goto label_36d6e4;
    }
    ctx->pc = 0x36D6DCu;
    {
        const bool branch_taken_0x36d6dc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x36D6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D6DCu;
        // 0x36d6e0: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d6dc) {
            ctx->pc = 0x36D8D4u;
            goto label_36d8d4;
        }
    }
    ctx->pc = 0x36D6E4u;
label_36d6e4:
    // 0x36d6e4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x36d6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_36d6e8:
    // 0x36d6e8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x36d6e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_36d6ec:
    // 0x36d6ec: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x36d6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_36d6f0:
    // 0x36d6f0: 0x40f809  jalr        $v0
label_36d6f4:
    if (ctx->pc == 0x36D6F4u) {
        ctx->pc = 0x36D6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D6F0u;
        // 0x36d6f4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D6F8u;
        goto label_36d6f8;
    }
    ctx->pc = 0x36D6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D6F8u);
        ctx->pc = 0x36D6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D6F0u;
        // 0x36d6f4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D6F0u, 0x36D6F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D6F8u;
label_36d6f8:
    // 0x36d6f8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x36d6f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36d6fc:
    // 0x36d6fc: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x36d6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
label_36d700:
    // 0x36d700: 0xae400028  sw          $zero, 0x28($s2)
    ctx->pc = 0x36d700u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
label_36d704:
    // 0x36d704: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x36d704u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
label_36d708:
    // 0x36d708: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x36d708u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
label_36d70c:
    // 0x36d70c: 0x12800064  beqz        $s4, . + 4 + (0x64 << 2)
label_36d710:
    if (ctx->pc == 0x36D710u) {
        ctx->pc = 0x36D710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D70Cu;
        // 0x36d710: 0xae400020  sw          $zero, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D714u;
        goto label_36d714;
    }
    ctx->pc = 0x36D70Cu;
    {
        const bool branch_taken_0x36d70c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D70Cu;
        // 0x36d710: 0xae400020  sw          $zero, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d70c) {
            ctx->pc = 0x36D8A0u;
            goto label_36d8a0;
        }
    }
    ctx->pc = 0x36D714u;
label_36d714:
    // 0x36d714: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x36d714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_36d718:
    // 0x36d718: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36d718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36d71c:
    // 0x36d71c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x36d71cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36d720:
    // 0x36d720: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x36d720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_36d724:
    // 0x36d724: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x36d724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_36d728:
    // 0x36d728: 0x40f809  jalr        $v0
label_36d72c:
    if (ctx->pc == 0x36D72Cu) {
        ctx->pc = 0x36D72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D728u;
        // 0x36d72c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D730u;
        goto label_36d730;
    }
    ctx->pc = 0x36D728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D730u);
        ctx->pc = 0x36D72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D728u;
        // 0x36d72c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D728u, 0x36D730u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D730u;
label_36d730:
    // 0x36d730: 0xc117194  jal         func_45C650
label_36d734:
    if (ctx->pc == 0x36D734u) {
        ctx->pc = 0x36D734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D730u;
        // 0x36d734: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D738u;
        goto label_36d738;
    }
    ctx->pc = 0x36D730u;
    SET_GPR_U32(ctx, 31, 0x36D738u);
    ctx->pc = 0x36D734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D730u;
    // 0x36d734: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x36D730u, 0x36D738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D738u;
label_36d738:
    // 0x36d738: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36d738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36d73c:
    // 0x36d73c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x36d73cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36d740:
    // 0x36d740: 0xc117ac4  jal         func_45EB10
label_36d744:
    if (ctx->pc == 0x36D744u) {
        ctx->pc = 0x36D744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D740u;
        // 0x36d744: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D748u;
        goto label_36d748;
    }
    ctx->pc = 0x36D740u;
    SET_GPR_U32(ctx, 31, 0x36D748u);
    ctx->pc = 0x36D744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D740u;
    // 0x36d744: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x36D740u, 0x36D748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D748u;
label_36d748:
    // 0x36d748: 0x234182b  sltu        $v1, $s1, $s4
    ctx->pc = 0x36d748u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_36d74c:
    // 0x36d74c: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
label_36d750:
    if (ctx->pc == 0x36D750u) {
        ctx->pc = 0x36D750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D74Cu;
        // 0x36d750: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D754u;
        goto label_36d754;
    }
    ctx->pc = 0x36D74Cu;
    {
        const bool branch_taken_0x36d74c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D74Cu;
        // 0x36d750: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d74c) {
            ctx->pc = 0x36D7CCu;
            goto label_36d7cc;
        }
    }
    ctx->pc = 0x36D754u;
label_36d754:
    // 0x36d754: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x36d754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_36d758:
    // 0x36d758: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36d758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36d75c:
    // 0x36d75c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x36d75cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_36d760:
    // 0x36d760: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x36d760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_36d764:
    // 0x36d764: 0x40f809  jalr        $v0
label_36d768:
    if (ctx->pc == 0x36D768u) {
        ctx->pc = 0x36D768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D764u;
        // 0x36d768: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D76Cu;
        goto label_36d76c;
    }
    ctx->pc = 0x36D764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D76Cu);
        ctx->pc = 0x36D768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D764u;
        // 0x36d768: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D764u, 0x36D76Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D76Cu;
label_36d76c:
    // 0x36d76c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36d76cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36d770:
    // 0x36d770: 0xc117b32  jal         func_45ECC8
label_36d774:
    if (ctx->pc == 0x36D774u) {
        ctx->pc = 0x36D774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D770u;
        // 0x36d774: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D778u;
        goto label_36d778;
    }
    ctx->pc = 0x36D770u;
    SET_GPR_U32(ctx, 31, 0x36D778u);
    ctx->pc = 0x36D774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D770u;
    // 0x36d774: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ECC8u, 0x36D770u, 0x36D778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D778u;
label_36d778:
    // 0x36d778: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_36d77c:
    if (ctx->pc == 0x36D77Cu) {
        ctx->pc = 0x36D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D778u;
        // 0x36d77c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D780u;
        goto label_36d780;
    }
    ctx->pc = 0x36D778u;
    {
        const bool branch_taken_0x36d778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36d778) {
            ctx->pc = 0x36D77Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D778u;
            // 0x36d77c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D7C0u;
            goto label_36d7c0;
        }
    }
    ctx->pc = 0x36D780u;
label_36d780:
    // 0x36d780: 0x291001b  divu        $zero, $s4, $s1
    ctx->pc = 0x36d780u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 20) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 20) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,20); } }
label_36d784:
    // 0x36d784: 0xae51001c  sw          $s1, 0x1C($s2)
    ctx->pc = 0x36d784u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 17));
label_36d788:
    // 0x36d788: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
label_36d78c:
    if (ctx->pc == 0x36D78Cu) {
        ctx->pc = 0x36D78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D788u;
        // 0x36d78c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D790u;
        goto label_36d790;
    }
    ctx->pc = 0x36D788u;
    {
        const bool branch_taken_0x36d788 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x36d788) {
            ctx->pc = 0x36D78Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D788u;
            // 0x36d78c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D790u;
            goto label_36d790;
        }
    }
    ctx->pc = 0x36D790u;
label_36d790:
    // 0x36d790: 0x26050620  addiu       $a1, $s0, 0x620
    ctx->pc = 0x36d790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1568));
label_36d794:
    // 0x36d794: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x36d794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_36d798:
    // 0x36d798: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x36d798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_36d79c:
    // 0x36d79c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x36d79cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_36d7a0:
    // 0x36d7a0: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x36d7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_36d7a4:
    // 0x36d7a4: 0x8012  mflo        $s0
    ctx->pc = 0x36d7a4u;
    SET_GPR_U64(ctx, 16, ctx->lo);
label_36d7a8:
    // 0x36d7a8: 0x40f809  jalr        $v0
label_36d7ac:
    if (ctx->pc == 0x36D7ACu) {
        ctx->pc = 0x36D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D7A8u;
        // 0x36d7ac: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D7B0u;
        goto label_36d7b0;
    }
    ctx->pc = 0x36D7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D7B0u);
        ctx->pc = 0x36D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D7A8u;
        // 0x36d7ac: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D7A8u, 0x36D7B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D7B0u;
label_36d7b0:
    // 0x36d7b0: 0x5c400045  bgtzl       $v0, . + 4 + (0x45 << 2)
label_36d7b4:
    if (ctx->pc == 0x36D7B4u) {
        ctx->pc = 0x36D7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D7B0u;
        // 0x36d7b4: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D7B8u;
        goto label_36d7b8;
    }
    ctx->pc = 0x36D7B0u;
    {
        const bool branch_taken_0x36d7b0 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x36d7b0) {
            ctx->pc = 0x36D7B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D7B0u;
            // 0x36d7b4: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D8C8u;
            goto label_36d8c8;
        }
    }
    ctx->pc = 0x36D7B8u;
label_36d7b8:
    // 0x36d7b8: 0x10000004  b           . + 4 + (0x4 << 2)
label_36d7bc:
    if (ctx->pc == 0x36D7BCu) {
        ctx->pc = 0x36D7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D7B8u;
        // 0x36d7bc: 0xae500018  sw          $s0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D7C0u;
        goto label_36d7c0;
    }
    ctx->pc = 0x36D7B8u;
    {
        const bool branch_taken_0x36d7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D7B8u;
        // 0x36d7bc: 0xae500018  sw          $s0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d7b8) {
            ctx->pc = 0x36D7CCu;
            goto label_36d7cc;
        }
    }
    ctx->pc = 0x36D7C0u;
label_36d7c0:
    // 0x36d7c0: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x36d7c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_36d7c4:
    // 0x36d7c4: 0x5440ffe4  bnel        $v0, $zero, . + 4 + (-0x1C << 2)
label_36d7c8:
    if (ctx->pc == 0x36D7C8u) {
        ctx->pc = 0x36D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D7C4u;
        // 0x36d7c8: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D7CCu;
        goto label_36d7cc;
    }
    ctx->pc = 0x36D7C4u;
    {
        const bool branch_taken_0x36d7c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36d7c4) {
            ctx->pc = 0x36D7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D7C4u;
            // 0x36d7c8: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36d758;
        }
    }
    ctx->pc = 0x36D7CCu;
label_36d7cc:
    // 0x36d7cc: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x36d7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_36d7d0:
    // 0x36d7d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x36d7d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36d7d4:
    // 0x36d7d4: 0x24100021  addiu       $s0, $zero, 0x21
    ctx->pc = 0x36d7d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_36d7d8:
    // 0x36d7d8: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x36d7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
label_36d7dc:
    // 0x36d7dc: 0x0  nop
    ctx->pc = 0x36d7dcu;
    // NOP
label_36d7e0:
    // 0x36d7e0: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x36d7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_36d7e4:
    // 0x36d7e4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x36d7e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_36d7e8:
    // 0x36d7e8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_36d7ec:
    if (ctx->pc == 0x36D7ECu) {
        ctx->pc = 0x36D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D7E8u;
        // 0x36d7ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D7F0u;
        goto label_36d7f0;
    }
    ctx->pc = 0x36D7E8u;
    {
        const bool branch_taken_0x36d7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D7E8u;
        // 0x36d7ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d7e8) {
            ctx->pc = 0x36D818u;
            goto label_36d818;
        }
    }
    ctx->pc = 0x36D7F0u;
label_36d7f0:
    // 0x36d7f0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x36d7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_36d7f4:
    // 0x36d7f4: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x36d7f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_36d7f8:
    // 0x36d7f8: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x36d7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_36d7fc:
    // 0x36d7fc: 0x40f809  jalr        $v0
label_36d800:
    if (ctx->pc == 0x36D800u) {
        ctx->pc = 0x36D800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D7FCu;
        // 0x36d800: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D804u;
        goto label_36d804;
    }
    ctx->pc = 0x36D7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D804u);
        ctx->pc = 0x36D800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D7FCu;
        // 0x36d800: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D7FCu, 0x36D804u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D804u;
label_36d804:
    // 0x36d804: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x36d804u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_36d808:
    // 0x36d808: 0x5470fff5  bnel        $v1, $s0, . + 4 + (-0xB << 2)
label_36d80c:
    if (ctx->pc == 0x36D80Cu) {
        ctx->pc = 0x36D80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D808u;
        // 0x36d80c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D810u;
        goto label_36d810;
    }
    ctx->pc = 0x36D808u;
    {
        const bool branch_taken_0x36d808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x36d808) {
            ctx->pc = 0x36D80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D808u;
            // 0x36d80c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D7E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36d7e0;
        }
    }
    ctx->pc = 0x36D810u;
label_36d810:
    // 0x36d810: 0xae510020  sw          $s1, 0x20($s2)
    ctx->pc = 0x36d810u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 17));
label_36d814:
    // 0x36d814: 0xae510030  sw          $s1, 0x30($s2)
    ctx->pc = 0x36d814u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 17));
label_36d818:
    // 0x36d818: 0x8e43002c  lw          $v1, 0x2C($s2)
    ctx->pc = 0x36d818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_36d81c:
    // 0x36d81c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_36d820:
    if (ctx->pc == 0x36D820u) {
        ctx->pc = 0x36D820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D81Cu;
        // 0x36d820: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D824u;
        goto label_36d824;
    }
    ctx->pc = 0x36D81Cu;
    {
        const bool branch_taken_0x36d81c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D81Cu;
        // 0x36d820: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d81c) {
            ctx->pc = 0x36D840u;
            goto label_36d840;
        }
    }
    ctx->pc = 0x36D824u;
label_36d824:
    // 0x36d824: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x36d824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_36d828:
    // 0x36d828: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_36d82c:
    if (ctx->pc == 0x36D82Cu) {
        ctx->pc = 0x36D82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D828u;
        // 0x36d82c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D830u;
        goto label_36d830;
    }
    ctx->pc = 0x36D828u;
    {
        const bool branch_taken_0x36d828 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x36d828) {
            ctx->pc = 0x36D82Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D828u;
            // 0x36d82c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D830u;
            goto label_36d830;
        }
    }
    ctx->pc = 0x36D830u;
label_36d830:
    // 0x36d830: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x36d830u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_36d834:
    // 0x36d834: 0x1012  mflo        $v0
    ctx->pc = 0x36d834u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_36d838:
    // 0x36d838: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x36d838u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
label_36d83c:
    // 0x36d83c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36d83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36d840:
    // 0x36d840: 0xc0db646  jal         func_36D918
label_36d844:
    if (ctx->pc == 0x36D844u) {
        ctx->pc = 0x36D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D840u;
        // 0x36d844: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D848u;
        goto label_36d848;
    }
    ctx->pc = 0x36D840u;
    SET_GPR_U32(ctx, 31, 0x36D848u);
    ctx->pc = 0x36D844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D840u;
    // 0x36d844: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36D918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36D918u, 0x36D840u, 0x36D848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D848u;
label_36d848:
    // 0x36d848: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x36d848u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_36d84c:
    // 0x36d84c: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
label_36d850:
    if (ctx->pc == 0x36D850u) {
        ctx->pc = 0x36D850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D84Cu;
        // 0x36d850: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D854u;
        goto label_36d854;
    }
    ctx->pc = 0x36D84Cu;
    {
        const bool branch_taken_0x36d84c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36d84c) {
            ctx->pc = 0x36D850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D84Cu;
            // 0x36d850: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D898u;
            goto label_36d898;
        }
    }
    ctx->pc = 0x36D854u;
label_36d854:
    // 0x36d854: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x36d854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_36d858:
    // 0x36d858: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36d858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36d85c:
    // 0x36d85c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x36d85cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36d860:
    // 0x36d860: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x36d860u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_36d864:
    // 0x36d864: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x36d864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_36d868:
    // 0x36d868: 0x40f809  jalr        $v0
label_36d86c:
    if (ctx->pc == 0x36D86Cu) {
        ctx->pc = 0x36D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D868u;
        // 0x36d86c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D870u;
        goto label_36d870;
    }
    ctx->pc = 0x36D868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D870u);
        ctx->pc = 0x36D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D868u;
        // 0x36d86c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D868u, 0x36D870u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D870u;
label_36d870:
    // 0x36d870: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x36d870u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36d874:
    // 0x36d874: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x36d874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_36d878:
    // 0x36d878: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x36d878u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_36d87c:
    // 0x36d87c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_36d880:
    if (ctx->pc == 0x36D880u) {
        ctx->pc = 0x36D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D87Cu;
        // 0x36d880: 0xae430024  sw          $v1, 0x24($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D884u;
        goto label_36d884;
    }
    ctx->pc = 0x36D87Cu;
    {
        const bool branch_taken_0x36d87c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36d87c) {
            ctx->pc = 0x36D880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D87Cu;
            // 0x36d880: 0xae430024  sw          $v1, 0x24($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D884u;
            goto label_36d884;
        }
    }
    ctx->pc = 0x36D884u;
label_36d884:
    // 0x36d884: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x36d884u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_36d888:
    // 0x36d888: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x36d888u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_36d88c:
    // 0x36d88c: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
label_36d890:
    if (ctx->pc == 0x36D890u) {
        ctx->pc = 0x36D890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D88Cu;
        // 0x36d890: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D894u;
        goto label_36d894;
    }
    ctx->pc = 0x36D88Cu;
    {
        const bool branch_taken_0x36d88c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36d88c) {
            ctx->pc = 0x36D890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D88Cu;
            // 0x36d890: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D858u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36d858;
        }
    }
    ctx->pc = 0x36D894u;
label_36d894:
    // 0x36d894: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36d894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36d898:
    // 0x36d898: 0xc117b14  jal         func_45EC50
label_36d89c:
    if (ctx->pc == 0x36D89Cu) {
        ctx->pc = 0x36D89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D898u;
        // 0x36d89c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D8A0u;
        goto label_36d8a0;
    }
    ctx->pc = 0x36D898u;
    SET_GPR_U32(ctx, 31, 0x36D8A0u);
    ctx->pc = 0x36D89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D898u;
    // 0x36d89c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x36D898u, 0x36D8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D8A0u;
label_36d8a0:
    // 0x36d8a0: 0x8e470014  lw          $a3, 0x14($s2)
    ctx->pc = 0x36d8a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_36d8a4:
    // 0x36d8a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x36d8a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36d8a8:
    // 0x36d8a8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x36d8a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_36d8ac:
    // 0x36d8ac: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36d8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36d8b0:
    // 0x36d8b0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36d8b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36d8b4:
    // 0x36d8b4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36d8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36d8b8:
    // 0x36d8b8: 0x60f809  jalr        $v1
label_36d8bc:
    if (ctx->pc == 0x36D8BCu) {
        ctx->pc = 0x36D8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D8B8u;
        // 0x36d8bc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D8C0u;
        goto label_36d8c0;
    }
    ctx->pc = 0x36D8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36D8C0u);
        ctx->pc = 0x36D8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D8B8u;
        // 0x36d8bc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D8B8u, 0x36D8C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D8C0u;
label_36d8c0:
    // 0x36d8c0: 0x1000000c  b           . + 4 + (0xC << 2)
label_36d8c4:
    if (ctx->pc == 0x36D8C4u) {
        ctx->pc = 0x36D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D8C0u;
        // 0x36d8c4: 0xae400014  sw          $zero, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D8C8u;
        goto label_36d8c8;
    }
    ctx->pc = 0x36D8C0u;
    {
        const bool branch_taken_0x36d8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D8C0u;
        // 0x36d8c4: 0xae400014  sw          $zero, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d8c0) {
            ctx->pc = 0x36D8F4u;
            goto label_36d8f4;
        }
    }
    ctx->pc = 0x36D8C8u;
label_36d8c8:
    // 0x36d8c8: 0x0  nop
    ctx->pc = 0x36d8c8u;
    // NOP
label_36d8cc:
    // 0x36d8cc: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
label_36d8d0:
    if (ctx->pc == 0x36D8D0u) {
        ctx->pc = 0x36D8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D8CCu;
        // 0x36d8d0: 0xae42002c  sw          $v0, 0x2C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D8D4u;
        goto label_36d8d4;
    }
    ctx->pc = 0x36D8CCu;
    {
        const bool branch_taken_0x36d8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D8CCu;
        // 0x36d8d0: 0xae42002c  sw          $v0, 0x2C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d8cc) {
            ctx->pc = 0x36D7CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36d7cc;
        }
    }
    ctx->pc = 0x36D8D4u;
label_36d8d4:
    // 0x36d8d4: 0x8e470014  lw          $a3, 0x14($s2)
    ctx->pc = 0x36d8d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_36d8d8:
    // 0x36d8d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36d8d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36d8dc:
    // 0x36d8dc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36d8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36d8e0:
    // 0x36d8e0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36d8e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36d8e4:
    // 0x36d8e4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36d8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36d8e8:
    // 0x36d8e8: 0x60f809  jalr        $v1
label_36d8ec:
    if (ctx->pc == 0x36D8ECu) {
        ctx->pc = 0x36D8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D8E8u;
        // 0x36d8ec: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D8F0u;
        goto label_36d8f0;
    }
    ctx->pc = 0x36D8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36D8F0u);
        ctx->pc = 0x36D8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D8E8u;
        // 0x36d8ec: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D8E8u, 0x36D8F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D8F0u;
label_36d8f0:
    // 0x36d8f0: 0xae400014  sw          $zero, 0x14($s2)
    ctx->pc = 0x36d8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
label_36d8f4:
    // 0x36d8f4: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x36d8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_36d8f8:
    // 0x36d8f8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x36d8f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_36d8fc:
    // 0x36d8fc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x36d8fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36d900:
    // 0x36d900: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x36d900u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36d904:
    // 0x36d904: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x36d904u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36d908:
    // 0x36d908: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x36d908u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36d90c:
    // 0x36d90c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x36d90cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_36d910:
    // 0x36d910: 0x3e00008  jr          $ra
label_36d914:
    if (ctx->pc == 0x36D914u) {
        ctx->pc = 0x36D914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D910u;
        // 0x36d914: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D918u;
        goto label_fallthrough_0x36d910;
    }
    ctx->pc = 0x36D910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36D914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D910u;
        // 0x36d914: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36d910:
    ctx->pc = 0x36D918u;
}
