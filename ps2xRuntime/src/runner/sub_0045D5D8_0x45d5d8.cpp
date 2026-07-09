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

// Function: sub_0045D5D8
// Address: 0x45d5d8 - 0x45dac0
void sub_0045D5D8_0x45d5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045D5D8_0x45d5d8");
#endif

    switch (ctx->pc) {
        case 0x45d5d8u: goto label_45d5d8;
        case 0x45d5dcu: goto label_45d5dc;
        case 0x45d5e0u: goto label_45d5e0;
        case 0x45d5e4u: goto label_45d5e4;
        case 0x45d5e8u: goto label_45d5e8;
        case 0x45d5ecu: goto label_45d5ec;
        case 0x45d5f0u: goto label_45d5f0;
        case 0x45d5f4u: goto label_45d5f4;
        case 0x45d5f8u: goto label_45d5f8;
        case 0x45d5fcu: goto label_45d5fc;
        case 0x45d600u: goto label_45d600;
        case 0x45d604u: goto label_45d604;
        case 0x45d608u: goto label_45d608;
        case 0x45d60cu: goto label_45d60c;
        case 0x45d610u: goto label_45d610;
        case 0x45d614u: goto label_45d614;
        case 0x45d618u: goto label_45d618;
        case 0x45d61cu: goto label_45d61c;
        case 0x45d620u: goto label_45d620;
        case 0x45d624u: goto label_45d624;
        case 0x45d628u: goto label_45d628;
        case 0x45d62cu: goto label_45d62c;
        case 0x45d630u: goto label_45d630;
        case 0x45d634u: goto label_45d634;
        case 0x45d638u: goto label_45d638;
        case 0x45d63cu: goto label_45d63c;
        case 0x45d640u: goto label_45d640;
        case 0x45d644u: goto label_45d644;
        case 0x45d648u: goto label_45d648;
        case 0x45d64cu: goto label_45d64c;
        case 0x45d650u: goto label_45d650;
        case 0x45d654u: goto label_45d654;
        case 0x45d658u: goto label_45d658;
        case 0x45d65cu: goto label_45d65c;
        case 0x45d660u: goto label_45d660;
        case 0x45d664u: goto label_45d664;
        case 0x45d668u: goto label_45d668;
        case 0x45d66cu: goto label_45d66c;
        case 0x45d670u: goto label_45d670;
        case 0x45d674u: goto label_45d674;
        case 0x45d678u: goto label_45d678;
        case 0x45d67cu: goto label_45d67c;
        case 0x45d680u: goto label_45d680;
        case 0x45d684u: goto label_45d684;
        case 0x45d688u: goto label_45d688;
        case 0x45d68cu: goto label_45d68c;
        case 0x45d690u: goto label_45d690;
        case 0x45d694u: goto label_45d694;
        case 0x45d698u: goto label_45d698;
        case 0x45d69cu: goto label_45d69c;
        case 0x45d6a0u: goto label_45d6a0;
        case 0x45d6a4u: goto label_45d6a4;
        case 0x45d6a8u: goto label_45d6a8;
        case 0x45d6acu: goto label_45d6ac;
        case 0x45d6b0u: goto label_45d6b0;
        case 0x45d6b4u: goto label_45d6b4;
        case 0x45d6b8u: goto label_45d6b8;
        case 0x45d6bcu: goto label_45d6bc;
        case 0x45d6c0u: goto label_45d6c0;
        case 0x45d6c4u: goto label_45d6c4;
        case 0x45d6c8u: goto label_45d6c8;
        case 0x45d6ccu: goto label_45d6cc;
        case 0x45d6d0u: goto label_45d6d0;
        case 0x45d6d4u: goto label_45d6d4;
        case 0x45d6d8u: goto label_45d6d8;
        case 0x45d6dcu: goto label_45d6dc;
        case 0x45d6e0u: goto label_45d6e0;
        case 0x45d6e4u: goto label_45d6e4;
        case 0x45d6e8u: goto label_45d6e8;
        case 0x45d6ecu: goto label_45d6ec;
        case 0x45d6f0u: goto label_45d6f0;
        case 0x45d6f4u: goto label_45d6f4;
        case 0x45d6f8u: goto label_45d6f8;
        case 0x45d6fcu: goto label_45d6fc;
        case 0x45d700u: goto label_45d700;
        case 0x45d704u: goto label_45d704;
        case 0x45d708u: goto label_45d708;
        case 0x45d70cu: goto label_45d70c;
        case 0x45d710u: goto label_45d710;
        case 0x45d714u: goto label_45d714;
        case 0x45d718u: goto label_45d718;
        case 0x45d71cu: goto label_45d71c;
        case 0x45d720u: goto label_45d720;
        case 0x45d724u: goto label_45d724;
        case 0x45d728u: goto label_45d728;
        case 0x45d72cu: goto label_45d72c;
        case 0x45d730u: goto label_45d730;
        case 0x45d734u: goto label_45d734;
        case 0x45d738u: goto label_45d738;
        case 0x45d73cu: goto label_45d73c;
        case 0x45d740u: goto label_45d740;
        case 0x45d744u: goto label_45d744;
        case 0x45d748u: goto label_45d748;
        case 0x45d74cu: goto label_45d74c;
        case 0x45d750u: goto label_45d750;
        case 0x45d754u: goto label_45d754;
        case 0x45d758u: goto label_45d758;
        case 0x45d75cu: goto label_45d75c;
        case 0x45d760u: goto label_45d760;
        case 0x45d764u: goto label_45d764;
        case 0x45d768u: goto label_45d768;
        case 0x45d76cu: goto label_45d76c;
        case 0x45d770u: goto label_45d770;
        case 0x45d774u: goto label_45d774;
        case 0x45d778u: goto label_45d778;
        case 0x45d77cu: goto label_45d77c;
        case 0x45d780u: goto label_45d780;
        case 0x45d784u: goto label_45d784;
        case 0x45d788u: goto label_45d788;
        case 0x45d78cu: goto label_45d78c;
        case 0x45d790u: goto label_45d790;
        case 0x45d794u: goto label_45d794;
        case 0x45d798u: goto label_45d798;
        case 0x45d79cu: goto label_45d79c;
        case 0x45d7a0u: goto label_45d7a0;
        case 0x45d7a4u: goto label_45d7a4;
        case 0x45d7a8u: goto label_45d7a8;
        case 0x45d7acu: goto label_45d7ac;
        case 0x45d7b0u: goto label_45d7b0;
        case 0x45d7b4u: goto label_45d7b4;
        case 0x45d7b8u: goto label_45d7b8;
        case 0x45d7bcu: goto label_45d7bc;
        case 0x45d7c0u: goto label_45d7c0;
        case 0x45d7c4u: goto label_45d7c4;
        case 0x45d7c8u: goto label_45d7c8;
        case 0x45d7ccu: goto label_45d7cc;
        case 0x45d7d0u: goto label_45d7d0;
        case 0x45d7d4u: goto label_45d7d4;
        case 0x45d7d8u: goto label_45d7d8;
        case 0x45d7dcu: goto label_45d7dc;
        case 0x45d7e0u: goto label_45d7e0;
        case 0x45d7e4u: goto label_45d7e4;
        case 0x45d7e8u: goto label_45d7e8;
        case 0x45d7ecu: goto label_45d7ec;
        case 0x45d7f0u: goto label_45d7f0;
        case 0x45d7f4u: goto label_45d7f4;
        case 0x45d7f8u: goto label_45d7f8;
        case 0x45d7fcu: goto label_45d7fc;
        case 0x45d800u: goto label_45d800;
        case 0x45d804u: goto label_45d804;
        case 0x45d808u: goto label_45d808;
        case 0x45d80cu: goto label_45d80c;
        case 0x45d810u: goto label_45d810;
        case 0x45d814u: goto label_45d814;
        case 0x45d818u: goto label_45d818;
        case 0x45d81cu: goto label_45d81c;
        case 0x45d820u: goto label_45d820;
        case 0x45d824u: goto label_45d824;
        case 0x45d828u: goto label_45d828;
        case 0x45d82cu: goto label_45d82c;
        case 0x45d830u: goto label_45d830;
        case 0x45d834u: goto label_45d834;
        case 0x45d838u: goto label_45d838;
        case 0x45d83cu: goto label_45d83c;
        case 0x45d840u: goto label_45d840;
        case 0x45d844u: goto label_45d844;
        case 0x45d848u: goto label_45d848;
        case 0x45d84cu: goto label_45d84c;
        case 0x45d850u: goto label_45d850;
        case 0x45d854u: goto label_45d854;
        case 0x45d858u: goto label_45d858;
        case 0x45d85cu: goto label_45d85c;
        case 0x45d860u: goto label_45d860;
        case 0x45d864u: goto label_45d864;
        case 0x45d868u: goto label_45d868;
        case 0x45d86cu: goto label_45d86c;
        case 0x45d870u: goto label_45d870;
        case 0x45d874u: goto label_45d874;
        case 0x45d878u: goto label_45d878;
        case 0x45d87cu: goto label_45d87c;
        case 0x45d880u: goto label_45d880;
        case 0x45d884u: goto label_45d884;
        case 0x45d888u: goto label_45d888;
        case 0x45d88cu: goto label_45d88c;
        case 0x45d890u: goto label_45d890;
        case 0x45d894u: goto label_45d894;
        case 0x45d898u: goto label_45d898;
        case 0x45d89cu: goto label_45d89c;
        case 0x45d8a0u: goto label_45d8a0;
        case 0x45d8a4u: goto label_45d8a4;
        case 0x45d8a8u: goto label_45d8a8;
        case 0x45d8acu: goto label_45d8ac;
        case 0x45d8b0u: goto label_45d8b0;
        case 0x45d8b4u: goto label_45d8b4;
        case 0x45d8b8u: goto label_45d8b8;
        case 0x45d8bcu: goto label_45d8bc;
        case 0x45d8c0u: goto label_45d8c0;
        case 0x45d8c4u: goto label_45d8c4;
        case 0x45d8c8u: goto label_45d8c8;
        case 0x45d8ccu: goto label_45d8cc;
        case 0x45d8d0u: goto label_45d8d0;
        case 0x45d8d4u: goto label_45d8d4;
        case 0x45d8d8u: goto label_45d8d8;
        case 0x45d8dcu: goto label_45d8dc;
        case 0x45d8e0u: goto label_45d8e0;
        case 0x45d8e4u: goto label_45d8e4;
        case 0x45d8e8u: goto label_45d8e8;
        case 0x45d8ecu: goto label_45d8ec;
        case 0x45d8f0u: goto label_45d8f0;
        case 0x45d8f4u: goto label_45d8f4;
        case 0x45d8f8u: goto label_45d8f8;
        case 0x45d8fcu: goto label_45d8fc;
        case 0x45d900u: goto label_45d900;
        case 0x45d904u: goto label_45d904;
        case 0x45d908u: goto label_45d908;
        case 0x45d90cu: goto label_45d90c;
        case 0x45d910u: goto label_45d910;
        case 0x45d914u: goto label_45d914;
        case 0x45d918u: goto label_45d918;
        case 0x45d91cu: goto label_45d91c;
        case 0x45d920u: goto label_45d920;
        case 0x45d924u: goto label_45d924;
        case 0x45d928u: goto label_45d928;
        case 0x45d92cu: goto label_45d92c;
        case 0x45d930u: goto label_45d930;
        case 0x45d934u: goto label_45d934;
        case 0x45d938u: goto label_45d938;
        case 0x45d93cu: goto label_45d93c;
        case 0x45d940u: goto label_45d940;
        case 0x45d944u: goto label_45d944;
        case 0x45d948u: goto label_45d948;
        case 0x45d94cu: goto label_45d94c;
        case 0x45d950u: goto label_45d950;
        case 0x45d954u: goto label_45d954;
        case 0x45d958u: goto label_45d958;
        case 0x45d95cu: goto label_45d95c;
        case 0x45d960u: goto label_45d960;
        case 0x45d964u: goto label_45d964;
        case 0x45d968u: goto label_45d968;
        case 0x45d96cu: goto label_45d96c;
        case 0x45d970u: goto label_45d970;
        case 0x45d974u: goto label_45d974;
        case 0x45d978u: goto label_45d978;
        case 0x45d97cu: goto label_45d97c;
        case 0x45d980u: goto label_45d980;
        case 0x45d984u: goto label_45d984;
        case 0x45d988u: goto label_45d988;
        case 0x45d98cu: goto label_45d98c;
        case 0x45d990u: goto label_45d990;
        case 0x45d994u: goto label_45d994;
        case 0x45d998u: goto label_45d998;
        case 0x45d99cu: goto label_45d99c;
        case 0x45d9a0u: goto label_45d9a0;
        case 0x45d9a4u: goto label_45d9a4;
        case 0x45d9a8u: goto label_45d9a8;
        case 0x45d9acu: goto label_45d9ac;
        case 0x45d9b0u: goto label_45d9b0;
        case 0x45d9b4u: goto label_45d9b4;
        case 0x45d9b8u: goto label_45d9b8;
        case 0x45d9bcu: goto label_45d9bc;
        case 0x45d9c0u: goto label_45d9c0;
        case 0x45d9c4u: goto label_45d9c4;
        case 0x45d9c8u: goto label_45d9c8;
        case 0x45d9ccu: goto label_45d9cc;
        case 0x45d9d0u: goto label_45d9d0;
        case 0x45d9d4u: goto label_45d9d4;
        case 0x45d9d8u: goto label_45d9d8;
        case 0x45d9dcu: goto label_45d9dc;
        case 0x45d9e0u: goto label_45d9e0;
        case 0x45d9e4u: goto label_45d9e4;
        case 0x45d9e8u: goto label_45d9e8;
        case 0x45d9ecu: goto label_45d9ec;
        case 0x45d9f0u: goto label_45d9f0;
        case 0x45d9f4u: goto label_45d9f4;
        case 0x45d9f8u: goto label_45d9f8;
        case 0x45d9fcu: goto label_45d9fc;
        case 0x45da00u: goto label_45da00;
        case 0x45da04u: goto label_45da04;
        case 0x45da08u: goto label_45da08;
        case 0x45da0cu: goto label_45da0c;
        case 0x45da10u: goto label_45da10;
        case 0x45da14u: goto label_45da14;
        case 0x45da18u: goto label_45da18;
        case 0x45da1cu: goto label_45da1c;
        case 0x45da20u: goto label_45da20;
        case 0x45da24u: goto label_45da24;
        case 0x45da28u: goto label_45da28;
        case 0x45da2cu: goto label_45da2c;
        case 0x45da30u: goto label_45da30;
        case 0x45da34u: goto label_45da34;
        case 0x45da38u: goto label_45da38;
        case 0x45da3cu: goto label_45da3c;
        case 0x45da40u: goto label_45da40;
        case 0x45da44u: goto label_45da44;
        case 0x45da48u: goto label_45da48;
        case 0x45da4cu: goto label_45da4c;
        case 0x45da50u: goto label_45da50;
        case 0x45da54u: goto label_45da54;
        case 0x45da58u: goto label_45da58;
        case 0x45da5cu: goto label_45da5c;
        case 0x45da60u: goto label_45da60;
        case 0x45da64u: goto label_45da64;
        case 0x45da68u: goto label_45da68;
        case 0x45da6cu: goto label_45da6c;
        case 0x45da70u: goto label_45da70;
        case 0x45da74u: goto label_45da74;
        case 0x45da78u: goto label_45da78;
        case 0x45da7cu: goto label_45da7c;
        case 0x45da80u: goto label_45da80;
        case 0x45da84u: goto label_45da84;
        case 0x45da88u: goto label_45da88;
        case 0x45da8cu: goto label_45da8c;
        case 0x45da90u: goto label_45da90;
        case 0x45da94u: goto label_45da94;
        case 0x45da98u: goto label_45da98;
        case 0x45da9cu: goto label_45da9c;
        case 0x45daa0u: goto label_45daa0;
        case 0x45daa4u: goto label_45daa4;
        case 0x45daa8u: goto label_45daa8;
        case 0x45daacu: goto label_45daac;
        case 0x45dab0u: goto label_45dab0;
        case 0x45dab4u: goto label_45dab4;
        case 0x45dab8u: goto label_45dab8;
        case 0x45dabcu: goto label_45dabc;
        default: break;
    }

    ctx->pc = 0x45d5d8u;

label_45d5d8:
    // 0x45d5d8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x45d5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_45d5dc:
    // 0x45d5dc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x45d5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_45d5e0:
    // 0x45d5e0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x45d5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_45d5e4:
    // 0x45d5e4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x45d5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_45d5e8:
    // 0x45d5e8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x45d5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_45d5ec:
    // 0x45d5ec: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x45d5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_45d5f0:
    // 0x45d5f0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x45d5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_45d5f4:
    // 0x45d5f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x45d5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_45d5f8:
    // 0x45d5f8: 0xc1171d0  jal         func_45C740
label_45d5fc:
    if (ctx->pc == 0x45D5FCu) {
        ctx->pc = 0x45D5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D5F8u;
        // 0x45d5fc: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D600u;
        goto label_45d600;
    }
    ctx->pc = 0x45D5F8u;
    SET_GPR_U32(ctx, 31, 0x45D600u);
    ctx->pc = 0x45D5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D5F8u;
    // 0x45d5fc: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C740u, 0x45D5F8u, 0x45D600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D600u;
label_45d600:
    // 0x45d600: 0xc117230  jal         func_45C8C0
label_45d604:
    if (ctx->pc == 0x45D604u) {
        ctx->pc = 0x45D604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D600u;
        // 0x45d604: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D608u;
        goto label_45d608;
    }
    ctx->pc = 0x45D600u;
    SET_GPR_U32(ctx, 31, 0x45D608u);
    ctx->pc = 0x45D604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D600u;
    // 0x45d604: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x45D600u, 0x45D608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D608u;
label_45d608:
    // 0x45d608: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x45d608u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d60c:
    // 0x45d60c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x45d60cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_45d610:
    // 0x45d610: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x45d610u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_45d614:
    // 0x45d614: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x45d614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_45d618:
    // 0x45d618: 0x40f809  jalr        $v0
label_45d61c:
    if (ctx->pc == 0x45D61Cu) {
        ctx->pc = 0x45D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D618u;
        // 0x45d61c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D620u;
        goto label_45d620;
    }
    ctx->pc = 0x45D618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45D620u);
        ctx->pc = 0x45D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D618u;
        // 0x45d61c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D618u, 0x45D620u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45D620u;
label_45d620:
    // 0x45d620: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x45d620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_45d624:
    // 0x45d624: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45d624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d628:
    // 0x45d628: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45d628u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_45d62c:
    // 0x45d62c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x45d62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45d630:
    // 0x45d630: 0x40f809  jalr        $v0
label_45d634:
    if (ctx->pc == 0x45D634u) {
        ctx->pc = 0x45D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D630u;
        // 0x45d634: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D638u;
        goto label_45d638;
    }
    ctx->pc = 0x45D630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45D638u);
        ctx->pc = 0x45D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D630u;
        // 0x45d634: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D630u, 0x45D638u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45D638u;
label_45d638:
    // 0x45d638: 0x3c06696e  lui         $a2, 0x696E
    ctx->pc = 0x45d638u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26990 << 16));
label_45d63c:
    // 0x45d63c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x45d63cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d640:
    // 0x45d640: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45d640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45d644:
    // 0x45d644: 0xc0fa3ee  jal         func_3E8FB8
label_45d648:
    if (ctx->pc == 0x45D648u) {
        ctx->pc = 0x45D648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D644u;
        // 0x45d648: 0x34c6676d  ori         $a2, $a2, 0x676D (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26477);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D64Cu;
        goto label_45d64c;
    }
    ctx->pc = 0x45D644u;
    SET_GPR_U32(ctx, 31, 0x45D64Cu);
    ctx->pc = 0x45D648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D644u;
    // 0x45d648: 0x34c6676d  ori         $a2, $a2, 0x676D (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26477);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E8FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E8FB8u, 0x45D644u, 0x45D64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D64Cu;
label_45d64c:
    // 0x45d64c: 0xae6200ac  sw          $v0, 0xAC($s3)
    ctx->pc = 0x45d64cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 172), GPR_U32(ctx, 2));
label_45d650:
    // 0x45d650: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x45d650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_45d654:
    // 0x45d654: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x45d654u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_45d658:
    // 0x45d658: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x45d658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_45d65c:
    // 0x45d65c: 0x40f809  jalr        $v0
label_45d660:
    if (ctx->pc == 0x45D660u) {
        ctx->pc = 0x45D660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D65Cu;
        // 0x45d660: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D664u;
        goto label_45d664;
    }
    ctx->pc = 0x45D65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45D664u);
        ctx->pc = 0x45D660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D65Cu;
        // 0x45d660: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D65Cu, 0x45D664u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45D664u;
label_45d664:
    // 0x45d664: 0xc115ca4  jal         func_457290
label_45d668:
    if (ctx->pc == 0x45D668u) {
        ctx->pc = 0x45D668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D664u;
        // 0x45d668: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D66Cu;
        goto label_45d66c;
    }
    ctx->pc = 0x45D664u;
    SET_GPR_U32(ctx, 31, 0x45D66Cu);
    ctx->pc = 0x45D668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D664u;
    // 0x45d668: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457290u, 0x45D664u, 0x45D66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D66Cu;
label_45d66c:
    // 0x45d66c: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x45d66cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45d670:
    // 0x45d670: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x45d670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45d674:
    // 0x45d674: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x45d674u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d678:
    // 0x45d678: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45d678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45d67c:
    // 0x45d67c: 0xc1eb53a  jal         func_7AD4E8
label_45d680:
    if (ctx->pc == 0x45D680u) {
        ctx->pc = 0x45D680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D67Cu;
        // 0x45d680: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D684u;
        goto label_45d684;
    }
    ctx->pc = 0x45D67Cu;
    SET_GPR_U32(ctx, 31, 0x45D684u);
    ctx->pc = 0x45D680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D67Cu;
    // 0x45d680: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x45D67Cu, 0x45D684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D684u;
label_45d684:
    // 0x45d684: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x45d684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_45d688:
    // 0x45d688: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x45d688u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_45d68c:
    // 0x45d68c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x45d68cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_45d690:
    // 0x45d690: 0x40f809  jalr        $v0
label_45d694:
    if (ctx->pc == 0x45D694u) {
        ctx->pc = 0x45D694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D690u;
        // 0x45d694: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D698u;
        goto label_45d698;
    }
    ctx->pc = 0x45D690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45D698u);
        ctx->pc = 0x45D694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D690u;
        // 0x45d694: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D690u, 0x45D698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45D698u;
label_45d698:
    // 0x45d698: 0x5040002b  beql        $v0, $zero, . + 4 + (0x2B << 2)
label_45d69c:
    if (ctx->pc == 0x45D69Cu) {
        ctx->pc = 0x45D69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D698u;
        // 0x45d69c: 0x83a40000  lb          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D6A0u;
        goto label_45d6a0;
    }
    ctx->pc = 0x45D698u;
    {
        const bool branch_taken_0x45d698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45d698) {
            ctx->pc = 0x45D69Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45D698u;
            // 0x45d69c: 0x83a40000  lb          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45D748u;
            goto label_45d748;
        }
    }
    ctx->pc = 0x45D6A0u;
label_45d6a0:
    // 0x45d6a0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x45d6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_45d6a4:
    // 0x45d6a4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x45d6a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_45d6a8:
    // 0x45d6a8: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x45d6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_45d6ac:
    // 0x45d6ac: 0x40f809  jalr        $v0
label_45d6b0:
    if (ctx->pc == 0x45D6B0u) {
        ctx->pc = 0x45D6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D6ACu;
        // 0x45d6b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D6B4u;
        goto label_45d6b4;
    }
    ctx->pc = 0x45D6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45D6B4u);
        ctx->pc = 0x45D6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D6ACu;
        // 0x45d6b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D6ACu, 0x45D6B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45D6B4u;
label_45d6b4:
    // 0x45d6b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45d6b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d6b8:
    // 0x45d6b8: 0x5200001a  beql        $s0, $zero, . + 4 + (0x1A << 2)
label_45d6bc:
    if (ctx->pc == 0x45D6BCu) {
        ctx->pc = 0x45D6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D6B8u;
        // 0x45d6bc: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D6C0u;
        goto label_45d6c0;
    }
    ctx->pc = 0x45D6B8u;
    {
        const bool branch_taken_0x45d6b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x45d6b8) {
            ctx->pc = 0x45D6BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45D6B8u;
            // 0x45d6bc: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45D724u;
            goto label_45d724;
        }
    }
    ctx->pc = 0x45D6C0u;
label_45d6c0:
    // 0x45d6c0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x45d6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45d6c4:
    // 0x45d6c4: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x45d6c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_45d6c8:
    // 0x45d6c8: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x45d6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_45d6cc:
    // 0x45d6cc: 0x40f809  jalr        $v0
label_45d6d0:
    if (ctx->pc == 0x45D6D0u) {
        ctx->pc = 0x45D6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D6CCu;
        // 0x45d6d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D6D4u;
        goto label_45d6d4;
    }
    ctx->pc = 0x45D6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45D6D4u);
        ctx->pc = 0x45D6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D6CCu;
        // 0x45d6d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D6CCu, 0x45D6D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45D6D4u;
label_45d6d4:
    // 0x45d6d4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x45d6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_45d6d8:
    // 0x45d6d8: 0x84640250  lh          $a0, 0x250($v1)
    ctx->pc = 0x45d6d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 592)));
label_45d6dc:
    // 0x45d6dc: 0x8c650254  lw          $a1, 0x254($v1)
    ctx->pc = 0x45d6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 596)));
label_45d6e0:
    // 0x45d6e0: 0xa0f809  jalr        $a1
label_45d6e4:
    if (ctx->pc == 0x45D6E4u) {
        ctx->pc = 0x45D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D6E0u;
        // 0x45d6e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D6E8u;
        goto label_45d6e8;
    }
    ctx->pc = 0x45D6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45D6E8u);
        ctx->pc = 0x45D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D6E0u;
        // 0x45d6e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D6E0u, 0x45D6E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45D6E8u;
label_45d6e8:
    // 0x45d6e8: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x45d6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_45d6ec:
    // 0x45d6ec: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x45d6ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
label_45d6f0:
    // 0x45d6f0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x45d6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45d6f4:
    // 0x45d6f4: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x45d6f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_45d6f8:
    // 0x45d6f8: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x45d6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_45d6fc:
    // 0x45d6fc: 0x40f809  jalr        $v0
label_45d700:
    if (ctx->pc == 0x45D700u) {
        ctx->pc = 0x45D700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D6FCu;
        // 0x45d700: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D704u;
        goto label_45d704;
    }
    ctx->pc = 0x45D6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45D704u);
        ctx->pc = 0x45D700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D6FCu;
        // 0x45d700: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D6FCu, 0x45D704u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45D704u;
label_45d704:
    // 0x45d704: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x45d704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_45d708:
    // 0x45d708: 0x84640250  lh          $a0, 0x250($v1)
    ctx->pc = 0x45d708u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 592)));
label_45d70c:
    // 0x45d70c: 0x8c650254  lw          $a1, 0x254($v1)
    ctx->pc = 0x45d70cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 596)));
label_45d710:
    // 0x45d710: 0xa0f809  jalr        $a1
label_45d714:
    if (ctx->pc == 0x45D714u) {
        ctx->pc = 0x45D714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D710u;
        // 0x45d714: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D718u;
        goto label_45d718;
    }
    ctx->pc = 0x45D710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45D718u);
        ctx->pc = 0x45D714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D710u;
        // 0x45d714: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D710u, 0x45D718u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45D718u;
label_45d718:
    // 0x45d718: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x45d718u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
label_45d71c:
    // 0x45d71c: 0x10000009  b           . + 4 + (0x9 << 2)
label_45d720:
    if (ctx->pc == 0x45D720u) {
        ctx->pc = 0x45D720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D71Cu;
        // 0x45d720: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D724u;
        goto label_45d724;
    }
    ctx->pc = 0x45D71Cu;
    {
        const bool branch_taken_0x45d71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45D720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D71Cu;
        // 0x45d720: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d71c) {
            ctx->pc = 0x45D744u;
            goto label_45d744;
        }
    }
    ctx->pc = 0x45D724u;
label_45d724:
    // 0x45d724: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x45d724u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_45d728:
    // 0x45d728: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x45d728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_45d72c:
    // 0x45d72c: 0x40f809  jalr        $v0
label_45d730:
    if (ctx->pc == 0x45D730u) {
        ctx->pc = 0x45D730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D72Cu;
        // 0x45d730: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D734u;
        goto label_45d734;
    }
    ctx->pc = 0x45D72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45D734u);
        ctx->pc = 0x45D730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D72Cu;
        // 0x45d730: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D72Cu, 0x45D734u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45D734u;
label_45d734:
    // 0x45d734: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x45d734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d738:
    // 0x45d738: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x45d738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45d73c:
    // 0x45d73c: 0xc117104  jal         func_45C410
label_45d740:
    if (ctx->pc == 0x45D740u) {
        ctx->pc = 0x45D740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D73Cu;
        // 0x45d740: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D744u;
        goto label_45d744;
    }
    ctx->pc = 0x45D73Cu;
    SET_GPR_U32(ctx, 31, 0x45D744u);
    ctx->pc = 0x45D740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D73Cu;
    // 0x45d740: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x45D73Cu, 0x45D744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D744u;
label_45d744:
    // 0x45d744: 0x83a40000  lb          $a0, 0x0($sp)
    ctx->pc = 0x45d744u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_45d748:
    // 0x45d748: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_45d74c:
    if (ctx->pc == 0x45D74Cu) {
        ctx->pc = 0x45D74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D748u;
        // 0x45d74c: 0x93a70000  lbu         $a3, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D750u;
        goto label_45d750;
    }
    ctx->pc = 0x45D748u;
    {
        const bool branch_taken_0x45d748 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x45D74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D748u;
        // 0x45d74c: 0x93a70000  lbu         $a3, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d748) {
            ctx->pc = 0x45D7A0u;
            goto label_45d7a0;
        }
    }
    ctx->pc = 0x45D750u;
label_45d750:
    // 0x45d750: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x45d750u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_45d754:
    // 0x45d754: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x45d754u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_45d758:
    // 0x45d758: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x45d758u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_45d75c:
    // 0x45d75c: 0x31603  sra         $v0, $v1, 24
    ctx->pc = 0x45d75cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 24));
label_45d760:
    // 0x45d760: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x45d760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_45d764:
    // 0x45d764: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x45d764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_45d768:
    // 0x45d768: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x45d768u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_45d76c:
    // 0x45d76c: 0x28420061  slti        $v0, $v0, 0x61
    ctx->pc = 0x45d76cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)97) ? 1 : 0);
label_45d770:
    // 0x45d770: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_45d774:
    if (ctx->pc == 0x45D774u) {
        ctx->pc = 0x45D774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D770u;
        // 0x45d774: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D778u;
        goto label_45d778;
    }
    ctx->pc = 0x45D770u;
    {
        const bool branch_taken_0x45d770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45D774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D770u;
        // 0x45d774: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d770) {
            ctx->pc = 0x45D7A4u;
            goto label_45d7a4;
        }
    }
    ctx->pc = 0x45D778u;
label_45d778:
    // 0x45d778: 0x31603  sra         $v0, $v1, 24
    ctx->pc = 0x45d778u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 24));
label_45d77c:
    // 0x45d77c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x45d77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_45d780:
    // 0x45d780: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x45d780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_45d784:
    // 0x45d784: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x45d784u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_45d788:
    // 0x45d788: 0x2842007b  slti        $v0, $v0, 0x7B
    ctx->pc = 0x45d788u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)123) ? 1 : 0);
label_45d78c:
    // 0x45d78c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_45d790:
    if (ctx->pc == 0x45D790u) {
        ctx->pc = 0x45D790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D78Cu;
        // 0x45d790: 0x31603  sra         $v0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D794u;
        goto label_45d794;
    }
    ctx->pc = 0x45D78Cu;
    {
        const bool branch_taken_0x45d78c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45D790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D78Cu;
        // 0x45d790: 0x31603  sra         $v0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d78c) {
            ctx->pc = 0x45D7A0u;
            goto label_45d7a0;
        }
    }
    ctx->pc = 0x45D794u;
label_45d794:
    // 0x45d794: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x45d794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_45d798:
    // 0x45d798: 0x1000000c  b           . + 4 + (0xC << 2)
label_45d79c:
    if (ctx->pc == 0x45D79Cu) {
        ctx->pc = 0x45D79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D798u;
        // 0x45d79c: 0x3046df00  andi        $a2, $v0, 0xDF00 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)57088);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D7A0u;
        goto label_45d7a0;
    }
    ctx->pc = 0x45D798u;
    {
        const bool branch_taken_0x45d798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45D79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D798u;
        // 0x45d79c: 0x3046df00  andi        $a2, $v0, 0xDF00 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)57088);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d798) {
            ctx->pc = 0x45D7CCu;
            goto label_45d7cc;
        }
    }
    ctx->pc = 0x45D7A0u;
label_45d7a0:
    // 0x45d7a0: 0x71600  sll         $v0, $a3, 24
    ctx->pc = 0x45d7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
label_45d7a4:
    // 0x45d7a4: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x45d7a4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
label_45d7a8:
    // 0x45d7a8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_45d7ac:
    if (ctx->pc == 0x45D7ACu) {
        ctx->pc = 0x45D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D7A8u;
        // 0x45d7ac: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D7B0u;
        goto label_45d7b0;
    }
    ctx->pc = 0x45D7A8u;
    {
        const bool branch_taken_0x45d7a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x45D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D7A8u;
        // 0x45d7ac: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d7a8) {
            ctx->pc = 0x45D7C8u;
            goto label_45d7c8;
        }
    }
    ctx->pc = 0x45D7B0u;
label_45d7b0:
    // 0x45d7b0: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x45d7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_45d7b4:
    // 0x45d7b4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x45d7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_45d7b8:
    // 0x45d7b8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x45d7b8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_45d7bc:
    // 0x45d7bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x45d7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_45d7c0:
    // 0x45d7c0: 0x10000002  b           . + 4 + (0x2 << 2)
label_45d7c4:
    if (ctx->pc == 0x45D7C4u) {
        ctx->pc = 0x45D7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D7C0u;
        // 0x45d7c4: 0x3046ff00  andi        $a2, $v0, 0xFF00 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D7C8u;
        goto label_45d7c8;
    }
    ctx->pc = 0x45D7C0u;
    {
        const bool branch_taken_0x45d7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45D7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D7C0u;
        // 0x45d7c4: 0x3046ff00  andi        $a2, $v0, 0xFF00 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d7c0) {
            ctx->pc = 0x45D7CCu;
            goto label_45d7cc;
        }
    }
    ctx->pc = 0x45D7C8u;
label_45d7c8:
    // 0x45d7c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45d7c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45d7cc:
    // 0x45d7cc: 0x12200024  beqz        $s1, . + 4 + (0x24 << 2)
label_45d7d0:
    if (ctx->pc == 0x45D7D0u) {
        ctx->pc = 0x45D7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D7CCu;
        // 0x45d7d0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D7D4u;
        goto label_45d7d4;
    }
    ctx->pc = 0x45D7CCu;
    {
        const bool branch_taken_0x45d7cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x45D7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D7CCu;
        // 0x45d7d0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d7cc) {
            ctx->pc = 0x45D860u;
            goto label_45d860;
        }
    }
    ctx->pc = 0x45D7D4u;
label_45d7d4:
    // 0x45d7d4: 0x82240000  lb          $a0, 0x0($s1)
    ctx->pc = 0x45d7d4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_45d7d8:
    // 0x45d7d8: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_45d7dc:
    if (ctx->pc == 0x45D7DCu) {
        ctx->pc = 0x45D7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D7D8u;
        // 0x45d7dc: 0x92250000  lbu         $a1, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D7E0u;
        goto label_45d7e0;
    }
    ctx->pc = 0x45D7D8u;
    {
        const bool branch_taken_0x45d7d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x45D7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D7D8u;
        // 0x45d7dc: 0x92250000  lbu         $a1, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d7d8) {
            ctx->pc = 0x45D830u;
            goto label_45d830;
        }
    }
    ctx->pc = 0x45D7E0u;
label_45d7e0:
    // 0x45d7e0: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x45d7e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_45d7e4:
    // 0x45d7e4: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x45d7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_45d7e8:
    // 0x45d7e8: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x45d7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_45d7ec:
    // 0x45d7ec: 0x31603  sra         $v0, $v1, 24
    ctx->pc = 0x45d7ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 24));
label_45d7f0:
    // 0x45d7f0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x45d7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_45d7f4:
    // 0x45d7f4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x45d7f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_45d7f8:
    // 0x45d7f8: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x45d7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_45d7fc:
    // 0x45d7fc: 0x28420041  slti        $v0, $v0, 0x41
    ctx->pc = 0x45d7fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
label_45d800:
    // 0x45d800: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_45d804:
    if (ctx->pc == 0x45D804u) {
        ctx->pc = 0x45D804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D800u;
        // 0x45d804: 0x31603  sra         $v0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D808u;
        goto label_45d808;
    }
    ctx->pc = 0x45D800u;
    {
        const bool branch_taken_0x45d800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45D804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D800u;
        // 0x45d804: 0x31603  sra         $v0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d800) {
            ctx->pc = 0x45D830u;
            goto label_45d830;
        }
    }
    ctx->pc = 0x45D808u;
label_45d808:
    // 0x45d808: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x45d808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_45d80c:
    // 0x45d80c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x45d80cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_45d810:
    // 0x45d810: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x45d810u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_45d814:
    // 0x45d814: 0x2842005b  slti        $v0, $v0, 0x5B
    ctx->pc = 0x45d814u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)91) ? 1 : 0);
label_45d818:
    // 0x45d818: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_45d81c:
    if (ctx->pc == 0x45D81Cu) {
        ctx->pc = 0x45D81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D818u;
        // 0x45d81c: 0x31603  sra         $v0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D820u;
        goto label_45d820;
    }
    ctx->pc = 0x45D818u;
    {
        const bool branch_taken_0x45d818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45D81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D818u;
        // 0x45d81c: 0x31603  sra         $v0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d818) {
            ctx->pc = 0x45D830u;
            goto label_45d830;
        }
    }
    ctx->pc = 0x45D820u;
label_45d820:
    // 0x45d820: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x45d820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_45d824:
    // 0x45d824: 0x3042ff00  andi        $v0, $v0, 0xFF00
    ctx->pc = 0x45d824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
label_45d828:
    // 0x45d828: 0x1000000d  b           . + 4 + (0xD << 2)
label_45d82c:
    if (ctx->pc == 0x45D82Cu) {
        ctx->pc = 0x45D82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D828u;
        // 0x45d82c: 0x34432000  ori         $v1, $v0, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D830u;
        goto label_45d830;
    }
    ctx->pc = 0x45D828u;
    {
        const bool branch_taken_0x45d828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45D82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D828u;
        // 0x45d82c: 0x34432000  ori         $v1, $v0, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d828) {
            ctx->pc = 0x45D860u;
            goto label_45d860;
        }
    }
    ctx->pc = 0x45D830u;
label_45d830:
    // 0x45d830: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
label_45d834:
    if (ctx->pc == 0x45D834u) {
        ctx->pc = 0x45D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D830u;
        // 0x45d834: 0x51600  sll         $v0, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D838u;
        goto label_45d838;
    }
    ctx->pc = 0x45D830u;
    {
        const bool branch_taken_0x45d830 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x45D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D830u;
        // 0x45d834: 0x51600  sll         $v0, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d830) {
            ctx->pc = 0x45D85Cu;
            goto label_45d85c;
        }
    }
    ctx->pc = 0x45D838u;
label_45d838:
    // 0x45d838: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x45d838u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
label_45d83c:
    // 0x45d83c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_45d840:
    if (ctx->pc == 0x45D840u) {
        ctx->pc = 0x45D840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D83Cu;
        // 0x45d840: 0x31a00  sll         $v1, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D844u;
        goto label_45d844;
    }
    ctx->pc = 0x45D83Cu;
    {
        const bool branch_taken_0x45d83c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x45D840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D83Cu;
        // 0x45d840: 0x31a00  sll         $v1, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d83c) {
            ctx->pc = 0x45D85Cu;
            goto label_45d85c;
        }
    }
    ctx->pc = 0x45D844u;
label_45d844:
    // 0x45d844: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x45d844u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_45d848:
    // 0x45d848: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x45d848u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_45d84c:
    // 0x45d84c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x45d84cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_45d850:
    // 0x45d850: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x45d850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_45d854:
    // 0x45d854: 0x10000002  b           . + 4 + (0x2 << 2)
label_45d858:
    if (ctx->pc == 0x45D858u) {
        ctx->pc = 0x45D858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D854u;
        // 0x45d858: 0x3043ff00  andi        $v1, $v0, 0xFF00 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D85Cu;
        goto label_45d85c;
    }
    ctx->pc = 0x45D854u;
    {
        const bool branch_taken_0x45d854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45D858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D854u;
        // 0x45d858: 0x3043ff00  andi        $v1, $v0, 0xFF00 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d854) {
            ctx->pc = 0x45D860u;
            goto label_45d860;
        }
    }
    ctx->pc = 0x45D85Cu;
label_45d85c:
    // 0x45d85c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x45d85cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45d860:
    // 0x45d860: 0x52200014  beql        $s1, $zero, . + 4 + (0x14 << 2)
label_45d864:
    if (ctx->pc == 0x45D864u) {
        ctx->pc = 0x45D864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D860u;
        // 0x45d864: 0x31c00  sll         $v1, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D868u;
        goto label_45d868;
    }
    ctx->pc = 0x45D860u;
    {
        const bool branch_taken_0x45d860 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x45d860) {
            ctx->pc = 0x45D864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45D860u;
            // 0x45d864: 0x31c00  sll         $v1, $v1, 16 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45D8B4u;
            goto label_45d8b4;
        }
    }
    ctx->pc = 0x45D868u;
label_45d868:
    // 0x45d868: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x45d868u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_45d86c:
    // 0x45d86c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_45d870:
    if (ctx->pc == 0x45D870u) {
        ctx->pc = 0x45D870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D86Cu;
        // 0x45d870: 0x92250000  lbu         $a1, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D874u;
        goto label_45d874;
    }
    ctx->pc = 0x45D86Cu;
    {
        const bool branch_taken_0x45d86c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45D870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D86Cu;
        // 0x45d870: 0x92250000  lbu         $a1, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d86c) {
            ctx->pc = 0x45D88Cu;
            goto label_45d88c;
        }
    }
    ctx->pc = 0x45D874u;
label_45d874:
    // 0x45d874: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x45d874u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_45d878:
    // 0x45d878: 0x28820041  slti        $v0, $a0, 0x41
    ctx->pc = 0x45d878u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)65) ? 1 : 0);
label_45d87c:
    // 0x45d87c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_45d880:
    if (ctx->pc == 0x45D880u) {
        ctx->pc = 0x45D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D87Cu;
        // 0x45d880: 0x2882005b  slti        $v0, $a0, 0x5B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)91) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D884u;
        goto label_45d884;
    }
    ctx->pc = 0x45D87Cu;
    {
        const bool branch_taken_0x45d87c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D87Cu;
        // 0x45d880: 0x2882005b  slti        $v0, $a0, 0x5B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)91) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d87c) {
            ctx->pc = 0x45D88Cu;
            goto label_45d88c;
        }
    }
    ctx->pc = 0x45D884u;
label_45d884:
    // 0x45d884: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_45d888:
    if (ctx->pc == 0x45D888u) {
        ctx->pc = 0x45D888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D884u;
        // 0x45d888: 0x34820020  ori         $v0, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D88Cu;
        goto label_45d88c;
    }
    ctx->pc = 0x45D884u;
    {
        const bool branch_taken_0x45d884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45D888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D884u;
        // 0x45d888: 0x34820020  ori         $v0, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d884) {
            ctx->pc = 0x45D8A4u;
            goto label_45d8a4;
        }
    }
    ctx->pc = 0x45D88Cu;
label_45d88c:
    // 0x45d88c: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
label_45d890:
    if (ctx->pc == 0x45D890u) {
        ctx->pc = 0x45D890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D88Cu;
        // 0x45d890: 0x51600  sll         $v0, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D894u;
        goto label_45d894;
    }
    ctx->pc = 0x45D88Cu;
    {
        const bool branch_taken_0x45d88c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x45D890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D88Cu;
        // 0x45d890: 0x51600  sll         $v0, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d88c) {
            ctx->pc = 0x45D8B0u;
            goto label_45d8b0;
        }
    }
    ctx->pc = 0x45D894u;
label_45d894:
    // 0x45d894: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x45d894u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
label_45d898:
    // 0x45d898: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_45d89c:
    if (ctx->pc == 0x45D89Cu) {
        ctx->pc = 0x45D89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D898u;
        // 0x45d89c: 0x31c00  sll         $v1, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D8A0u;
        goto label_45d8a0;
    }
    ctx->pc = 0x45D898u;
    {
        const bool branch_taken_0x45d898 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45d898) {
            ctx->pc = 0x45D89Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45D898u;
            // 0x45d89c: 0x31c00  sll         $v1, $v1, 16 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45D8B4u;
            goto label_45d8b4;
        }
    }
    ctx->pc = 0x45D8A0u;
label_45d8a0:
    // 0x45d8a0: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x45d8a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_45d8a4:
    // 0x45d8a4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x45d8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_45d8a8:
    // 0x45d8a8: 0x10000002  b           . + 4 + (0x2 << 2)
label_45d8ac:
    if (ctx->pc == 0x45D8ACu) {
        ctx->pc = 0x45D8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D8A8u;
        // 0x45d8ac: 0x21c00  sll         $v1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D8B0u;
        goto label_45d8b0;
    }
    ctx->pc = 0x45D8A8u;
    {
        const bool branch_taken_0x45d8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45D8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D8A8u;
        // 0x45d8ac: 0x21c00  sll         $v1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d8a8) {
            ctx->pc = 0x45D8B4u;
            goto label_45d8b4;
        }
    }
    ctx->pc = 0x45D8B0u;
label_45d8b0:
    // 0x45d8b0: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x45d8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_45d8b4:
    // 0x45d8b4: 0x10e00007  beqz        $a3, . + 4 + (0x7 << 2)
label_45d8b8:
    if (ctx->pc == 0x45D8B8u) {
        ctx->pc = 0x45D8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D8B4u;
        // 0x45d8b8: 0x93a40001  lbu         $a0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D8BCu;
        goto label_45d8bc;
    }
    ctx->pc = 0x45D8B4u;
    {
        const bool branch_taken_0x45d8b4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x45D8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D8B4u;
        // 0x45d8b8: 0x93a40001  lbu         $a0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d8b4) {
            ctx->pc = 0x45D8D4u;
            goto label_45d8d4;
        }
    }
    ctx->pc = 0x45D8BCu;
label_45d8bc:
    // 0x45d8bc: 0x28820061  slti        $v0, $a0, 0x61
    ctx->pc = 0x45d8bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)97) ? 1 : 0);
label_45d8c0:
    // 0x45d8c0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_45d8c4:
    if (ctx->pc == 0x45D8C4u) {
        ctx->pc = 0x45D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D8C0u;
        // 0x45d8c4: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D8C8u;
        goto label_45d8c8;
    }
    ctx->pc = 0x45D8C0u;
    {
        const bool branch_taken_0x45d8c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D8C0u;
        // 0x45d8c4: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d8c0) {
            ctx->pc = 0x45D8D8u;
            goto label_45d8d8;
        }
    }
    ctx->pc = 0x45D8C8u;
label_45d8c8:
    // 0x45d8c8: 0x2882007b  slti        $v0, $a0, 0x7B
    ctx->pc = 0x45d8c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)123) ? 1 : 0);
label_45d8cc:
    // 0x45d8cc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_45d8d0:
    if (ctx->pc == 0x45D8D0u) {
        ctx->pc = 0x45D8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D8CCu;
        // 0x45d8d0: 0x308200df  andi        $v0, $a0, 0xDF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)223);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D8D4u;
        goto label_45d8d4;
    }
    ctx->pc = 0x45D8CCu;
    {
        const bool branch_taken_0x45d8cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45D8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D8CCu;
        // 0x45d8d0: 0x308200df  andi        $v0, $a0, 0xDF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)223);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d8cc) {
            ctx->pc = 0x45D8E4u;
            goto label_45d8e4;
        }
    }
    ctx->pc = 0x45D8D4u;
label_45d8d4:
    // 0x45d8d4: 0x71600  sll         $v0, $a3, 24
    ctx->pc = 0x45d8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
label_45d8d8:
    // 0x45d8d8: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x45d8d8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
label_45d8dc:
    // 0x45d8dc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_45d8e0:
    if (ctx->pc == 0x45D8E0u) {
        ctx->pc = 0x45D8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D8DCu;
        // 0x45d8e0: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D8E4u;
        goto label_45d8e4;
    }
    ctx->pc = 0x45D8DCu;
    {
        const bool branch_taken_0x45d8dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x45D8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D8DCu;
        // 0x45d8e0: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d8dc) {
            ctx->pc = 0x45D8F0u;
            goto label_45d8f0;
        }
    }
    ctx->pc = 0x45D8E4u;
label_45d8e4:
    // 0x45d8e4: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x45d8e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
label_45d8e8:
    // 0x45d8e8: 0x10000002  b           . + 4 + (0x2 << 2)
label_45d8ec:
    if (ctx->pc == 0x45D8ECu) {
        ctx->pc = 0x45D8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D8E8u;
        // 0x45d8ec: 0x623021  addu        $a2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D8F0u;
        goto label_45d8f0;
    }
    ctx->pc = 0x45D8E8u;
    {
        const bool branch_taken_0x45d8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45D8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D8E8u;
        // 0x45d8ec: 0x623021  addu        $a2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d8e8) {
            ctx->pc = 0x45D8F4u;
            goto label_45d8f4;
        }
    }
    ctx->pc = 0x45D8F0u;
label_45d8f0:
    // 0x45d8f0: 0x663025  or          $a2, $v1, $a2
    ctx->pc = 0x45d8f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
label_45d8f4:
    // 0x45d8f4: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x45d8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
label_45d8f8:
    // 0x45d8f8: 0xc0fa450  jal         func_3E9140
label_45d8fc:
    if (ctx->pc == 0x45D8FCu) {
        ctx->pc = 0x45D8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D8F8u;
        // 0x45d8fc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D900u;
        goto label_45d900;
    }
    ctx->pc = 0x45D8F8u;
    SET_GPR_U32(ctx, 31, 0x45D900u);
    ctx->pc = 0x45D8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D8F8u;
    // 0x45d8fc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9140u, 0x45D8F8u, 0x45D900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D900u;
label_45d900:
    // 0x45d900: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x45d900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_45d904:
    // 0x45d904: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x45d904u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_45d908:
    // 0x45d908: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x45d908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_45d90c:
    // 0x45d90c: 0x40f809  jalr        $v0
label_45d910:
    if (ctx->pc == 0x45D910u) {
        ctx->pc = 0x45D910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D90Cu;
        // 0x45d910: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D914u;
        goto label_45d914;
    }
    ctx->pc = 0x45D90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45D914u);
        ctx->pc = 0x45D910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D90Cu;
        // 0x45d910: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D90Cu, 0x45D914u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45D914u;
label_45d914:
    // 0x45d914: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x45d914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
label_45d918:
    // 0x45d918: 0xc0fa422  jal         func_3E9088
label_45d91c:
    if (ctx->pc == 0x45D91Cu) {
        ctx->pc = 0x45D91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D918u;
        // 0x45d91c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D920u;
        goto label_45d920;
    }
    ctx->pc = 0x45D918u;
    SET_GPR_U32(ctx, 31, 0x45D920u);
    ctx->pc = 0x45D91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D918u;
    // 0x45d91c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9088u, 0x45D918u, 0x45D920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D920u;
label_45d920:
    // 0x45d920: 0xc117a02  jal         func_45E808
label_45d924:
    if (ctx->pc == 0x45D924u) {
        ctx->pc = 0x45D928u;
        goto label_45d928;
    }
    ctx->pc = 0x45D920u;
    SET_GPR_U32(ctx, 31, 0x45D928u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45D920u, 0x45D928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D928u;
label_45d928:
    // 0x45d928: 0xc117188  jal         func_45C620
label_45d92c:
    if (ctx->pc == 0x45D92Cu) {
        ctx->pc = 0x45D92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D928u;
        // 0x45d92c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D930u;
        goto label_45d930;
    }
    ctx->pc = 0x45D928u;
    SET_GPR_U32(ctx, 31, 0x45D930u);
    ctx->pc = 0x45D92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D928u;
    // 0x45d92c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45D928u, 0x45D930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D930u;
label_45d930:
    // 0x45d930: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45d930u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d934:
    // 0x45d934: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45d934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45d938:
    // 0x45d938: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45d938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45d93c:
    // 0x45d93c: 0xc115ce6  jal         func_457398
label_45d940:
    if (ctx->pc == 0x45D940u) {
        ctx->pc = 0x45D940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D93Cu;
        // 0x45d940: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D944u;
        goto label_45d944;
    }
    ctx->pc = 0x45D93Cu;
    SET_GPR_U32(ctx, 31, 0x45D944u);
    ctx->pc = 0x45D940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D93Cu;
    // 0x45d940: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45D93Cu, 0x45D944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D944u;
label_45d944:
    // 0x45d944: 0xc117d30  jal         func_45F4C0
label_45d948:
    if (ctx->pc == 0x45D948u) {
        ctx->pc = 0x45D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D944u;
        // 0x45d948: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D94Cu;
        goto label_45d94c;
    }
    ctx->pc = 0x45D944u;
    SET_GPR_U32(ctx, 31, 0x45D94Cu);
    ctx->pc = 0x45D948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D944u;
    // 0x45d948: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45F4C0u, 0x45D944u, 0x45D94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D94Cu;
label_45d94c:
    // 0x45d94c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45d94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45d950:
    // 0x45d950: 0xc117a4c  jal         func_45E930
label_45d954:
    if (ctx->pc == 0x45D954u) {
        ctx->pc = 0x45D954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D950u;
        // 0x45d954: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D958u;
        goto label_45d958;
    }
    ctx->pc = 0x45D950u;
    SET_GPR_U32(ctx, 31, 0x45D958u);
    ctx->pc = 0x45D954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D950u;
    // 0x45d954: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45D950u, 0x45D958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D958u;
label_45d958:
    // 0x45d958: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45d958u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d95c:
    // 0x45d95c: 0x8e6400b0  lw          $a0, 0xB0($s3)
    ctx->pc = 0x45d95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 176)));
label_45d960:
    // 0x45d960: 0xc115d5a  jal         func_457568
label_45d964:
    if (ctx->pc == 0x45D964u) {
        ctx->pc = 0x45D964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D960u;
        // 0x45d964: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D968u;
        goto label_45d968;
    }
    ctx->pc = 0x45D960u;
    SET_GPR_U32(ctx, 31, 0x45D968u);
    ctx->pc = 0x45D964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D960u;
    // 0x45d964: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45D960u, 0x45D968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D968u;
label_45d968:
    // 0x45d968: 0xc117a02  jal         func_45E808
label_45d96c:
    if (ctx->pc == 0x45D96Cu) {
        ctx->pc = 0x45D96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D968u;
        // 0x45d96c: 0xae7000b0  sw          $s0, 0xB0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 176), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D970u;
        goto label_45d970;
    }
    ctx->pc = 0x45D968u;
    SET_GPR_U32(ctx, 31, 0x45D970u);
    ctx->pc = 0x45D96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D968u;
    // 0x45d96c: 0xae7000b0  sw          $s0, 0xB0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 176), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45D968u, 0x45D970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D970u;
label_45d970:
    // 0x45d970: 0xc117188  jal         func_45C620
label_45d974:
    if (ctx->pc == 0x45D974u) {
        ctx->pc = 0x45D974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D970u;
        // 0x45d974: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D978u;
        goto label_45d978;
    }
    ctx->pc = 0x45D970u;
    SET_GPR_U32(ctx, 31, 0x45D978u);
    ctx->pc = 0x45D974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D970u;
    // 0x45d974: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45D970u, 0x45D978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D978u;
label_45d978:
    // 0x45d978: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45d978u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d97c:
    // 0x45d97c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45d97cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45d980:
    // 0x45d980: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45d980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45d984:
    // 0x45d984: 0xc115ce6  jal         func_457398
label_45d988:
    if (ctx->pc == 0x45D988u) {
        ctx->pc = 0x45D988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D984u;
        // 0x45d988: 0x24040098  addiu       $a0, $zero, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D98Cu;
        goto label_45d98c;
    }
    ctx->pc = 0x45D984u;
    SET_GPR_U32(ctx, 31, 0x45D98Cu);
    ctx->pc = 0x45D988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D984u;
    // 0x45d988: 0x24040098  addiu       $a0, $zero, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45D984u, 0x45D98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D98Cu;
label_45d98c:
    // 0x45d98c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x45d98cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_45d990:
    // 0x45d990: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45d990u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d994:
    // 0x45d994: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x45d994u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_45d998:
    // 0x45d998: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x45d998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_45d99c:
    // 0x45d99c: 0x40f809  jalr        $v0
label_45d9a0:
    if (ctx->pc == 0x45D9A0u) {
        ctx->pc = 0x45D9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D99Cu;
        // 0x45d9a0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D9A4u;
        goto label_45d9a4;
    }
    ctx->pc = 0x45D99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45D9A4u);
        ctx->pc = 0x45D9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D99Cu;
        // 0x45d9a0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D99Cu, 0x45D9A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45D9A4u;
label_45d9a4:
    // 0x45d9a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45d9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45d9a8:
    // 0x45d9a8: 0xc116ae6  jal         func_45AB98
label_45d9ac:
    if (ctx->pc == 0x45D9ACu) {
        ctx->pc = 0x45D9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D9A8u;
        // 0x45d9ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D9B0u;
        goto label_45d9b0;
    }
    ctx->pc = 0x45D9A8u;
    SET_GPR_U32(ctx, 31, 0x45D9B0u);
    ctx->pc = 0x45D9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D9A8u;
    // 0x45d9ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AB98u, 0x45D9A8u, 0x45D9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D9B0u;
label_45d9b0:
    // 0x45d9b0: 0x24450024  addiu       $a1, $v0, 0x24
    ctx->pc = 0x45d9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_45d9b4:
    // 0x45d9b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45d9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45d9b8:
    // 0x45d9b8: 0xc117a4c  jal         func_45E930
label_45d9bc:
    if (ctx->pc == 0x45D9BCu) {
        ctx->pc = 0x45D9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D9B8u;
        // 0x45d9bc: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D9C0u;
        goto label_45d9c0;
    }
    ctx->pc = 0x45D9B8u;
    SET_GPR_U32(ctx, 31, 0x45D9C0u);
    ctx->pc = 0x45D9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D9B8u;
    // 0x45d9bc: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45D9B8u, 0x45D9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D9C0u;
label_45d9c0:
    // 0x45d9c0: 0x8e6300b4  lw          $v1, 0xB4($s3)
    ctx->pc = 0x45d9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 180)));
label_45d9c4:
    // 0x45d9c4: 0x2450ffdc  addiu       $s0, $v0, -0x24
    ctx->pc = 0x45d9c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967260));
label_45d9c8:
    // 0x45d9c8: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x45d9c8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_45d9cc:
    // 0x45d9cc: 0x24640024  addiu       $a0, $v1, 0x24
    ctx->pc = 0x45d9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
label_45d9d0:
    // 0x45d9d0: 0x26050024  addiu       $a1, $s0, 0x24
    ctx->pc = 0x45d9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_45d9d4:
    // 0x45d9d4: 0x10280a  movz        $a1, $zero, $s0
    ctx->pc = 0x45d9d4u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_45d9d8:
    // 0x45d9d8: 0xc115d5a  jal         func_457568
label_45d9dc:
    if (ctx->pc == 0x45D9DCu) {
        ctx->pc = 0x45D9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D9D8u;
        // 0x45d9dc: 0x3200a  movz        $a0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D9E0u;
        goto label_45d9e0;
    }
    ctx->pc = 0x45D9D8u;
    SET_GPR_U32(ctx, 31, 0x45D9E0u);
    ctx->pc = 0x45D9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D9D8u;
    // 0x45d9dc: 0x3200a  movz        $a0, $zero, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45D9D8u, 0x45D9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D9E0u;
label_45d9e0:
    // 0x45d9e0: 0xae7000b4  sw          $s0, 0xB4($s3)
    ctx->pc = 0x45d9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 180), GPR_U32(ctx, 16));
label_45d9e4:
    // 0x45d9e4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x45d9e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_45d9e8:
    // 0x45d9e8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x45d9e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_45d9ec:
    // 0x45d9ec: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x45d9ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_45d9f0:
    // 0x45d9f0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x45d9f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45d9f4:
    // 0x45d9f4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x45d9f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45d9f8:
    // 0x45d9f8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x45d9f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45d9fc:
    // 0x45d9fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x45d9fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_45da00:
    // 0x45da00: 0x3e00008  jr          $ra
label_45da04:
    if (ctx->pc == 0x45DA04u) {
        ctx->pc = 0x45DA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DA00u;
        // 0x45da04: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DA08u;
        goto label_45da08;
    }
    ctx->pc = 0x45DA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45DA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DA00u;
        // 0x45da04: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45DA00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45DA08u;
label_45da08:
    // 0x45da08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45da08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45da0c:
    // 0x45da0c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45da0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45da10:
    // 0x45da10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45da10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45da14:
    // 0x45da14: 0x24425eb0  addiu       $v0, $v0, 0x5EB0
    ctx->pc = 0x45da14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24240));
label_45da18:
    // 0x45da18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45da18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45da1c:
    // 0x45da1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45da1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45da20:
    // 0x45da20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45da20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45da24:
    // 0x45da24: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x45da24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45da28:
    // 0x45da28: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x45da28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_45da2c:
    // 0x45da2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45da2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45da30:
    // 0x45da30: 0x8e0300b4  lw          $v1, 0xB4($s0)
    ctx->pc = 0x45da30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
label_45da34:
    // 0x45da34: 0x24640024  addiu       $a0, $v1, 0x24
    ctx->pc = 0x45da34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
label_45da38:
    // 0x45da38: 0xc115d5a  jal         func_457568
label_45da3c:
    if (ctx->pc == 0x45DA3Cu) {
        ctx->pc = 0x45DA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DA38u;
        // 0x45da3c: 0x3200a  movz        $a0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DA40u;
        goto label_45da40;
    }
    ctx->pc = 0x45DA38u;
    SET_GPR_U32(ctx, 31, 0x45DA40u);
    ctx->pc = 0x45DA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DA38u;
    // 0x45da3c: 0x3200a  movz        $a0, $zero, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DA38u, 0x45DA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DA40u;
label_45da40:
    // 0x45da40: 0x8e0400b0  lw          $a0, 0xB0($s0)
    ctx->pc = 0x45da40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
label_45da44:
    // 0x45da44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45da44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45da48:
    // 0x45da48: 0xc115d5a  jal         func_457568
label_45da4c:
    if (ctx->pc == 0x45DA4Cu) {
        ctx->pc = 0x45DA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DA48u;
        // 0x45da4c: 0xae0000b4  sw          $zero, 0xB4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DA50u;
        goto label_45da50;
    }
    ctx->pc = 0x45DA48u;
    SET_GPR_U32(ctx, 31, 0x45DA50u);
    ctx->pc = 0x45DA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DA48u;
    // 0x45da4c: 0xae0000b4  sw          $zero, 0xB4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DA48u, 0x45DA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DA50u;
label_45da50:
    // 0x45da50: 0x8e0400ac  lw          $a0, 0xAC($s0)
    ctx->pc = 0x45da50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
label_45da54:
    // 0x45da54: 0xc0fa4a0  jal         func_3E9280
label_45da58:
    if (ctx->pc == 0x45DA58u) {
        ctx->pc = 0x45DA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DA54u;
        // 0x45da58: 0xae0000b0  sw          $zero, 0xB0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DA5Cu;
        goto label_45da5c;
    }
    ctx->pc = 0x45DA54u;
    SET_GPR_U32(ctx, 31, 0x45DA5Cu);
    ctx->pc = 0x45DA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DA54u;
    // 0x45da58: 0xae0000b0  sw          $zero, 0xB0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9280u, 0x45DA54u, 0x45DA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DA5Cu;
label_45da5c:
    // 0x45da5c: 0xc0fa4b2  jal         func_3E92C8
label_45da60:
    if (ctx->pc == 0x45DA60u) {
        ctx->pc = 0x45DA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DA5Cu;
        // 0x45da60: 0x8e0400ac  lw          $a0, 0xAC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DA64u;
        goto label_45da64;
    }
    ctx->pc = 0x45DA5Cu;
    SET_GPR_U32(ctx, 31, 0x45DA64u);
    ctx->pc = 0x45DA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DA5Cu;
    // 0x45da60: 0x8e0400ac  lw          $a0, 0xAC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E92C8u, 0x45DA5Cu, 0x45DA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DA64u;
label_45da64:
    // 0x45da64: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x45da64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
label_45da68:
    // 0x45da68: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45da6c:
    if (ctx->pc == 0x45DA6Cu) {
        ctx->pc = 0x45DA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DA68u;
        // 0x45da6c: 0x8e0400b0  lw          $a0, 0xB0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DA70u;
        goto label_45da70;
    }
    ctx->pc = 0x45DA68u;
    {
        const bool branch_taken_0x45da68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45da68) {
            ctx->pc = 0x45DA6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45DA68u;
            // 0x45da6c: 0x8e0400b0  lw          $a0, 0xB0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45DA7Cu;
            goto label_45da7c;
        }
    }
    ctx->pc = 0x45DA70u;
label_45da70:
    // 0x45da70: 0xc115d3c  jal         func_4574F0
label_45da74:
    if (ctx->pc == 0x45DA74u) {
        ctx->pc = 0x45DA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DA70u;
        // 0x45da74: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DA78u;
        goto label_45da78;
    }
    ctx->pc = 0x45DA70u;
    SET_GPR_U32(ctx, 31, 0x45DA78u);
    ctx->pc = 0x45DA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DA70u;
    // 0x45da74: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45DA70u, 0x45DA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DA78u;
label_45da78:
    // 0x45da78: 0x8e0400b0  lw          $a0, 0xB0($s0)
    ctx->pc = 0x45da78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
label_45da7c:
    // 0x45da7c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45da80:
    if (ctx->pc == 0x45DA80u) {
        ctx->pc = 0x45DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DA7Cu;
        // 0x45da80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DA84u;
        goto label_45da84;
    }
    ctx->pc = 0x45DA7Cu;
    {
        const bool branch_taken_0x45da7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45da7c) {
            ctx->pc = 0x45DA80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45DA7Cu;
            // 0x45da80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45DA90u;
            goto label_45da90;
        }
    }
    ctx->pc = 0x45DA84u;
label_45da84:
    // 0x45da84: 0xc115d3c  jal         func_4574F0
label_45da88:
    if (ctx->pc == 0x45DA88u) {
        ctx->pc = 0x45DA8Cu;
        goto label_45da8c;
    }
    ctx->pc = 0x45DA84u;
    SET_GPR_U32(ctx, 31, 0x45DA8Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45DA84u, 0x45DA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DA8Cu;
label_45da8c:
    // 0x45da8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45da8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45da90:
    // 0x45da90: 0xc115d7a  jal         func_4575E8
label_45da94:
    if (ctx->pc == 0x45DA94u) {
        ctx->pc = 0x45DA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DA90u;
        // 0x45da94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DA98u;
        goto label_45da98;
    }
    ctx->pc = 0x45DA90u;
    SET_GPR_U32(ctx, 31, 0x45DA98u);
    ctx->pc = 0x45DA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DA90u;
    // 0x45da94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x45DA90u, 0x45DA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DA98u;
label_45da98:
    // 0x45da98: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x45da98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_45da9c:
    // 0x45da9c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_45daa0:
    if (ctx->pc == 0x45DAA0u) {
        ctx->pc = 0x45DAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DA9Cu;
        // 0x45daa0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DAA4u;
        goto label_45daa4;
    }
    ctx->pc = 0x45DA9Cu;
    {
        const bool branch_taken_0x45da9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45da9c) {
            ctx->pc = 0x45DAA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45DA9Cu;
            // 0x45daa0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45DAB0u;
            goto label_45dab0;
        }
    }
    ctx->pc = 0x45DAA4u;
label_45daa4:
    // 0x45daa4: 0xc115cfa  jal         func_4573E8
label_45daa8:
    if (ctx->pc == 0x45DAA8u) {
        ctx->pc = 0x45DAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DAA4u;
        // 0x45daa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DAACu;
        goto label_45daac;
    }
    ctx->pc = 0x45DAA4u;
    SET_GPR_U32(ctx, 31, 0x45DAACu);
    ctx->pc = 0x45DAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DAA4u;
    // 0x45daa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45DAA4u, 0x45DAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DAACu;
label_45daac:
    // 0x45daac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45daacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45dab0:
    // 0x45dab0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45dab0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45dab4:
    // 0x45dab4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45dab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45dab8:
    // 0x45dab8: 0x3e00008  jr          $ra
label_45dabc:
    if (ctx->pc == 0x45DABCu) {
        ctx->pc = 0x45DABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DAB8u;
        // 0x45dabc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DAC0u;
        goto label_fallthrough_0x45dab8;
    }
    ctx->pc = 0x45DAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45DABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DAB8u;
        // 0x45dabc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45DAB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45dab8:
    ctx->pc = 0x45DAC0u;
}
