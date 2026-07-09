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

// Function: sub_0038D668
// Address: 0x38d668 - 0x38da98
void sub_0038D668_0x38d668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038D668_0x38d668");
#endif

    switch (ctx->pc) {
        case 0x38d668u: goto label_38d668;
        case 0x38d66cu: goto label_38d66c;
        case 0x38d670u: goto label_38d670;
        case 0x38d674u: goto label_38d674;
        case 0x38d678u: goto label_38d678;
        case 0x38d67cu: goto label_38d67c;
        case 0x38d680u: goto label_38d680;
        case 0x38d684u: goto label_38d684;
        case 0x38d688u: goto label_38d688;
        case 0x38d68cu: goto label_38d68c;
        case 0x38d690u: goto label_38d690;
        case 0x38d694u: goto label_38d694;
        case 0x38d698u: goto label_38d698;
        case 0x38d69cu: goto label_38d69c;
        case 0x38d6a0u: goto label_38d6a0;
        case 0x38d6a4u: goto label_38d6a4;
        case 0x38d6a8u: goto label_38d6a8;
        case 0x38d6acu: goto label_38d6ac;
        case 0x38d6b0u: goto label_38d6b0;
        case 0x38d6b4u: goto label_38d6b4;
        case 0x38d6b8u: goto label_38d6b8;
        case 0x38d6bcu: goto label_38d6bc;
        case 0x38d6c0u: goto label_38d6c0;
        case 0x38d6c4u: goto label_38d6c4;
        case 0x38d6c8u: goto label_38d6c8;
        case 0x38d6ccu: goto label_38d6cc;
        case 0x38d6d0u: goto label_38d6d0;
        case 0x38d6d4u: goto label_38d6d4;
        case 0x38d6d8u: goto label_38d6d8;
        case 0x38d6dcu: goto label_38d6dc;
        case 0x38d6e0u: goto label_38d6e0;
        case 0x38d6e4u: goto label_38d6e4;
        case 0x38d6e8u: goto label_38d6e8;
        case 0x38d6ecu: goto label_38d6ec;
        case 0x38d6f0u: goto label_38d6f0;
        case 0x38d6f4u: goto label_38d6f4;
        case 0x38d6f8u: goto label_38d6f8;
        case 0x38d6fcu: goto label_38d6fc;
        case 0x38d700u: goto label_38d700;
        case 0x38d704u: goto label_38d704;
        case 0x38d708u: goto label_38d708;
        case 0x38d70cu: goto label_38d70c;
        case 0x38d710u: goto label_38d710;
        case 0x38d714u: goto label_38d714;
        case 0x38d718u: goto label_38d718;
        case 0x38d71cu: goto label_38d71c;
        case 0x38d720u: goto label_38d720;
        case 0x38d724u: goto label_38d724;
        case 0x38d728u: goto label_38d728;
        case 0x38d72cu: goto label_38d72c;
        case 0x38d730u: goto label_38d730;
        case 0x38d734u: goto label_38d734;
        case 0x38d738u: goto label_38d738;
        case 0x38d73cu: goto label_38d73c;
        case 0x38d740u: goto label_38d740;
        case 0x38d744u: goto label_38d744;
        case 0x38d748u: goto label_38d748;
        case 0x38d74cu: goto label_38d74c;
        case 0x38d750u: goto label_38d750;
        case 0x38d754u: goto label_38d754;
        case 0x38d758u: goto label_38d758;
        case 0x38d75cu: goto label_38d75c;
        case 0x38d760u: goto label_38d760;
        case 0x38d764u: goto label_38d764;
        case 0x38d768u: goto label_38d768;
        case 0x38d76cu: goto label_38d76c;
        case 0x38d770u: goto label_38d770;
        case 0x38d774u: goto label_38d774;
        case 0x38d778u: goto label_38d778;
        case 0x38d77cu: goto label_38d77c;
        case 0x38d780u: goto label_38d780;
        case 0x38d784u: goto label_38d784;
        case 0x38d788u: goto label_38d788;
        case 0x38d78cu: goto label_38d78c;
        case 0x38d790u: goto label_38d790;
        case 0x38d794u: goto label_38d794;
        case 0x38d798u: goto label_38d798;
        case 0x38d79cu: goto label_38d79c;
        case 0x38d7a0u: goto label_38d7a0;
        case 0x38d7a4u: goto label_38d7a4;
        case 0x38d7a8u: goto label_38d7a8;
        case 0x38d7acu: goto label_38d7ac;
        case 0x38d7b0u: goto label_38d7b0;
        case 0x38d7b4u: goto label_38d7b4;
        case 0x38d7b8u: goto label_38d7b8;
        case 0x38d7bcu: goto label_38d7bc;
        case 0x38d7c0u: goto label_38d7c0;
        case 0x38d7c4u: goto label_38d7c4;
        case 0x38d7c8u: goto label_38d7c8;
        case 0x38d7ccu: goto label_38d7cc;
        case 0x38d7d0u: goto label_38d7d0;
        case 0x38d7d4u: goto label_38d7d4;
        case 0x38d7d8u: goto label_38d7d8;
        case 0x38d7dcu: goto label_38d7dc;
        case 0x38d7e0u: goto label_38d7e0;
        case 0x38d7e4u: goto label_38d7e4;
        case 0x38d7e8u: goto label_38d7e8;
        case 0x38d7ecu: goto label_38d7ec;
        case 0x38d7f0u: goto label_38d7f0;
        case 0x38d7f4u: goto label_38d7f4;
        case 0x38d7f8u: goto label_38d7f8;
        case 0x38d7fcu: goto label_38d7fc;
        case 0x38d800u: goto label_38d800;
        case 0x38d804u: goto label_38d804;
        case 0x38d808u: goto label_38d808;
        case 0x38d80cu: goto label_38d80c;
        case 0x38d810u: goto label_38d810;
        case 0x38d814u: goto label_38d814;
        case 0x38d818u: goto label_38d818;
        case 0x38d81cu: goto label_38d81c;
        case 0x38d820u: goto label_38d820;
        case 0x38d824u: goto label_38d824;
        case 0x38d828u: goto label_38d828;
        case 0x38d82cu: goto label_38d82c;
        case 0x38d830u: goto label_38d830;
        case 0x38d834u: goto label_38d834;
        case 0x38d838u: goto label_38d838;
        case 0x38d83cu: goto label_38d83c;
        case 0x38d840u: goto label_38d840;
        case 0x38d844u: goto label_38d844;
        case 0x38d848u: goto label_38d848;
        case 0x38d84cu: goto label_38d84c;
        case 0x38d850u: goto label_38d850;
        case 0x38d854u: goto label_38d854;
        case 0x38d858u: goto label_38d858;
        case 0x38d85cu: goto label_38d85c;
        case 0x38d860u: goto label_38d860;
        case 0x38d864u: goto label_38d864;
        case 0x38d868u: goto label_38d868;
        case 0x38d86cu: goto label_38d86c;
        case 0x38d870u: goto label_38d870;
        case 0x38d874u: goto label_38d874;
        case 0x38d878u: goto label_38d878;
        case 0x38d87cu: goto label_38d87c;
        case 0x38d880u: goto label_38d880;
        case 0x38d884u: goto label_38d884;
        case 0x38d888u: goto label_38d888;
        case 0x38d88cu: goto label_38d88c;
        case 0x38d890u: goto label_38d890;
        case 0x38d894u: goto label_38d894;
        case 0x38d898u: goto label_38d898;
        case 0x38d89cu: goto label_38d89c;
        case 0x38d8a0u: goto label_38d8a0;
        case 0x38d8a4u: goto label_38d8a4;
        case 0x38d8a8u: goto label_38d8a8;
        case 0x38d8acu: goto label_38d8ac;
        case 0x38d8b0u: goto label_38d8b0;
        case 0x38d8b4u: goto label_38d8b4;
        case 0x38d8b8u: goto label_38d8b8;
        case 0x38d8bcu: goto label_38d8bc;
        case 0x38d8c0u: goto label_38d8c0;
        case 0x38d8c4u: goto label_38d8c4;
        case 0x38d8c8u: goto label_38d8c8;
        case 0x38d8ccu: goto label_38d8cc;
        case 0x38d8d0u: goto label_38d8d0;
        case 0x38d8d4u: goto label_38d8d4;
        case 0x38d8d8u: goto label_38d8d8;
        case 0x38d8dcu: goto label_38d8dc;
        case 0x38d8e0u: goto label_38d8e0;
        case 0x38d8e4u: goto label_38d8e4;
        case 0x38d8e8u: goto label_38d8e8;
        case 0x38d8ecu: goto label_38d8ec;
        case 0x38d8f0u: goto label_38d8f0;
        case 0x38d8f4u: goto label_38d8f4;
        case 0x38d8f8u: goto label_38d8f8;
        case 0x38d8fcu: goto label_38d8fc;
        case 0x38d900u: goto label_38d900;
        case 0x38d904u: goto label_38d904;
        case 0x38d908u: goto label_38d908;
        case 0x38d90cu: goto label_38d90c;
        case 0x38d910u: goto label_38d910;
        case 0x38d914u: goto label_38d914;
        case 0x38d918u: goto label_38d918;
        case 0x38d91cu: goto label_38d91c;
        case 0x38d920u: goto label_38d920;
        case 0x38d924u: goto label_38d924;
        case 0x38d928u: goto label_38d928;
        case 0x38d92cu: goto label_38d92c;
        case 0x38d930u: goto label_38d930;
        case 0x38d934u: goto label_38d934;
        case 0x38d938u: goto label_38d938;
        case 0x38d93cu: goto label_38d93c;
        case 0x38d940u: goto label_38d940;
        case 0x38d944u: goto label_38d944;
        case 0x38d948u: goto label_38d948;
        case 0x38d94cu: goto label_38d94c;
        case 0x38d950u: goto label_38d950;
        case 0x38d954u: goto label_38d954;
        case 0x38d958u: goto label_38d958;
        case 0x38d95cu: goto label_38d95c;
        case 0x38d960u: goto label_38d960;
        case 0x38d964u: goto label_38d964;
        case 0x38d968u: goto label_38d968;
        case 0x38d96cu: goto label_38d96c;
        case 0x38d970u: goto label_38d970;
        case 0x38d974u: goto label_38d974;
        case 0x38d978u: goto label_38d978;
        case 0x38d97cu: goto label_38d97c;
        case 0x38d980u: goto label_38d980;
        case 0x38d984u: goto label_38d984;
        case 0x38d988u: goto label_38d988;
        case 0x38d98cu: goto label_38d98c;
        case 0x38d990u: goto label_38d990;
        case 0x38d994u: goto label_38d994;
        case 0x38d998u: goto label_38d998;
        case 0x38d99cu: goto label_38d99c;
        case 0x38d9a0u: goto label_38d9a0;
        case 0x38d9a4u: goto label_38d9a4;
        case 0x38d9a8u: goto label_38d9a8;
        case 0x38d9acu: goto label_38d9ac;
        case 0x38d9b0u: goto label_38d9b0;
        case 0x38d9b4u: goto label_38d9b4;
        case 0x38d9b8u: goto label_38d9b8;
        case 0x38d9bcu: goto label_38d9bc;
        case 0x38d9c0u: goto label_38d9c0;
        case 0x38d9c4u: goto label_38d9c4;
        case 0x38d9c8u: goto label_38d9c8;
        case 0x38d9ccu: goto label_38d9cc;
        case 0x38d9d0u: goto label_38d9d0;
        case 0x38d9d4u: goto label_38d9d4;
        case 0x38d9d8u: goto label_38d9d8;
        case 0x38d9dcu: goto label_38d9dc;
        case 0x38d9e0u: goto label_38d9e0;
        case 0x38d9e4u: goto label_38d9e4;
        case 0x38d9e8u: goto label_38d9e8;
        case 0x38d9ecu: goto label_38d9ec;
        case 0x38d9f0u: goto label_38d9f0;
        case 0x38d9f4u: goto label_38d9f4;
        case 0x38d9f8u: goto label_38d9f8;
        case 0x38d9fcu: goto label_38d9fc;
        case 0x38da00u: goto label_38da00;
        case 0x38da04u: goto label_38da04;
        case 0x38da08u: goto label_38da08;
        case 0x38da0cu: goto label_38da0c;
        case 0x38da10u: goto label_38da10;
        case 0x38da14u: goto label_38da14;
        case 0x38da18u: goto label_38da18;
        case 0x38da1cu: goto label_38da1c;
        case 0x38da20u: goto label_38da20;
        case 0x38da24u: goto label_38da24;
        case 0x38da28u: goto label_38da28;
        case 0x38da2cu: goto label_38da2c;
        case 0x38da30u: goto label_38da30;
        case 0x38da34u: goto label_38da34;
        case 0x38da38u: goto label_38da38;
        case 0x38da3cu: goto label_38da3c;
        case 0x38da40u: goto label_38da40;
        case 0x38da44u: goto label_38da44;
        case 0x38da48u: goto label_38da48;
        case 0x38da4cu: goto label_38da4c;
        case 0x38da50u: goto label_38da50;
        case 0x38da54u: goto label_38da54;
        case 0x38da58u: goto label_38da58;
        case 0x38da5cu: goto label_38da5c;
        case 0x38da60u: goto label_38da60;
        case 0x38da64u: goto label_38da64;
        case 0x38da68u: goto label_38da68;
        case 0x38da6cu: goto label_38da6c;
        case 0x38da70u: goto label_38da70;
        case 0x38da74u: goto label_38da74;
        case 0x38da78u: goto label_38da78;
        case 0x38da7cu: goto label_38da7c;
        case 0x38da80u: goto label_38da80;
        case 0x38da84u: goto label_38da84;
        case 0x38da88u: goto label_38da88;
        case 0x38da8cu: goto label_38da8c;
        case 0x38da90u: goto label_38da90;
        case 0x38da94u: goto label_38da94;
        default: break;
    }

    ctx->pc = 0x38d668u;

label_38d668:
    // 0x38d668: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x38d668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_38d66c:
    // 0x38d66c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x38d66cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_38d670:
    // 0x38d670: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x38d670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_38d674:
    // 0x38d674: 0x24c60d40  addiu       $a2, $a2, 0xD40
    ctx->pc = 0x38d674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3392));
label_38d678:
    // 0x38d678: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x38d678u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38d67c:
    // 0x38d67c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x38d67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_38d680:
    // 0x38d680: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x38d680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_38d684:
    // 0x38d684: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x38d684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_38d688:
    // 0x38d688: 0x26710018  addiu       $s1, $s3, 0x18
    ctx->pc = 0x38d688u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
label_38d68c:
    // 0x38d68c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x38d68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_38d690:
    // 0x38d690: 0xc0e3caa  jal         func_38F2A8
label_38d694:
    if (ctx->pc == 0x38D694u) {
        ctx->pc = 0x38D694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D690u;
        // 0x38d694: 0x26720020  addiu       $s2, $s3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D698u;
        goto label_38d698;
    }
    ctx->pc = 0x38D690u;
    SET_GPR_U32(ctx, 31, 0x38D698u);
    ctx->pc = 0x38D694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D690u;
    // 0x38d694: 0x26720020  addiu       $s2, $s3, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x38D690u, 0x38D698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D698u;
label_38d698:
    // 0x38d698: 0xc0de5ac  jal         func_3796B0
label_38d69c:
    if (ctx->pc == 0x38D69Cu) {
        ctx->pc = 0x38D69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D698u;
        // 0x38d69c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D6A0u;
        goto label_38d6a0;
    }
    ctx->pc = 0x38D698u;
    SET_GPR_U32(ctx, 31, 0x38D6A0u);
    ctx->pc = 0x38D69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D698u;
    // 0x38d69c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3796B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3796B0u, 0x38D698u, 0x38D6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D6A0u;
label_38d6a0:
    // 0x38d6a0: 0xc0de606  jal         func_379818
label_38d6a4:
    if (ctx->pc == 0x38D6A4u) {
        ctx->pc = 0x38D6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D6A0u;
        // 0x38d6a4: 0x2664001c  addiu       $a0, $s3, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D6A8u;
        goto label_38d6a8;
    }
    ctx->pc = 0x38D6A0u;
    SET_GPR_U32(ctx, 31, 0x38D6A8u);
    ctx->pc = 0x38D6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D6A0u;
    // 0x38d6a4: 0x2664001c  addiu       $a0, $s3, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379818u, 0x38D6A0u, 0x38D6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D6A8u;
label_38d6a8:
    // 0x38d6a8: 0xc0de5f4  jal         func_3797D0
label_38d6ac:
    if (ctx->pc == 0x38D6ACu) {
        ctx->pc = 0x38D6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D6A8u;
        // 0x38d6ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D6B0u;
        goto label_38d6b0;
    }
    ctx->pc = 0x38D6A8u;
    SET_GPR_U32(ctx, 31, 0x38D6B0u);
    ctx->pc = 0x38D6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D6A8u;
    // 0x38d6ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3797D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3797D0u, 0x38D6A8u, 0x38D6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D6B0u;
label_38d6b0:
    // 0x38d6b0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38d6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_38d6b4:
    // 0x38d6b4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38d6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_38d6b8:
    // 0x38d6b8: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x38d6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_38d6bc:
    // 0x38d6bc: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x38d6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_38d6c0:
    // 0x38d6c0: 0x2463dd58  addiu       $v1, $v1, -0x22A8
    ctx->pc = 0x38d6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958424));
label_38d6c4:
    // 0x38d6c4: 0x2484dd18  addiu       $a0, $a0, -0x22E8
    ctx->pc = 0x38d6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958360));
label_38d6c8:
    // 0x38d6c8: 0x24a5dd80  addiu       $a1, $a1, -0x2280
    ctx->pc = 0x38d6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958464));
label_38d6cc:
    // 0x38d6cc: 0x2442dd38  addiu       $v0, $v0, -0x22C8
    ctx->pc = 0x38d6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958392));
label_38d6d0:
    // 0x38d6d0: 0xae600024  sw          $zero, 0x24($s3)
    ctx->pc = 0x38d6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 0));
label_38d6d4:
    // 0x38d6d4: 0xae60002c  sw          $zero, 0x2C($s3)
    ctx->pc = 0x38d6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 0));
label_38d6d8:
    // 0x38d6d8: 0xae600030  sw          $zero, 0x30($s3)
    ctx->pc = 0x38d6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 0));
label_38d6dc:
    // 0x38d6dc: 0xae600034  sw          $zero, 0x34($s3)
    ctx->pc = 0x38d6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 0));
label_38d6e0:
    // 0x38d6e0: 0xae600038  sw          $zero, 0x38($s3)
    ctx->pc = 0x38d6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 56), GPR_U32(ctx, 0));
label_38d6e4:
    // 0x38d6e4: 0xae60003c  sw          $zero, 0x3C($s3)
    ctx->pc = 0x38d6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 60), GPR_U32(ctx, 0));
label_38d6e8:
    // 0x38d6e8: 0xae630018  sw          $v1, 0x18($s3)
    ctx->pc = 0x38d6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 3));
label_38d6ec:
    // 0x38d6ec: 0xae640020  sw          $a0, 0x20($s3)
    ctx->pc = 0x38d6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 4));
label_38d6f0:
    // 0x38d6f0: 0xae650004  sw          $a1, 0x4($s3)
    ctx->pc = 0x38d6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 5));
label_38d6f4:
    // 0x38d6f4: 0xc115ad6  jal         func_456B58
label_38d6f8:
    if (ctx->pc == 0x38D6F8u) {
        ctx->pc = 0x38D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D6F4u;
        // 0x38d6f8: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D6FCu;
        goto label_38d6fc;
    }
    ctx->pc = 0x38D6F4u;
    SET_GPR_U32(ctx, 31, 0x38D6FCu);
    ctx->pc = 0x38D6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D6F4u;
    // 0x38d6f8: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38D6F4u, 0x38D6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D6FCu;
label_38d6fc:
    // 0x38d6fc: 0xae620040  sw          $v0, 0x40($s3)
    ctx->pc = 0x38d6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 2));
label_38d700:
    // 0x38d700: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38d700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38d704:
    // 0x38d704: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38d704u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38d708:
    // 0x38d708: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x38d708u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38d70c:
    // 0x38d70c: 0xa0f809  jalr        $a1
label_38d710:
    if (ctx->pc == 0x38D710u) {
        ctx->pc = 0x38D710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D70Cu;
        // 0x38d710: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D714u;
        goto label_38d714;
    }
    ctx->pc = 0x38D70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38D714u);
        ctx->pc = 0x38D710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D70Cu;
        // 0x38d710: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D70Cu, 0x38D714u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D714u;
label_38d714:
    // 0x38d714: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38d714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38d718:
    // 0x38d718: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x38d718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_38d71c:
    // 0x38d71c: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x38d71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_38d720:
    // 0x38d720: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x38d720u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38d724:
    // 0x38d724: 0xc117028  jal         func_45C0A0
label_38d728:
    if (ctx->pc == 0x38D728u) {
        ctx->pc = 0x38D728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D724u;
        // 0x38d728: 0x10200a  movz        $a0, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D72Cu;
        goto label_38d72c;
    }
    ctx->pc = 0x38D724u;
    SET_GPR_U32(ctx, 31, 0x38D72Cu);
    ctx->pc = 0x38D728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D724u;
    // 0x38d728: 0x10200a  movz        $a0, $zero, $s0 (Delay Slot)
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x38D724u, 0x38D72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D72Cu;
label_38d72c:
    // 0x38d72c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x38d72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_38d730:
    // 0x38d730: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x38d730u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_38d734:
    // 0x38d734: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x38d734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
label_38d738:
    // 0x38d738: 0xc117028  jal         func_45C0A0
label_38d73c:
    if (ctx->pc == 0x38D73Cu) {
        ctx->pc = 0x38D73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D738u;
        // 0x38d73c: 0x10200a  movz        $a0, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D740u;
        goto label_38d740;
    }
    ctx->pc = 0x38D738u;
    SET_GPR_U32(ctx, 31, 0x38D740u);
    ctx->pc = 0x38D73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D738u;
    // 0x38d73c: 0x10200a  movz        $a0, $zero, $s0 (Delay Slot)
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x38D738u, 0x38D740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D740u;
label_38d740:
    // 0x38d740: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38d740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38d744:
    // 0x38d744: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x38d744u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_38d748:
    // 0x38d748: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x38d748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_38d74c:
    // 0x38d74c: 0x40f809  jalr        $v0
label_38d750:
    if (ctx->pc == 0x38D750u) {
        ctx->pc = 0x38D750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D74Cu;
        // 0x38d750: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D754u;
        goto label_38d754;
    }
    ctx->pc = 0x38D74Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38D754u);
        ctx->pc = 0x38D750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D74Cu;
        // 0x38d750: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D74Cu, 0x38D754u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D754u;
label_38d754:
    // 0x38d754: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38d754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38d758:
    // 0x38d758: 0x8e640024  lw          $a0, 0x24($s3)
    ctx->pc = 0x38d758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_38d75c:
    // 0x38d75c: 0xc115d5a  jal         func_457568
label_38d760:
    if (ctx->pc == 0x38D760u) {
        ctx->pc = 0x38D760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D75Cu;
        // 0x38d760: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D764u;
        goto label_38d764;
    }
    ctx->pc = 0x38D75Cu;
    SET_GPR_U32(ctx, 31, 0x38D764u);
    ctx->pc = 0x38D760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D75Cu;
    // 0x38d760: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38D75Cu, 0x38D764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D764u;
label_38d764:
    // 0x38d764: 0xae700024  sw          $s0, 0x24($s3)
    ctx->pc = 0x38d764u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 16));
label_38d768:
    // 0x38d768: 0x8e110014  lw          $s1, 0x14($s0)
    ctx->pc = 0x38d768u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_38d76c:
    // 0x38d76c: 0xae710034  sw          $s1, 0x34($s3)
    ctx->pc = 0x38d76cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 17));
label_38d770:
    // 0x38d770: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x38d770u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_38d774:
    // 0x38d774: 0xc1f2036  jal         func_7C80D8
label_38d778:
    if (ctx->pc == 0x38D778u) {
        ctx->pc = 0x38D778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D774u;
        // 0x38d778: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D77Cu;
        goto label_38d77c;
    }
    ctx->pc = 0x38D774u;
    SET_GPR_U32(ctx, 31, 0x38D77Cu);
    ctx->pc = 0x38D778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D774u;
    // 0x38d778: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80D8u, 0x38D774u, 0x38D77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D77Cu;
label_38d77c:
    // 0x38d77c: 0x24450010  addiu       $a1, $v0, 0x10
    ctx->pc = 0x38d77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_38d780:
    // 0x38d780: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x38d780u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_38d784:
    // 0x38d784: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x38d784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_38d788:
    // 0x38d788: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
label_38d78c:
    if (ctx->pc == 0x38D78Cu) {
        ctx->pc = 0x38D78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D788u;
        // 0x38d78c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D790u;
        goto label_38d790;
    }
    ctx->pc = 0x38D788u;
    {
        const bool branch_taken_0x38d788 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D788u;
        // 0x38d78c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d788) {
            ctx->pc = 0x38D7B4u;
            goto label_38d7b4;
        }
    }
    ctx->pc = 0x38D790u;
label_38d790:
    // 0x38d790: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x38d790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_38d794:
    // 0x38d794: 0x0  nop
    ctx->pc = 0x38d794u;
    // NOP
label_38d798:
    // 0x38d798: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x38d798u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_38d79c:
    // 0x38d79c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x38d79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_38d7a0:
    // 0x38d7a0: 0x0  nop
    ctx->pc = 0x38d7a0u;
    // NOP
label_38d7a4:
    // 0x38d7a4: 0x0  nop
    ctx->pc = 0x38d7a4u;
    // NOP
label_38d7a8:
    // 0x38d7a8: 0x0  nop
    ctx->pc = 0x38d7a8u;
    // NOP
label_38d7ac:
    // 0x38d7ac: 0x1464fffa  bne         $v1, $a0, . + 4 + (-0x6 << 2)
label_38d7b0:
    if (ctx->pc == 0x38D7B0u) {
        ctx->pc = 0x38D7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D7ACu;
        // 0x38d7b0: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D7B4u;
        goto label_38d7b4;
    }
    ctx->pc = 0x38D7ACu;
    {
        const bool branch_taken_0x38d7ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x38D7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D7ACu;
        // 0x38d7b0: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d7ac) {
            ctx->pc = 0x38D798u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_38d798;
        }
    }
    ctx->pc = 0x38D7B4u;
label_38d7b4:
    // 0x38d7b4: 0x8e700034  lw          $s0, 0x34($s3)
    ctx->pc = 0x38d7b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_38d7b8:
    // 0x38d7b8: 0xae650028  sw          $a1, 0x28($s3)
    ctx->pc = 0x38d7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 5));
label_38d7bc:
    // 0x38d7bc: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x38d7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_38d7c0:
    // 0x38d7c0: 0xc1f2036  jal         func_7C80D8
label_38d7c4:
    if (ctx->pc == 0x38D7C4u) {
        ctx->pc = 0x38D7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D7C0u;
        // 0x38d7c4: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D7C8u;
        goto label_38d7c8;
    }
    ctx->pc = 0x38D7C0u;
    SET_GPR_U32(ctx, 31, 0x38D7C8u);
    ctx->pc = 0x38D7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D7C0u;
    // 0x38d7c4: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80D8u, 0x38D7C0u, 0x38D7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D7C8u;
label_38d7c8:
    // 0x38d7c8: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x38d7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_38d7cc:
    // 0x38d7cc: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x38d7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_38d7d0:
    // 0x38d7d0: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x38d7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_38d7d4:
    // 0x38d7d4: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
label_38d7d8:
    if (ctx->pc == 0x38D7D8u) {
        ctx->pc = 0x38D7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D7D4u;
        // 0x38d7d8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D7DCu;
        goto label_38d7dc;
    }
    ctx->pc = 0x38D7D4u;
    {
        const bool branch_taken_0x38d7d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D7D4u;
        // 0x38d7d8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d7d4) {
            ctx->pc = 0x38D7FCu;
            goto label_38d7fc;
        }
    }
    ctx->pc = 0x38D7DCu;
label_38d7dc:
    // 0x38d7dc: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x38d7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_38d7e0:
    // 0x38d7e0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x38d7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_38d7e4:
    // 0x38d7e4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x38d7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_38d7e8:
    // 0x38d7e8: 0x0  nop
    ctx->pc = 0x38d7e8u;
    // NOP
label_38d7ec:
    // 0x38d7ec: 0x0  nop
    ctx->pc = 0x38d7ecu;
    // NOP
label_38d7f0:
    // 0x38d7f0: 0x0  nop
    ctx->pc = 0x38d7f0u;
    // NOP
label_38d7f4:
    // 0x38d7f4: 0x1465fffa  bne         $v1, $a1, . + 4 + (-0x6 << 2)
label_38d7f8:
    if (ctx->pc == 0x38D7F8u) {
        ctx->pc = 0x38D7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D7F4u;
        // 0x38d7f8: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D7FCu;
        goto label_38d7fc;
    }
    ctx->pc = 0x38D7F4u;
    {
        const bool branch_taken_0x38d7f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x38D7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D7F4u;
        // 0x38d7f8: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d7f4) {
            ctx->pc = 0x38D7E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_38d7e0;
        }
    }
    ctx->pc = 0x38D7FCu;
label_38d7fc:
    // 0x38d7fc: 0xc117170  jal         func_45C5C0
label_38d800:
    if (ctx->pc == 0x38D800u) {
        ctx->pc = 0x38D800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D7FCu;
        // 0x38d800: 0xae640030  sw          $a0, 0x30($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D804u;
        goto label_38d804;
    }
    ctx->pc = 0x38D7FCu;
    SET_GPR_U32(ctx, 31, 0x38D804u);
    ctx->pc = 0x38D800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D7FCu;
    // 0x38d800: 0xae640030  sw          $a0, 0x30($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x38D7FCu, 0x38D804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D804u;
label_38d804:
    // 0x38d804: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x38d804u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38d808:
    // 0x38d808: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x38d808u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38d80c:
    // 0x38d80c: 0x8e650034  lw          $a1, 0x34($s3)
    ctx->pc = 0x38d80cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_38d810:
    // 0x38d810: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x38d810u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38d814:
    // 0x38d814: 0x85240008  lh          $a0, 0x8($t1)
    ctx->pc = 0x38d814u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
label_38d818:
    // 0x38d818: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x38d818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38d81c:
    // 0x38d81c: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x38d81cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_38d820:
    // 0x38d820: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x38d820u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_38d824:
    // 0x38d824: 0x60f809  jalr        $v1
label_38d828:
    if (ctx->pc == 0x38D828u) {
        ctx->pc = 0x38D828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D824u;
        // 0x38d828: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D82Cu;
        goto label_38d82c;
    }
    ctx->pc = 0x38D824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38D82Cu);
        ctx->pc = 0x38D828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D824u;
        // 0x38d828: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D824u, 0x38D82Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D82Cu;
label_38d82c:
    // 0x38d82c: 0x8e660034  lw          $a2, 0x34($s3)
    ctx->pc = 0x38d82cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_38d830:
    // 0x38d830: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38d830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38d834:
    // 0x38d834: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x38d834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38d838:
    // 0x38d838: 0xae62002c  sw          $v0, 0x2C($s3)
    ctx->pc = 0x38d838u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 2));
label_38d83c:
    // 0x38d83c: 0xc1eb53a  jal         func_7AD4E8
label_38d840:
    if (ctx->pc == 0x38D840u) {
        ctx->pc = 0x38D840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D83Cu;
        // 0x38d840: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D844u;
        goto label_38d844;
    }
    ctx->pc = 0x38D83Cu;
    SET_GPR_U32(ctx, 31, 0x38D844u);
    ctx->pc = 0x38D840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D83Cu;
    // 0x38d840: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x38D83Cu, 0x38D844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D844u;
label_38d844:
    // 0x38d844: 0xc0e3478  jal         func_38D1E0
label_38d848:
    if (ctx->pc == 0x38D848u) {
        ctx->pc = 0x38D848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D844u;
        // 0x38d848: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D84Cu;
        goto label_38d84c;
    }
    ctx->pc = 0x38D844u;
    SET_GPR_U32(ctx, 31, 0x38D84Cu);
    ctx->pc = 0x38D848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D844u;
    // 0x38d848: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D1E0u, 0x38D844u, 0x38D84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D84Cu;
label_38d84c:
    // 0x38d84c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x38d84cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_38d850:
    // 0x38d850: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x38d850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38d854:
    // 0x38d854: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x38d854u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38d858:
    // 0x38d858: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x38d858u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38d85c:
    // 0x38d85c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x38d85cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38d860:
    // 0x38d860: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x38d860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_38d864:
    // 0x38d864: 0x3e00008  jr          $ra
label_38d868:
    if (ctx->pc == 0x38D868u) {
        ctx->pc = 0x38D868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D864u;
        // 0x38d868: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D86Cu;
        goto label_38d86c;
    }
    ctx->pc = 0x38D864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38D868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D864u;
        // 0x38d868: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38D86Cu;
label_38d86c:
    // 0x38d86c: 0x0  nop
    ctx->pc = 0x38d86cu;
    // NOP
label_38d870:
    // 0x38d870: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x38d870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_38d874:
    // 0x38d874: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38d874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_38d878:
    // 0x38d878: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x38d878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_38d87c:
    // 0x38d87c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38d87cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_38d880:
    // 0x38d880: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x38d880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_38d884:
    // 0x38d884: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x38d884u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_38d888:
    // 0x38d888: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x38d888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_38d88c:
    // 0x38d88c: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x38d88cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_38d890:
    // 0x38d890: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x38d890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_38d894:
    // 0x38d894: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38d894u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38d898:
    // 0x38d898: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x38d898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_38d89c:
    // 0x38d89c: 0x2442dd58  addiu       $v0, $v0, -0x22A8
    ctx->pc = 0x38d89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958424));
label_38d8a0:
    // 0x38d8a0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x38d8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_38d8a4:
    // 0x38d8a4: 0x2463dd38  addiu       $v1, $v1, -0x22C8
    ctx->pc = 0x38d8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958392));
label_38d8a8:
    // 0x38d8a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x38d8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_38d8ac:
    // 0x38d8ac: 0x24c6dd18  addiu       $a2, $a2, -0x22E8
    ctx->pc = 0x38d8acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958360));
label_38d8b0:
    // 0x38d8b0: 0x24e7dd80  addiu       $a3, $a3, -0x2280
    ctx->pc = 0x38d8b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294958464));
label_38d8b4:
    // 0x38d8b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x38d8b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38d8b8:
    // 0x38d8b8: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x38d8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_38d8bc:
    // 0x38d8bc: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x38d8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
label_38d8c0:
    // 0x38d8c0: 0xae260020  sw          $a2, 0x20($s1)
    ctx->pc = 0x38d8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 6));
label_38d8c4:
    // 0x38d8c4: 0xae270004  sw          $a3, 0x4($s1)
    ctx->pc = 0x38d8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 7));
label_38d8c8:
    // 0x38d8c8: 0x8e250040  lw          $a1, 0x40($s1)
    ctx->pc = 0x38d8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_38d8cc:
    // 0x38d8cc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38d8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38d8d0:
    // 0x38d8d0: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38d8d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38d8d4:
    // 0x38d8d4: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x38d8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38d8d8:
    // 0x38d8d8: 0x40f809  jalr        $v0
label_38d8dc:
    if (ctx->pc == 0x38D8DCu) {
        ctx->pc = 0x38D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D8D8u;
        // 0x38d8dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D8E0u;
        goto label_38d8e0;
    }
    ctx->pc = 0x38D8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38D8E0u);
        ctx->pc = 0x38D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D8D8u;
        // 0x38d8dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D8D8u, 0x38D8E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D8E0u;
label_38d8e0:
    // 0x38d8e0: 0x8e25003c  lw          $a1, 0x3C($s1)
    ctx->pc = 0x38d8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_38d8e4:
    // 0x38d8e4: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_38d8e8:
    if (ctx->pc == 0x38D8E8u) {
        ctx->pc = 0x38D8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D8E4u;
        // 0x38d8e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D8ECu;
        goto label_38d8ec;
    }
    ctx->pc = 0x38D8E4u;
    {
        const bool branch_taken_0x38d8e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D8E4u;
        // 0x38d8e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d8e4) {
            ctx->pc = 0x38D910u;
            goto label_38d910;
        }
    }
    ctx->pc = 0x38D8ECu;
label_38d8ec:
    // 0x38d8ec: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x38d8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38d8f0:
    // 0x38d8f0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38d8f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38d8f4:
    // 0x38d8f4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38d8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38d8f8:
    // 0x38d8f8: 0x60f809  jalr        $v1
label_38d8fc:
    if (ctx->pc == 0x38D8FCu) {
        ctx->pc = 0x38D8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D8F8u;
        // 0x38d8fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D900u;
        goto label_38d900;
    }
    ctx->pc = 0x38D8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38D900u);
        ctx->pc = 0x38D8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D8F8u;
        // 0x38d8fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D8F8u, 0x38D900u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D900u;
label_38d900:
    // 0x38d900: 0x8e24003c  lw          $a0, 0x3C($s1)
    ctx->pc = 0x38d900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_38d904:
    // 0x38d904: 0xc115d5a  jal         func_457568
label_38d908:
    if (ctx->pc == 0x38D908u) {
        ctx->pc = 0x38D908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D904u;
        // 0x38d908: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D90Cu;
        goto label_38d90c;
    }
    ctx->pc = 0x38D904u;
    SET_GPR_U32(ctx, 31, 0x38D90Cu);
    ctx->pc = 0x38D908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D904u;
    // 0x38d908: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38D904u, 0x38D90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D90Cu;
label_38d90c:
    // 0x38d90c: 0xae20003c  sw          $zero, 0x3C($s1)
    ctx->pc = 0x38d90cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
label_38d910:
    // 0x38d910: 0x26220020  addiu       $v0, $s1, 0x20
    ctx->pc = 0x38d910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_38d914:
    // 0x38d914: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x38d914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_38d918:
    // 0x38d918: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x38d918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38d91c:
    // 0x38d91c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x38d91cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_38d920:
    // 0x38d920: 0x10200a  movz        $a0, $zero, $s0
    ctx->pc = 0x38d920u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_38d924:
    // 0x38d924: 0xc11703a  jal         func_45C0E8
label_38d928:
    if (ctx->pc == 0x38D928u) {
        ctx->pc = 0x38D928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D924u;
        // 0x38d928: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D92Cu;
        goto label_38d92c;
    }
    ctx->pc = 0x38D924u;
    SET_GPR_U32(ctx, 31, 0x38D92Cu);
    ctx->pc = 0x38D928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D924u;
    // 0x38d928: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x38D924u, 0x38D92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D92Cu;
label_38d92c:
    // 0x38d92c: 0x32550001  andi        $s5, $s2, 0x1
    ctx->pc = 0x38d92cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_38d930:
    // 0x38d930: 0x26220018  addiu       $v0, $s1, 0x18
    ctx->pc = 0x38d930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_38d934:
    // 0x38d934: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x38d934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_38d938:
    // 0x38d938: 0x10200a  movz        $a0, $zero, $s0
    ctx->pc = 0x38d938u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_38d93c:
    // 0x38d93c: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x38d93cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_38d940:
    // 0x38d940: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x38d940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_38d944:
    // 0x38d944: 0xc11703a  jal         func_45C0E8
label_38d948:
    if (ctx->pc == 0x38D948u) {
        ctx->pc = 0x38D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D944u;
        // 0x38d948: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D94Cu;
        goto label_38d94c;
    }
    ctx->pc = 0x38D944u;
    SET_GPR_U32(ctx, 31, 0x38D94Cu);
    ctx->pc = 0x38D948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D944u;
    // 0x38d948: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x38D944u, 0x38D94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D94Cu;
label_38d94c:
    // 0x38d94c: 0xc117170  jal         func_45C5C0
label_38d950:
    if (ctx->pc == 0x38D950u) {
        ctx->pc = 0x38D950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D94Cu;
        // 0x38d950: 0x2632001c  addiu       $s2, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D954u;
        goto label_38d954;
    }
    ctx->pc = 0x38D94Cu;
    SET_GPR_U32(ctx, 31, 0x38D954u);
    ctx->pc = 0x38D950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D94Cu;
    // 0x38d950: 0x2632001c  addiu       $s2, $s1, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x38D94Cu, 0x38D954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D954u;
label_38d954:
    // 0x38d954: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38d954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38d958:
    // 0x38d958: 0x8e25002c  lw          $a1, 0x2C($s1)
    ctx->pc = 0x38d958u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_38d95c:
    // 0x38d95c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38d95cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38d960:
    // 0x38d960: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x38d960u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38d964:
    // 0x38d964: 0xc0f809  jalr        $a2
label_38d968:
    if (ctx->pc == 0x38D968u) {
        ctx->pc = 0x38D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D964u;
        // 0x38d968: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D96Cu;
        goto label_38d96c;
    }
    ctx->pc = 0x38D964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x38D96Cu);
        ctx->pc = 0x38D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D964u;
        // 0x38d968: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D964u, 0x38D96Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D96Cu;
label_38d96c:
    // 0x38d96c: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x38d96cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_38d970:
    // 0x38d970: 0x50600013  beql        $v1, $zero, . + 4 + (0x13 << 2)
label_38d974:
    if (ctx->pc == 0x38D974u) {
        ctx->pc = 0x38D974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D970u;
        // 0x38d974: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D978u;
        goto label_38d978;
    }
    ctx->pc = 0x38D970u;
    {
        const bool branch_taken_0x38d970 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x38d970) {
            ctx->pc = 0x38D974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D970u;
            // 0x38d974: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D9C0u;
            goto label_38d9c0;
        }
    }
    ctx->pc = 0x38D978u;
label_38d978:
    // 0x38d978: 0x8c62fff0  lw          $v0, -0x10($v1)
    ctx->pc = 0x38d978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967280)));
label_38d97c:
    // 0x38d97c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x38d97cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_38d980:
    // 0x38d980: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x38d980u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_38d984:
    // 0x38d984: 0x5070000b  beql        $v1, $s0, . + 4 + (0xB << 2)
label_38d988:
    if (ctx->pc == 0x38D988u) {
        ctx->pc = 0x38D988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D984u;
        // 0x38d988: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D98Cu;
        goto label_38d98c;
    }
    ctx->pc = 0x38D984u;
    {
        const bool branch_taken_0x38d984 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x38d984) {
            ctx->pc = 0x38D988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D984u;
            // 0x38d988: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D9B4u;
            goto label_38d9b4;
        }
    }
    ctx->pc = 0x38D98Cu;
label_38d98c:
    // 0x38d98c: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x38d98cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_38d990:
    // 0x38d990: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x38d990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38d994:
    // 0x38d994: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38d998:
    if (ctx->pc == 0x38D998u) {
        ctx->pc = 0x38D998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D994u;
        // 0x38d998: 0x8e220030  lw          $v0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D99Cu;
        goto label_38d99c;
    }
    ctx->pc = 0x38D994u;
    {
        const bool branch_taken_0x38d994 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38d994) {
            ctx->pc = 0x38D998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D994u;
            // 0x38d998: 0x8e220030  lw          $v0, 0x30($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D9A8u;
            goto label_38d9a8;
        }
    }
    ctx->pc = 0x38D99Cu;
label_38d99c:
    // 0x38d99c: 0xc115d3c  jal         func_4574F0
label_38d9a0:
    if (ctx->pc == 0x38D9A0u) {
        ctx->pc = 0x38D9A4u;
        goto label_38d9a4;
    }
    ctx->pc = 0x38D99Cu;
    SET_GPR_U32(ctx, 31, 0x38D9A4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38D99Cu, 0x38D9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D9A4u;
label_38d9a4:
    // 0x38d9a4: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x38d9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_38d9a8:
    // 0x38d9a8: 0x5450fff9  bnel        $v0, $s0, . + 4 + (-0x7 << 2)
label_38d9ac:
    if (ctx->pc == 0x38D9ACu) {
        ctx->pc = 0x38D9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D9A8u;
        // 0x38d9ac: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D9B0u;
        goto label_38d9b0;
    }
    ctx->pc = 0x38D9A8u;
    {
        const bool branch_taken_0x38d9a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x38d9a8) {
            ctx->pc = 0x38D9ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D9A8u;
            // 0x38d9ac: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_38d990;
        }
    }
    ctx->pc = 0x38D9B0u;
label_38d9b0:
    // 0x38d9b0: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x38d9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_38d9b4:
    // 0x38d9b4: 0xc1f2046  jal         func_7C8118
label_38d9b8:
    if (ctx->pc == 0x38D9B8u) {
        ctx->pc = 0x38D9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D9B4u;
        // 0x38d9b8: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D9BCu;
        goto label_38d9bc;
    }
    ctx->pc = 0x38D9B4u;
    SET_GPR_U32(ctx, 31, 0x38D9BCu);
    ctx->pc = 0x38D9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D9B4u;
    // 0x38d9b8: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x38D9B4u, 0x38D9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D9BCu;
label_38d9bc:
    // 0x38d9bc: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x38d9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_38d9c0:
    // 0x38d9c0: 0x50800012  beql        $a0, $zero, . + 4 + (0x12 << 2)
label_38d9c4:
    if (ctx->pc == 0x38D9C4u) {
        ctx->pc = 0x38D9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D9C0u;
        // 0x38d9c4: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D9C8u;
        goto label_38d9c8;
    }
    ctx->pc = 0x38D9C0u;
    {
        const bool branch_taken_0x38d9c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38d9c0) {
            ctx->pc = 0x38D9C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D9C0u;
            // 0x38d9c4: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38DA0Cu;
            goto label_38da0c;
        }
    }
    ctx->pc = 0x38D9C8u;
label_38d9c8:
    // 0x38d9c8: 0x8c82fff0  lw          $v0, -0x10($a0)
    ctx->pc = 0x38d9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967280)));
label_38d9cc:
    // 0x38d9cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x38d9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_38d9d0:
    // 0x38d9d0: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x38d9d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_38d9d4:
    // 0x38d9d4: 0x1090000a  beq         $a0, $s0, . + 4 + (0xA << 2)
label_38d9d8:
    if (ctx->pc == 0x38D9D8u) {
        ctx->pc = 0x38D9DCu;
        goto label_38d9dc;
    }
    ctx->pc = 0x38D9D4u;
    {
        const bool branch_taken_0x38d9d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x38d9d4) {
            ctx->pc = 0x38DA00u;
            goto label_38da00;
        }
    }
    ctx->pc = 0x38D9DCu;
label_38d9dc:
    // 0x38d9dc: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x38d9dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_38d9e0:
    // 0x38d9e0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x38d9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38d9e4:
    // 0x38d9e4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38d9e8:
    if (ctx->pc == 0x38D9E8u) {
        ctx->pc = 0x38D9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D9E4u;
        // 0x38d9e8: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D9ECu;
        goto label_38d9ec;
    }
    ctx->pc = 0x38D9E4u;
    {
        const bool branch_taken_0x38d9e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38d9e4) {
            ctx->pc = 0x38D9E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D9E4u;
            // 0x38d9e8: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D9F8u;
            goto label_38d9f8;
        }
    }
    ctx->pc = 0x38D9ECu;
label_38d9ec:
    // 0x38d9ec: 0xc115d3c  jal         func_4574F0
label_38d9f0:
    if (ctx->pc == 0x38D9F0u) {
        ctx->pc = 0x38D9F4u;
        goto label_38d9f4;
    }
    ctx->pc = 0x38D9ECu;
    SET_GPR_U32(ctx, 31, 0x38D9F4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38D9ECu, 0x38D9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D9F4u;
label_38d9f4:
    // 0x38d9f4: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x38d9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_38d9f8:
    // 0x38d9f8: 0x5490fff9  bnel        $a0, $s0, . + 4 + (-0x7 << 2)
label_38d9fc:
    if (ctx->pc == 0x38D9FCu) {
        ctx->pc = 0x38D9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D9F8u;
        // 0x38d9fc: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA00u;
        goto label_38da00;
    }
    ctx->pc = 0x38D9F8u;
    {
        const bool branch_taken_0x38d9f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        if (branch_taken_0x38d9f8) {
            ctx->pc = 0x38D9FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D9F8u;
            // 0x38d9fc: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D9E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_38d9e0;
        }
    }
    ctx->pc = 0x38DA00u;
label_38da00:
    // 0x38da00: 0xc1f2046  jal         func_7C8118
label_38da04:
    if (ctx->pc == 0x38DA04u) {
        ctx->pc = 0x38DA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA00u;
        // 0x38da04: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA08u;
        goto label_38da08;
    }
    ctx->pc = 0x38DA00u;
    SET_GPR_U32(ctx, 31, 0x38DA08u);
    ctx->pc = 0x38DA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DA00u;
    // 0x38da04: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x38DA00u, 0x38DA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DA08u;
label_38da08:
    // 0x38da08: 0x8e24003c  lw          $a0, 0x3C($s1)
    ctx->pc = 0x38da08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_38da0c:
    // 0x38da0c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38da10:
    if (ctx->pc == 0x38DA10u) {
        ctx->pc = 0x38DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA0Cu;
        // 0x38da10: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA14u;
        goto label_38da14;
    }
    ctx->pc = 0x38DA0Cu;
    {
        const bool branch_taken_0x38da0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38da0c) {
            ctx->pc = 0x38DA10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38DA0Cu;
            // 0x38da10: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38DA20u;
            goto label_38da20;
        }
    }
    ctx->pc = 0x38DA14u;
label_38da14:
    // 0x38da14: 0xc115d3c  jal         func_4574F0
label_38da18:
    if (ctx->pc == 0x38DA18u) {
        ctx->pc = 0x38DA1Cu;
        goto label_38da1c;
    }
    ctx->pc = 0x38DA14u;
    SET_GPR_U32(ctx, 31, 0x38DA1Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38DA14u, 0x38DA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DA1Cu;
label_38da1c:
    // 0x38da1c: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x38da1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_38da20:
    // 0x38da20: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38da24:
    if (ctx->pc == 0x38DA24u) {
        ctx->pc = 0x38DA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA20u;
        // 0x38da24: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA28u;
        goto label_38da28;
    }
    ctx->pc = 0x38DA20u;
    {
        const bool branch_taken_0x38da20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38da20) {
            ctx->pc = 0x38DA24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38DA20u;
            // 0x38da24: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38DA34u;
            goto label_38da34;
        }
    }
    ctx->pc = 0x38DA28u;
label_38da28:
    // 0x38da28: 0xc115d3c  jal         func_4574F0
label_38da2c:
    if (ctx->pc == 0x38DA2Cu) {
        ctx->pc = 0x38DA30u;
        goto label_38da30;
    }
    ctx->pc = 0x38DA28u;
    SET_GPR_U32(ctx, 31, 0x38DA30u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38DA28u, 0x38DA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DA30u;
label_38da30:
    // 0x38da30: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x38da30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_38da34:
    // 0x38da34: 0xc0de5fa  jal         func_3797E8
label_38da38:
    if (ctx->pc == 0x38DA38u) {
        ctx->pc = 0x38DA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA34u;
        // 0x38da38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA3Cu;
        goto label_38da3c;
    }
    ctx->pc = 0x38DA34u;
    SET_GPR_U32(ctx, 31, 0x38DA3Cu);
    ctx->pc = 0x38DA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DA34u;
    // 0x38da38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3797E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3797E8u, 0x38DA34u, 0x38DA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DA3Cu;
label_38da3c:
    // 0x38da3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x38da3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38da40:
    // 0x38da40: 0xc0de60c  jal         func_379830
label_38da44:
    if (ctx->pc == 0x38DA44u) {
        ctx->pc = 0x38DA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA40u;
        // 0x38da44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA48u;
        goto label_38da48;
    }
    ctx->pc = 0x38DA40u;
    SET_GPR_U32(ctx, 31, 0x38DA48u);
    ctx->pc = 0x38DA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DA40u;
    // 0x38da44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379830u, 0x38DA40u, 0x38DA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DA48u;
label_38da48:
    // 0x38da48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x38da48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_38da4c:
    // 0x38da4c: 0xc0de5b2  jal         func_3796C8
label_38da50:
    if (ctx->pc == 0x38DA50u) {
        ctx->pc = 0x38DA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA4Cu;
        // 0x38da50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA54u;
        goto label_38da54;
    }
    ctx->pc = 0x38DA4Cu;
    SET_GPR_U32(ctx, 31, 0x38DA54u);
    ctx->pc = 0x38DA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DA4Cu;
    // 0x38da50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3796C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3796C8u, 0x38DA4Cu, 0x38DA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DA54u;
label_38da54:
    // 0x38da54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38da54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38da58:
    // 0x38da58: 0xc0e3ccc  jal         func_38F330
label_38da5c:
    if (ctx->pc == 0x38DA5Cu) {
        ctx->pc = 0x38DA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA58u;
        // 0x38da5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA60u;
        goto label_38da60;
    }
    ctx->pc = 0x38DA58u;
    SET_GPR_U32(ctx, 31, 0x38DA60u);
    ctx->pc = 0x38DA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DA58u;
    // 0x38da5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x38DA58u, 0x38DA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DA60u;
label_38da60:
    // 0x38da60: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
label_38da64:
    if (ctx->pc == 0x38DA64u) {
        ctx->pc = 0x38DA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA60u;
        // 0x38da64: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA68u;
        goto label_38da68;
    }
    ctx->pc = 0x38DA60u;
    {
        const bool branch_taken_0x38da60 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA60u;
        // 0x38da64: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38da60) {
            ctx->pc = 0x38DA74u;
            goto label_38da74;
        }
    }
    ctx->pc = 0x38DA68u;
label_38da68:
    // 0x38da68: 0xc115cfa  jal         func_4573E8
label_38da6c:
    if (ctx->pc == 0x38DA6Cu) {
        ctx->pc = 0x38DA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA68u;
        // 0x38da6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA70u;
        goto label_38da70;
    }
    ctx->pc = 0x38DA68u;
    SET_GPR_U32(ctx, 31, 0x38DA70u);
    ctx->pc = 0x38DA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DA68u;
    // 0x38da6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x38DA68u, 0x38DA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DA70u;
label_38da70:
    // 0x38da70: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x38da70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_38da74:
    // 0x38da74: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x38da74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_38da78:
    // 0x38da78: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x38da78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38da7c:
    // 0x38da7c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x38da7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38da80:
    // 0x38da80: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x38da80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38da84:
    // 0x38da84: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x38da84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38da88:
    // 0x38da88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x38da88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_38da8c:
    // 0x38da8c: 0x3e00008  jr          $ra
label_38da90:
    if (ctx->pc == 0x38DA90u) {
        ctx->pc = 0x38DA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA8Cu;
        // 0x38da90: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA94u;
        goto label_38da94;
    }
    ctx->pc = 0x38DA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38DA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA8Cu;
        // 0x38da90: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38DA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38DA94u;
label_38da94:
    // 0x38da94: 0x0  nop
    ctx->pc = 0x38da94u;
    // NOP
}
