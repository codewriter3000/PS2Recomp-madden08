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

// Function: sub_003A8F80
// Address: 0x3a8f80 - 0x3a92f8
void sub_003A8F80_0x3a8f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A8F80_0x3a8f80");
#endif

    switch (ctx->pc) {
        case 0x3a8f80u: goto label_3a8f80;
        case 0x3a8f84u: goto label_3a8f84;
        case 0x3a8f88u: goto label_3a8f88;
        case 0x3a8f8cu: goto label_3a8f8c;
        case 0x3a8f90u: goto label_3a8f90;
        case 0x3a8f94u: goto label_3a8f94;
        case 0x3a8f98u: goto label_3a8f98;
        case 0x3a8f9cu: goto label_3a8f9c;
        case 0x3a8fa0u: goto label_3a8fa0;
        case 0x3a8fa4u: goto label_3a8fa4;
        case 0x3a8fa8u: goto label_3a8fa8;
        case 0x3a8facu: goto label_3a8fac;
        case 0x3a8fb0u: goto label_3a8fb0;
        case 0x3a8fb4u: goto label_3a8fb4;
        case 0x3a8fb8u: goto label_3a8fb8;
        case 0x3a8fbcu: goto label_3a8fbc;
        case 0x3a8fc0u: goto label_3a8fc0;
        case 0x3a8fc4u: goto label_3a8fc4;
        case 0x3a8fc8u: goto label_3a8fc8;
        case 0x3a8fccu: goto label_3a8fcc;
        case 0x3a8fd0u: goto label_3a8fd0;
        case 0x3a8fd4u: goto label_3a8fd4;
        case 0x3a8fd8u: goto label_3a8fd8;
        case 0x3a8fdcu: goto label_3a8fdc;
        case 0x3a8fe0u: goto label_3a8fe0;
        case 0x3a8fe4u: goto label_3a8fe4;
        case 0x3a8fe8u: goto label_3a8fe8;
        case 0x3a8fecu: goto label_3a8fec;
        case 0x3a8ff0u: goto label_3a8ff0;
        case 0x3a8ff4u: goto label_3a8ff4;
        case 0x3a8ff8u: goto label_3a8ff8;
        case 0x3a8ffcu: goto label_3a8ffc;
        case 0x3a9000u: goto label_3a9000;
        case 0x3a9004u: goto label_3a9004;
        case 0x3a9008u: goto label_3a9008;
        case 0x3a900cu: goto label_3a900c;
        case 0x3a9010u: goto label_3a9010;
        case 0x3a9014u: goto label_3a9014;
        case 0x3a9018u: goto label_3a9018;
        case 0x3a901cu: goto label_3a901c;
        case 0x3a9020u: goto label_3a9020;
        case 0x3a9024u: goto label_3a9024;
        case 0x3a9028u: goto label_3a9028;
        case 0x3a902cu: goto label_3a902c;
        case 0x3a9030u: goto label_3a9030;
        case 0x3a9034u: goto label_3a9034;
        case 0x3a9038u: goto label_3a9038;
        case 0x3a903cu: goto label_3a903c;
        case 0x3a9040u: goto label_3a9040;
        case 0x3a9044u: goto label_3a9044;
        case 0x3a9048u: goto label_3a9048;
        case 0x3a904cu: goto label_3a904c;
        case 0x3a9050u: goto label_3a9050;
        case 0x3a9054u: goto label_3a9054;
        case 0x3a9058u: goto label_3a9058;
        case 0x3a905cu: goto label_3a905c;
        case 0x3a9060u: goto label_3a9060;
        case 0x3a9064u: goto label_3a9064;
        case 0x3a9068u: goto label_3a9068;
        case 0x3a906cu: goto label_3a906c;
        case 0x3a9070u: goto label_3a9070;
        case 0x3a9074u: goto label_3a9074;
        case 0x3a9078u: goto label_3a9078;
        case 0x3a907cu: goto label_3a907c;
        case 0x3a9080u: goto label_3a9080;
        case 0x3a9084u: goto label_3a9084;
        case 0x3a9088u: goto label_3a9088;
        case 0x3a908cu: goto label_3a908c;
        case 0x3a9090u: goto label_3a9090;
        case 0x3a9094u: goto label_3a9094;
        case 0x3a9098u: goto label_3a9098;
        case 0x3a909cu: goto label_3a909c;
        case 0x3a90a0u: goto label_3a90a0;
        case 0x3a90a4u: goto label_3a90a4;
        case 0x3a90a8u: goto label_3a90a8;
        case 0x3a90acu: goto label_3a90ac;
        case 0x3a90b0u: goto label_3a90b0;
        case 0x3a90b4u: goto label_3a90b4;
        case 0x3a90b8u: goto label_3a90b8;
        case 0x3a90bcu: goto label_3a90bc;
        case 0x3a90c0u: goto label_3a90c0;
        case 0x3a90c4u: goto label_3a90c4;
        case 0x3a90c8u: goto label_3a90c8;
        case 0x3a90ccu: goto label_3a90cc;
        case 0x3a90d0u: goto label_3a90d0;
        case 0x3a90d4u: goto label_3a90d4;
        case 0x3a90d8u: goto label_3a90d8;
        case 0x3a90dcu: goto label_3a90dc;
        case 0x3a90e0u: goto label_3a90e0;
        case 0x3a90e4u: goto label_3a90e4;
        case 0x3a90e8u: goto label_3a90e8;
        case 0x3a90ecu: goto label_3a90ec;
        case 0x3a90f0u: goto label_3a90f0;
        case 0x3a90f4u: goto label_3a90f4;
        case 0x3a90f8u: goto label_3a90f8;
        case 0x3a90fcu: goto label_3a90fc;
        case 0x3a9100u: goto label_3a9100;
        case 0x3a9104u: goto label_3a9104;
        case 0x3a9108u: goto label_3a9108;
        case 0x3a910cu: goto label_3a910c;
        case 0x3a9110u: goto label_3a9110;
        case 0x3a9114u: goto label_3a9114;
        case 0x3a9118u: goto label_3a9118;
        case 0x3a911cu: goto label_3a911c;
        case 0x3a9120u: goto label_3a9120;
        case 0x3a9124u: goto label_3a9124;
        case 0x3a9128u: goto label_3a9128;
        case 0x3a912cu: goto label_3a912c;
        case 0x3a9130u: goto label_3a9130;
        case 0x3a9134u: goto label_3a9134;
        case 0x3a9138u: goto label_3a9138;
        case 0x3a913cu: goto label_3a913c;
        case 0x3a9140u: goto label_3a9140;
        case 0x3a9144u: goto label_3a9144;
        case 0x3a9148u: goto label_3a9148;
        case 0x3a914cu: goto label_3a914c;
        case 0x3a9150u: goto label_3a9150;
        case 0x3a9154u: goto label_3a9154;
        case 0x3a9158u: goto label_3a9158;
        case 0x3a915cu: goto label_3a915c;
        case 0x3a9160u: goto label_3a9160;
        case 0x3a9164u: goto label_3a9164;
        case 0x3a9168u: goto label_3a9168;
        case 0x3a916cu: goto label_3a916c;
        case 0x3a9170u: goto label_3a9170;
        case 0x3a9174u: goto label_3a9174;
        case 0x3a9178u: goto label_3a9178;
        case 0x3a917cu: goto label_3a917c;
        case 0x3a9180u: goto label_3a9180;
        case 0x3a9184u: goto label_3a9184;
        case 0x3a9188u: goto label_3a9188;
        case 0x3a918cu: goto label_3a918c;
        case 0x3a9190u: goto label_3a9190;
        case 0x3a9194u: goto label_3a9194;
        case 0x3a9198u: goto label_3a9198;
        case 0x3a919cu: goto label_3a919c;
        case 0x3a91a0u: goto label_3a91a0;
        case 0x3a91a4u: goto label_3a91a4;
        case 0x3a91a8u: goto label_3a91a8;
        case 0x3a91acu: goto label_3a91ac;
        case 0x3a91b0u: goto label_3a91b0;
        case 0x3a91b4u: goto label_3a91b4;
        case 0x3a91b8u: goto label_3a91b8;
        case 0x3a91bcu: goto label_3a91bc;
        case 0x3a91c0u: goto label_3a91c0;
        case 0x3a91c4u: goto label_3a91c4;
        case 0x3a91c8u: goto label_3a91c8;
        case 0x3a91ccu: goto label_3a91cc;
        case 0x3a91d0u: goto label_3a91d0;
        case 0x3a91d4u: goto label_3a91d4;
        case 0x3a91d8u: goto label_3a91d8;
        case 0x3a91dcu: goto label_3a91dc;
        case 0x3a91e0u: goto label_3a91e0;
        case 0x3a91e4u: goto label_3a91e4;
        case 0x3a91e8u: goto label_3a91e8;
        case 0x3a91ecu: goto label_3a91ec;
        case 0x3a91f0u: goto label_3a91f0;
        case 0x3a91f4u: goto label_3a91f4;
        case 0x3a91f8u: goto label_3a91f8;
        case 0x3a91fcu: goto label_3a91fc;
        case 0x3a9200u: goto label_3a9200;
        case 0x3a9204u: goto label_3a9204;
        case 0x3a9208u: goto label_3a9208;
        case 0x3a920cu: goto label_3a920c;
        case 0x3a9210u: goto label_3a9210;
        case 0x3a9214u: goto label_3a9214;
        case 0x3a9218u: goto label_3a9218;
        case 0x3a921cu: goto label_3a921c;
        case 0x3a9220u: goto label_3a9220;
        case 0x3a9224u: goto label_3a9224;
        case 0x3a9228u: goto label_3a9228;
        case 0x3a922cu: goto label_3a922c;
        case 0x3a9230u: goto label_3a9230;
        case 0x3a9234u: goto label_3a9234;
        case 0x3a9238u: goto label_3a9238;
        case 0x3a923cu: goto label_3a923c;
        case 0x3a9240u: goto label_3a9240;
        case 0x3a9244u: goto label_3a9244;
        case 0x3a9248u: goto label_3a9248;
        case 0x3a924cu: goto label_3a924c;
        case 0x3a9250u: goto label_3a9250;
        case 0x3a9254u: goto label_3a9254;
        case 0x3a9258u: goto label_3a9258;
        case 0x3a925cu: goto label_3a925c;
        case 0x3a9260u: goto label_3a9260;
        case 0x3a9264u: goto label_3a9264;
        case 0x3a9268u: goto label_3a9268;
        case 0x3a926cu: goto label_3a926c;
        case 0x3a9270u: goto label_3a9270;
        case 0x3a9274u: goto label_3a9274;
        case 0x3a9278u: goto label_3a9278;
        case 0x3a927cu: goto label_3a927c;
        case 0x3a9280u: goto label_3a9280;
        case 0x3a9284u: goto label_3a9284;
        case 0x3a9288u: goto label_3a9288;
        case 0x3a928cu: goto label_3a928c;
        case 0x3a9290u: goto label_3a9290;
        case 0x3a9294u: goto label_3a9294;
        case 0x3a9298u: goto label_3a9298;
        case 0x3a929cu: goto label_3a929c;
        case 0x3a92a0u: goto label_3a92a0;
        case 0x3a92a4u: goto label_3a92a4;
        case 0x3a92a8u: goto label_3a92a8;
        case 0x3a92acu: goto label_3a92ac;
        case 0x3a92b0u: goto label_3a92b0;
        case 0x3a92b4u: goto label_3a92b4;
        case 0x3a92b8u: goto label_3a92b8;
        case 0x3a92bcu: goto label_3a92bc;
        case 0x3a92c0u: goto label_3a92c0;
        case 0x3a92c4u: goto label_3a92c4;
        case 0x3a92c8u: goto label_3a92c8;
        case 0x3a92ccu: goto label_3a92cc;
        case 0x3a92d0u: goto label_3a92d0;
        case 0x3a92d4u: goto label_3a92d4;
        case 0x3a92d8u: goto label_3a92d8;
        case 0x3a92dcu: goto label_3a92dc;
        case 0x3a92e0u: goto label_3a92e0;
        case 0x3a92e4u: goto label_3a92e4;
        case 0x3a92e8u: goto label_3a92e8;
        case 0x3a92ecu: goto label_3a92ec;
        case 0x3a92f0u: goto label_3a92f0;
        case 0x3a92f4u: goto label_3a92f4;
        default: break;
    }

    ctx->pc = 0x3a8f80u;

label_3a8f80:
    // 0x3a8f80: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x3a8f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_3a8f84:
    // 0x3a8f84: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x3a8f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_3a8f88:
    // 0x3a8f88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a8f88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a8f8c:
    // 0x3a8f8c: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x3a8f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_3a8f90:
    // 0x3a8f90: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x3a8f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_3a8f94:
    // 0x3a8f94: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x3a8f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3a8f98:
    // 0x3a8f98: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x3a8f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_3a8f9c:
    // 0x3a8f9c: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x3a8f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_3a8fa0:
    // 0x3a8fa0: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x3a8fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_3a8fa4:
    // 0x3a8fa4: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x3a8fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_3a8fa8:
    // 0x3a8fa8: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x3a8fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_3a8fac:
    // 0x3a8fac: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x3a8facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_3a8fb0:
    // 0x3a8fb0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x3a8fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_3a8fb4:
    // 0x3a8fb4: 0xc0ca8d8  jal         func_32A360
label_3a8fb8:
    if (ctx->pc == 0x3A8FB8u) {
        ctx->pc = 0x3A8FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8FB4u;
        // 0x3a8fb8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8FBCu;
        goto label_3a8fbc;
    }
    ctx->pc = 0x3A8FB4u;
    SET_GPR_U32(ctx, 31, 0x3A8FBCu);
    ctx->pc = 0x3A8FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8FB4u;
    // 0x3a8fb8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A360u, 0x3A8FB4u, 0x3A8FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8FBCu;
label_3a8fbc:
    // 0x3a8fbc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a8fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a8fc0:
    // 0x3a8fc0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a8fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a8fc4:
    // 0x3a8fc4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x3a8fc4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a8fc8:
    // 0x3a8fc8: 0xc0c9d30  jal         func_3274C0
label_3a8fcc:
    if (ctx->pc == 0x3A8FCCu) {
        ctx->pc = 0x3A8FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8FC8u;
        // 0x3a8fcc: 0x24a55158  addiu       $a1, $a1, 0x5158 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8FD0u;
        goto label_3a8fd0;
    }
    ctx->pc = 0x3A8FC8u;
    SET_GPR_U32(ctx, 31, 0x3A8FD0u);
    ctx->pc = 0x3A8FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8FC8u;
    // 0x3a8fcc: 0x24a55158  addiu       $a1, $a1, 0x5158 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A8FC8u, 0x3A8FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8FD0u;
label_3a8fd0:
    // 0x3a8fd0: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x3a8fd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a8fd4:
    // 0x3a8fd4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a8fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a8fd8:
    // 0x3a8fd8: 0x24a55168  addiu       $a1, $a1, 0x5168
    ctx->pc = 0x3a8fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20840));
label_3a8fdc:
    // 0x3a8fdc: 0xc0c9d30  jal         func_3274C0
label_3a8fe0:
    if (ctx->pc == 0x3A8FE0u) {
        ctx->pc = 0x3A8FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8FDCu;
        // 0x3a8fe0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8FE4u;
        goto label_3a8fe4;
    }
    ctx->pc = 0x3A8FDCu;
    SET_GPR_U32(ctx, 31, 0x3A8FE4u);
    ctx->pc = 0x3A8FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8FDCu;
    // 0x3a8fe0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A8FDCu, 0x3A8FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8FE4u;
label_3a8fe4:
    // 0x3a8fe4: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x3a8fe4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3a8fe8:
    // 0x3a8fe8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a8fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a8fec:
    // 0x3a8fec: 0x24a55178  addiu       $a1, $a1, 0x5178
    ctx->pc = 0x3a8fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20856));
label_3a8ff0:
    // 0x3a8ff0: 0xc0c9d30  jal         func_3274C0
label_3a8ff4:
    if (ctx->pc == 0x3A8FF4u) {
        ctx->pc = 0x3A8FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8FF0u;
        // 0x3a8ff4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8FF8u;
        goto label_3a8ff8;
    }
    ctx->pc = 0x3A8FF0u;
    SET_GPR_U32(ctx, 31, 0x3A8FF8u);
    ctx->pc = 0x3A8FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8FF0u;
    // 0x3a8ff4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A8FF0u, 0x3A8FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8FF8u;
label_3a8ff8:
    // 0x3a8ff8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x3a8ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3a8ffc:
    // 0x3a8ffc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a8ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a9000:
    // 0x3a9000: 0x24a55188  addiu       $a1, $a1, 0x5188
    ctx->pc = 0x3a9000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20872));
label_3a9004:
    // 0x3a9004: 0xc0c9d30  jal         func_3274C0
label_3a9008:
    if (ctx->pc == 0x3A9008u) {
        ctx->pc = 0x3A9008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9004u;
        // 0x3a9008: 0x80f02d  daddu       $fp, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A900Cu;
        goto label_3a900c;
    }
    ctx->pc = 0x3A9004u;
    SET_GPR_U32(ctx, 31, 0x3A900Cu);
    ctx->pc = 0x3A9008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9004u;
    // 0x3a9008: 0x80f02d  daddu       $fp, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A9004u, 0x3A900Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A900Cu;
label_3a900c:
    // 0x3a900c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a900cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a9010:
    // 0x3a9010: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a9010u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a9014:
    // 0x3a9014: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3a9014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a9018:
    // 0x3a9018: 0x40f809  jalr        $v0
label_3a901c:
    if (ctx->pc == 0x3A901Cu) {
        ctx->pc = 0x3A901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9018u;
        // 0x3a901c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9020u;
        goto label_3a9020;
    }
    ctx->pc = 0x3A9018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A9020u);
        ctx->pc = 0x3A901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9018u;
        // 0x3a901c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9018u, 0x3A9020u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A9020u;
label_3a9020:
    // 0x3a9020: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a9020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a9024:
    // 0x3a9024: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3a9024u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3a9028:
    // 0x3a9028: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3a9028u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3a902c:
    // 0x3a902c: 0xa0f809  jalr        $a1
label_3a9030:
    if (ctx->pc == 0x3A9030u) {
        ctx->pc = 0x3A9030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A902Cu;
        // 0x3a9030: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9034u;
        goto label_3a9034;
    }
    ctx->pc = 0x3A902Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A9034u);
        ctx->pc = 0x3A9030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A902Cu;
        // 0x3a9030: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A902Cu, 0x3A9034u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A9034u;
label_3a9034:
    // 0x3a9034: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a9034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a9038:
    // 0x3a9038: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3a9038u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a903c:
    // 0x3a903c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3a903cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3a9040:
    // 0x3a9040: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3a9040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3a9044:
    // 0x3a9044: 0x40f809  jalr        $v0
label_3a9048:
    if (ctx->pc == 0x3A9048u) {
        ctx->pc = 0x3A9048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9044u;
        // 0x3a9048: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A904Cu;
        goto label_3a904c;
    }
    ctx->pc = 0x3A9044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A904Cu);
        ctx->pc = 0x3A9048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9044u;
        // 0x3a9048: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9044u, 0x3A904Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A904Cu;
label_3a904c:
    // 0x3a904c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a904cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a9050:
    // 0x3a9050: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3a9050u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3a9054:
    // 0x3a9054: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3a9054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3a9058:
    // 0x3a9058: 0xa0f809  jalr        $a1
label_3a905c:
    if (ctx->pc == 0x3A905Cu) {
        ctx->pc = 0x3A905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9058u;
        // 0x3a905c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9060u;
        goto label_3a9060;
    }
    ctx->pc = 0x3A9058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A9060u);
        ctx->pc = 0x3A905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9058u;
        // 0x3a905c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9058u, 0x3A9060u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A9060u;
label_3a9060:
    // 0x3a9060: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a9060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a9064:
    // 0x3a9064: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3a9064u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a9068:
    // 0x3a9068: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3a9068u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3a906c:
    // 0x3a906c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3a906cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3a9070:
    // 0x3a9070: 0x40f809  jalr        $v0
label_3a9074:
    if (ctx->pc == 0x3A9074u) {
        ctx->pc = 0x3A9074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9070u;
        // 0x3a9074: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9078u;
        goto label_3a9078;
    }
    ctx->pc = 0x3A9070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A9078u);
        ctx->pc = 0x3A9074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9070u;
        // 0x3a9074: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9070u, 0x3A9078u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A9078u;
label_3a9078:
    // 0x3a9078: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a9078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a907c:
    // 0x3a907c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3a907cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3a9080:
    // 0x3a9080: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3a9080u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3a9084:
    // 0x3a9084: 0xa0f809  jalr        $a1
label_3a9088:
    if (ctx->pc == 0x3A9088u) {
        ctx->pc = 0x3A9088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9084u;
        // 0x3a9088: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A908Cu;
        goto label_3a908c;
    }
    ctx->pc = 0x3A9084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A908Cu);
        ctx->pc = 0x3A9088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9084u;
        // 0x3a9088: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9084u, 0x3A908Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A908Cu;
label_3a908c:
    // 0x3a908c: 0xc0df54c  jal         func_37D530
label_3a9090:
    if (ctx->pc == 0x3A9090u) {
        ctx->pc = 0x3A9090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A908Cu;
        // 0x3a9090: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9094u;
        goto label_3a9094;
    }
    ctx->pc = 0x3A908Cu;
    SET_GPR_U32(ctx, 31, 0x3A9094u);
    ctx->pc = 0x3A9090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A908Cu;
    // 0x3a9090: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3A908Cu, 0x3A9094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9094u;
label_3a9094:
    // 0x3a9094: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a9094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a9098:
    // 0x3a9098: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3a9098u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3a909c:
    // 0x3a909c: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x3a909cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3a90a0:
    // 0x3a90a0: 0xa0f809  jalr        $a1
label_3a90a4:
    if (ctx->pc == 0x3A90A4u) {
        ctx->pc = 0x3A90A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A90A0u;
        // 0x3a90a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A90A8u;
        goto label_3a90a8;
    }
    ctx->pc = 0x3A90A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A90A8u);
        ctx->pc = 0x3A90A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A90A0u;
        // 0x3a90a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A90A0u, 0x3A90A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A90A8u;
label_3a90a8:
    // 0x3a90a8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a90a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a90ac:
    // 0x3a90ac: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3a90acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3a90b0:
    // 0x3a90b0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3a90b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3a90b4:
    // 0x3a90b4: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x3a90b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3a90b8:
    // 0x3a90b8: 0xc0f809  jalr        $a2
label_3a90bc:
    if (ctx->pc == 0x3A90BCu) {
        ctx->pc = 0x3A90BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A90B8u;
        // 0x3a90bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A90C0u;
        goto label_3a90c0;
    }
    ctx->pc = 0x3A90B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A90C0u);
        ctx->pc = 0x3A90BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A90B8u;
        // 0x3a90bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A90B8u, 0x3A90C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A90C0u;
label_3a90c0:
    // 0x3a90c0: 0xc0df54c  jal         func_37D530
label_3a90c4:
    if (ctx->pc == 0x3A90C4u) {
        ctx->pc = 0x3A90C8u;
        goto label_3a90c8;
    }
    ctx->pc = 0x3A90C0u;
    SET_GPR_U32(ctx, 31, 0x3A90C8u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3A90C0u, 0x3A90C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A90C8u;
label_3a90c8:
    // 0x3a90c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a90c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a90cc:
    // 0x3a90cc: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3a90ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3a90d0:
    // 0x3a90d0: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x3a90d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3a90d4:
    // 0x3a90d4: 0xa0f809  jalr        $a1
label_3a90d8:
    if (ctx->pc == 0x3A90D8u) {
        ctx->pc = 0x3A90D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A90D4u;
        // 0x3a90d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A90DCu;
        goto label_3a90dc;
    }
    ctx->pc = 0x3A90D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A90DCu);
        ctx->pc = 0x3A90D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A90D4u;
        // 0x3a90d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A90D4u, 0x3A90DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A90DCu;
label_3a90dc:
    // 0x3a90dc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a90dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a90e0:
    // 0x3a90e0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3a90e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3a90e4:
    // 0x3a90e4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3a90e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3a90e8:
    // 0x3a90e8: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x3a90e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3a90ec:
    // 0x3a90ec: 0xc0f809  jalr        $a2
label_3a90f0:
    if (ctx->pc == 0x3A90F0u) {
        ctx->pc = 0x3A90F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A90ECu;
        // 0x3a90f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A90F4u;
        goto label_3a90f4;
    }
    ctx->pc = 0x3A90ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A90F4u);
        ctx->pc = 0x3A90F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A90ECu;
        // 0x3a90f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A90ECu, 0x3A90F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A90F4u;
label_3a90f4:
    // 0x3a90f4: 0xc0df54c  jal         func_37D530
label_3a90f8:
    if (ctx->pc == 0x3A90F8u) {
        ctx->pc = 0x3A90FCu;
        goto label_3a90fc;
    }
    ctx->pc = 0x3A90F4u;
    SET_GPR_U32(ctx, 31, 0x3A90FCu);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3A90F4u, 0x3A90FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A90FCu;
label_3a90fc:
    // 0x3a90fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a90fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a9100:
    // 0x3a9100: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3a9100u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3a9104:
    // 0x3a9104: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x3a9104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3a9108:
    // 0x3a9108: 0xa0f809  jalr        $a1
label_3a910c:
    if (ctx->pc == 0x3A910Cu) {
        ctx->pc = 0x3A910Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9108u;
        // 0x3a910c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9110u;
        goto label_3a9110;
    }
    ctx->pc = 0x3A9108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A9110u);
        ctx->pc = 0x3A910Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9108u;
        // 0x3a910c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9108u, 0x3A9110u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A9110u;
label_3a9110:
    // 0x3a9110: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a9110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a9114:
    // 0x3a9114: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3a9114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3a9118:
    // 0x3a9118: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3a9118u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3a911c:
    // 0x3a911c: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x3a911cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3a9120:
    // 0x3a9120: 0xc0f809  jalr        $a2
label_3a9124:
    if (ctx->pc == 0x3A9124u) {
        ctx->pc = 0x3A9124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9120u;
        // 0x3a9124: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9128u;
        goto label_3a9128;
    }
    ctx->pc = 0x3A9120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A9128u);
        ctx->pc = 0x3A9124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9120u;
        // 0x3a9124: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9120u, 0x3A9128u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A9128u;
label_3a9128:
    // 0x3a9128: 0xc0e9520  jal         func_3A5480
label_3a912c:
    if (ctx->pc == 0x3A912Cu) {
        ctx->pc = 0x3A912Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9128u;
        // 0x3a912c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9130u;
        goto label_3a9130;
    }
    ctx->pc = 0x3A9128u;
    SET_GPR_U32(ctx, 31, 0x3A9130u);
    ctx->pc = 0x3A912Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9128u;
    // 0x3a912c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A9128u, 0x3A9130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9130u;
label_3a9130:
    // 0x3a9130: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3a9130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a9134:
    // 0x3a9134: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a9134u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a9138:
    // 0x3a9138: 0xc0ca932  jal         func_32A4C8
label_3a913c:
    if (ctx->pc == 0x3A913Cu) {
        ctx->pc = 0x3A913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9138u;
        // 0x3a913c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9140u;
        goto label_3a9140;
    }
    ctx->pc = 0x3A9138u;
    SET_GPR_U32(ctx, 31, 0x3A9140u);
    ctx->pc = 0x3A913Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9138u;
    // 0x3a913c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A9138u, 0x3A9140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9140u;
label_3a9140:
    // 0x3a9140: 0xc0e9520  jal         func_3A5480
label_3a9144:
    if (ctx->pc == 0x3A9144u) {
        ctx->pc = 0x3A9144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9140u;
        // 0x3a9144: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9148u;
        goto label_3a9148;
    }
    ctx->pc = 0x3A9140u;
    SET_GPR_U32(ctx, 31, 0x3A9148u);
    ctx->pc = 0x3A9144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9140u;
    // 0x3a9144: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A9140u, 0x3A9148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9148u;
label_3a9148:
    // 0x3a9148: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a9148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a914c:
    // 0x3a914c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a914cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a9150:
    // 0x3a9150: 0xc0ca932  jal         func_32A4C8
label_3a9154:
    if (ctx->pc == 0x3A9154u) {
        ctx->pc = 0x3A9154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9150u;
        // 0x3a9154: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9158u;
        goto label_3a9158;
    }
    ctx->pc = 0x3A9150u;
    SET_GPR_U32(ctx, 31, 0x3A9158u);
    ctx->pc = 0x3A9154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9150u;
    // 0x3a9154: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A9150u, 0x3A9158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9158u;
label_3a9158:
    // 0x3a9158: 0xc0e9520  jal         func_3A5480
label_3a915c:
    if (ctx->pc == 0x3A915Cu) {
        ctx->pc = 0x3A915Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9158u;
        // 0x3a915c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9160u;
        goto label_3a9160;
    }
    ctx->pc = 0x3A9158u;
    SET_GPR_U32(ctx, 31, 0x3A9160u);
    ctx->pc = 0x3A915Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9158u;
    // 0x3a915c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A9158u, 0x3A9160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9160u;
label_3a9160:
    // 0x3a9160: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a9160u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a9164:
    // 0x3a9164: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3a9164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3a9168:
    // 0x3a9168: 0xc0ca932  jal         func_32A4C8
label_3a916c:
    if (ctx->pc == 0x3A916Cu) {
        ctx->pc = 0x3A916Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9168u;
        // 0x3a916c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9170u;
        goto label_3a9170;
    }
    ctx->pc = 0x3A9168u;
    SET_GPR_U32(ctx, 31, 0x3A9170u);
    ctx->pc = 0x3A916Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9168u;
    // 0x3a916c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A9168u, 0x3A9170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9170u;
label_3a9170:
    // 0x3a9170: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a9170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a9174:
    // 0x3a9174: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3a9174u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3a9178:
    // 0x3a9178: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3a9178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3a917c:
    // 0x3a917c: 0x40f809  jalr        $v0
label_3a9180:
    if (ctx->pc == 0x3A9180u) {
        ctx->pc = 0x3A9180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A917Cu;
        // 0x3a9180: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9184u;
        goto label_3a9184;
    }
    ctx->pc = 0x3A917Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A9184u);
        ctx->pc = 0x3A9180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A917Cu;
        // 0x3a9180: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A917Cu, 0x3A9184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A9184u;
label_3a9184:
    // 0x3a9184: 0x24500008  addiu       $s0, $v0, 0x8
    ctx->pc = 0x3a9184u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3a9188:
    // 0x3a9188: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3a9188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3a918c:
    // 0x3a918c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3a918cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a9190:
    // 0x3a9190: 0xc0eafda  jal         func_3ABF68
label_3a9194:
    if (ctx->pc == 0x3A9194u) {
        ctx->pc = 0x3A9194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9190u;
        // 0x3a9194: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9198u;
        goto label_3a9198;
    }
    ctx->pc = 0x3A9190u;
    SET_GPR_U32(ctx, 31, 0x3A9198u);
    ctx->pc = 0x3A9194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9190u;
    // 0x3a9194: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3A9190u, 0x3A9198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9198u;
label_3a9198:
    // 0x3a9198: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x3a9198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a919c:
    // 0x3a919c: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
label_3a91a0:
    if (ctx->pc == 0x3A91A0u) {
        ctx->pc = 0x3A91A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A919Cu;
        // 0x3a91a0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A91A4u;
        goto label_3a91a4;
    }
    ctx->pc = 0x3A919Cu;
    {
        const bool branch_taken_0x3a919c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A91A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A919Cu;
        // 0x3a91a0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a919c) {
            ctx->pc = 0x3A920Cu;
            goto label_3a920c;
        }
    }
    ctx->pc = 0x3A91A4u;
label_3a91a4:
    // 0x3a91a4: 0x3c120018  lui         $s2, 0x18
    ctx->pc = 0x3a91a4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)24 << 16));
label_3a91a8:
    // 0x3a91a8: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x3a91a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_3a91ac:
    // 0x3a91ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a91acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a91b0:
    // 0x3a91b0: 0xc0c9d30  jal         func_3274C0
label_3a91b4:
    if (ctx->pc == 0x3A91B4u) {
        ctx->pc = 0x3A91B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A91B0u;
        // 0x3a91b4: 0x26455198  addiu       $a1, $s2, 0x5198 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 20888));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A91B8u;
        goto label_3a91b8;
    }
    ctx->pc = 0x3A91B0u;
    SET_GPR_U32(ctx, 31, 0x3A91B8u);
    ctx->pc = 0x3A91B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A91B0u;
    // 0x3a91b4: 0x26455198  addiu       $a1, $s2, 0x5198 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 20888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A91B0u, 0x3A91B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A91B8u;
label_3a91b8:
    // 0x3a91b8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3a91b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3a91bc:
    // 0x3a91bc: 0xc116efa  jal         func_45BBE8
label_3a91c0:
    if (ctx->pc == 0x3A91C0u) {
        ctx->pc = 0x3A91C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A91BCu;
        // 0x3a91c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A91C4u;
        goto label_3a91c4;
    }
    ctx->pc = 0x3A91BCu;
    SET_GPR_U32(ctx, 31, 0x3A91C4u);
    ctx->pc = 0x3A91C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A91BCu;
    // 0x3a91c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3A91BCu, 0x3A91C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A91C4u;
label_3a91c4:
    // 0x3a91c4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a91c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a91c8:
    // 0x3a91c8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a91c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a91cc:
    // 0x3a91cc: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3a91ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a91d0:
    // 0x3a91d0: 0xa0f809  jalr        $a1
label_3a91d4:
    if (ctx->pc == 0x3A91D4u) {
        ctx->pc = 0x3A91D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A91D0u;
        // 0x3a91d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A91D8u;
        goto label_3a91d8;
    }
    ctx->pc = 0x3A91D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A91D8u);
        ctx->pc = 0x3A91D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A91D0u;
        // 0x3a91d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A91D0u, 0x3A91D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A91D8u;
label_3a91d8:
    // 0x3a91d8: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x3a91d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
label_3a91dc:
    // 0x3a91dc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3a91dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3a91e0:
    // 0x3a91e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3a91e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3a91e4:
    // 0x3a91e4: 0xc0eafe8  jal         func_3ABFA0
label_3a91e8:
    if (ctx->pc == 0x3A91E8u) {
        ctx->pc = 0x3A91E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A91E4u;
        // 0x3a91e8: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A91ECu;
        goto label_3a91ec;
    }
    ctx->pc = 0x3A91E4u;
    SET_GPR_U32(ctx, 31, 0x3A91ECu);
    ctx->pc = 0x3A91E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A91E4u;
    // 0x3a91e8: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A91E4u, 0x3A91ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A91ECu;
label_3a91ec:
    // 0x3a91ec: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x3a91ecu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_3a91f0:
    // 0x3a91f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a91f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a91f4:
    // 0x3a91f4: 0xc0c9d42  jal         func_327508
label_3a91f8:
    if (ctx->pc == 0x3A91F8u) {
        ctx->pc = 0x3A91F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A91F4u;
        // 0x3a91f8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A91FCu;
        goto label_3a91fc;
    }
    ctx->pc = 0x3A91F4u;
    SET_GPR_U32(ctx, 31, 0x3A91FCu);
    ctx->pc = 0x3A91F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A91F4u;
    // 0x3a91f8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A91F4u, 0x3A91FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A91FCu;
label_3a91fc:
    // 0x3a91fc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3a91fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3a9200:
    // 0x3a9200: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x3a9200u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3a9204:
    // 0x3a9204: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_3a9208:
    if (ctx->pc == 0x3A9208u) {
        ctx->pc = 0x3A9208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9204u;
        // 0x3a9208: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A920Cu;
        goto label_3a920c;
    }
    ctx->pc = 0x3A9204u;
    {
        const bool branch_taken_0x3a9204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A9208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9204u;
        // 0x3a9208: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9204) {
            ctx->pc = 0x3A91B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a91b0;
        }
    }
    ctx->pc = 0x3A920Cu;
label_3a920c:
    // 0x3a920c: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x3a920cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_3a9210:
    // 0x3a9210: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3a9210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3a9214:
    // 0x3a9214: 0xc0ca932  jal         func_32A4C8
label_3a9218:
    if (ctx->pc == 0x3A9218u) {
        ctx->pc = 0x3A9218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9214u;
        // 0x3a9218: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A921Cu;
        goto label_3a921c;
    }
    ctx->pc = 0x3A9214u;
    SET_GPR_U32(ctx, 31, 0x3A921Cu);
    ctx->pc = 0x3A9218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9214u;
    // 0x3a9218: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A9214u, 0x3A921Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A921Cu;
label_3a921c:
    // 0x3a921c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x3a921cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3a9220:
    // 0x3a9220: 0xc0c9d42  jal         func_327508
label_3a9224:
    if (ctx->pc == 0x3A9224u) {
        ctx->pc = 0x3A9224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9220u;
        // 0x3a9224: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9228u;
        goto label_3a9228;
    }
    ctx->pc = 0x3A9220u;
    SET_GPR_U32(ctx, 31, 0x3A9228u);
    ctx->pc = 0x3A9224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9220u;
    // 0x3a9224: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A9220u, 0x3A9228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9228u;
label_3a9228:
    // 0x3a9228: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x3a9228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3a922c:
    // 0x3a922c: 0xc0c9d42  jal         func_327508
label_3a9230:
    if (ctx->pc == 0x3A9230u) {
        ctx->pc = 0x3A9230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A922Cu;
        // 0x3a9230: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9234u;
        goto label_3a9234;
    }
    ctx->pc = 0x3A922Cu;
    SET_GPR_U32(ctx, 31, 0x3A9234u);
    ctx->pc = 0x3A9230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A922Cu;
    // 0x3a9230: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A922Cu, 0x3A9234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9234u;
label_3a9234:
    // 0x3a9234: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a9234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a9238:
    // 0x3a9238: 0xc0c9d42  jal         func_327508
label_3a923c:
    if (ctx->pc == 0x3A923Cu) {
        ctx->pc = 0x3A923Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9238u;
        // 0x3a923c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9240u;
        goto label_3a9240;
    }
    ctx->pc = 0x3A9238u;
    SET_GPR_U32(ctx, 31, 0x3A9240u);
    ctx->pc = 0x3A923Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9238u;
    // 0x3a923c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A9238u, 0x3A9240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9240u;
label_3a9240:
    // 0x3a9240: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a9240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a9244:
    // 0x3a9244: 0xc0c9d42  jal         func_327508
label_3a9248:
    if (ctx->pc == 0x3A9248u) {
        ctx->pc = 0x3A9248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9244u;
        // 0x3a9248: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A924Cu;
        goto label_3a924c;
    }
    ctx->pc = 0x3A9244u;
    SET_GPR_U32(ctx, 31, 0x3A924Cu);
    ctx->pc = 0x3A9248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9244u;
    // 0x3a9248: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A9244u, 0x3A924Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A924Cu;
label_3a924c:
    // 0x3a924c: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x3a924cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3a9250:
    // 0x3a9250: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x3a9250u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_3a9254:
    // 0x3a9254: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x3a9254u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_3a9258:
    // 0x3a9258: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x3a9258u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3a925c:
    // 0x3a925c: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x3a925cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3a9260:
    // 0x3a9260: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x3a9260u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3a9264:
    // 0x3a9264: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x3a9264u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3a9268:
    // 0x3a9268: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x3a9268u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3a926c:
    // 0x3a926c: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x3a926cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3a9270:
    // 0x3a9270: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x3a9270u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3a9274:
    // 0x3a9274: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x3a9274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_3a9278:
    // 0x3a9278: 0x3e00008  jr          $ra
label_3a927c:
    if (ctx->pc == 0x3A927Cu) {
        ctx->pc = 0x3A927Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9278u;
        // 0x3a927c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9280u;
        goto label_3a9280;
    }
    ctx->pc = 0x3A9278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A927Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9278u;
        // 0x3a927c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9280u;
label_3a9280:
    // 0x3a9280: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a9280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a9284:
    // 0x3a9284: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a9284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a9288:
    // 0x3a9288: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a9288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a928c:
    // 0x3a928c: 0x24420450  addiu       $v0, $v0, 0x450
    ctx->pc = 0x3a928cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1104));
label_3a9290:
    // 0x3a9290: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a9290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a9294:
    // 0x3a9294: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a9294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a9298:
    // 0x3a9298: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a9298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a929c:
    // 0x3a929c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a929cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a92a0:
    // 0x3a92a0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a92a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3a92a4:
    // 0x3a92a4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a92a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3a92a8:
    // 0x3a92a8: 0xc0ea4de  jal         func_3A9378
label_3a92ac:
    if (ctx->pc == 0x3A92ACu) {
        ctx->pc = 0x3A92ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A92A8u;
        // 0x3a92ac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A92B0u;
        goto label_3a92b0;
    }
    ctx->pc = 0x3A92A8u;
    SET_GPR_U32(ctx, 31, 0x3A92B0u);
    ctx->pc = 0x3A92ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A92A8u;
    // 0x3a92ac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9378u, 0x3A92A8u, 0x3A92B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A92B0u;
label_3a92b0:
    // 0x3a92b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a92b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a92b4:
    // 0x3a92b4: 0xc0e94a2  jal         func_3A5288
label_3a92b8:
    if (ctx->pc == 0x3A92B8u) {
        ctx->pc = 0x3A92B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A92B4u;
        // 0x3a92b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A92BCu;
        goto label_3a92bc;
    }
    ctx->pc = 0x3A92B4u;
    SET_GPR_U32(ctx, 31, 0x3A92BCu);
    ctx->pc = 0x3A92B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A92B4u;
    // 0x3a92b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A92B4u, 0x3A92BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A92BCu;
label_3a92bc:
    // 0x3a92bc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a92bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3a92c0:
    // 0x3a92c0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3a92c4:
    if (ctx->pc == 0x3A92C4u) {
        ctx->pc = 0x3A92C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A92C0u;
        // 0x3a92c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A92C8u;
        goto label_3a92c8;
    }
    ctx->pc = 0x3A92C0u;
    {
        const bool branch_taken_0x3a92c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A92C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A92C0u;
        // 0x3a92c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a92c0) {
            ctx->pc = 0x3A92D0u;
            goto label_3a92d0;
        }
    }
    ctx->pc = 0x3A92C8u;
label_3a92c8:
    // 0x3a92c8: 0xc0b615a  jal         func_2D8568
label_3a92cc:
    if (ctx->pc == 0x3A92CCu) {
        ctx->pc = 0x3A92CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A92C8u;
        // 0x3a92cc: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A92D0u;
        goto label_3a92d0;
    }
    ctx->pc = 0x3A92C8u;
    SET_GPR_U32(ctx, 31, 0x3A92D0u);
    ctx->pc = 0x3A92CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A92C8u;
    // 0x3a92cc: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A92C8u, 0x3A92D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A92D0u;
label_3a92d0:
    // 0x3a92d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a92d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a92d4:
    // 0x3a92d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a92d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a92d8:
    // 0x3a92d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a92d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a92dc:
    // 0x3a92dc: 0x3e00008  jr          $ra
label_3a92e0:
    if (ctx->pc == 0x3A92E0u) {
        ctx->pc = 0x3A92E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A92DCu;
        // 0x3a92e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A92E4u;
        goto label_3a92e4;
    }
    ctx->pc = 0x3A92DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A92E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A92DCu;
        // 0x3a92e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A92DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A92E4u;
label_3a92e4:
    // 0x3a92e4: 0x0  nop
    ctx->pc = 0x3a92e4u;
    // NOP
label_3a92e8:
    // 0x3a92e8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a92e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3a92ec:
    // 0x3a92ec: 0x3e00008  jr          $ra
label_3a92f0:
    if (ctx->pc == 0x3A92F0u) {
        ctx->pc = 0x3A92F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A92ECu;
        // 0x3a92f0: 0x244251a8  addiu       $v0, $v0, 0x51A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A92F4u;
        goto label_3a92f4;
    }
    ctx->pc = 0x3A92ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A92F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A92ECu;
        // 0x3a92f0: 0x244251a8  addiu       $v0, $v0, 0x51A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20904));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A92ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A92F4u;
label_3a92f4:
    // 0x3a92f4: 0x0  nop
    ctx->pc = 0x3a92f4u;
    // NOP
}
