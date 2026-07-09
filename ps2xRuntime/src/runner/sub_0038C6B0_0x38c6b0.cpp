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

// Function: sub_0038C6B0
// Address: 0x38c6b0 - 0x38cb08
void sub_0038C6B0_0x38c6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038C6B0_0x38c6b0");
#endif

    switch (ctx->pc) {
        case 0x38c6b0u: goto label_38c6b0;
        case 0x38c6b4u: goto label_38c6b4;
        case 0x38c6b8u: goto label_38c6b8;
        case 0x38c6bcu: goto label_38c6bc;
        case 0x38c6c0u: goto label_38c6c0;
        case 0x38c6c4u: goto label_38c6c4;
        case 0x38c6c8u: goto label_38c6c8;
        case 0x38c6ccu: goto label_38c6cc;
        case 0x38c6d0u: goto label_38c6d0;
        case 0x38c6d4u: goto label_38c6d4;
        case 0x38c6d8u: goto label_38c6d8;
        case 0x38c6dcu: goto label_38c6dc;
        case 0x38c6e0u: goto label_38c6e0;
        case 0x38c6e4u: goto label_38c6e4;
        case 0x38c6e8u: goto label_38c6e8;
        case 0x38c6ecu: goto label_38c6ec;
        case 0x38c6f0u: goto label_38c6f0;
        case 0x38c6f4u: goto label_38c6f4;
        case 0x38c6f8u: goto label_38c6f8;
        case 0x38c6fcu: goto label_38c6fc;
        case 0x38c700u: goto label_38c700;
        case 0x38c704u: goto label_38c704;
        case 0x38c708u: goto label_38c708;
        case 0x38c70cu: goto label_38c70c;
        case 0x38c710u: goto label_38c710;
        case 0x38c714u: goto label_38c714;
        case 0x38c718u: goto label_38c718;
        case 0x38c71cu: goto label_38c71c;
        case 0x38c720u: goto label_38c720;
        case 0x38c724u: goto label_38c724;
        case 0x38c728u: goto label_38c728;
        case 0x38c72cu: goto label_38c72c;
        case 0x38c730u: goto label_38c730;
        case 0x38c734u: goto label_38c734;
        case 0x38c738u: goto label_38c738;
        case 0x38c73cu: goto label_38c73c;
        case 0x38c740u: goto label_38c740;
        case 0x38c744u: goto label_38c744;
        case 0x38c748u: goto label_38c748;
        case 0x38c74cu: goto label_38c74c;
        case 0x38c750u: goto label_38c750;
        case 0x38c754u: goto label_38c754;
        case 0x38c758u: goto label_38c758;
        case 0x38c75cu: goto label_38c75c;
        case 0x38c760u: goto label_38c760;
        case 0x38c764u: goto label_38c764;
        case 0x38c768u: goto label_38c768;
        case 0x38c76cu: goto label_38c76c;
        case 0x38c770u: goto label_38c770;
        case 0x38c774u: goto label_38c774;
        case 0x38c778u: goto label_38c778;
        case 0x38c77cu: goto label_38c77c;
        case 0x38c780u: goto label_38c780;
        case 0x38c784u: goto label_38c784;
        case 0x38c788u: goto label_38c788;
        case 0x38c78cu: goto label_38c78c;
        case 0x38c790u: goto label_38c790;
        case 0x38c794u: goto label_38c794;
        case 0x38c798u: goto label_38c798;
        case 0x38c79cu: goto label_38c79c;
        case 0x38c7a0u: goto label_38c7a0;
        case 0x38c7a4u: goto label_38c7a4;
        case 0x38c7a8u: goto label_38c7a8;
        case 0x38c7acu: goto label_38c7ac;
        case 0x38c7b0u: goto label_38c7b0;
        case 0x38c7b4u: goto label_38c7b4;
        case 0x38c7b8u: goto label_38c7b8;
        case 0x38c7bcu: goto label_38c7bc;
        case 0x38c7c0u: goto label_38c7c0;
        case 0x38c7c4u: goto label_38c7c4;
        case 0x38c7c8u: goto label_38c7c8;
        case 0x38c7ccu: goto label_38c7cc;
        case 0x38c7d0u: goto label_38c7d0;
        case 0x38c7d4u: goto label_38c7d4;
        case 0x38c7d8u: goto label_38c7d8;
        case 0x38c7dcu: goto label_38c7dc;
        case 0x38c7e0u: goto label_38c7e0;
        case 0x38c7e4u: goto label_38c7e4;
        case 0x38c7e8u: goto label_38c7e8;
        case 0x38c7ecu: goto label_38c7ec;
        case 0x38c7f0u: goto label_38c7f0;
        case 0x38c7f4u: goto label_38c7f4;
        case 0x38c7f8u: goto label_38c7f8;
        case 0x38c7fcu: goto label_38c7fc;
        case 0x38c800u: goto label_38c800;
        case 0x38c804u: goto label_38c804;
        case 0x38c808u: goto label_38c808;
        case 0x38c80cu: goto label_38c80c;
        case 0x38c810u: goto label_38c810;
        case 0x38c814u: goto label_38c814;
        case 0x38c818u: goto label_38c818;
        case 0x38c81cu: goto label_38c81c;
        case 0x38c820u: goto label_38c820;
        case 0x38c824u: goto label_38c824;
        case 0x38c828u: goto label_38c828;
        case 0x38c82cu: goto label_38c82c;
        case 0x38c830u: goto label_38c830;
        case 0x38c834u: goto label_38c834;
        case 0x38c838u: goto label_38c838;
        case 0x38c83cu: goto label_38c83c;
        case 0x38c840u: goto label_38c840;
        case 0x38c844u: goto label_38c844;
        case 0x38c848u: goto label_38c848;
        case 0x38c84cu: goto label_38c84c;
        case 0x38c850u: goto label_38c850;
        case 0x38c854u: goto label_38c854;
        case 0x38c858u: goto label_38c858;
        case 0x38c85cu: goto label_38c85c;
        case 0x38c860u: goto label_38c860;
        case 0x38c864u: goto label_38c864;
        case 0x38c868u: goto label_38c868;
        case 0x38c86cu: goto label_38c86c;
        case 0x38c870u: goto label_38c870;
        case 0x38c874u: goto label_38c874;
        case 0x38c878u: goto label_38c878;
        case 0x38c87cu: goto label_38c87c;
        case 0x38c880u: goto label_38c880;
        case 0x38c884u: goto label_38c884;
        case 0x38c888u: goto label_38c888;
        case 0x38c88cu: goto label_38c88c;
        case 0x38c890u: goto label_38c890;
        case 0x38c894u: goto label_38c894;
        case 0x38c898u: goto label_38c898;
        case 0x38c89cu: goto label_38c89c;
        case 0x38c8a0u: goto label_38c8a0;
        case 0x38c8a4u: goto label_38c8a4;
        case 0x38c8a8u: goto label_38c8a8;
        case 0x38c8acu: goto label_38c8ac;
        case 0x38c8b0u: goto label_38c8b0;
        case 0x38c8b4u: goto label_38c8b4;
        case 0x38c8b8u: goto label_38c8b8;
        case 0x38c8bcu: goto label_38c8bc;
        case 0x38c8c0u: goto label_38c8c0;
        case 0x38c8c4u: goto label_38c8c4;
        case 0x38c8c8u: goto label_38c8c8;
        case 0x38c8ccu: goto label_38c8cc;
        case 0x38c8d0u: goto label_38c8d0;
        case 0x38c8d4u: goto label_38c8d4;
        case 0x38c8d8u: goto label_38c8d8;
        case 0x38c8dcu: goto label_38c8dc;
        case 0x38c8e0u: goto label_38c8e0;
        case 0x38c8e4u: goto label_38c8e4;
        case 0x38c8e8u: goto label_38c8e8;
        case 0x38c8ecu: goto label_38c8ec;
        case 0x38c8f0u: goto label_38c8f0;
        case 0x38c8f4u: goto label_38c8f4;
        case 0x38c8f8u: goto label_38c8f8;
        case 0x38c8fcu: goto label_38c8fc;
        case 0x38c900u: goto label_38c900;
        case 0x38c904u: goto label_38c904;
        case 0x38c908u: goto label_38c908;
        case 0x38c90cu: goto label_38c90c;
        case 0x38c910u: goto label_38c910;
        case 0x38c914u: goto label_38c914;
        case 0x38c918u: goto label_38c918;
        case 0x38c91cu: goto label_38c91c;
        case 0x38c920u: goto label_38c920;
        case 0x38c924u: goto label_38c924;
        case 0x38c928u: goto label_38c928;
        case 0x38c92cu: goto label_38c92c;
        case 0x38c930u: goto label_38c930;
        case 0x38c934u: goto label_38c934;
        case 0x38c938u: goto label_38c938;
        case 0x38c93cu: goto label_38c93c;
        case 0x38c940u: goto label_38c940;
        case 0x38c944u: goto label_38c944;
        case 0x38c948u: goto label_38c948;
        case 0x38c94cu: goto label_38c94c;
        case 0x38c950u: goto label_38c950;
        case 0x38c954u: goto label_38c954;
        case 0x38c958u: goto label_38c958;
        case 0x38c95cu: goto label_38c95c;
        case 0x38c960u: goto label_38c960;
        case 0x38c964u: goto label_38c964;
        case 0x38c968u: goto label_38c968;
        case 0x38c96cu: goto label_38c96c;
        case 0x38c970u: goto label_38c970;
        case 0x38c974u: goto label_38c974;
        case 0x38c978u: goto label_38c978;
        case 0x38c97cu: goto label_38c97c;
        case 0x38c980u: goto label_38c980;
        case 0x38c984u: goto label_38c984;
        case 0x38c988u: goto label_38c988;
        case 0x38c98cu: goto label_38c98c;
        case 0x38c990u: goto label_38c990;
        case 0x38c994u: goto label_38c994;
        case 0x38c998u: goto label_38c998;
        case 0x38c99cu: goto label_38c99c;
        case 0x38c9a0u: goto label_38c9a0;
        case 0x38c9a4u: goto label_38c9a4;
        case 0x38c9a8u: goto label_38c9a8;
        case 0x38c9acu: goto label_38c9ac;
        case 0x38c9b0u: goto label_38c9b0;
        case 0x38c9b4u: goto label_38c9b4;
        case 0x38c9b8u: goto label_38c9b8;
        case 0x38c9bcu: goto label_38c9bc;
        case 0x38c9c0u: goto label_38c9c0;
        case 0x38c9c4u: goto label_38c9c4;
        case 0x38c9c8u: goto label_38c9c8;
        case 0x38c9ccu: goto label_38c9cc;
        case 0x38c9d0u: goto label_38c9d0;
        case 0x38c9d4u: goto label_38c9d4;
        case 0x38c9d8u: goto label_38c9d8;
        case 0x38c9dcu: goto label_38c9dc;
        case 0x38c9e0u: goto label_38c9e0;
        case 0x38c9e4u: goto label_38c9e4;
        case 0x38c9e8u: goto label_38c9e8;
        case 0x38c9ecu: goto label_38c9ec;
        case 0x38c9f0u: goto label_38c9f0;
        case 0x38c9f4u: goto label_38c9f4;
        case 0x38c9f8u: goto label_38c9f8;
        case 0x38c9fcu: goto label_38c9fc;
        case 0x38ca00u: goto label_38ca00;
        case 0x38ca04u: goto label_38ca04;
        case 0x38ca08u: goto label_38ca08;
        case 0x38ca0cu: goto label_38ca0c;
        case 0x38ca10u: goto label_38ca10;
        case 0x38ca14u: goto label_38ca14;
        case 0x38ca18u: goto label_38ca18;
        case 0x38ca1cu: goto label_38ca1c;
        case 0x38ca20u: goto label_38ca20;
        case 0x38ca24u: goto label_38ca24;
        case 0x38ca28u: goto label_38ca28;
        case 0x38ca2cu: goto label_38ca2c;
        case 0x38ca30u: goto label_38ca30;
        case 0x38ca34u: goto label_38ca34;
        case 0x38ca38u: goto label_38ca38;
        case 0x38ca3cu: goto label_38ca3c;
        case 0x38ca40u: goto label_38ca40;
        case 0x38ca44u: goto label_38ca44;
        case 0x38ca48u: goto label_38ca48;
        case 0x38ca4cu: goto label_38ca4c;
        case 0x38ca50u: goto label_38ca50;
        case 0x38ca54u: goto label_38ca54;
        case 0x38ca58u: goto label_38ca58;
        case 0x38ca5cu: goto label_38ca5c;
        case 0x38ca60u: goto label_38ca60;
        case 0x38ca64u: goto label_38ca64;
        case 0x38ca68u: goto label_38ca68;
        case 0x38ca6cu: goto label_38ca6c;
        case 0x38ca70u: goto label_38ca70;
        case 0x38ca74u: goto label_38ca74;
        case 0x38ca78u: goto label_38ca78;
        case 0x38ca7cu: goto label_38ca7c;
        case 0x38ca80u: goto label_38ca80;
        case 0x38ca84u: goto label_38ca84;
        case 0x38ca88u: goto label_38ca88;
        case 0x38ca8cu: goto label_38ca8c;
        case 0x38ca90u: goto label_38ca90;
        case 0x38ca94u: goto label_38ca94;
        case 0x38ca98u: goto label_38ca98;
        case 0x38ca9cu: goto label_38ca9c;
        case 0x38caa0u: goto label_38caa0;
        case 0x38caa4u: goto label_38caa4;
        case 0x38caa8u: goto label_38caa8;
        case 0x38caacu: goto label_38caac;
        case 0x38cab0u: goto label_38cab0;
        case 0x38cab4u: goto label_38cab4;
        case 0x38cab8u: goto label_38cab8;
        case 0x38cabcu: goto label_38cabc;
        case 0x38cac0u: goto label_38cac0;
        case 0x38cac4u: goto label_38cac4;
        case 0x38cac8u: goto label_38cac8;
        case 0x38caccu: goto label_38cacc;
        case 0x38cad0u: goto label_38cad0;
        case 0x38cad4u: goto label_38cad4;
        case 0x38cad8u: goto label_38cad8;
        case 0x38cadcu: goto label_38cadc;
        case 0x38cae0u: goto label_38cae0;
        case 0x38cae4u: goto label_38cae4;
        case 0x38cae8u: goto label_38cae8;
        case 0x38caecu: goto label_38caec;
        case 0x38caf0u: goto label_38caf0;
        case 0x38caf4u: goto label_38caf4;
        case 0x38caf8u: goto label_38caf8;
        case 0x38cafcu: goto label_38cafc;
        case 0x38cb00u: goto label_38cb00;
        case 0x38cb04u: goto label_38cb04;
        default: break;
    }

    ctx->pc = 0x38c6b0u;

label_38c6b0:
    // 0x38c6b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x38c6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_38c6b4:
    // 0x38c6b4: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x38c6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_38c6b8:
    // 0x38c6b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x38c6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_38c6bc:
    // 0x38c6bc: 0x24c60cf0  addiu       $a2, $a2, 0xCF0
    ctx->pc = 0x38c6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3312));
label_38c6c0:
    // 0x38c6c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38c6c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38c6c4:
    // 0x38c6c4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x38c6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_38c6c8:
    // 0x38c6c8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x38c6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_38c6cc:
    // 0x38c6cc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x38c6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_38c6d0:
    // 0x38c6d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x38c6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_38c6d4:
    // 0x38c6d4: 0xc0e3caa  jal         func_38F2A8
label_38c6d8:
    if (ctx->pc == 0x38C6D8u) {
        ctx->pc = 0x38C6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C6D4u;
        // 0x38c6d8: 0x26300018  addiu       $s0, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C6DCu;
        goto label_38c6dc;
    }
    ctx->pc = 0x38C6D4u;
    SET_GPR_U32(ctx, 31, 0x38C6DCu);
    ctx->pc = 0x38C6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C6D4u;
    // 0x38c6d8: 0x26300018  addiu       $s0, $s1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x38C6D4u, 0x38C6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C6DCu;
label_38c6dc:
    // 0x38c6dc: 0xc0dce94  jal         func_373A50
label_38c6e0:
    if (ctx->pc == 0x38C6E0u) {
        ctx->pc = 0x38C6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C6DCu;
        // 0x38c6e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C6E4u;
        goto label_38c6e4;
    }
    ctx->pc = 0x38C6DCu;
    SET_GPR_U32(ctx, 31, 0x38C6E4u);
    ctx->pc = 0x38C6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C6DCu;
    // 0x38c6e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373A50u, 0x38C6DCu, 0x38C6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C6E4u;
label_38c6e4:
    // 0x38c6e4: 0xc0de618  jal         func_379860
label_38c6e8:
    if (ctx->pc == 0x38C6E8u) {
        ctx->pc = 0x38C6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C6E4u;
        // 0x38c6e8: 0x2624001c  addiu       $a0, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C6ECu;
        goto label_38c6ec;
    }
    ctx->pc = 0x38C6E4u;
    SET_GPR_U32(ctx, 31, 0x38C6ECu);
    ctx->pc = 0x38C6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C6E4u;
    // 0x38c6e8: 0x2624001c  addiu       $a0, $s1, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379860u, 0x38C6E4u, 0x38C6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C6ECu;
label_38c6ec:
    // 0x38c6ec: 0xc11715c  jal         func_45C570
label_38c6f0:
    if (ctx->pc == 0x38C6F0u) {
        ctx->pc = 0x38C6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C6ECu;
        // 0x38c6f0: 0x26240020  addiu       $a0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C6F4u;
        goto label_38c6f4;
    }
    ctx->pc = 0x38C6ECu;
    SET_GPR_U32(ctx, 31, 0x38C6F4u);
    ctx->pc = 0x38C6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C6ECu;
    // 0x38c6f0: 0x26240020  addiu       $a0, $s1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C570u, 0x38C6ECu, 0x38C6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C6F4u;
label_38c6f4:
    // 0x38c6f4: 0xc0de62a  jal         func_3798A8
label_38c6f8:
    if (ctx->pc == 0x38C6F8u) {
        ctx->pc = 0x38C6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C6F4u;
        // 0x38c6f8: 0x26240024  addiu       $a0, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C6FCu;
        goto label_38c6fc;
    }
    ctx->pc = 0x38C6F4u;
    SET_GPR_U32(ctx, 31, 0x38C6FCu);
    ctx->pc = 0x38C6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C6F4u;
    // 0x38c6f8: 0x26240024  addiu       $a0, $s1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3798A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3798A8u, 0x38C6F4u, 0x38C6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C6FCu;
label_38c6fc:
    // 0x38c6fc: 0xc0de49e  jal         func_379278
label_38c700:
    if (ctx->pc == 0x38C700u) {
        ctx->pc = 0x38C700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C6FCu;
        // 0x38c700: 0x26240028  addiu       $a0, $s1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C704u;
        goto label_38c704;
    }
    ctx->pc = 0x38C6FCu;
    SET_GPR_U32(ctx, 31, 0x38C704u);
    ctx->pc = 0x38C700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C6FCu;
    // 0x38c700: 0x26240028  addiu       $a0, $s1, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379278u, 0x38C6FCu, 0x38C704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C704u;
label_38c704:
    // 0x38c704: 0xc0de6cc  jal         func_379B30
label_38c708:
    if (ctx->pc == 0x38C708u) {
        ctx->pc = 0x38C708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C704u;
        // 0x38c708: 0x2624002c  addiu       $a0, $s1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C70Cu;
        goto label_38c70c;
    }
    ctx->pc = 0x38C704u;
    SET_GPR_U32(ctx, 31, 0x38C70Cu);
    ctx->pc = 0x38C708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C704u;
    // 0x38c708: 0x2624002c  addiu       $a0, $s1, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379B30u, 0x38C704u, 0x38C70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C70Cu;
label_38c70c:
    // 0x38c70c: 0xc0de444  jal         func_379110
label_38c710:
    if (ctx->pc == 0x38C710u) {
        ctx->pc = 0x38C710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C70Cu;
        // 0x38c710: 0x26240030  addiu       $a0, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C714u;
        goto label_38c714;
    }
    ctx->pc = 0x38C70Cu;
    SET_GPR_U32(ctx, 31, 0x38C714u);
    ctx->pc = 0x38C710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C70Cu;
    // 0x38c710: 0x26240030  addiu       $a0, $s1, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379110u, 0x38C70Cu, 0x38C714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C714u;
label_38c714:
    // 0x38c714: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38c714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_38c718:
    // 0x38c718: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38c718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_38c71c:
    // 0x38c71c: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x38c71cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_38c720:
    // 0x38c720: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x38c720u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_38c724:
    // 0x38c724: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x38c724u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_38c728:
    // 0x38c728: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x38c728u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
label_38c72c:
    // 0x38c72c: 0x3c0a008a  lui         $t2, 0x8A
    ctx->pc = 0x38c72cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)138 << 16));
label_38c730:
    // 0x38c730: 0x3c0b008a  lui         $t3, 0x8A
    ctx->pc = 0x38c730u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)138 << 16));
label_38c734:
    // 0x38c734: 0x24c6de30  addiu       $a2, $a2, -0x21D0
    ctx->pc = 0x38c734u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958640));
label_38c738:
    // 0x38c738: 0x24e7de10  addiu       $a3, $a3, -0x21F0
    ctx->pc = 0x38c738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294958608));
label_38c73c:
    // 0x38c73c: 0x2508ddf0  addiu       $t0, $t0, -0x2210
    ctx->pc = 0x38c73cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294958576));
label_38c740:
    // 0x38c740: 0x2529ddd0  addiu       $t1, $t1, -0x2230
    ctx->pc = 0x38c740u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294958544));
label_38c744:
    // 0x38c744: 0x254add98  addiu       $t2, $t2, -0x2268
    ctx->pc = 0x38c744u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294958488));
label_38c748:
    // 0x38c748: 0x256bded0  addiu       $t3, $t3, -0x2130
    ctx->pc = 0x38c748u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294958800));
label_38c74c:
    // 0x38c74c: 0x2463dea0  addiu       $v1, $v1, -0x2160
    ctx->pc = 0x38c74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958752));
label_38c750:
    // 0x38c750: 0x2442de80  addiu       $v0, $v0, -0x2180
    ctx->pc = 0x38c750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958720));
label_38c754:
    // 0x38c754: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x38c754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_38c758:
    // 0x38c758: 0xae260020  sw          $a2, 0x20($s1)
    ctx->pc = 0x38c758u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 6));
label_38c75c:
    // 0x38c75c: 0xae270024  sw          $a3, 0x24($s1)
    ctx->pc = 0x38c75cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 7));
label_38c760:
    // 0x38c760: 0x26240034  addiu       $a0, $s1, 0x34
    ctx->pc = 0x38c760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
label_38c764:
    // 0x38c764: 0xae280028  sw          $t0, 0x28($s1)
    ctx->pc = 0x38c764u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 8));
label_38c768:
    // 0x38c768: 0xae29002c  sw          $t1, 0x2C($s1)
    ctx->pc = 0x38c768u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 9));
label_38c76c:
    // 0x38c76c: 0xae2a0030  sw          $t2, 0x30($s1)
    ctx->pc = 0x38c76cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 10));
label_38c770:
    // 0x38c770: 0xae2b0004  sw          $t3, 0x4($s1)
    ctx->pc = 0x38c770u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 11));
label_38c774:
    // 0x38c774: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x38c774u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_38c778:
    // 0x38c778: 0xc0dfe60  jal         func_37F980
label_38c77c:
    if (ctx->pc == 0x38C77Cu) {
        ctx->pc = 0x38C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C778u;
        // 0x38c77c: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C780u;
        goto label_38c780;
    }
    ctx->pc = 0x38C778u;
    SET_GPR_U32(ctx, 31, 0x38C780u);
    ctx->pc = 0x38C77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C778u;
    // 0x38c77c: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F980u, 0x38C778u, 0x38C780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C780u;
label_38c780:
    // 0x38c780: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x38c780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38c784:
    // 0x38c784: 0xae200044  sw          $zero, 0x44($s1)
    ctx->pc = 0x38c784u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
label_38c788:
    // 0x38c788: 0xae20004c  sw          $zero, 0x4C($s1)
    ctx->pc = 0x38c788u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 0));
label_38c78c:
    // 0x38c78c: 0xae200050  sw          $zero, 0x50($s1)
    ctx->pc = 0x38c78cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 0));
label_38c790:
    // 0x38c790: 0xae200054  sw          $zero, 0x54($s1)
    ctx->pc = 0x38c790u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
label_38c794:
    // 0x38c794: 0xae200058  sw          $zero, 0x58($s1)
    ctx->pc = 0x38c794u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
label_38c798:
    // 0x38c798: 0xae20005c  sw          $zero, 0x5C($s1)
    ctx->pc = 0x38c798u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
label_38c79c:
    // 0x38c79c: 0xae200060  sw          $zero, 0x60($s1)
    ctx->pc = 0x38c79cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 0));
label_38c7a0:
    // 0x38c7a0: 0xae200064  sw          $zero, 0x64($s1)
    ctx->pc = 0x38c7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 0));
label_38c7a4:
    // 0x38c7a4: 0xae200068  sw          $zero, 0x68($s1)
    ctx->pc = 0x38c7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
label_38c7a8:
    // 0x38c7a8: 0xae200070  sw          $zero, 0x70($s1)
    ctx->pc = 0x38c7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 0));
label_38c7ac:
    // 0x38c7ac: 0xae230074  sw          $v1, 0x74($s1)
    ctx->pc = 0x38c7acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 3));
label_38c7b0:
    // 0x38c7b0: 0xc115ad6  jal         func_456B58
label_38c7b4:
    if (ctx->pc == 0x38C7B4u) {
        ctx->pc = 0x38C7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C7B0u;
        // 0x38c7b4: 0xae23006c  sw          $v1, 0x6C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C7B8u;
        goto label_38c7b8;
    }
    ctx->pc = 0x38C7B0u;
    SET_GPR_U32(ctx, 31, 0x38C7B8u);
    ctx->pc = 0x38C7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C7B0u;
    // 0x38c7b4: 0xae23006c  sw          $v1, 0x6C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38C7B0u, 0x38C7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C7B8u;
label_38c7b8:
    // 0x38c7b8: 0xae220078  sw          $v0, 0x78($s1)
    ctx->pc = 0x38c7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
label_38c7bc:
    // 0x38c7bc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38c7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38c7c0:
    // 0x38c7c0: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38c7c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38c7c4:
    // 0x38c7c4: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x38c7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38c7c8:
    // 0x38c7c8: 0xa0f809  jalr        $a1
label_38c7cc:
    if (ctx->pc == 0x38C7CCu) {
        ctx->pc = 0x38C7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C7C8u;
        // 0x38c7cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C7D0u;
        goto label_38c7d0;
    }
    ctx->pc = 0x38C7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38C7D0u);
        ctx->pc = 0x38C7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C7C8u;
        // 0x38c7cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C7C8u, 0x38C7D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C7D0u;
label_38c7d0:
    // 0x38c7d0: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x38c7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
label_38c7d4:
    // 0x38c7d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x38c7d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38c7d8:
    // 0x38c7d8: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x38c7d8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_38c7dc:
    // 0x38c7dc: 0xc117028  jal         func_45C0A0
label_38c7e0:
    if (ctx->pc == 0x38C7E0u) {
        ctx->pc = 0x38C7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C7DCu;
        // 0x38c7e0: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C7E4u;
        goto label_38c7e4;
    }
    ctx->pc = 0x38C7DCu;
    SET_GPR_U32(ctx, 31, 0x38C7E4u);
    ctx->pc = 0x38C7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C7DCu;
    // 0x38c7e0: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x38C7DCu, 0x38C7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C7E4u;
label_38c7e4:
    // 0x38c7e4: 0x8e250078  lw          $a1, 0x78($s1)
    ctx->pc = 0x38c7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
label_38c7e8:
    // 0x38c7e8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38c7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38c7ec:
    // 0x38c7ec: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x38c7ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_38c7f0:
    // 0x38c7f0: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x38c7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_38c7f4:
    // 0x38c7f4: 0x40f809  jalr        $v0
label_38c7f8:
    if (ctx->pc == 0x38C7F8u) {
        ctx->pc = 0x38C7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C7F4u;
        // 0x38c7f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C7FCu;
        goto label_38c7fc;
    }
    ctx->pc = 0x38C7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38C7FCu);
        ctx->pc = 0x38C7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C7F4u;
        // 0x38c7f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C7F4u, 0x38C7FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C7FCu;
label_38c7fc:
    // 0x38c7fc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x38c7fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38c800:
    // 0x38c800: 0xc0e3458  jal         func_38D160
label_38c804:
    if (ctx->pc == 0x38C804u) {
        ctx->pc = 0x38C804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C800u;
        // 0x38c804: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C808u;
        goto label_38c808;
    }
    ctx->pc = 0x38C800u;
    SET_GPR_U32(ctx, 31, 0x38C808u);
    ctx->pc = 0x38C804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C800u;
    // 0x38c804: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D160u, 0x38C800u, 0x38C808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C808u;
label_38c808:
    // 0x38c808: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_38c80c:
    if (ctx->pc == 0x38C80Cu) {
        ctx->pc = 0x38C80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C808u;
        // 0x38c80c: 0x8e250078  lw          $a1, 0x78($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C810u;
        goto label_38c810;
    }
    ctx->pc = 0x38C808u;
    {
        const bool branch_taken_0x38c808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38c808) {
            ctx->pc = 0x38C80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C808u;
            // 0x38c80c: 0x8e250078  lw          $a1, 0x78($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C844u;
            goto label_38c844;
        }
    }
    ctx->pc = 0x38C810u;
label_38c810:
    // 0x38c810: 0xc0e3458  jal         func_38D160
label_38c814:
    if (ctx->pc == 0x38C814u) {
        ctx->pc = 0x38C814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C810u;
        // 0x38c814: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C818u;
        goto label_38c818;
    }
    ctx->pc = 0x38C810u;
    SET_GPR_U32(ctx, 31, 0x38C818u);
    ctx->pc = 0x38C814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C810u;
    // 0x38c814: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D160u, 0x38C810u, 0x38C818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C818u;
label_38c818:
    // 0x38c818: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38c818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38c81c:
    // 0x38c81c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38c81cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38c820:
    // 0x38c820: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x38c820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38c824:
    // 0x38c824: 0xa0f809  jalr        $a1
label_38c828:
    if (ctx->pc == 0x38C828u) {
        ctx->pc = 0x38C828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C824u;
        // 0x38c828: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C82Cu;
        goto label_38c82c;
    }
    ctx->pc = 0x38C824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38C82Cu);
        ctx->pc = 0x38C828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C824u;
        // 0x38c828: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C824u, 0x38C82Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C82Cu;
label_38c82c:
    // 0x38c82c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38c82cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38c830:
    // 0x38c830: 0x8e240058  lw          $a0, 0x58($s1)
    ctx->pc = 0x38c830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_38c834:
    // 0x38c834: 0xc115d5a  jal         func_457568
label_38c838:
    if (ctx->pc == 0x38C838u) {
        ctx->pc = 0x38C838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C834u;
        // 0x38c838: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C83Cu;
        goto label_38c83c;
    }
    ctx->pc = 0x38C834u;
    SET_GPR_U32(ctx, 31, 0x38C83Cu);
    ctx->pc = 0x38C838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C834u;
    // 0x38c838: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38C834u, 0x38C83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C83Cu;
label_38c83c:
    // 0x38c83c: 0xae300058  sw          $s0, 0x58($s1)
    ctx->pc = 0x38c83cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 16));
label_38c840:
    // 0x38c840: 0x8e250078  lw          $a1, 0x78($s1)
    ctx->pc = 0x38c840u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
label_38c844:
    // 0x38c844: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38c844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38c848:
    // 0x38c848: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x38c848u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_38c84c:
    // 0x38c84c: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x38c84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_38c850:
    // 0x38c850: 0x40f809  jalr        $v0
label_38c854:
    if (ctx->pc == 0x38C854u) {
        ctx->pc = 0x38C854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C850u;
        // 0x38c854: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C858u;
        goto label_38c858;
    }
    ctx->pc = 0x38C850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38C858u);
        ctx->pc = 0x38C854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C850u;
        // 0x38c854: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C850u, 0x38C858u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C858u;
label_38c858:
    // 0x38c858: 0x8e230058  lw          $v1, 0x58($s1)
    ctx->pc = 0x38c858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_38c85c:
    // 0x38c85c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x38c85cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38c860:
    // 0x38c860: 0xae200050  sw          $zero, 0x50($s1)
    ctx->pc = 0x38c860u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 0));
label_38c864:
    // 0x38c864: 0x24640008  addiu       $a0, $v1, 0x8
    ctx->pc = 0x38c864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_38c868:
    // 0x38c868: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x38c868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_38c86c:
    // 0x38c86c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_38c870:
    if (ctx->pc == 0x38C870u) {
        ctx->pc = 0x38C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C86Cu;
        // 0x38c870: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C874u;
        goto label_38c874;
    }
    ctx->pc = 0x38C86Cu;
    {
        const bool branch_taken_0x38c86c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38c86c) {
            ctx->pc = 0x38C870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C86Cu;
            // 0x38c870: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C894u;
            goto label_38c894;
        }
    }
    ctx->pc = 0x38C874u;
label_38c874:
    // 0x38c874: 0xc116efa  jal         func_45BBE8
label_38c878:
    if (ctx->pc == 0x38C878u) {
        ctx->pc = 0x38C878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C874u;
        // 0x38c878: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C87Cu;
        goto label_38c87c;
    }
    ctx->pc = 0x38C874u;
    SET_GPR_U32(ctx, 31, 0x38C87Cu);
    ctx->pc = 0x38C878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C874u;
    // 0x38c878: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38C874u, 0x38C87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C87Cu;
label_38c87c:
    // 0x38c87c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38c87cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38c880:
    // 0x38c880: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x38c880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_38c884:
    // 0x38c884: 0xc115d5a  jal         func_457568
label_38c888:
    if (ctx->pc == 0x38C888u) {
        ctx->pc = 0x38C888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C884u;
        // 0x38c888: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C88Cu;
        goto label_38c88c;
    }
    ctx->pc = 0x38C884u;
    SET_GPR_U32(ctx, 31, 0x38C88Cu);
    ctx->pc = 0x38C888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C884u;
    // 0x38c888: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38C884u, 0x38C88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C88Cu;
label_38c88c:
    // 0x38c88c: 0x10000004  b           . + 4 + (0x4 << 2)
label_38c890:
    if (ctx->pc == 0x38C890u) {
        ctx->pc = 0x38C890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C88Cu;
        // 0x38c890: 0xae30004c  sw          $s0, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C894u;
        goto label_38c894;
    }
    ctx->pc = 0x38C88Cu;
    {
        const bool branch_taken_0x38c88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C88Cu;
        // 0x38c890: 0xae30004c  sw          $s0, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c88c) {
            ctx->pc = 0x38C8A0u;
            goto label_38c8a0;
        }
    }
    ctx->pc = 0x38C894u;
label_38c894:
    // 0x38c894: 0xc115d5a  jal         func_457568
label_38c898:
    if (ctx->pc == 0x38C898u) {
        ctx->pc = 0x38C898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C894u;
        // 0x38c898: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C89Cu;
        goto label_38c89c;
    }
    ctx->pc = 0x38C894u;
    SET_GPR_U32(ctx, 31, 0x38C89Cu);
    ctx->pc = 0x38C898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C894u;
    // 0x38c898: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38C894u, 0x38C89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C89Cu;
label_38c89c:
    // 0x38c89c: 0xae20004c  sw          $zero, 0x4C($s1)
    ctx->pc = 0x38c89cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 0));
label_38c8a0:
    // 0x38c8a0: 0x8e250078  lw          $a1, 0x78($s1)
    ctx->pc = 0x38c8a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
label_38c8a4:
    // 0x38c8a4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38c8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38c8a8:
    // 0x38c8a8: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x38c8a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_38c8ac:
    // 0x38c8ac: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x38c8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_38c8b0:
    // 0x38c8b0: 0x40f809  jalr        $v0
label_38c8b4:
    if (ctx->pc == 0x38C8B4u) {
        ctx->pc = 0x38C8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C8B0u;
        // 0x38c8b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C8B8u;
        goto label_38c8b8;
    }
    ctx->pc = 0x38C8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38C8B8u);
        ctx->pc = 0x38C8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C8B0u;
        // 0x38c8b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C8B0u, 0x38C8B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C8B8u;
label_38c8b8:
    // 0x38c8b8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x38c8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_38c8bc:
    // 0x38c8bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38c8bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38c8c0:
    // 0x38c8c0: 0x26250020  addiu       $a1, $s1, 0x20
    ctx->pc = 0x38c8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_38c8c4:
    // 0x38c8c4: 0x846400b8  lh          $a0, 0xB8($v1)
    ctx->pc = 0x38c8c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 184)));
label_38c8c8:
    // 0x38c8c8: 0x8c6200bc  lw          $v0, 0xBC($v1)
    ctx->pc = 0x38c8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
label_38c8cc:
    // 0x38c8cc: 0x40f809  jalr        $v0
label_38c8d0:
    if (ctx->pc == 0x38C8D0u) {
        ctx->pc = 0x38C8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C8CCu;
        // 0x38c8d0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C8D4u;
        goto label_38c8d4;
    }
    ctx->pc = 0x38C8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38C8D4u);
        ctx->pc = 0x38C8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C8CCu;
        // 0x38c8d0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C8CCu, 0x38C8D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C8D4u;
label_38c8d4:
    // 0x38c8d4: 0x2623002c  addiu       $v1, $s1, 0x2C
    ctx->pc = 0x38c8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_38c8d8:
    // 0x38c8d8: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x38c8d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_38c8dc:
    // 0x38c8dc: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x38c8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_38c8e0:
    // 0x38c8e0: 0xc117028  jal         func_45C0A0
label_38c8e4:
    if (ctx->pc == 0x38C8E4u) {
        ctx->pc = 0x38C8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C8E0u;
        // 0x38c8e4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C8E8u;
        goto label_38c8e8;
    }
    ctx->pc = 0x38C8E0u;
    SET_GPR_U32(ctx, 31, 0x38C8E8u);
    ctx->pc = 0x38C8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C8E0u;
    // 0x38c8e4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x38C8E0u, 0x38C8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C8E8u;
label_38c8e8:
    // 0x38c8e8: 0x26220030  addiu       $v0, $s1, 0x30
    ctx->pc = 0x38c8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_38c8ec:
    // 0x38c8ec: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x38c8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_38c8f0:
    // 0x38c8f0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x38c8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_38c8f4:
    // 0x38c8f4: 0xc117028  jal         func_45C0A0
label_38c8f8:
    if (ctx->pc == 0x38C8F8u) {
        ctx->pc = 0x38C8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C8F4u;
        // 0x38c8f8: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C8FCu;
        goto label_38c8fc;
    }
    ctx->pc = 0x38C8F4u;
    SET_GPR_U32(ctx, 31, 0x38C8FCu);
    ctx->pc = 0x38C8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C8F4u;
    // 0x38c8f8: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x38C8F4u, 0x38C8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C8FCu;
label_38c8fc:
    // 0x38c8fc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x38c8fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38c900:
    // 0x38c900: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x38c900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38c904:
    // 0x38c904: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x38c904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38c908:
    // 0x38c908: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x38c908u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38c90c:
    // 0x38c90c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x38c90cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38c910:
    // 0x38c910: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x38c910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_38c914:
    // 0x38c914: 0x3e00008  jr          $ra
label_38c918:
    if (ctx->pc == 0x38C918u) {
        ctx->pc = 0x38C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C914u;
        // 0x38c918: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C91Cu;
        goto label_38c91c;
    }
    ctx->pc = 0x38C914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C914u;
        // 0x38c918: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38C91Cu;
label_38c91c:
    // 0x38c91c: 0x0  nop
    ctx->pc = 0x38c91cu;
    // NOP
label_38c920:
    // 0x38c920: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38c920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38c924:
    // 0x38c924: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38c924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_38c928:
    // 0x38c928: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38c928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38c92c:
    // 0x38c92c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38c92cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_38c930:
    // 0x38c930: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38c930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38c934:
    // 0x38c934: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38c934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38c938:
    // 0x38c938: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38c938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38c93c:
    // 0x38c93c: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x38c93cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_38c940:
    // 0x38c940: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x38c940u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_38c944:
    // 0x38c944: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x38c944u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_38c948:
    // 0x38c948: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x38c948u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_38c94c:
    // 0x38c94c: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x38c94cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
label_38c950:
    // 0x38c950: 0x3c0a008a  lui         $t2, 0x8A
    ctx->pc = 0x38c950u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)138 << 16));
label_38c954:
    // 0x38c954: 0x2442dea0  addiu       $v0, $v0, -0x2160
    ctx->pc = 0x38c954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958752));
label_38c958:
    // 0x38c958: 0x2463de80  addiu       $v1, $v1, -0x2180
    ctx->pc = 0x38c958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958720));
label_38c95c:
    // 0x38c95c: 0x2484de30  addiu       $a0, $a0, -0x21D0
    ctx->pc = 0x38c95cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958640));
label_38c960:
    // 0x38c960: 0x24c6de10  addiu       $a2, $a2, -0x21F0
    ctx->pc = 0x38c960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958608));
label_38c964:
    // 0x38c964: 0x24e7ddf0  addiu       $a3, $a3, -0x2210
    ctx->pc = 0x38c964u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294958576));
label_38c968:
    // 0x38c968: 0x2508ddd0  addiu       $t0, $t0, -0x2230
    ctx->pc = 0x38c968u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294958544));
label_38c96c:
    // 0x38c96c: 0x2529dd98  addiu       $t1, $t1, -0x2268
    ctx->pc = 0x38c96cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294958488));
label_38c970:
    // 0x38c970: 0x254aded0  addiu       $t2, $t2, -0x2130
    ctx->pc = 0x38c970u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294958800));
label_38c974:
    // 0x38c974: 0x8e0b005c  lw          $t3, 0x5C($s0)
    ctx->pc = 0x38c974u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_38c978:
    // 0x38c978: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x38c978u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38c97c:
    // 0x38c97c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x38c97cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_38c980:
    // 0x38c980: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x38c980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_38c984:
    // 0x38c984: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x38c984u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
label_38c988:
    // 0x38c988: 0xae060024  sw          $a2, 0x24($s0)
    ctx->pc = 0x38c988u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 6));
label_38c98c:
    // 0x38c98c: 0xae070028  sw          $a3, 0x28($s0)
    ctx->pc = 0x38c98cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 7));
label_38c990:
    // 0x38c990: 0xae08002c  sw          $t0, 0x2C($s0)
    ctx->pc = 0x38c990u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 8));
label_38c994:
    // 0x38c994: 0xae090030  sw          $t1, 0x30($s0)
    ctx->pc = 0x38c994u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 9));
label_38c998:
    // 0x38c998: 0x1160000a  beqz        $t3, . + 4 + (0xA << 2)
label_38c99c:
    if (ctx->pc == 0x38C99Cu) {
        ctx->pc = 0x38C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C998u;
        // 0x38c99c: 0xae0a0004  sw          $t2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C9A0u;
        goto label_38c9a0;
    }
    ctx->pc = 0x38C998u;
    {
        const bool branch_taken_0x38c998 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C998u;
        // 0x38c99c: 0xae0a0004  sw          $t2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c998) {
            ctx->pc = 0x38C9C4u;
            goto label_38c9c4;
        }
    }
    ctx->pc = 0x38C9A0u;
label_38c9a0:
    // 0x38c9a0: 0x8d620004  lw          $v0, 0x4($t3)
    ctx->pc = 0x38c9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
label_38c9a4:
    // 0x38c9a4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38c9a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38c9a8:
    // 0x38c9a8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38c9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38c9ac:
    // 0x38c9ac: 0x60f809  jalr        $v1
label_38c9b0:
    if (ctx->pc == 0x38C9B0u) {
        ctx->pc = 0x38C9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C9ACu;
        // 0x38c9b0: 0x1642021  addu        $a0, $t3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C9B4u;
        goto label_38c9b4;
    }
    ctx->pc = 0x38C9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38C9B4u);
        ctx->pc = 0x38C9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C9ACu;
        // 0x38c9b0: 0x1642021  addu        $a0, $t3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C9ACu, 0x38C9B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C9B4u;
label_38c9b4:
    // 0x38c9b4: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x38c9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_38c9b8:
    // 0x38c9b8: 0xc115d5a  jal         func_457568
label_38c9bc:
    if (ctx->pc == 0x38C9BCu) {
        ctx->pc = 0x38C9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C9B8u;
        // 0x38c9bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C9C0u;
        goto label_38c9c0;
    }
    ctx->pc = 0x38C9B8u;
    SET_GPR_U32(ctx, 31, 0x38C9C0u);
    ctx->pc = 0x38C9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C9B8u;
    // 0x38c9bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38C9B8u, 0x38C9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C9C0u;
label_38c9c0:
    // 0x38c9c0: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x38c9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
label_38c9c4:
    // 0x38c9c4: 0x8e050068  lw          $a1, 0x68($s0)
    ctx->pc = 0x38c9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_38c9c8:
    // 0x38c9c8: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_38c9cc:
    if (ctx->pc == 0x38C9CCu) {
        ctx->pc = 0x38C9D0u;
        goto label_38c9d0;
    }
    ctx->pc = 0x38C9C8u;
    {
        const bool branch_taken_0x38c9c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x38c9c8) {
            ctx->pc = 0x38C9F4u;
            goto label_38c9f4;
        }
    }
    ctx->pc = 0x38C9D0u;
label_38c9d0:
    // 0x38c9d0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x38c9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38c9d4:
    // 0x38c9d4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38c9d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38c9d8:
    // 0x38c9d8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38c9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38c9dc:
    // 0x38c9dc: 0x60f809  jalr        $v1
label_38c9e0:
    if (ctx->pc == 0x38C9E0u) {
        ctx->pc = 0x38C9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C9DCu;
        // 0x38c9e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C9E4u;
        goto label_38c9e4;
    }
    ctx->pc = 0x38C9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38C9E4u);
        ctx->pc = 0x38C9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C9DCu;
        // 0x38c9e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C9DCu, 0x38C9E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C9E4u;
label_38c9e4:
    // 0x38c9e4: 0x8e040068  lw          $a0, 0x68($s0)
    ctx->pc = 0x38c9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_38c9e8:
    // 0x38c9e8: 0xc115d5a  jal         func_457568
label_38c9ec:
    if (ctx->pc == 0x38C9ECu) {
        ctx->pc = 0x38C9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C9E8u;
        // 0x38c9ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C9F0u;
        goto label_38c9f0;
    }
    ctx->pc = 0x38C9E8u;
    SET_GPR_U32(ctx, 31, 0x38C9F0u);
    ctx->pc = 0x38C9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C9E8u;
    // 0x38c9ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38C9E8u, 0x38C9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C9F0u;
label_38c9f0:
    // 0x38c9f0: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x38c9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
label_38c9f4:
    // 0x38c9f4: 0xc0e3172  jal         func_38C5C8
label_38c9f8:
    if (ctx->pc == 0x38C9F8u) {
        ctx->pc = 0x38C9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C9F4u;
        // 0x38c9f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C9FCu;
        goto label_38c9fc;
    }
    ctx->pc = 0x38C9F4u;
    SET_GPR_U32(ctx, 31, 0x38C9FCu);
    ctx->pc = 0x38C9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C9F4u;
    // 0x38c9f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38C5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38C5C8u, 0x38C9F4u, 0x38C9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C9FCu;
label_38c9fc:
    // 0x38c9fc: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x38c9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_38ca00:
    // 0x38ca00: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38ca04:
    if (ctx->pc == 0x38CA04u) {
        ctx->pc = 0x38CA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CA00u;
        // 0x38ca04: 0x8e040068  lw          $a0, 0x68($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CA08u;
        goto label_38ca08;
    }
    ctx->pc = 0x38CA00u;
    {
        const bool branch_taken_0x38ca00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38ca00) {
            ctx->pc = 0x38CA04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38CA00u;
            // 0x38ca04: 0x8e040068  lw          $a0, 0x68($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38CA14u;
            goto label_38ca14;
        }
    }
    ctx->pc = 0x38CA08u;
label_38ca08:
    // 0x38ca08: 0xc115d3c  jal         func_4574F0
label_38ca0c:
    if (ctx->pc == 0x38CA0Cu) {
        ctx->pc = 0x38CA10u;
        goto label_38ca10;
    }
    ctx->pc = 0x38CA08u;
    SET_GPR_U32(ctx, 31, 0x38CA10u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38CA08u, 0x38CA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CA10u;
label_38ca10:
    // 0x38ca10: 0x8e040068  lw          $a0, 0x68($s0)
    ctx->pc = 0x38ca10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_38ca14:
    // 0x38ca14: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38ca18:
    if (ctx->pc == 0x38CA18u) {
        ctx->pc = 0x38CA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CA14u;
        // 0x38ca18: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CA1Cu;
        goto label_38ca1c;
    }
    ctx->pc = 0x38CA14u;
    {
        const bool branch_taken_0x38ca14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38ca14) {
            ctx->pc = 0x38CA18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38CA14u;
            // 0x38ca18: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38CA28u;
            goto label_38ca28;
        }
    }
    ctx->pc = 0x38CA1Cu;
label_38ca1c:
    // 0x38ca1c: 0xc115d3c  jal         func_4574F0
label_38ca20:
    if (ctx->pc == 0x38CA20u) {
        ctx->pc = 0x38CA24u;
        goto label_38ca24;
    }
    ctx->pc = 0x38CA1Cu;
    SET_GPR_U32(ctx, 31, 0x38CA24u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38CA1Cu, 0x38CA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CA24u;
label_38ca24:
    // 0x38ca24: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x38ca24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_38ca28:
    // 0x38ca28: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38ca2c:
    if (ctx->pc == 0x38CA2Cu) {
        ctx->pc = 0x38CA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CA28u;
        // 0x38ca2c: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CA30u;
        goto label_38ca30;
    }
    ctx->pc = 0x38CA28u;
    {
        const bool branch_taken_0x38ca28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38ca28) {
            ctx->pc = 0x38CA2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38CA28u;
            // 0x38ca2c: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38CA3Cu;
            goto label_38ca3c;
        }
    }
    ctx->pc = 0x38CA30u;
label_38ca30:
    // 0x38ca30: 0xc115d3c  jal         func_4574F0
label_38ca34:
    if (ctx->pc == 0x38CA34u) {
        ctx->pc = 0x38CA38u;
        goto label_38ca38;
    }
    ctx->pc = 0x38CA30u;
    SET_GPR_U32(ctx, 31, 0x38CA38u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38CA30u, 0x38CA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CA38u;
label_38ca38:
    // 0x38ca38: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x38ca38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_38ca3c:
    // 0x38ca3c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38ca40:
    if (ctx->pc == 0x38CA40u) {
        ctx->pc = 0x38CA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CA3Cu;
        // 0x38ca40: 0x8e040058  lw          $a0, 0x58($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CA44u;
        goto label_38ca44;
    }
    ctx->pc = 0x38CA3Cu;
    {
        const bool branch_taken_0x38ca3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38ca3c) {
            ctx->pc = 0x38CA40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38CA3Cu;
            // 0x38ca40: 0x8e040058  lw          $a0, 0x58($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38CA50u;
            goto label_38ca50;
        }
    }
    ctx->pc = 0x38CA44u;
label_38ca44:
    // 0x38ca44: 0xc115d3c  jal         func_4574F0
label_38ca48:
    if (ctx->pc == 0x38CA48u) {
        ctx->pc = 0x38CA4Cu;
        goto label_38ca4c;
    }
    ctx->pc = 0x38CA44u;
    SET_GPR_U32(ctx, 31, 0x38CA4Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38CA44u, 0x38CA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CA4Cu;
label_38ca4c:
    // 0x38ca4c: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x38ca4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_38ca50:
    // 0x38ca50: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38ca54:
    if (ctx->pc == 0x38CA54u) {
        ctx->pc = 0x38CA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CA50u;
        // 0x38ca54: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CA58u;
        goto label_38ca58;
    }
    ctx->pc = 0x38CA50u;
    {
        const bool branch_taken_0x38ca50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38ca50) {
            ctx->pc = 0x38CA54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38CA50u;
            // 0x38ca54: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38CA64u;
            goto label_38ca64;
        }
    }
    ctx->pc = 0x38CA58u;
label_38ca58:
    // 0x38ca58: 0xc115d3c  jal         func_4574F0
label_38ca5c:
    if (ctx->pc == 0x38CA5Cu) {
        ctx->pc = 0x38CA60u;
        goto label_38ca60;
    }
    ctx->pc = 0x38CA58u;
    SET_GPR_U32(ctx, 31, 0x38CA60u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38CA58u, 0x38CA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CA60u;
label_38ca60:
    // 0x38ca60: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x38ca60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_38ca64:
    // 0x38ca64: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38ca68:
    if (ctx->pc == 0x38CA68u) {
        ctx->pc = 0x38CA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CA64u;
        // 0x38ca68: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CA6Cu;
        goto label_38ca6c;
    }
    ctx->pc = 0x38CA64u;
    {
        const bool branch_taken_0x38ca64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38ca64) {
            ctx->pc = 0x38CA68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38CA64u;
            // 0x38ca68: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38CA78u;
            goto label_38ca78;
        }
    }
    ctx->pc = 0x38CA6Cu;
label_38ca6c:
    // 0x38ca6c: 0xc115d3c  jal         func_4574F0
label_38ca70:
    if (ctx->pc == 0x38CA70u) {
        ctx->pc = 0x38CA74u;
        goto label_38ca74;
    }
    ctx->pc = 0x38CA6Cu;
    SET_GPR_U32(ctx, 31, 0x38CA74u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38CA6Cu, 0x38CA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CA74u;
label_38ca74:
    // 0x38ca74: 0x26040034  addiu       $a0, $s0, 0x34
    ctx->pc = 0x38ca74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
label_38ca78:
    // 0x38ca78: 0xc0dfe80  jal         func_37FA00
label_38ca7c:
    if (ctx->pc == 0x38CA7Cu) {
        ctx->pc = 0x38CA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CA78u;
        // 0x38ca7c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CA80u;
        goto label_38ca80;
    }
    ctx->pc = 0x38CA78u;
    SET_GPR_U32(ctx, 31, 0x38CA80u);
    ctx->pc = 0x38CA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CA78u;
    // 0x38ca7c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37FA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37FA00u, 0x38CA78u, 0x38CA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CA80u;
label_38ca80:
    // 0x38ca80: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x38ca80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_38ca84:
    // 0x38ca84: 0xc0de44a  jal         func_379128
label_38ca88:
    if (ctx->pc == 0x38CA88u) {
        ctx->pc = 0x38CA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CA84u;
        // 0x38ca88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CA8Cu;
        goto label_38ca8c;
    }
    ctx->pc = 0x38CA84u;
    SET_GPR_U32(ctx, 31, 0x38CA8Cu);
    ctx->pc = 0x38CA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CA84u;
    // 0x38ca88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379128u, 0x38CA84u, 0x38CA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CA8Cu;
label_38ca8c:
    // 0x38ca8c: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x38ca8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_38ca90:
    // 0x38ca90: 0xc0de6d2  jal         func_379B48
label_38ca94:
    if (ctx->pc == 0x38CA94u) {
        ctx->pc = 0x38CA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CA90u;
        // 0x38ca94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CA98u;
        goto label_38ca98;
    }
    ctx->pc = 0x38CA90u;
    SET_GPR_U32(ctx, 31, 0x38CA98u);
    ctx->pc = 0x38CA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CA90u;
    // 0x38ca94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379B48u, 0x38CA90u, 0x38CA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CA98u;
label_38ca98:
    // 0x38ca98: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x38ca98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_38ca9c:
    // 0x38ca9c: 0xc0de4a4  jal         func_379290
label_38caa0:
    if (ctx->pc == 0x38CAA0u) {
        ctx->pc = 0x38CAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CA9Cu;
        // 0x38caa0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CAA4u;
        goto label_38caa4;
    }
    ctx->pc = 0x38CA9Cu;
    SET_GPR_U32(ctx, 31, 0x38CAA4u);
    ctx->pc = 0x38CAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CA9Cu;
    // 0x38caa0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379290u, 0x38CA9Cu, 0x38CAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CAA4u;
label_38caa4:
    // 0x38caa4: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x38caa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_38caa8:
    // 0x38caa8: 0xc0de630  jal         func_3798C0
label_38caac:
    if (ctx->pc == 0x38CAACu) {
        ctx->pc = 0x38CAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CAA8u;
        // 0x38caac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CAB0u;
        goto label_38cab0;
    }
    ctx->pc = 0x38CAA8u;
    SET_GPR_U32(ctx, 31, 0x38CAB0u);
    ctx->pc = 0x38CAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CAA8u;
    // 0x38caac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3798C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3798C0u, 0x38CAA8u, 0x38CAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CAB0u;
label_38cab0:
    // 0x38cab0: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x38cab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_38cab4:
    // 0x38cab4: 0xc117162  jal         func_45C588
label_38cab8:
    if (ctx->pc == 0x38CAB8u) {
        ctx->pc = 0x38CAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CAB4u;
        // 0x38cab8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CABCu;
        goto label_38cabc;
    }
    ctx->pc = 0x38CAB4u;
    SET_GPR_U32(ctx, 31, 0x38CABCu);
    ctx->pc = 0x38CAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CAB4u;
    // 0x38cab8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C588u, 0x38CAB4u, 0x38CABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CABCu;
label_38cabc:
    // 0x38cabc: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x38cabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_38cac0:
    // 0x38cac0: 0xc0de61e  jal         func_379878
label_38cac4:
    if (ctx->pc == 0x38CAC4u) {
        ctx->pc = 0x38CAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CAC0u;
        // 0x38cac4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CAC8u;
        goto label_38cac8;
    }
    ctx->pc = 0x38CAC0u;
    SET_GPR_U32(ctx, 31, 0x38CAC8u);
    ctx->pc = 0x38CAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CAC0u;
    // 0x38cac4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379878u, 0x38CAC0u, 0x38CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CAC8u;
label_38cac8:
    // 0x38cac8: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x38cac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_38cacc:
    // 0x38cacc: 0xc0dce9a  jal         func_373A68
label_38cad0:
    if (ctx->pc == 0x38CAD0u) {
        ctx->pc = 0x38CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CACCu;
        // 0x38cad0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CAD4u;
        goto label_38cad4;
    }
    ctx->pc = 0x38CACCu;
    SET_GPR_U32(ctx, 31, 0x38CAD4u);
    ctx->pc = 0x38CAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CACCu;
    // 0x38cad0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373A68u, 0x38CACCu, 0x38CAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CAD4u;
label_38cad4:
    // 0x38cad4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38cad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38cad8:
    // 0x38cad8: 0xc0e3ccc  jal         func_38F330
label_38cadc:
    if (ctx->pc == 0x38CADCu) {
        ctx->pc = 0x38CADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CAD8u;
        // 0x38cadc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CAE0u;
        goto label_38cae0;
    }
    ctx->pc = 0x38CAD8u;
    SET_GPR_U32(ctx, 31, 0x38CAE0u);
    ctx->pc = 0x38CADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CAD8u;
    // 0x38cadc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x38CAD8u, 0x38CAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CAE0u;
label_38cae0:
    // 0x38cae0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x38cae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_38cae4:
    // 0x38cae4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_38cae8:
    if (ctx->pc == 0x38CAE8u) {
        ctx->pc = 0x38CAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CAE4u;
        // 0x38cae8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CAECu;
        goto label_38caec;
    }
    ctx->pc = 0x38CAE4u;
    {
        const bool branch_taken_0x38cae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38cae4) {
            ctx->pc = 0x38CAE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38CAE4u;
            // 0x38cae8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38CAF8u;
            goto label_38caf8;
        }
    }
    ctx->pc = 0x38CAECu;
label_38caec:
    // 0x38caec: 0xc115cfa  jal         func_4573E8
label_38caf0:
    if (ctx->pc == 0x38CAF0u) {
        ctx->pc = 0x38CAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CAECu;
        // 0x38caf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CAF4u;
        goto label_38caf4;
    }
    ctx->pc = 0x38CAECu;
    SET_GPR_U32(ctx, 31, 0x38CAF4u);
    ctx->pc = 0x38CAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CAECu;
    // 0x38caf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x38CAECu, 0x38CAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CAF4u;
label_38caf4:
    // 0x38caf4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38caf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38caf8:
    // 0x38caf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38caf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38cafc:
    // 0x38cafc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38cafcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38cb00:
    // 0x38cb00: 0x3e00008  jr          $ra
label_38cb04:
    if (ctx->pc == 0x38CB04u) {
        ctx->pc = 0x38CB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CB00u;
        // 0x38cb04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CB08u;
        goto label_fallthrough_0x38cb00;
    }
    ctx->pc = 0x38CB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38CB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CB00u;
        // 0x38cb04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CB00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38cb00:
    ctx->pc = 0x38CB08u;
}
