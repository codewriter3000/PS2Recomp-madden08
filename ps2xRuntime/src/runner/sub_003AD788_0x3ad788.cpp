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

// Function: sub_003AD788
// Address: 0x3ad788 - 0x3adb30
void sub_003AD788_0x3ad788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AD788_0x3ad788");
#endif

    switch (ctx->pc) {
        case 0x3ad788u: goto label_3ad788;
        case 0x3ad78cu: goto label_3ad78c;
        case 0x3ad790u: goto label_3ad790;
        case 0x3ad794u: goto label_3ad794;
        case 0x3ad798u: goto label_3ad798;
        case 0x3ad79cu: goto label_3ad79c;
        case 0x3ad7a0u: goto label_3ad7a0;
        case 0x3ad7a4u: goto label_3ad7a4;
        case 0x3ad7a8u: goto label_3ad7a8;
        case 0x3ad7acu: goto label_3ad7ac;
        case 0x3ad7b0u: goto label_3ad7b0;
        case 0x3ad7b4u: goto label_3ad7b4;
        case 0x3ad7b8u: goto label_3ad7b8;
        case 0x3ad7bcu: goto label_3ad7bc;
        case 0x3ad7c0u: goto label_3ad7c0;
        case 0x3ad7c4u: goto label_3ad7c4;
        case 0x3ad7c8u: goto label_3ad7c8;
        case 0x3ad7ccu: goto label_3ad7cc;
        case 0x3ad7d0u: goto label_3ad7d0;
        case 0x3ad7d4u: goto label_3ad7d4;
        case 0x3ad7d8u: goto label_3ad7d8;
        case 0x3ad7dcu: goto label_3ad7dc;
        case 0x3ad7e0u: goto label_3ad7e0;
        case 0x3ad7e4u: goto label_3ad7e4;
        case 0x3ad7e8u: goto label_3ad7e8;
        case 0x3ad7ecu: goto label_3ad7ec;
        case 0x3ad7f0u: goto label_3ad7f0;
        case 0x3ad7f4u: goto label_3ad7f4;
        case 0x3ad7f8u: goto label_3ad7f8;
        case 0x3ad7fcu: goto label_3ad7fc;
        case 0x3ad800u: goto label_3ad800;
        case 0x3ad804u: goto label_3ad804;
        case 0x3ad808u: goto label_3ad808;
        case 0x3ad80cu: goto label_3ad80c;
        case 0x3ad810u: goto label_3ad810;
        case 0x3ad814u: goto label_3ad814;
        case 0x3ad818u: goto label_3ad818;
        case 0x3ad81cu: goto label_3ad81c;
        case 0x3ad820u: goto label_3ad820;
        case 0x3ad824u: goto label_3ad824;
        case 0x3ad828u: goto label_3ad828;
        case 0x3ad82cu: goto label_3ad82c;
        case 0x3ad830u: goto label_3ad830;
        case 0x3ad834u: goto label_3ad834;
        case 0x3ad838u: goto label_3ad838;
        case 0x3ad83cu: goto label_3ad83c;
        case 0x3ad840u: goto label_3ad840;
        case 0x3ad844u: goto label_3ad844;
        case 0x3ad848u: goto label_3ad848;
        case 0x3ad84cu: goto label_3ad84c;
        case 0x3ad850u: goto label_3ad850;
        case 0x3ad854u: goto label_3ad854;
        case 0x3ad858u: goto label_3ad858;
        case 0x3ad85cu: goto label_3ad85c;
        case 0x3ad860u: goto label_3ad860;
        case 0x3ad864u: goto label_3ad864;
        case 0x3ad868u: goto label_3ad868;
        case 0x3ad86cu: goto label_3ad86c;
        case 0x3ad870u: goto label_3ad870;
        case 0x3ad874u: goto label_3ad874;
        case 0x3ad878u: goto label_3ad878;
        case 0x3ad87cu: goto label_3ad87c;
        case 0x3ad880u: goto label_3ad880;
        case 0x3ad884u: goto label_3ad884;
        case 0x3ad888u: goto label_3ad888;
        case 0x3ad88cu: goto label_3ad88c;
        case 0x3ad890u: goto label_3ad890;
        case 0x3ad894u: goto label_3ad894;
        case 0x3ad898u: goto label_3ad898;
        case 0x3ad89cu: goto label_3ad89c;
        case 0x3ad8a0u: goto label_3ad8a0;
        case 0x3ad8a4u: goto label_3ad8a4;
        case 0x3ad8a8u: goto label_3ad8a8;
        case 0x3ad8acu: goto label_3ad8ac;
        case 0x3ad8b0u: goto label_3ad8b0;
        case 0x3ad8b4u: goto label_3ad8b4;
        case 0x3ad8b8u: goto label_3ad8b8;
        case 0x3ad8bcu: goto label_3ad8bc;
        case 0x3ad8c0u: goto label_3ad8c0;
        case 0x3ad8c4u: goto label_3ad8c4;
        case 0x3ad8c8u: goto label_3ad8c8;
        case 0x3ad8ccu: goto label_3ad8cc;
        case 0x3ad8d0u: goto label_3ad8d0;
        case 0x3ad8d4u: goto label_3ad8d4;
        case 0x3ad8d8u: goto label_3ad8d8;
        case 0x3ad8dcu: goto label_3ad8dc;
        case 0x3ad8e0u: goto label_3ad8e0;
        case 0x3ad8e4u: goto label_3ad8e4;
        case 0x3ad8e8u: goto label_3ad8e8;
        case 0x3ad8ecu: goto label_3ad8ec;
        case 0x3ad8f0u: goto label_3ad8f0;
        case 0x3ad8f4u: goto label_3ad8f4;
        case 0x3ad8f8u: goto label_3ad8f8;
        case 0x3ad8fcu: goto label_3ad8fc;
        case 0x3ad900u: goto label_3ad900;
        case 0x3ad904u: goto label_3ad904;
        case 0x3ad908u: goto label_3ad908;
        case 0x3ad90cu: goto label_3ad90c;
        case 0x3ad910u: goto label_3ad910;
        case 0x3ad914u: goto label_3ad914;
        case 0x3ad918u: goto label_3ad918;
        case 0x3ad91cu: goto label_3ad91c;
        case 0x3ad920u: goto label_3ad920;
        case 0x3ad924u: goto label_3ad924;
        case 0x3ad928u: goto label_3ad928;
        case 0x3ad92cu: goto label_3ad92c;
        case 0x3ad930u: goto label_3ad930;
        case 0x3ad934u: goto label_3ad934;
        case 0x3ad938u: goto label_3ad938;
        case 0x3ad93cu: goto label_3ad93c;
        case 0x3ad940u: goto label_3ad940;
        case 0x3ad944u: goto label_3ad944;
        case 0x3ad948u: goto label_3ad948;
        case 0x3ad94cu: goto label_3ad94c;
        case 0x3ad950u: goto label_3ad950;
        case 0x3ad954u: goto label_3ad954;
        case 0x3ad958u: goto label_3ad958;
        case 0x3ad95cu: goto label_3ad95c;
        case 0x3ad960u: goto label_3ad960;
        case 0x3ad964u: goto label_3ad964;
        case 0x3ad968u: goto label_3ad968;
        case 0x3ad96cu: goto label_3ad96c;
        case 0x3ad970u: goto label_3ad970;
        case 0x3ad974u: goto label_3ad974;
        case 0x3ad978u: goto label_3ad978;
        case 0x3ad97cu: goto label_3ad97c;
        case 0x3ad980u: goto label_3ad980;
        case 0x3ad984u: goto label_3ad984;
        case 0x3ad988u: goto label_3ad988;
        case 0x3ad98cu: goto label_3ad98c;
        case 0x3ad990u: goto label_3ad990;
        case 0x3ad994u: goto label_3ad994;
        case 0x3ad998u: goto label_3ad998;
        case 0x3ad99cu: goto label_3ad99c;
        case 0x3ad9a0u: goto label_3ad9a0;
        case 0x3ad9a4u: goto label_3ad9a4;
        case 0x3ad9a8u: goto label_3ad9a8;
        case 0x3ad9acu: goto label_3ad9ac;
        case 0x3ad9b0u: goto label_3ad9b0;
        case 0x3ad9b4u: goto label_3ad9b4;
        case 0x3ad9b8u: goto label_3ad9b8;
        case 0x3ad9bcu: goto label_3ad9bc;
        case 0x3ad9c0u: goto label_3ad9c0;
        case 0x3ad9c4u: goto label_3ad9c4;
        case 0x3ad9c8u: goto label_3ad9c8;
        case 0x3ad9ccu: goto label_3ad9cc;
        case 0x3ad9d0u: goto label_3ad9d0;
        case 0x3ad9d4u: goto label_3ad9d4;
        case 0x3ad9d8u: goto label_3ad9d8;
        case 0x3ad9dcu: goto label_3ad9dc;
        case 0x3ad9e0u: goto label_3ad9e0;
        case 0x3ad9e4u: goto label_3ad9e4;
        case 0x3ad9e8u: goto label_3ad9e8;
        case 0x3ad9ecu: goto label_3ad9ec;
        case 0x3ad9f0u: goto label_3ad9f0;
        case 0x3ad9f4u: goto label_3ad9f4;
        case 0x3ad9f8u: goto label_3ad9f8;
        case 0x3ad9fcu: goto label_3ad9fc;
        case 0x3ada00u: goto label_3ada00;
        case 0x3ada04u: goto label_3ada04;
        case 0x3ada08u: goto label_3ada08;
        case 0x3ada0cu: goto label_3ada0c;
        case 0x3ada10u: goto label_3ada10;
        case 0x3ada14u: goto label_3ada14;
        case 0x3ada18u: goto label_3ada18;
        case 0x3ada1cu: goto label_3ada1c;
        case 0x3ada20u: goto label_3ada20;
        case 0x3ada24u: goto label_3ada24;
        case 0x3ada28u: goto label_3ada28;
        case 0x3ada2cu: goto label_3ada2c;
        case 0x3ada30u: goto label_3ada30;
        case 0x3ada34u: goto label_3ada34;
        case 0x3ada38u: goto label_3ada38;
        case 0x3ada3cu: goto label_3ada3c;
        case 0x3ada40u: goto label_3ada40;
        case 0x3ada44u: goto label_3ada44;
        case 0x3ada48u: goto label_3ada48;
        case 0x3ada4cu: goto label_3ada4c;
        case 0x3ada50u: goto label_3ada50;
        case 0x3ada54u: goto label_3ada54;
        case 0x3ada58u: goto label_3ada58;
        case 0x3ada5cu: goto label_3ada5c;
        case 0x3ada60u: goto label_3ada60;
        case 0x3ada64u: goto label_3ada64;
        case 0x3ada68u: goto label_3ada68;
        case 0x3ada6cu: goto label_3ada6c;
        case 0x3ada70u: goto label_3ada70;
        case 0x3ada74u: goto label_3ada74;
        case 0x3ada78u: goto label_3ada78;
        case 0x3ada7cu: goto label_3ada7c;
        case 0x3ada80u: goto label_3ada80;
        case 0x3ada84u: goto label_3ada84;
        case 0x3ada88u: goto label_3ada88;
        case 0x3ada8cu: goto label_3ada8c;
        case 0x3ada90u: goto label_3ada90;
        case 0x3ada94u: goto label_3ada94;
        case 0x3ada98u: goto label_3ada98;
        case 0x3ada9cu: goto label_3ada9c;
        case 0x3adaa0u: goto label_3adaa0;
        case 0x3adaa4u: goto label_3adaa4;
        case 0x3adaa8u: goto label_3adaa8;
        case 0x3adaacu: goto label_3adaac;
        case 0x3adab0u: goto label_3adab0;
        case 0x3adab4u: goto label_3adab4;
        case 0x3adab8u: goto label_3adab8;
        case 0x3adabcu: goto label_3adabc;
        case 0x3adac0u: goto label_3adac0;
        case 0x3adac4u: goto label_3adac4;
        case 0x3adac8u: goto label_3adac8;
        case 0x3adaccu: goto label_3adacc;
        case 0x3adad0u: goto label_3adad0;
        case 0x3adad4u: goto label_3adad4;
        case 0x3adad8u: goto label_3adad8;
        case 0x3adadcu: goto label_3adadc;
        case 0x3adae0u: goto label_3adae0;
        case 0x3adae4u: goto label_3adae4;
        case 0x3adae8u: goto label_3adae8;
        case 0x3adaecu: goto label_3adaec;
        case 0x3adaf0u: goto label_3adaf0;
        case 0x3adaf4u: goto label_3adaf4;
        case 0x3adaf8u: goto label_3adaf8;
        case 0x3adafcu: goto label_3adafc;
        case 0x3adb00u: goto label_3adb00;
        case 0x3adb04u: goto label_3adb04;
        case 0x3adb08u: goto label_3adb08;
        case 0x3adb0cu: goto label_3adb0c;
        case 0x3adb10u: goto label_3adb10;
        case 0x3adb14u: goto label_3adb14;
        case 0x3adb18u: goto label_3adb18;
        case 0x3adb1cu: goto label_3adb1c;
        case 0x3adb20u: goto label_3adb20;
        case 0x3adb24u: goto label_3adb24;
        case 0x3adb28u: goto label_3adb28;
        case 0x3adb2cu: goto label_3adb2c;
        default: break;
    }

    ctx->pc = 0x3ad788u;

label_3ad788:
    // 0x3ad788: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ad788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ad78c:
    // 0x3ad78c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ad78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ad790:
    // 0x3ad790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ad790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ad794:
    // 0x3ad794: 0xc0b614a  jal         func_2D8528
label_3ad798:
    if (ctx->pc == 0x3AD798u) {
        ctx->pc = 0x3AD798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD794u;
        // 0x3ad798: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD79Cu;
        goto label_3ad79c;
    }
    ctx->pc = 0x3AD794u;
    SET_GPR_U32(ctx, 31, 0x3AD79Cu);
    ctx->pc = 0x3AD798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD794u;
    // 0x3ad798: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3AD794u, 0x3AD79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD79Cu;
label_3ad79c:
    // 0x3ad79c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ad79cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ad7a0:
    // 0x3ad7a0: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x3ad7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_3ad7a4:
    // 0x3ad7a4: 0xc0e9494  jal         func_3A5250
label_3ad7a8:
    if (ctx->pc == 0x3AD7A8u) {
        ctx->pc = 0x3AD7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD7A4u;
        // 0x3ad7a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD7ACu;
        goto label_3ad7ac;
    }
    ctx->pc = 0x3AD7A4u;
    SET_GPR_U32(ctx, 31, 0x3AD7ACu);
    ctx->pc = 0x3AD7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD7A4u;
    // 0x3ad7a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3AD7A4u, 0x3AD7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD7ACu;
label_3ad7ac:
    // 0x3ad7ac: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ad7acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3ad7b0:
    // 0x3ad7b0: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3ad7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_3ad7b4:
    // 0x3ad7b4: 0x24631410  addiu       $v1, $v1, 0x1410
    ctx->pc = 0x3ad7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5136));
label_3ad7b8:
    // 0x3ad7b8: 0xc0eb7d2  jal         func_3ADF48
label_3ad7bc:
    if (ctx->pc == 0x3AD7BCu) {
        ctx->pc = 0x3AD7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD7B8u;
        // 0x3ad7bc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD7C0u;
        goto label_3ad7c0;
    }
    ctx->pc = 0x3AD7B8u;
    SET_GPR_U32(ctx, 31, 0x3AD7C0u);
    ctx->pc = 0x3AD7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD7B8u;
    // 0x3ad7bc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ADF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ADF48u, 0x3AD7B8u, 0x3AD7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD7C0u;
label_3ad7c0:
    // 0x3ad7c0: 0xc0b606c  jal         func_2D81B0
label_3ad7c4:
    if (ctx->pc == 0x3AD7C4u) {
        ctx->pc = 0x3AD7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD7C0u;
        // 0x3ad7c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD7C8u;
        goto label_3ad7c8;
    }
    ctx->pc = 0x3AD7C0u;
    SET_GPR_U32(ctx, 31, 0x3AD7C8u);
    ctx->pc = 0x3AD7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD7C0u;
    // 0x3ad7c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3AD7C0u, 0x3AD7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD7C8u;
label_3ad7c8:
    // 0x3ad7c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ad7c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ad7cc:
    // 0x3ad7cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad7ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ad7d0:
    // 0x3ad7d0: 0x3e00008  jr          $ra
label_3ad7d4:
    if (ctx->pc == 0x3AD7D4u) {
        ctx->pc = 0x3AD7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD7D0u;
        // 0x3ad7d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD7D8u;
        goto label_3ad7d8;
    }
    ctx->pc = 0x3AD7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD7D0u;
        // 0x3ad7d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD7D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AD7D8u;
label_3ad7d8:
    // 0x3ad7d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ad7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ad7dc:
    // 0x3ad7dc: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3ad7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3ad7e0:
    // 0x3ad7e0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3ad7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3ad7e4:
    // 0x3ad7e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ad7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ad7e8:
    // 0x3ad7e8: 0xaf824358  sw          $v0, 0x4358($gp)
    ctx->pc = 0x3ad7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 17240), GPR_U32(ctx, 2));
label_3ad7ec:
    // 0x3ad7ec: 0xc0e9538  jal         func_3A54E0
label_3ad7f0:
    if (ctx->pc == 0x3AD7F0u) {
        ctx->pc = 0x3AD7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD7ECu;
        // 0x3ad7f0: 0x24a57578  addiu       $a1, $a1, 0x7578 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30072));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD7F4u;
        goto label_3ad7f4;
    }
    ctx->pc = 0x3AD7ECu;
    SET_GPR_U32(ctx, 31, 0x3AD7F4u);
    ctx->pc = 0x3AD7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD7ECu;
    // 0x3ad7f0: 0x24a57578  addiu       $a1, $a1, 0x7578 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3AD7ECu, 0x3AD7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD7F4u;
label_3ad7f4:
    // 0x3ad7f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad7f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ad7f8:
    // 0x3ad7f8: 0x3e00008  jr          $ra
label_3ad7fc:
    if (ctx->pc == 0x3AD7FCu) {
        ctx->pc = 0x3AD7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD7F8u;
        // 0x3ad7fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD800u;
        goto label_3ad800;
    }
    ctx->pc = 0x3AD7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD7F8u;
        // 0x3ad7fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AD800u;
label_3ad800:
    // 0x3ad800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ad800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ad804:
    // 0x3ad804: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ad804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3ad808:
    // 0x3ad808: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ad808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ad80c:
    // 0x3ad80c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_3ad810:
    if (ctx->pc == 0x3AD810u) {
        ctx->pc = 0x3AD810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD80Cu;
        // 0x3ad810: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD814u;
        goto label_3ad814;
    }
    ctx->pc = 0x3AD80Cu;
    {
        const bool branch_taken_0x3ad80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD80Cu;
        // 0x3ad810: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad80c) {
            ctx->pc = 0x3AD868u;
            goto label_3ad868;
        }
    }
    ctx->pc = 0x3AD814u;
label_3ad814:
    // 0x3ad814: 0xc117170  jal         func_45C5C0
label_3ad818:
    if (ctx->pc == 0x3AD818u) {
        ctx->pc = 0x3AD818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD814u;
        // 0x3ad818: 0x8f904358  lw          $s0, 0x4358($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD81Cu;
        goto label_3ad81c;
    }
    ctx->pc = 0x3AD814u;
    SET_GPR_U32(ctx, 31, 0x3AD81Cu);
    ctx->pc = 0x3AD818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD814u;
    // 0x3ad818: 0x8f904358  lw          $s0, 0x4358($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3AD814u, 0x3AD81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD81Cu;
label_3ad81c:
    // 0x3ad81c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ad81cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ad820:
    // 0x3ad820: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3ad820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ad824:
    // 0x3ad824: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ad824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ad828:
    // 0x3ad828: 0xc115ce6  jal         func_457398
label_3ad82c:
    if (ctx->pc == 0x3AD82Cu) {
        ctx->pc = 0x3AD82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD828u;
        // 0x3ad82c: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD830u;
        goto label_3ad830;
    }
    ctx->pc = 0x3AD828u;
    SET_GPR_U32(ctx, 31, 0x3AD830u);
    ctx->pc = 0x3AD82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD828u;
    // 0x3ad82c: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3AD828u, 0x3AD830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD830u;
label_3ad830:
    // 0x3ad830: 0xc0eb6cc  jal         func_3ADB30
label_3ad834:
    if (ctx->pc == 0x3AD834u) {
        ctx->pc = 0x3AD834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD830u;
        // 0x3ad834: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD838u;
        goto label_3ad838;
    }
    ctx->pc = 0x3AD830u;
    SET_GPR_U32(ctx, 31, 0x3AD838u);
    ctx->pc = 0x3AD834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD830u;
    // 0x3ad834: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ADB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ADB30u, 0x3AD830u, 0x3AD838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD838u;
label_3ad838:
    // 0x3ad838: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ad838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ad83c:
    // 0x3ad83c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ad83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ad840:
    // 0x3ad840: 0xc0e3d10  jal         func_38F440
label_3ad844:
    if (ctx->pc == 0x3AD844u) {
        ctx->pc = 0x3AD844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD840u;
        // 0x3ad844: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD848u;
        goto label_3ad848;
    }
    ctx->pc = 0x3AD840u;
    SET_GPR_U32(ctx, 31, 0x3AD848u);
    ctx->pc = 0x3AD844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD840u;
    // 0x3ad844: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3AD840u, 0x3AD848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD848u;
label_3ad848:
    // 0x3ad848: 0xc0eb5ac  jal         func_3AD6B0
label_3ad84c:
    if (ctx->pc == 0x3AD84Cu) {
        ctx->pc = 0x3AD850u;
        goto label_3ad850;
    }
    ctx->pc = 0x3AD848u;
    SET_GPR_U32(ctx, 31, 0x3AD850u);
    ctx->pc = 0x3AD6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AD6B0u, 0x3AD848u, 0x3AD850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD850u;
label_3ad850:
    // 0x3ad850: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3ad850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3ad854:
    // 0x3ad854: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3ad854u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3ad858:
    // 0x3ad858: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3ad858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3ad85c:
    // 0x3ad85c: 0xa0f809  jalr        $a1
label_3ad860:
    if (ctx->pc == 0x3AD860u) {
        ctx->pc = 0x3AD860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD85Cu;
        // 0x3ad860: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD864u;
        goto label_3ad864;
    }
    ctx->pc = 0x3AD85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3AD864u);
        ctx->pc = 0x3AD860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD85Cu;
        // 0x3ad860: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD85Cu, 0x3AD864u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD864u;
label_3ad864:
    // 0x3ad864: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3ad864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3ad868:
    // 0x3ad868: 0xc0e94f0  jal         func_3A53C0
label_3ad86c:
    if (ctx->pc == 0x3AD86Cu) {
        ctx->pc = 0x3AD870u;
        goto label_3ad870;
    }
    ctx->pc = 0x3AD868u;
    SET_GPR_U32(ctx, 31, 0x3AD870u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3AD868u, 0x3AD870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD870u;
label_3ad870:
    // 0x3ad870: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ad870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ad874:
    // 0x3ad874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ad878:
    // 0x3ad878: 0x3e00008  jr          $ra
label_3ad87c:
    if (ctx->pc == 0x3AD87Cu) {
        ctx->pc = 0x3AD87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD878u;
        // 0x3ad87c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD880u;
        goto label_3ad880;
    }
    ctx->pc = 0x3AD878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD878u;
        // 0x3ad87c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AD880u;
label_3ad880:
    // 0x3ad880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ad880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ad884:
    // 0x3ad884: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ad884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3ad888:
    // 0x3ad888: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ad888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ad88c:
    // 0x3ad88c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3ad890:
    if (ctx->pc == 0x3AD890u) {
        ctx->pc = 0x3AD890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD88Cu;
        // 0x3ad890: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD894u;
        goto label_3ad894;
    }
    ctx->pc = 0x3AD88Cu;
    {
        const bool branch_taken_0x3ad88c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD88Cu;
        // 0x3ad890: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad88c) {
            ctx->pc = 0x3AD8C8u;
            goto label_3ad8c8;
        }
    }
    ctx->pc = 0x3AD894u;
label_3ad894:
    // 0x3ad894: 0x8f904358  lw          $s0, 0x4358($gp)
    ctx->pc = 0x3ad894u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17240)));
label_3ad898:
    // 0x3ad898: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3ad898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3ad89c:
    // 0x3ad89c: 0xc0e3d18  jal         func_38F460
label_3ad8a0:
    if (ctx->pc == 0x3AD8A0u) {
        ctx->pc = 0x3AD8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD89Cu;
        // 0x3ad8a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD8A4u;
        goto label_3ad8a4;
    }
    ctx->pc = 0x3AD89Cu;
    SET_GPR_U32(ctx, 31, 0x3AD8A4u);
    ctx->pc = 0x3AD8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD89Cu;
    // 0x3ad8a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3AD89Cu, 0x3AD8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD8A4u;
label_3ad8a4:
    // 0x3ad8a4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3ad8a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3ad8a8:
    // 0x3ad8a8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3ad8ac:
    if (ctx->pc == 0x3AD8ACu) {
        ctx->pc = 0x3AD8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD8A8u;
        // 0x3ad8ac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD8B0u;
        goto label_3ad8b0;
    }
    ctx->pc = 0x3AD8A8u;
    {
        const bool branch_taken_0x3ad8a8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD8A8u;
        // 0x3ad8ac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad8a8) {
            ctx->pc = 0x3AD8C4u;
            goto label_3ad8c4;
        }
    }
    ctx->pc = 0x3AD8B0u;
label_3ad8b0:
    // 0x3ad8b0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3ad8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3ad8b4:
    // 0x3ad8b4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ad8b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ad8b8:
    // 0x3ad8b8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ad8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ad8bc:
    // 0x3ad8bc: 0x60f809  jalr        $v1
label_3ad8c0:
    if (ctx->pc == 0x3AD8C0u) {
        ctx->pc = 0x3AD8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD8BCu;
        // 0x3ad8c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD8C4u;
        goto label_3ad8c4;
    }
    ctx->pc = 0x3AD8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AD8C4u);
        ctx->pc = 0x3AD8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD8BCu;
        // 0x3ad8c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD8BCu, 0x3AD8C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD8C4u;
label_3ad8c4:
    // 0x3ad8c4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3ad8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3ad8c8:
    // 0x3ad8c8: 0xc0e94f0  jal         func_3A53C0
label_3ad8cc:
    if (ctx->pc == 0x3AD8CCu) {
        ctx->pc = 0x3AD8D0u;
        goto label_3ad8d0;
    }
    ctx->pc = 0x3AD8C8u;
    SET_GPR_U32(ctx, 31, 0x3AD8D0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3AD8C8u, 0x3AD8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD8D0u;
label_3ad8d0:
    // 0x3ad8d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ad8d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ad8d4:
    // 0x3ad8d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad8d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ad8d8:
    // 0x3ad8d8: 0x3e00008  jr          $ra
label_3ad8dc:
    if (ctx->pc == 0x3AD8DCu) {
        ctx->pc = 0x3AD8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD8D8u;
        // 0x3ad8dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD8E0u;
        goto label_3ad8e0;
    }
    ctx->pc = 0x3AD8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD8D8u;
        // 0x3ad8dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AD8E0u;
label_3ad8e0:
    // 0x3ad8e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ad8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ad8e4:
    // 0x3ad8e4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ad8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3ad8e8:
    // 0x3ad8e8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3ad8ec:
    if (ctx->pc == 0x3AD8ECu) {
        ctx->pc = 0x3AD8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD8E8u;
        // 0x3ad8ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD8F0u;
        goto label_3ad8f0;
    }
    ctx->pc = 0x3AD8E8u;
    {
        const bool branch_taken_0x3ad8e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD8E8u;
        // 0x3ad8ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad8e8) {
            ctx->pc = 0x3AD90Cu;
            goto label_3ad90c;
        }
    }
    ctx->pc = 0x3AD8F0u;
label_3ad8f0:
    // 0x3ad8f0: 0x8f824358  lw          $v0, 0x4358($gp)
    ctx->pc = 0x3ad8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17240)));
label_3ad8f4:
    // 0x3ad8f4: 0xc0eb49a  jal         func_3AD268
label_3ad8f8:
    if (ctx->pc == 0x3AD8F8u) {
        ctx->pc = 0x3AD8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD8F4u;
        // 0x3ad8f8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD8FCu;
        goto label_3ad8fc;
    }
    ctx->pc = 0x3AD8F4u;
    SET_GPR_U32(ctx, 31, 0x3AD8FCu);
    ctx->pc = 0x3AD8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD8F4u;
    // 0x3ad8f8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AD268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AD268u, 0x3AD8F4u, 0x3AD8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD8FCu;
label_3ad8fc:
    // 0x3ad8fc: 0xc0e9516  jal         func_3A5458
label_3ad900:
    if (ctx->pc == 0x3AD900u) {
        ctx->pc = 0x3AD900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD8FCu;
        // 0x3ad900: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD904u;
        goto label_3ad904;
    }
    ctx->pc = 0x3AD8FCu;
    SET_GPR_U32(ctx, 31, 0x3AD904u);
    ctx->pc = 0x3AD900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD8FCu;
    // 0x3ad900: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3AD8FCu, 0x3AD904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD904u;
label_3ad904:
    // 0x3ad904: 0x10000004  b           . + 4 + (0x4 << 2)
label_3ad908:
    if (ctx->pc == 0x3AD908u) {
        ctx->pc = 0x3AD908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD904u;
        // 0x3ad908: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD90Cu;
        goto label_3ad90c;
    }
    ctx->pc = 0x3AD904u;
    {
        const bool branch_taken_0x3ad904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD904u;
        // 0x3ad908: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad904) {
            ctx->pc = 0x3AD918u;
            goto label_3ad918;
        }
    }
    ctx->pc = 0x3AD90Cu;
label_3ad90c:
    // 0x3ad90c: 0xc0e94f0  jal         func_3A53C0
label_3ad910:
    if (ctx->pc == 0x3AD910u) {
        ctx->pc = 0x3AD914u;
        goto label_3ad914;
    }
    ctx->pc = 0x3AD90Cu;
    SET_GPR_U32(ctx, 31, 0x3AD914u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3AD90Cu, 0x3AD914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD914u;
label_3ad914:
    // 0x3ad914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ad918:
    // 0x3ad918: 0x3e00008  jr          $ra
label_3ad91c:
    if (ctx->pc == 0x3AD91Cu) {
        ctx->pc = 0x3AD91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD918u;
        // 0x3ad91c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD920u;
        goto label_3ad920;
    }
    ctx->pc = 0x3AD918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD918u;
        // 0x3ad91c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AD920u;
label_3ad920:
    // 0x3ad920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ad920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ad924:
    // 0x3ad924: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ad924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3ad928:
    // 0x3ad928: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3ad92c:
    if (ctx->pc == 0x3AD92Cu) {
        ctx->pc = 0x3AD92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD928u;
        // 0x3ad92c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD930u;
        goto label_3ad930;
    }
    ctx->pc = 0x3AD928u;
    {
        const bool branch_taken_0x3ad928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD928u;
        // 0x3ad92c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad928) {
            ctx->pc = 0x3AD93Cu;
            goto label_3ad93c;
        }
    }
    ctx->pc = 0x3AD930u;
label_3ad930:
    // 0x3ad930: 0x8f824358  lw          $v0, 0x4358($gp)
    ctx->pc = 0x3ad930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17240)));
label_3ad934:
    // 0x3ad934: 0xc0eb712  jal         func_3ADC48
label_3ad938:
    if (ctx->pc == 0x3AD938u) {
        ctx->pc = 0x3AD938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD934u;
        // 0x3ad938: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD93Cu;
        goto label_3ad93c;
    }
    ctx->pc = 0x3AD934u;
    SET_GPR_U32(ctx, 31, 0x3AD93Cu);
    ctx->pc = 0x3AD938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD934u;
    // 0x3ad938: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ADC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ADC48u, 0x3AD934u, 0x3AD93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD93Cu;
label_3ad93c:
    // 0x3ad93c: 0xc0e94f0  jal         func_3A53C0
label_3ad940:
    if (ctx->pc == 0x3AD940u) {
        ctx->pc = 0x3AD944u;
        goto label_3ad944;
    }
    ctx->pc = 0x3AD93Cu;
    SET_GPR_U32(ctx, 31, 0x3AD944u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3AD93Cu, 0x3AD944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD944u;
label_3ad944:
    // 0x3ad944: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ad948:
    // 0x3ad948: 0x3e00008  jr          $ra
label_3ad94c:
    if (ctx->pc == 0x3AD94Cu) {
        ctx->pc = 0x3AD94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD948u;
        // 0x3ad94c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD950u;
        goto label_3ad950;
    }
    ctx->pc = 0x3AD948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD948u;
        // 0x3ad94c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AD950u;
label_3ad950:
    // 0x3ad950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ad950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ad954:
    // 0x3ad954: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ad954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3ad958:
    // 0x3ad958: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3ad95c:
    if (ctx->pc == 0x3AD95Cu) {
        ctx->pc = 0x3AD95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD958u;
        // 0x3ad95c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD960u;
        goto label_3ad960;
    }
    ctx->pc = 0x3AD958u;
    {
        const bool branch_taken_0x3ad958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD958u;
        // 0x3ad95c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad958) {
            ctx->pc = 0x3AD97Cu;
            goto label_3ad97c;
        }
    }
    ctx->pc = 0x3AD960u;
label_3ad960:
    // 0x3ad960: 0x8f824358  lw          $v0, 0x4358($gp)
    ctx->pc = 0x3ad960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17240)));
label_3ad964:
    // 0x3ad964: 0xc0eb4d6  jal         func_3AD358
label_3ad968:
    if (ctx->pc == 0x3AD968u) {
        ctx->pc = 0x3AD968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD964u;
        // 0x3ad968: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD96Cu;
        goto label_3ad96c;
    }
    ctx->pc = 0x3AD964u;
    SET_GPR_U32(ctx, 31, 0x3AD96Cu);
    ctx->pc = 0x3AD968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD964u;
    // 0x3ad968: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AD358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AD358u, 0x3AD964u, 0x3AD96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD96Cu;
label_3ad96c:
    // 0x3ad96c: 0xc0e950e  jal         func_3A5438
label_3ad970:
    if (ctx->pc == 0x3AD970u) {
        ctx->pc = 0x3AD970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD96Cu;
        // 0x3ad970: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD974u;
        goto label_3ad974;
    }
    ctx->pc = 0x3AD96Cu;
    SET_GPR_U32(ctx, 31, 0x3AD974u);
    ctx->pc = 0x3AD970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD96Cu;
    // 0x3ad970: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3AD96Cu, 0x3AD974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD974u;
label_3ad974:
    // 0x3ad974: 0x10000004  b           . + 4 + (0x4 << 2)
label_3ad978:
    if (ctx->pc == 0x3AD978u) {
        ctx->pc = 0x3AD978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD974u;
        // 0x3ad978: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD97Cu;
        goto label_3ad97c;
    }
    ctx->pc = 0x3AD974u;
    {
        const bool branch_taken_0x3ad974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD974u;
        // 0x3ad978: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad974) {
            ctx->pc = 0x3AD988u;
            goto label_3ad988;
        }
    }
    ctx->pc = 0x3AD97Cu;
label_3ad97c:
    // 0x3ad97c: 0xc0e94f0  jal         func_3A53C0
label_3ad980:
    if (ctx->pc == 0x3AD980u) {
        ctx->pc = 0x3AD984u;
        goto label_3ad984;
    }
    ctx->pc = 0x3AD97Cu;
    SET_GPR_U32(ctx, 31, 0x3AD984u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3AD97Cu, 0x3AD984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD984u;
label_3ad984:
    // 0x3ad984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ad988:
    // 0x3ad988: 0x3e00008  jr          $ra
label_3ad98c:
    if (ctx->pc == 0x3AD98Cu) {
        ctx->pc = 0x3AD98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD988u;
        // 0x3ad98c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD990u;
        goto label_3ad990;
    }
    ctx->pc = 0x3AD988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD988u;
        // 0x3ad98c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AD990u;
label_3ad990:
    // 0x3ad990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ad990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ad994:
    // 0x3ad994: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ad994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3ad998:
    // 0x3ad998: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3ad99c:
    if (ctx->pc == 0x3AD99Cu) {
        ctx->pc = 0x3AD99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD998u;
        // 0x3ad99c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD9A0u;
        goto label_3ad9a0;
    }
    ctx->pc = 0x3AD998u;
    {
        const bool branch_taken_0x3ad998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD998u;
        // 0x3ad99c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad998) {
            ctx->pc = 0x3AD9ACu;
            goto label_3ad9ac;
        }
    }
    ctx->pc = 0x3AD9A0u;
label_3ad9a0:
    // 0x3ad9a0: 0x8f824358  lw          $v0, 0x4358($gp)
    ctx->pc = 0x3ad9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17240)));
label_3ad9a4:
    // 0x3ad9a4: 0xc0eb72a  jal         func_3ADCA8
label_3ad9a8:
    if (ctx->pc == 0x3AD9A8u) {
        ctx->pc = 0x3AD9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD9A4u;
        // 0x3ad9a8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD9ACu;
        goto label_3ad9ac;
    }
    ctx->pc = 0x3AD9A4u;
    SET_GPR_U32(ctx, 31, 0x3AD9ACu);
    ctx->pc = 0x3AD9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD9A4u;
    // 0x3ad9a8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ADCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ADCA8u, 0x3AD9A4u, 0x3AD9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD9ACu;
label_3ad9ac:
    // 0x3ad9ac: 0xc0e94f0  jal         func_3A53C0
label_3ad9b0:
    if (ctx->pc == 0x3AD9B0u) {
        ctx->pc = 0x3AD9B4u;
        goto label_3ad9b4;
    }
    ctx->pc = 0x3AD9ACu;
    SET_GPR_U32(ctx, 31, 0x3AD9B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3AD9ACu, 0x3AD9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD9B4u;
label_3ad9b4:
    // 0x3ad9b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad9b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ad9b8:
    // 0x3ad9b8: 0x3e00008  jr          $ra
label_3ad9bc:
    if (ctx->pc == 0x3AD9BCu) {
        ctx->pc = 0x3AD9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD9B8u;
        // 0x3ad9bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD9C0u;
        goto label_3ad9c0;
    }
    ctx->pc = 0x3AD9B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD9B8u;
        // 0x3ad9bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD9B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AD9C0u;
label_3ad9c0:
    // 0x3ad9c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ad9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ad9c4:
    // 0x3ad9c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ad9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3ad9c8:
    // 0x3ad9c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3ad9cc:
    if (ctx->pc == 0x3AD9CCu) {
        ctx->pc = 0x3AD9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD9C8u;
        // 0x3ad9cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD9D0u;
        goto label_3ad9d0;
    }
    ctx->pc = 0x3AD9C8u;
    {
        const bool branch_taken_0x3ad9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD9C8u;
        // 0x3ad9cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad9c8) {
            ctx->pc = 0x3AD9ECu;
            goto label_3ad9ec;
        }
    }
    ctx->pc = 0x3AD9D0u;
label_3ad9d0:
    // 0x3ad9d0: 0xc1171a0  jal         func_45C680
label_3ad9d4:
    if (ctx->pc == 0x3AD9D4u) {
        ctx->pc = 0x3AD9D8u;
        goto label_3ad9d8;
    }
    ctx->pc = 0x3AD9D0u;
    SET_GPR_U32(ctx, 31, 0x3AD9D8u);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x3AD9D0u, 0x3AD9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD9D8u;
label_3ad9d8:
    // 0x3ad9d8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3ad9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3ad9dc:
    // 0x3ad9dc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3ad9dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3ad9e0:
    // 0x3ad9e0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3ad9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3ad9e4:
    // 0x3ad9e4: 0xa0f809  jalr        $a1
label_3ad9e8:
    if (ctx->pc == 0x3AD9E8u) {
        ctx->pc = 0x3AD9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD9E4u;
        // 0x3ad9e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD9ECu;
        goto label_3ad9ec;
    }
    ctx->pc = 0x3AD9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3AD9ECu);
        ctx->pc = 0x3AD9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD9E4u;
        // 0x3ad9e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD9E4u, 0x3AD9ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD9ECu;
label_3ad9ec:
    // 0x3ad9ec: 0xc0e94f0  jal         func_3A53C0
label_3ad9f0:
    if (ctx->pc == 0x3AD9F0u) {
        ctx->pc = 0x3AD9F4u;
        goto label_3ad9f4;
    }
    ctx->pc = 0x3AD9ECu;
    SET_GPR_U32(ctx, 31, 0x3AD9F4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3AD9ECu, 0x3AD9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD9F4u;
label_3ad9f4:
    // 0x3ad9f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad9f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ad9f8:
    // 0x3ad9f8: 0x3e00008  jr          $ra
label_3ad9fc:
    if (ctx->pc == 0x3AD9FCu) {
        ctx->pc = 0x3AD9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD9F8u;
        // 0x3ad9fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADA00u;
        goto label_3ada00;
    }
    ctx->pc = 0x3AD9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD9F8u;
        // 0x3ad9fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ADA00u;
label_3ada00:
    // 0x3ada00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ada00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ada04:
    // 0x3ada04: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ada04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3ada08:
    // 0x3ada08: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3ada0c:
    if (ctx->pc == 0x3ADA0Cu) {
        ctx->pc = 0x3ADA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA08u;
        // 0x3ada0c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADA10u;
        goto label_3ada10;
    }
    ctx->pc = 0x3ADA08u;
    {
        const bool branch_taken_0x3ada08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ADA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA08u;
        // 0x3ada0c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ada08) {
            ctx->pc = 0x3ADA24u;
            goto label_3ada24;
        }
    }
    ctx->pc = 0x3ADA10u;
label_3ada10:
    // 0x3ada10: 0x8f854358  lw          $a1, 0x4358($gp)
    ctx->pc = 0x3ada10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17240)));
label_3ada14:
    // 0x3ada14: 0xc0eb79a  jal         func_3ADE68
label_3ada18:
    if (ctx->pc == 0x3ADA18u) {
        ctx->pc = 0x3ADA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA14u;
        // 0x3ada18: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADA1Cu;
        goto label_3ada1c;
    }
    ctx->pc = 0x3ADA14u;
    SET_GPR_U32(ctx, 31, 0x3ADA1Cu);
    ctx->pc = 0x3ADA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADA14u;
    // 0x3ada18: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ADE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ADE68u, 0x3ADA14u, 0x3ADA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADA1Cu;
label_3ada1c:
    // 0x3ada1c: 0x10000003  b           . + 4 + (0x3 << 2)
label_3ada20:
    if (ctx->pc == 0x3ADA20u) {
        ctx->pc = 0x3ADA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA1Cu;
        // 0x3ada20: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADA24u;
        goto label_3ada24;
    }
    ctx->pc = 0x3ADA1Cu;
    {
        const bool branch_taken_0x3ada1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ADA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA1Cu;
        // 0x3ada20: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ada1c) {
            ctx->pc = 0x3ADA2Cu;
            goto label_3ada2c;
        }
    }
    ctx->pc = 0x3ADA24u;
label_3ada24:
    // 0x3ada24: 0xc0e94f0  jal         func_3A53C0
label_3ada28:
    if (ctx->pc == 0x3ADA28u) {
        ctx->pc = 0x3ADA2Cu;
        goto label_3ada2c;
    }
    ctx->pc = 0x3ADA24u;
    SET_GPR_U32(ctx, 31, 0x3ADA2Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3ADA24u, 0x3ADA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADA2Cu;
label_3ada2c:
    // 0x3ada2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3ada2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3ada30:
    // 0x3ada30: 0x3e00008  jr          $ra
label_3ada34:
    if (ctx->pc == 0x3ADA34u) {
        ctx->pc = 0x3ADA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA30u;
        // 0x3ada34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADA38u;
        goto label_3ada38;
    }
    ctx->pc = 0x3ADA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA30u;
        // 0x3ada34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADA30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ADA38u;
label_3ada38:
    // 0x3ada38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ada38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ada3c:
    // 0x3ada3c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ada3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3ada40:
    // 0x3ada40: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3ada44:
    if (ctx->pc == 0x3ADA44u) {
        ctx->pc = 0x3ADA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA40u;
        // 0x3ada44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADA48u;
        goto label_3ada48;
    }
    ctx->pc = 0x3ADA40u;
    {
        const bool branch_taken_0x3ada40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ADA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA40u;
        // 0x3ada44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ada40) {
            ctx->pc = 0x3ADA60u;
            goto label_3ada60;
        }
    }
    ctx->pc = 0x3ADA48u;
label_3ada48:
    // 0x3ada48: 0xc0e94b8  jal         func_3A52E0
label_3ada4c:
    if (ctx->pc == 0x3ADA4Cu) {
        ctx->pc = 0x3ADA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA48u;
        // 0x3ada4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADA50u;
        goto label_3ada50;
    }
    ctx->pc = 0x3ADA48u;
    SET_GPR_U32(ctx, 31, 0x3ADA50u);
    ctx->pc = 0x3ADA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADA48u;
    // 0x3ada4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3ADA48u, 0x3ADA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADA50u;
label_3ada50:
    // 0x3ada50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ada50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ada54:
    // 0x3ada54: 0x8f824358  lw          $v0, 0x4358($gp)
    ctx->pc = 0x3ada54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17240)));
label_3ada58:
    // 0x3ada58: 0xc0eb736  jal         func_3ADCD8
label_3ada5c:
    if (ctx->pc == 0x3ADA5Cu) {
        ctx->pc = 0x3ADA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA58u;
        // 0x3ada5c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADA60u;
        goto label_3ada60;
    }
    ctx->pc = 0x3ADA58u;
    SET_GPR_U32(ctx, 31, 0x3ADA60u);
    ctx->pc = 0x3ADA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADA58u;
    // 0x3ada5c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ADCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ADCD8u, 0x3ADA58u, 0x3ADA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADA60u;
label_3ada60:
    // 0x3ada60: 0xc0e94f0  jal         func_3A53C0
label_3ada64:
    if (ctx->pc == 0x3ADA64u) {
        ctx->pc = 0x3ADA68u;
        goto label_3ada68;
    }
    ctx->pc = 0x3ADA60u;
    SET_GPR_U32(ctx, 31, 0x3ADA68u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3ADA60u, 0x3ADA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADA68u;
label_3ada68:
    // 0x3ada68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ada68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ada6c:
    // 0x3ada6c: 0x3e00008  jr          $ra
label_3ada70:
    if (ctx->pc == 0x3ADA70u) {
        ctx->pc = 0x3ADA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA6Cu;
        // 0x3ada70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADA74u;
        goto label_3ada74;
    }
    ctx->pc = 0x3ADA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA6Cu;
        // 0x3ada70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ADA74u;
label_3ada74:
    // 0x3ada74: 0x0  nop
    ctx->pc = 0x3ada74u;
    // NOP
label_3ada78:
    // 0x3ada78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3ada78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3ada7c:
    // 0x3ada7c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3ada7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3ada80:
    // 0x3ada80: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3ada80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3ada84:
    // 0x3ada84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ada84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ada88:
    // 0x3ada88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3ada88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3ada8c:
    // 0x3ada8c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ada8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ada90:
    // 0x3ada90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ada90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ada94:
    // 0x3ada94: 0xc115d5a  jal         func_457568
label_3ada98:
    if (ctx->pc == 0x3ADA98u) {
        ctx->pc = 0x3ADA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA94u;
        // 0x3ada98: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADA9Cu;
        goto label_3ada9c;
    }
    ctx->pc = 0x3ADA94u;
    SET_GPR_U32(ctx, 31, 0x3ADA9Cu);
    ctx->pc = 0x3ADA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADA94u;
    // 0x3ada98: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3ADA94u, 0x3ADA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADA9Cu;
label_3ada9c:
    // 0x3ada9c: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
label_3adaa0:
    if (ctx->pc == 0x3ADAA0u) {
        ctx->pc = 0x3ADAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA9Cu;
        // 0x3adaa0: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADAA4u;
        goto label_3adaa4;
    }
    ctx->pc = 0x3ADA9Cu;
    {
        const bool branch_taken_0x3ada9c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3ADAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA9Cu;
        // 0x3adaa0: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ada9c) {
            ctx->pc = 0x3ADAC4u;
            goto label_3adac4;
        }
    }
    ctx->pc = 0x3ADAA4u;
label_3adaa4:
    // 0x3adaa4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3adaa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3adaa8:
    // 0x3adaa8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3adaa8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3adaac:
    // 0x3adaac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3adaacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3adab0:
    // 0x3adab0: 0x24a575c8  addiu       $a1, $a1, 0x75C8
    ctx->pc = 0x3adab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30152));
label_3adab4:
    // 0x3adab4: 0xc0e3cea  jal         func_38F3A8
label_3adab8:
    if (ctx->pc == 0x3ADAB8u) {
        ctx->pc = 0x3ADAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADAB4u;
        // 0x3adab8: 0x24c61ad0  addiu       $a2, $a2, 0x1AD0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6864));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADABCu;
        goto label_3adabc;
    }
    ctx->pc = 0x3ADAB4u;
    SET_GPR_U32(ctx, 31, 0x3ADABCu);
    ctx->pc = 0x3ADAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADAB4u;
    // 0x3adab8: 0x24c61ad0  addiu       $a2, $a2, 0x1AD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3ADAB4u, 0x3ADABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADABCu;
label_3adabc:
    // 0x3adabc: 0x1000000d  b           . + 4 + (0xD << 2)
label_3adac0:
    if (ctx->pc == 0x3ADAC0u) {
        ctx->pc = 0x3ADAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADABCu;
        // 0x3adac0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADAC4u;
        goto label_3adac4;
    }
    ctx->pc = 0x3ADABCu;
    {
        const bool branch_taken_0x3adabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ADAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADABCu;
        // 0x3adac0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3adabc) {
            ctx->pc = 0x3ADAF4u;
            goto label_3adaf4;
        }
    }
    ctx->pc = 0x3ADAC4u;
label_3adac4:
    // 0x3adac4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3adac4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3adac8:
    // 0x3adac8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3adac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3adacc:
    // 0x3adacc: 0x24c61ad8  addiu       $a2, $a2, 0x1AD8
    ctx->pc = 0x3adaccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6872));
label_3adad0:
    // 0x3adad0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3adad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3adad4:
    // 0x3adad4: 0xc1170f4  jal         func_45C3D0
label_3adad8:
    if (ctx->pc == 0x3ADAD8u) {
        ctx->pc = 0x3ADAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADAD4u;
        // 0x3adad8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADADCu;
        goto label_3adadc;
    }
    ctx->pc = 0x3ADAD4u;
    SET_GPR_U32(ctx, 31, 0x3ADADCu);
    ctx->pc = 0x3ADAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADAD4u;
    // 0x3adad8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3ADAD4u, 0x3ADADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADADCu;
label_3adadc:
    // 0x3adadc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3adadcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3adae0:
    // 0x3adae0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3adae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3adae4:
    // 0x3adae4: 0x24a575d8  addiu       $a1, $a1, 0x75D8
    ctx->pc = 0x3adae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30168));
label_3adae8:
    // 0x3adae8: 0xc0e3cea  jal         func_38F3A8
label_3adaec:
    if (ctx->pc == 0x3ADAECu) {
        ctx->pc = 0x3ADAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADAE8u;
        // 0x3adaec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADAF0u;
        goto label_3adaf0;
    }
    ctx->pc = 0x3ADAE8u;
    SET_GPR_U32(ctx, 31, 0x3ADAF0u);
    ctx->pc = 0x3ADAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADAE8u;
    // 0x3adaec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3ADAE8u, 0x3ADAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADAF0u;
label_3adaf0:
    // 0x3adaf0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3adaf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3adaf4:
    // 0x3adaf4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3adaf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3adaf8:
    // 0x3adaf8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3adaf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3adafc:
    // 0x3adafc: 0x3e00008  jr          $ra
label_3adb00:
    if (ctx->pc == 0x3ADB00u) {
        ctx->pc = 0x3ADB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADAFCu;
        // 0x3adb00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADB04u;
        goto label_3adb04;
    }
    ctx->pc = 0x3ADAFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADAFCu;
        // 0x3adb00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADAFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ADB04u;
label_3adb04:
    // 0x3adb04: 0x0  nop
    ctx->pc = 0x3adb04u;
    // NOP
label_3adb08:
    // 0x3adb08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3adb08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3adb0c:
    // 0x3adb0c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3adb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3adb10:
    // 0x3adb10: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3adb10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3adb14:
    // 0x3adb14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3adb14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3adb18:
    // 0x3adb18: 0x24a575e8  addiu       $a1, $a1, 0x75E8
    ctx->pc = 0x3adb18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30184));
label_3adb1c:
    // 0x3adb1c: 0xc0e3cea  jal         func_38F3A8
label_3adb20:
    if (ctx->pc == 0x3ADB20u) {
        ctx->pc = 0x3ADB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADB1Cu;
        // 0x3adb20: 0x24c61ad0  addiu       $a2, $a2, 0x1AD0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6864));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADB24u;
        goto label_3adb24;
    }
    ctx->pc = 0x3ADB1Cu;
    SET_GPR_U32(ctx, 31, 0x3ADB24u);
    ctx->pc = 0x3ADB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADB1Cu;
    // 0x3adb20: 0x24c61ad0  addiu       $a2, $a2, 0x1AD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3ADB1Cu, 0x3ADB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADB24u;
label_3adb24:
    // 0x3adb24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3adb24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3adb28:
    // 0x3adb28: 0x3e00008  jr          $ra
label_3adb2c:
    if (ctx->pc == 0x3ADB2Cu) {
        ctx->pc = 0x3ADB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADB28u;
        // 0x3adb2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADB30u;
        goto label_fallthrough_0x3adb28;
    }
    ctx->pc = 0x3ADB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADB28u;
        // 0x3adb2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3adb28:
    ctx->pc = 0x3ADB30u;
}
