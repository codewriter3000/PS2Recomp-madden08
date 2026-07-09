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

// Function: sub_00397930
// Address: 0x397930 - 0x3982e0
void sub_00397930_0x397930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00397930_0x397930");
#endif

    switch (ctx->pc) {
        case 0x397954u: goto label_397954;
        case 0x397964u: goto label_397964;
        case 0x397984u: goto label_397984;
        case 0x39798cu: goto label_39798c;
        case 0x39799cu: goto label_39799c;
        case 0x3979b0u: goto label_3979b0;
        case 0x3979b8u: goto label_3979b8;
        case 0x3979c0u: goto label_3979c0;
        case 0x3979d0u: goto label_3979d0;
        case 0x3979e4u: goto label_3979e4;
        case 0x3979ecu: goto label_3979ec;
        case 0x3979f4u: goto label_3979f4;
        case 0x397a04u: goto label_397a04;
        case 0x397a18u: goto label_397a18;
        case 0x397a20u: goto label_397a20;
        case 0x397a28u: goto label_397a28;
        case 0x397a38u: goto label_397a38;
        case 0x397a4cu: goto label_397a4c;
        case 0x397a54u: goto label_397a54;
        case 0x397a5cu: goto label_397a5c;
        case 0x397a6cu: goto label_397a6c;
        case 0x397a80u: goto label_397a80;
        case 0x397a88u: goto label_397a88;
        case 0x397a90u: goto label_397a90;
        case 0x397aa0u: goto label_397aa0;
        case 0x397ab4u: goto label_397ab4;
        case 0x397abcu: goto label_397abc;
        case 0x397ac4u: goto label_397ac4;
        case 0x397ad4u: goto label_397ad4;
        case 0x397ae8u: goto label_397ae8;
        case 0x397af0u: goto label_397af0;
        case 0x397af8u: goto label_397af8;
        case 0x397b08u: goto label_397b08;
        case 0x397b1cu: goto label_397b1c;
        case 0x397b24u: goto label_397b24;
        case 0x397b2cu: goto label_397b2c;
        case 0x397b3cu: goto label_397b3c;
        case 0x397b50u: goto label_397b50;
        case 0x397b58u: goto label_397b58;
        case 0x397b60u: goto label_397b60;
        case 0x397b78u: goto label_397b78;
        case 0x397b90u: goto label_397b90;
        case 0x397b98u: goto label_397b98;
        case 0x397ba0u: goto label_397ba0;
        case 0x397bb8u: goto label_397bb8;
        case 0x397bc8u: goto label_397bc8;
        case 0x397bd0u: goto label_397bd0;
        case 0x397bd8u: goto label_397bd8;
        case 0x397be8u: goto label_397be8;
        case 0x397bfcu: goto label_397bfc;
        case 0x397c04u: goto label_397c04;
        case 0x397c0cu: goto label_397c0c;
        case 0x397c1cu: goto label_397c1c;
        case 0x397c30u: goto label_397c30;
        case 0x397c38u: goto label_397c38;
        case 0x397c40u: goto label_397c40;
        case 0x397c50u: goto label_397c50;
        case 0x397c64u: goto label_397c64;
        case 0x397c6cu: goto label_397c6c;
        case 0x397c74u: goto label_397c74;
        case 0x397c84u: goto label_397c84;
        case 0x397c98u: goto label_397c98;
        case 0x397ca0u: goto label_397ca0;
        case 0x397ca8u: goto label_397ca8;
        case 0x397cb8u: goto label_397cb8;
        case 0x397cccu: goto label_397ccc;
        case 0x397cd4u: goto label_397cd4;
        case 0x397cdcu: goto label_397cdc;
        case 0x397cecu: goto label_397cec;
        case 0x397d00u: goto label_397d00;
        case 0x397d08u: goto label_397d08;
        case 0x397d10u: goto label_397d10;
        case 0x397d20u: goto label_397d20;
        case 0x397d34u: goto label_397d34;
        case 0x397d3cu: goto label_397d3c;
        case 0x397d44u: goto label_397d44;
        case 0x397d54u: goto label_397d54;
        case 0x397d68u: goto label_397d68;
        case 0x397d70u: goto label_397d70;
        case 0x397d78u: goto label_397d78;
        case 0x397d88u: goto label_397d88;
        case 0x397d9cu: goto label_397d9c;
        case 0x397da4u: goto label_397da4;
        case 0x397dacu: goto label_397dac;
        case 0x397dbcu: goto label_397dbc;
        case 0x397dd0u: goto label_397dd0;
        case 0x397dd8u: goto label_397dd8;
        case 0x397de0u: goto label_397de0;
        case 0x397df0u: goto label_397df0;
        case 0x397e04u: goto label_397e04;
        case 0x397e0cu: goto label_397e0c;
        case 0x397e14u: goto label_397e14;
        case 0x397e24u: goto label_397e24;
        case 0x397e44u: goto label_397e44;
        case 0x397e4cu: goto label_397e4c;
        case 0x397e5cu: goto label_397e5c;
        case 0x397e70u: goto label_397e70;
        case 0x397e78u: goto label_397e78;
        case 0x397e80u: goto label_397e80;
        case 0x397e90u: goto label_397e90;
        case 0x397ea4u: goto label_397ea4;
        case 0x397eacu: goto label_397eac;
        case 0x397eb4u: goto label_397eb4;
        case 0x397ec4u: goto label_397ec4;
        case 0x397ed8u: goto label_397ed8;
        case 0x397ee0u: goto label_397ee0;
        case 0x397ee8u: goto label_397ee8;
        case 0x397ef8u: goto label_397ef8;
        case 0x397f0cu: goto label_397f0c;
        case 0x397f14u: goto label_397f14;
        case 0x397f1cu: goto label_397f1c;
        case 0x397f2cu: goto label_397f2c;
        case 0x397f40u: goto label_397f40;
        case 0x397f48u: goto label_397f48;
        case 0x397f50u: goto label_397f50;
        case 0x397f60u: goto label_397f60;
        case 0x397f74u: goto label_397f74;
        case 0x397f7cu: goto label_397f7c;
        case 0x397f84u: goto label_397f84;
        case 0x397f94u: goto label_397f94;
        case 0x397fa8u: goto label_397fa8;
        case 0x397fb0u: goto label_397fb0;
        case 0x397fb8u: goto label_397fb8;
        case 0x397fc8u: goto label_397fc8;
        case 0x397fdcu: goto label_397fdc;
        case 0x397fe4u: goto label_397fe4;
        case 0x397fecu: goto label_397fec;
        case 0x397ffcu: goto label_397ffc;
        case 0x398010u: goto label_398010;
        case 0x398018u: goto label_398018;
        case 0x398020u: goto label_398020;
        case 0x398030u: goto label_398030;
        case 0x398044u: goto label_398044;
        case 0x39804cu: goto label_39804c;
        case 0x398054u: goto label_398054;
        case 0x398064u: goto label_398064;
        case 0x398078u: goto label_398078;
        case 0x398080u: goto label_398080;
        case 0x398088u: goto label_398088;
        case 0x398098u: goto label_398098;
        case 0x3980acu: goto label_3980ac;
        case 0x3980b4u: goto label_3980b4;
        case 0x3980bcu: goto label_3980bc;
        case 0x3980ccu: goto label_3980cc;
        case 0x3980e0u: goto label_3980e0;
        case 0x3980e8u: goto label_3980e8;
        case 0x3980f0u: goto label_3980f0;
        case 0x398100u: goto label_398100;
        case 0x398114u: goto label_398114;
        case 0x39811cu: goto label_39811c;
        case 0x398124u: goto label_398124;
        case 0x398134u: goto label_398134;
        case 0x398148u: goto label_398148;
        case 0x398150u: goto label_398150;
        case 0x398158u: goto label_398158;
        case 0x398168u: goto label_398168;
        case 0x39817cu: goto label_39817c;
        case 0x398184u: goto label_398184;
        case 0x39818cu: goto label_39818c;
        case 0x39819cu: goto label_39819c;
        case 0x3981b0u: goto label_3981b0;
        case 0x3981b8u: goto label_3981b8;
        case 0x3981c0u: goto label_3981c0;
        case 0x3981d0u: goto label_3981d0;
        case 0x3981e4u: goto label_3981e4;
        case 0x3981ecu: goto label_3981ec;
        case 0x3981f4u: goto label_3981f4;
        case 0x398204u: goto label_398204;
        case 0x398224u: goto label_398224;
        case 0x39822cu: goto label_39822c;
        case 0x39823cu: goto label_39823c;
        case 0x398250u: goto label_398250;
        case 0x398258u: goto label_398258;
        case 0x398260u: goto label_398260;
        case 0x398270u: goto label_398270;
        case 0x398284u: goto label_398284;
        case 0x39828cu: goto label_39828c;
        case 0x398294u: goto label_398294;
        case 0x3982a4u: goto label_3982a4;
        case 0x3982b8u: goto label_3982b8;
        case 0x3982c0u: goto label_3982c0;
        default: break;
    }

    ctx->pc = 0x397930u;

    // 0x397930: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x397930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x397934: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x397934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x397938: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x397938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x39793c: 0x24040110  addiu       $a0, $zero, 0x110
    ctx->pc = 0x39793cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x397940: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x397940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x397944: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x397944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x397948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x397948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x39794c: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x39794Cu;
    SET_GPR_U32(ctx, 31, 0x397954u);
    ctx->pc = 0x397950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39794Cu;
    // 0x397950: 0xaf824250  sw          $v0, 0x4250($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 16976), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x39794Cu, 0x397954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397954u;
label_397954:
    // 0x397954: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397954u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397958: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x397958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x39795c: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x39795Cu;
    SET_GPR_U32(ctx, 31, 0x397964u);
    ctx->pc = 0x397960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39795Cu;
    // 0x397960: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x39795Cu, 0x397964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397964u;
label_397964:
    // 0x397964: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397968: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x397968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x39796c: 0x2463f1c0  addiu       $v1, $v1, -0xE40
    ctx->pc = 0x39796cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963648));
    // 0x397970: 0x2442f0f8  addiu       $v0, $v0, -0xF08
    ctx->pc = 0x397970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963448));
    // 0x397974: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x397974u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x397978: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x397978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39797c: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x39797Cu;
    SET_GPR_U32(ctx, 31, 0x397984u);
    ctx->pc = 0x397980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39797Cu;
    // 0x397980: 0xae02010c  sw          $v0, 0x10C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 268), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x39797Cu, 0x397984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397984u;
label_397984:
    // 0x397984: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397984u;
    SET_GPR_U32(ctx, 31, 0x39798Cu);
    ctx->pc = 0x397988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397984u;
    // 0x397988: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397984u, 0x39798Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39798Cu;
label_39798c:
    // 0x39798c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39798cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397990: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x397990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x397994: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397994u;
    SET_GPR_U32(ctx, 31, 0x39799Cu);
    ctx->pc = 0x397998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397994u;
    // 0x397998: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397994u, 0x39799Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39799Cu;
label_39799c:
    // 0x39799c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x39799cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3979a0: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3979a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3979a4: 0x24630230  addiu       $v1, $v1, 0x230
    ctx->pc = 0x3979a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 560));
    // 0x3979a8: 0xc0ea280  jal         func_3A8A00
    ctx->pc = 0x3979A8u;
    SET_GPR_U32(ctx, 31, 0x3979B0u);
    ctx->pc = 0x3979ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3979A8u;
    // 0x3979ac: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A8A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A8A00u, 0x3979A8u, 0x3979B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3979B0u;
label_3979b0:
    // 0x3979b0: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3979B0u;
    SET_GPR_U32(ctx, 31, 0x3979B8u);
    ctx->pc = 0x3979B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3979B0u;
    // 0x3979b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3979B0u, 0x3979B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3979B8u;
label_3979b8:
    // 0x3979b8: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3979B8u;
    SET_GPR_U32(ctx, 31, 0x3979C0u);
    ctx->pc = 0x3979BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3979B8u;
    // 0x3979bc: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3979B8u, 0x3979C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3979C0u;
label_3979c0:
    // 0x3979c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3979c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3979c4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3979c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3979c8: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3979C8u;
    SET_GPR_U32(ctx, 31, 0x3979D0u);
    ctx->pc = 0x3979CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3979C8u;
    // 0x3979cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3979C8u, 0x3979D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3979D0u;
label_3979d0:
    // 0x3979d0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3979d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3979d4: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3979d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3979d8: 0x246302e8  addiu       $v1, $v1, 0x2E8
    ctx->pc = 0x3979d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 744));
    // 0x3979dc: 0xc0ea2ca  jal         func_3A8B28
    ctx->pc = 0x3979DCu;
    SET_GPR_U32(ctx, 31, 0x3979E4u);
    ctx->pc = 0x3979E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3979DCu;
    // 0x3979e0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A8B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A8B28u, 0x3979DCu, 0x3979E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3979E4u;
label_3979e4:
    // 0x3979e4: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3979E4u;
    SET_GPR_U32(ctx, 31, 0x3979ECu);
    ctx->pc = 0x3979E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3979E4u;
    // 0x3979e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3979E4u, 0x3979ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3979ECu;
label_3979ec:
    // 0x3979ec: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3979ECu;
    SET_GPR_U32(ctx, 31, 0x3979F4u);
    ctx->pc = 0x3979F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3979ECu;
    // 0x3979f0: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3979ECu, 0x3979F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3979F4u;
label_3979f4:
    // 0x3979f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3979f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3979f8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x3979f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3979fc: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3979FCu;
    SET_GPR_U32(ctx, 31, 0x397A04u);
    ctx->pc = 0x397A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3979FCu;
    // 0x397a00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3979FCu, 0x397A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397A04u;
label_397a04:
    // 0x397a04: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397a04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397a08: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397a0c: 0x246303a0  addiu       $v1, $v1, 0x3A0
    ctx->pc = 0x397a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 928));
    // 0x397a10: 0xc0ea304  jal         func_3A8C10
    ctx->pc = 0x397A10u;
    SET_GPR_U32(ctx, 31, 0x397A18u);
    ctx->pc = 0x397A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397A10u;
    // 0x397a14: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A8C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A8C10u, 0x397A10u, 0x397A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397A18u;
label_397a18:
    // 0x397a18: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397A18u;
    SET_GPR_U32(ctx, 31, 0x397A20u);
    ctx->pc = 0x397A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397A18u;
    // 0x397a1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397A18u, 0x397A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397A20u;
label_397a20:
    // 0x397a20: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397A20u;
    SET_GPR_U32(ctx, 31, 0x397A28u);
    ctx->pc = 0x397A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397A20u;
    // 0x397a24: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397A20u, 0x397A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397A28u;
label_397a28:
    // 0x397a28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397a28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397a2c: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x397a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x397a30: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397A30u;
    SET_GPR_U32(ctx, 31, 0x397A38u);
    ctx->pc = 0x397A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397A30u;
    // 0x397a34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397A30u, 0x397A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397A38u;
label_397a38:
    // 0x397a38: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397a38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397a3c: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397a40: 0x2463fbe0  addiu       $v1, $v1, -0x420
    ctx->pc = 0x397a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966240));
    // 0x397a44: 0xc0e9e12  jal         func_3A7848
    ctx->pc = 0x397A44u;
    SET_GPR_U32(ctx, 31, 0x397A4Cu);
    ctx->pc = 0x397A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397A44u;
    // 0x397a48: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A7848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A7848u, 0x397A44u, 0x397A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397A4Cu;
label_397a4c:
    // 0x397a4c: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397A4Cu;
    SET_GPR_U32(ctx, 31, 0x397A54u);
    ctx->pc = 0x397A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397A4Cu;
    // 0x397a50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397A4Cu, 0x397A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397A54u;
label_397a54:
    // 0x397a54: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397A54u;
    SET_GPR_U32(ctx, 31, 0x397A5Cu);
    ctx->pc = 0x397A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397A54u;
    // 0x397a58: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397A54u, 0x397A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397A5Cu;
label_397a5c:
    // 0x397a5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397a5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397a60: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x397a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x397a64: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397A64u;
    SET_GPR_U32(ctx, 31, 0x397A6Cu);
    ctx->pc = 0x397A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397A64u;
    // 0x397a68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397A64u, 0x397A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397A6Cu;
label_397a6c:
    // 0x397a6c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397a70: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397a70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397a74: 0x246309d0  addiu       $v1, $v1, 0x9D0
    ctx->pc = 0x397a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2512));
    // 0x397a78: 0xc0ea81c  jal         func_3AA070
    ctx->pc = 0x397A78u;
    SET_GPR_U32(ctx, 31, 0x397A80u);
    ctx->pc = 0x397A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397A78u;
    // 0x397a7c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA070u, 0x397A78u, 0x397A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397A80u;
label_397a80:
    // 0x397a80: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397A80u;
    SET_GPR_U32(ctx, 31, 0x397A88u);
    ctx->pc = 0x397A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397A80u;
    // 0x397a84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397A80u, 0x397A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397A88u;
label_397a88:
    // 0x397a88: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397A88u;
    SET_GPR_U32(ctx, 31, 0x397A90u);
    ctx->pc = 0x397A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397A88u;
    // 0x397a8c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397A88u, 0x397A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397A90u;
label_397a90:
    // 0x397a90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397a90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397a94: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x397a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x397a98: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397A98u;
    SET_GPR_U32(ctx, 31, 0x397AA0u);
    ctx->pc = 0x397A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397A98u;
    // 0x397a9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397A98u, 0x397AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397AA0u;
label_397aa0:
    // 0x397aa0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397aa4: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397aa8: 0x24630450  addiu       $v1, $v1, 0x450
    ctx->pc = 0x397aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1104));
    // 0x397aac: 0xc0ea4be  jal         func_3A92F8
    ctx->pc = 0x397AACu;
    SET_GPR_U32(ctx, 31, 0x397AB4u);
    ctx->pc = 0x397AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397AACu;
    // 0x397ab0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A92F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A92F8u, 0x397AACu, 0x397AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397AB4u;
label_397ab4:
    // 0x397ab4: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397AB4u;
    SET_GPR_U32(ctx, 31, 0x397ABCu);
    ctx->pc = 0x397AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397AB4u;
    // 0x397ab8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397AB4u, 0x397ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397ABCu;
label_397abc:
    // 0x397abc: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397ABCu;
    SET_GPR_U32(ctx, 31, 0x397AC4u);
    ctx->pc = 0x397AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397ABCu;
    // 0x397ac0: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397ABCu, 0x397AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397AC4u;
label_397ac4:
    // 0x397ac4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397ac8: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x397ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x397acc: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397ACCu;
    SET_GPR_U32(ctx, 31, 0x397AD4u);
    ctx->pc = 0x397AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397ACCu;
    // 0x397ad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397ACCu, 0x397AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397AD4u;
label_397ad4:
    // 0x397ad4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397ad8: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397adc: 0x24630178  addiu       $v1, $v1, 0x178
    ctx->pc = 0x397adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 376));
    // 0x397ae0: 0xc0ea238  jal         func_3A88E0
    ctx->pc = 0x397AE0u;
    SET_GPR_U32(ctx, 31, 0x397AE8u);
    ctx->pc = 0x397AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397AE0u;
    // 0x397ae4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A88E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A88E0u, 0x397AE0u, 0x397AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397AE8u;
label_397ae8:
    // 0x397ae8: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397AE8u;
    SET_GPR_U32(ctx, 31, 0x397AF0u);
    ctx->pc = 0x397AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397AE8u;
    // 0x397aec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397AE8u, 0x397AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397AF0u;
label_397af0:
    // 0x397af0: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397AF0u;
    SET_GPR_U32(ctx, 31, 0x397AF8u);
    ctx->pc = 0x397AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397AF0u;
    // 0x397af4: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397AF0u, 0x397AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397AF8u;
label_397af8:
    // 0x397af8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397af8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397afc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x397afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x397b00: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397B00u;
    SET_GPR_U32(ctx, 31, 0x397B08u);
    ctx->pc = 0x397B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397B00u;
    // 0x397b04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397B00u, 0x397B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397B08u;
label_397b08:
    // 0x397b08: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397b08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397b0c: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397b10: 0x24630ee0  addiu       $v1, $v1, 0xEE0
    ctx->pc = 0x397b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3808));
    // 0x397b14: 0xc0eac2a  jal         func_3AB0A8
    ctx->pc = 0x397B14u;
    SET_GPR_U32(ctx, 31, 0x397B1Cu);
    ctx->pc = 0x397B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397B14u;
    // 0x397b18: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AB0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AB0A8u, 0x397B14u, 0x397B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397B1Cu;
label_397b1c:
    // 0x397b1c: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397B1Cu;
    SET_GPR_U32(ctx, 31, 0x397B24u);
    ctx->pc = 0x397B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397B1Cu;
    // 0x397b20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397B1Cu, 0x397B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397B24u;
label_397b24:
    // 0x397b24: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397B24u;
    SET_GPR_U32(ctx, 31, 0x397B2Cu);
    ctx->pc = 0x397B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397B24u;
    // 0x397b28: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397B24u, 0x397B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397B2Cu;
label_397b2c:
    // 0x397b2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397b30: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x397b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x397b34: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397B34u;
    SET_GPR_U32(ctx, 31, 0x397B3Cu);
    ctx->pc = 0x397B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397B34u;
    // 0x397b38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397B34u, 0x397B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397B3Cu;
label_397b3c:
    // 0x397b3c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397b40: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397b44: 0x2463f110  addiu       $v1, $v1, -0xEF0
    ctx->pc = 0x397b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963472));
    // 0x397b48: 0xc0e9592  jal         func_3A5648
    ctx->pc = 0x397B48u;
    SET_GPR_U32(ctx, 31, 0x397B50u);
    ctx->pc = 0x397B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397B48u;
    // 0x397b4c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5648u, 0x397B48u, 0x397B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397B50u;
label_397b50:
    // 0x397b50: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397B50u;
    SET_GPR_U32(ctx, 31, 0x397B58u);
    ctx->pc = 0x397B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397B50u;
    // 0x397b54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397B50u, 0x397B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397B58u;
label_397b58:
    // 0x397b58: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397B58u;
    SET_GPR_U32(ctx, 31, 0x397B60u);
    ctx->pc = 0x397B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397B58u;
    // 0x397b5c: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397B58u, 0x397B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397B60u;
label_397b60:
    // 0x397b60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x397b60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397b64: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x397b64u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
    // 0x397b68: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x397b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x397b6c: 0x26101d50  addiu       $s0, $s0, 0x1D50
    ctx->pc = 0x397b6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7504));
    // 0x397b70: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397B70u;
    SET_GPR_U32(ctx, 31, 0x397B78u);
    ctx->pc = 0x397B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397B70u;
    // 0x397b74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397B70u, 0x397B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397B78u;
label_397b78:
    // 0x397b78: 0x3c12008a  lui         $s2, 0x8A
    ctx->pc = 0x397b78u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)138 << 16));
    // 0x397b7c: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x397b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
    // 0x397b80: 0x26520d48  addiu       $s2, $s2, 0xD48
    ctx->pc = 0x397b80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 3400));
    // 0x397b84: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x397b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x397b88: 0xc0eaac6  jal         func_3AAB18
    ctx->pc = 0x397B88u;
    SET_GPR_U32(ctx, 31, 0x397B90u);
    ctx->pc = 0x397B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397B88u;
    // 0x397b8c: 0xae320004  sw          $s2, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AAB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AAB18u, 0x397B88u, 0x397B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397B90u;
label_397b90:
    // 0x397b90: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397B90u;
    SET_GPR_U32(ctx, 31, 0x397B98u);
    ctx->pc = 0x397B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397B90u;
    // 0x397b94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397B90u, 0x397B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397B98u;
label_397b98:
    // 0x397b98: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397B98u;
    SET_GPR_U32(ctx, 31, 0x397BA0u);
    ctx->pc = 0x397B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397B98u;
    // 0x397b9c: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397B98u, 0x397BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397BA0u;
label_397ba0:
    // 0x397ba0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397ba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397ba4: 0x3c110018  lui         $s1, 0x18
    ctx->pc = 0x397ba4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)24 << 16));
    // 0x397ba8: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x397ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x397bac: 0x26311d68  addiu       $s1, $s1, 0x1D68
    ctx->pc = 0x397bacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 7528));
    // 0x397bb0: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397BB0u;
    SET_GPR_U32(ctx, 31, 0x397BB8u);
    ctx->pc = 0x397BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397BB0u;
    // 0x397bb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397BB0u, 0x397BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397BB8u;
label_397bb8:
    // 0x397bb8: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x397bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x397bbc: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x397bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x397bc0: 0xc0eaac6  jal         func_3AAB18
    ctx->pc = 0x397BC0u;
    SET_GPR_U32(ctx, 31, 0x397BC8u);
    ctx->pc = 0x397BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397BC0u;
    // 0x397bc4: 0xae11000c  sw          $s1, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AAB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AAB18u, 0x397BC0u, 0x397BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397BC8u;
label_397bc8:
    // 0x397bc8: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397BC8u;
    SET_GPR_U32(ctx, 31, 0x397BD0u);
    ctx->pc = 0x397BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397BC8u;
    // 0x397bcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397BC8u, 0x397BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397BD0u;
label_397bd0:
    // 0x397bd0: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397BD0u;
    SET_GPR_U32(ctx, 31, 0x397BD8u);
    ctx->pc = 0x397BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397BD0u;
    // 0x397bd4: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397BD0u, 0x397BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397BD8u;
label_397bd8:
    // 0x397bd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397bd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397bdc: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x397bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x397be0: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397BE0u;
    SET_GPR_U32(ctx, 31, 0x397BE8u);
    ctx->pc = 0x397BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397BE0u;
    // 0x397be4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397BE0u, 0x397BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397BE8u;
label_397be8:
    // 0x397be8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397be8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397bec: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397becu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397bf0: 0x24630640  addiu       $v1, $v1, 0x640
    ctx->pc = 0x397bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1600));
    // 0x397bf4: 0xc0ea588  jal         func_3A9620
    ctx->pc = 0x397BF4u;
    SET_GPR_U32(ctx, 31, 0x397BFCu);
    ctx->pc = 0x397BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397BF4u;
    // 0x397bf8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9620u, 0x397BF4u, 0x397BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397BFCu;
label_397bfc:
    // 0x397bfc: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397BFCu;
    SET_GPR_U32(ctx, 31, 0x397C04u);
    ctx->pc = 0x397C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397BFCu;
    // 0x397c00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397BFCu, 0x397C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397C04u;
label_397c04:
    // 0x397c04: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397C04u;
    SET_GPR_U32(ctx, 31, 0x397C0Cu);
    ctx->pc = 0x397C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397C04u;
    // 0x397c08: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397C04u, 0x397C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397C0Cu;
label_397c0c:
    // 0x397c0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397c0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397c10: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x397c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x397c14: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397C14u;
    SET_GPR_U32(ctx, 31, 0x397C1Cu);
    ctx->pc = 0x397C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397C14u;
    // 0x397c18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397C14u, 0x397C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397C1Cu;
label_397c1c:
    // 0x397c1c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397c20: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397c24: 0x24630f98  addiu       $v1, $v1, 0xF98
    ctx->pc = 0x397c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3992));
    // 0x397c28: 0xc0eac72  jal         func_3AB1C8
    ctx->pc = 0x397C28u;
    SET_GPR_U32(ctx, 31, 0x397C30u);
    ctx->pc = 0x397C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397C28u;
    // 0x397c2c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AB1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AB1C8u, 0x397C28u, 0x397C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397C30u;
label_397c30:
    // 0x397c30: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397C30u;
    SET_GPR_U32(ctx, 31, 0x397C38u);
    ctx->pc = 0x397C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397C30u;
    // 0x397c34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397C30u, 0x397C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397C38u;
label_397c38:
    // 0x397c38: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397C38u;
    SET_GPR_U32(ctx, 31, 0x397C40u);
    ctx->pc = 0x397C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397C38u;
    // 0x397c3c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397C38u, 0x397C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397C40u;
label_397c40:
    // 0x397c40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397c44: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x397c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x397c48: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397C48u;
    SET_GPR_U32(ctx, 31, 0x397C50u);
    ctx->pc = 0x397C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397C48u;
    // 0x397c4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397C48u, 0x397C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397C50u;
label_397c50:
    // 0x397c50: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397c50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397c54: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397c58: 0x2463f9a8  addiu       $v1, $v1, -0x658
    ctx->pc = 0x397c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965672));
    // 0x397c5c: 0xc0e9b76  jal         func_3A6DD8
    ctx->pc = 0x397C5Cu;
    SET_GPR_U32(ctx, 31, 0x397C64u);
    ctx->pc = 0x397C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397C5Cu;
    // 0x397c60: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A6DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A6DD8u, 0x397C5Cu, 0x397C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397C64u;
label_397c64:
    // 0x397c64: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397C64u;
    SET_GPR_U32(ctx, 31, 0x397C6Cu);
    ctx->pc = 0x397C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397C64u;
    // 0x397c68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397C64u, 0x397C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397C6Cu;
label_397c6c:
    // 0x397c6c: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397C6Cu;
    SET_GPR_U32(ctx, 31, 0x397C74u);
    ctx->pc = 0x397C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397C6Cu;
    // 0x397c70: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397C6Cu, 0x397C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397C74u;
label_397c74:
    // 0x397c74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397c74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397c78: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x397c78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x397c7c: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397C7Cu;
    SET_GPR_U32(ctx, 31, 0x397C84u);
    ctx->pc = 0x397C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397C7Cu;
    // 0x397c80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397C7Cu, 0x397C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397C84u;
label_397c84:
    // 0x397c84: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397c88: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397c8c: 0x2463f780  addiu       $v1, $v1, -0x880
    ctx->pc = 0x397c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965120));
    // 0x397c90: 0xc0e9a9a  jal         func_3A6A68
    ctx->pc = 0x397C90u;
    SET_GPR_U32(ctx, 31, 0x397C98u);
    ctx->pc = 0x397C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397C90u;
    // 0x397c94: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A6A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A6A68u, 0x397C90u, 0x397C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397C98u;
label_397c98:
    // 0x397c98: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397C98u;
    SET_GPR_U32(ctx, 31, 0x397CA0u);
    ctx->pc = 0x397C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397C98u;
    // 0x397c9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397C98u, 0x397CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397CA0u;
label_397ca0:
    // 0x397ca0: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397CA0u;
    SET_GPR_U32(ctx, 31, 0x397CA8u);
    ctx->pc = 0x397CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397CA0u;
    // 0x397ca4: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397CA0u, 0x397CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397CA8u;
label_397ca8:
    // 0x397ca8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397ca8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397cac: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x397cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x397cb0: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397CB0u;
    SET_GPR_U32(ctx, 31, 0x397CB8u);
    ctx->pc = 0x397CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397CB0u;
    // 0x397cb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397CB0u, 0x397CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397CB8u;
label_397cb8:
    // 0x397cb8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397cbc: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397cc0: 0x2463fc98  addiu       $v1, $v1, -0x368
    ctx->pc = 0x397cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966424));
    // 0x397cc4: 0xc0e9e78  jal         func_3A79E0
    ctx->pc = 0x397CC4u;
    SET_GPR_U32(ctx, 31, 0x397CCCu);
    ctx->pc = 0x397CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397CC4u;
    // 0x397cc8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A79E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A79E0u, 0x397CC4u, 0x397CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397CCCu;
label_397ccc:
    // 0x397ccc: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397CCCu;
    SET_GPR_U32(ctx, 31, 0x397CD4u);
    ctx->pc = 0x397CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397CCCu;
    // 0x397cd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397CCCu, 0x397CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397CD4u;
label_397cd4:
    // 0x397cd4: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397CD4u;
    SET_GPR_U32(ctx, 31, 0x397CDCu);
    ctx->pc = 0x397CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397CD4u;
    // 0x397cd8: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397CD4u, 0x397CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397CDCu;
label_397cdc:
    // 0x397cdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397cdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397ce0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x397ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x397ce4: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397CE4u;
    SET_GPR_U32(ctx, 31, 0x397CECu);
    ctx->pc = 0x397CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397CE4u;
    // 0x397ce8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397CE4u, 0x397CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397CECu;
label_397cec:
    // 0x397cec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397cecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397cf0: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397cf4: 0x2463f558  addiu       $v1, $v1, -0xAA8
    ctx->pc = 0x397cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964568));
    // 0x397cf8: 0xc0e994a  jal         func_3A6528
    ctx->pc = 0x397CF8u;
    SET_GPR_U32(ctx, 31, 0x397D00u);
    ctx->pc = 0x397CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397CF8u;
    // 0x397cfc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A6528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A6528u, 0x397CF8u, 0x397D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397D00u;
label_397d00:
    // 0x397d00: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397D00u;
    SET_GPR_U32(ctx, 31, 0x397D08u);
    ctx->pc = 0x397D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397D00u;
    // 0x397d04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397D00u, 0x397D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397D08u;
label_397d08:
    // 0x397d08: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397D08u;
    SET_GPR_U32(ctx, 31, 0x397D10u);
    ctx->pc = 0x397D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397D08u;
    // 0x397d0c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397D08u, 0x397D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397D10u;
label_397d10:
    // 0x397d10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397d10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397d14: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x397d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x397d18: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397D18u;
    SET_GPR_U32(ctx, 31, 0x397D20u);
    ctx->pc = 0x397D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397D18u;
    // 0x397d1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397D18u, 0x397D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397D20u;
label_397d20:
    // 0x397d20: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397d20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397d24: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397d28: 0x2463f4a0  addiu       $v1, $v1, -0xB60
    ctx->pc = 0x397d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964384));
    // 0x397d2c: 0xc0e98b2  jal         func_3A62C8
    ctx->pc = 0x397D2Cu;
    SET_GPR_U32(ctx, 31, 0x397D34u);
    ctx->pc = 0x397D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397D2Cu;
    // 0x397d30: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A62C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A62C8u, 0x397D2Cu, 0x397D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397D34u;
label_397d34:
    // 0x397d34: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397D34u;
    SET_GPR_U32(ctx, 31, 0x397D3Cu);
    ctx->pc = 0x397D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397D34u;
    // 0x397d38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397D34u, 0x397D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397D3Cu;
label_397d3c:
    // 0x397d3c: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397D3Cu;
    SET_GPR_U32(ctx, 31, 0x397D44u);
    ctx->pc = 0x397D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397D3Cu;
    // 0x397d40: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397D3Cu, 0x397D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397D44u;
label_397d44:
    // 0x397d44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397d44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397d48: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x397d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x397d4c: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397D4Cu;
    SET_GPR_U32(ctx, 31, 0x397D54u);
    ctx->pc = 0x397D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397D4Cu;
    // 0x397d50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397D4Cu, 0x397D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397D54u;
label_397d54:
    // 0x397d54: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397d54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397d58: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397d5c: 0x2463f3e8  addiu       $v1, $v1, -0xC18
    ctx->pc = 0x397d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964200));
    // 0x397d60: 0xc0e97e0  jal         func_3A5F80
    ctx->pc = 0x397D60u;
    SET_GPR_U32(ctx, 31, 0x397D68u);
    ctx->pc = 0x397D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397D60u;
    // 0x397d64: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5F80u, 0x397D60u, 0x397D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397D68u;
label_397d68:
    // 0x397d68: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397D68u;
    SET_GPR_U32(ctx, 31, 0x397D70u);
    ctx->pc = 0x397D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397D68u;
    // 0x397d6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397D68u, 0x397D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397D70u;
label_397d70:
    // 0x397d70: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397D70u;
    SET_GPR_U32(ctx, 31, 0x397D78u);
    ctx->pc = 0x397D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397D70u;
    // 0x397d74: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397D70u, 0x397D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397D78u;
label_397d78:
    // 0x397d78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397d78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397d7c: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x397d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x397d80: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397D80u;
    SET_GPR_U32(ctx, 31, 0x397D88u);
    ctx->pc = 0x397D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397D80u;
    // 0x397d84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397D80u, 0x397D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397D88u;
label_397d88:
    // 0x397d88: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397d88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397d8c: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397d90: 0x2463f258  addiu       $v1, $v1, -0xDA8
    ctx->pc = 0x397d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963800));
    // 0x397d94: 0xc0e96aa  jal         func_3A5AA8
    ctx->pc = 0x397D94u;
    SET_GPR_U32(ctx, 31, 0x397D9Cu);
    ctx->pc = 0x397D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397D94u;
    // 0x397d98: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5AA8u, 0x397D94u, 0x397D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397D9Cu;
label_397d9c:
    // 0x397d9c: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397D9Cu;
    SET_GPR_U32(ctx, 31, 0x397DA4u);
    ctx->pc = 0x397DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397D9Cu;
    // 0x397da0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397D9Cu, 0x397DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397DA4u;
label_397da4:
    // 0x397da4: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397DA4u;
    SET_GPR_U32(ctx, 31, 0x397DACu);
    ctx->pc = 0x397DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397DA4u;
    // 0x397da8: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397DA4u, 0x397DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397DACu;
label_397dac:
    // 0x397dac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397dacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397db0: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x397db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x397db4: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397DB4u;
    SET_GPR_U32(ctx, 31, 0x397DBCu);
    ctx->pc = 0x397DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397DB4u;
    // 0x397db8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397DB4u, 0x397DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397DBCu;
label_397dbc:
    // 0x397dbc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397dc0: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397dc4: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x397dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x397dc8: 0xc0ea0b8  jal         func_3A82E0
    ctx->pc = 0x397DC8u;
    SET_GPR_U32(ctx, 31, 0x397DD0u);
    ctx->pc = 0x397DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397DC8u;
    // 0x397dcc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A82E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A82E0u, 0x397DC8u, 0x397DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397DD0u;
label_397dd0:
    // 0x397dd0: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397DD0u;
    SET_GPR_U32(ctx, 31, 0x397DD8u);
    ctx->pc = 0x397DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397DD0u;
    // 0x397dd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397DD0u, 0x397DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397DD8u;
label_397dd8:
    // 0x397dd8: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397DD8u;
    SET_GPR_U32(ctx, 31, 0x397DE0u);
    ctx->pc = 0x397DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397DD8u;
    // 0x397ddc: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397DD8u, 0x397DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397DE0u;
label_397de0:
    // 0x397de0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397de0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397de4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x397de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x397de8: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397DE8u;
    SET_GPR_U32(ctx, 31, 0x397DF0u);
    ctx->pc = 0x397DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397DE8u;
    // 0x397dec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397DE8u, 0x397DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397DF0u;
label_397df0:
    // 0x397df0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397df0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397df4: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397df8: 0x2463f8f0  addiu       $v1, $v1, -0x710
    ctx->pc = 0x397df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965488));
    // 0x397dfc: 0xc0e9b2c  jal         func_3A6CB0
    ctx->pc = 0x397DFCu;
    SET_GPR_U32(ctx, 31, 0x397E04u);
    ctx->pc = 0x397E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397DFCu;
    // 0x397e00: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A6CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A6CB0u, 0x397DFCu, 0x397E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397E04u;
label_397e04:
    // 0x397e04: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397E04u;
    SET_GPR_U32(ctx, 31, 0x397E0Cu);
    ctx->pc = 0x397E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397E04u;
    // 0x397e08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397E04u, 0x397E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397E0Cu;
label_397e0c:
    // 0x397e0c: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397E0Cu;
    SET_GPR_U32(ctx, 31, 0x397E14u);
    ctx->pc = 0x397E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397E0Cu;
    // 0x397e10: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397E0Cu, 0x397E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397E14u;
label_397e14:
    // 0x397e14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397e14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397e18: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x397e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x397e1c: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397E1Cu;
    SET_GPR_U32(ctx, 31, 0x397E24u);
    ctx->pc = 0x397E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397E1Cu;
    // 0x397e20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397E1Cu, 0x397E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397E24u;
label_397e24:
    // 0x397e24: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397e24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397e28: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x397e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x397e2c: 0x2463feb8  addiu       $v1, $v1, -0x148
    ctx->pc = 0x397e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966968));
    // 0x397e30: 0x2442f0e0  addiu       $v0, $v0, -0xF20
    ctx->pc = 0x397e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963424));
    // 0x397e34: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x397e34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x397e38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x397e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397e3c: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397E3Cu;
    SET_GPR_U32(ctx, 31, 0x397E44u);
    ctx->pc = 0x397E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397E3Cu;
    // 0x397e40: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397E3Cu, 0x397E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397E44u;
label_397e44:
    // 0x397e44: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397E44u;
    SET_GPR_U32(ctx, 31, 0x397E4Cu);
    ctx->pc = 0x397E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397E44u;
    // 0x397e48: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397E44u, 0x397E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397E4Cu;
label_397e4c:
    // 0x397e4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397e50: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x397e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x397e54: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397E54u;
    SET_GPR_U32(ctx, 31, 0x397E5Cu);
    ctx->pc = 0x397E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397E54u;
    // 0x397e58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397E54u, 0x397E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397E5Cu;
label_397e5c:
    // 0x397e5c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397e60: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397e64: 0x24630bd8  addiu       $v1, $v1, 0xBD8
    ctx->pc = 0x397e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3032));
    // 0x397e68: 0xc0ea938  jal         func_3AA4E0
    ctx->pc = 0x397E68u;
    SET_GPR_U32(ctx, 31, 0x397E70u);
    ctx->pc = 0x397E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397E68u;
    // 0x397e6c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA4E0u, 0x397E68u, 0x397E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397E70u;
label_397e70:
    // 0x397e70: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397E70u;
    SET_GPR_U32(ctx, 31, 0x397E78u);
    ctx->pc = 0x397E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397E70u;
    // 0x397e74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397E70u, 0x397E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397E78u;
label_397e78:
    // 0x397e78: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397E78u;
    SET_GPR_U32(ctx, 31, 0x397E80u);
    ctx->pc = 0x397E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397E78u;
    // 0x397e7c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397E78u, 0x397E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397E80u;
label_397e80:
    // 0x397e80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397e80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397e84: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x397e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x397e88: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397E88u;
    SET_GPR_U32(ctx, 31, 0x397E90u);
    ctx->pc = 0x397E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397E88u;
    // 0x397e8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397E88u, 0x397E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397E90u;
label_397e90:
    // 0x397e90: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397e90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397e94: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397e98: 0x2463fe00  addiu       $v1, $v1, -0x200
    ctx->pc = 0x397e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966784));
    // 0x397e9c: 0xc0e9efc  jal         func_3A7BF0
    ctx->pc = 0x397E9Cu;
    SET_GPR_U32(ctx, 31, 0x397EA4u);
    ctx->pc = 0x397EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397E9Cu;
    // 0x397ea0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A7BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A7BF0u, 0x397E9Cu, 0x397EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397EA4u;
label_397ea4:
    // 0x397ea4: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397EA4u;
    SET_GPR_U32(ctx, 31, 0x397EACu);
    ctx->pc = 0x397EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397EA4u;
    // 0x397ea8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397EA4u, 0x397EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397EACu;
label_397eac:
    // 0x397eac: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397EACu;
    SET_GPR_U32(ctx, 31, 0x397EB4u);
    ctx->pc = 0x397EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397EACu;
    // 0x397eb0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397EACu, 0x397EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397EB4u;
label_397eb4:
    // 0x397eb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397eb8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x397eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x397ebc: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397EBCu;
    SET_GPR_U32(ctx, 31, 0x397EC4u);
    ctx->pc = 0x397EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397EBCu;
    // 0x397ec0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397EBCu, 0x397EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397EC4u;
label_397ec4:
    // 0x397ec4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397ec8: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397ecc: 0x24630c90  addiu       $v1, $v1, 0xC90
    ctx->pc = 0x397eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3216));
    // 0x397ed0: 0xc0ea982  jal         func_3AA608
    ctx->pc = 0x397ED0u;
    SET_GPR_U32(ctx, 31, 0x397ED8u);
    ctx->pc = 0x397ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397ED0u;
    // 0x397ed4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA608u, 0x397ED0u, 0x397ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397ED8u;
label_397ed8:
    // 0x397ed8: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397ED8u;
    SET_GPR_U32(ctx, 31, 0x397EE0u);
    ctx->pc = 0x397EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397ED8u;
    // 0x397edc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397ED8u, 0x397EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397EE0u;
label_397ee0:
    // 0x397ee0: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397EE0u;
    SET_GPR_U32(ctx, 31, 0x397EE8u);
    ctx->pc = 0x397EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397EE0u;
    // 0x397ee4: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397EE0u, 0x397EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397EE8u;
label_397ee8:
    // 0x397ee8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397ee8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397eec: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x397eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x397ef0: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397EF0u;
    SET_GPR_U32(ctx, 31, 0x397EF8u);
    ctx->pc = 0x397EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397EF0u;
    // 0x397ef4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397EF0u, 0x397EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397EF8u;
label_397ef8:
    // 0x397ef8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397efc: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397f00: 0x24630b20  addiu       $v1, $v1, 0xB20
    ctx->pc = 0x397f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2848));
    // 0x397f04: 0xc0ea8f0  jal         func_3AA3C0
    ctx->pc = 0x397F04u;
    SET_GPR_U32(ctx, 31, 0x397F0Cu);
    ctx->pc = 0x397F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397F04u;
    // 0x397f08: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA3C0u, 0x397F04u, 0x397F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397F0Cu;
label_397f0c:
    // 0x397f0c: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397F0Cu;
    SET_GPR_U32(ctx, 31, 0x397F14u);
    ctx->pc = 0x397F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397F0Cu;
    // 0x397f10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397F0Cu, 0x397F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397F14u;
label_397f14:
    // 0x397f14: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397F14u;
    SET_GPR_U32(ctx, 31, 0x397F1Cu);
    ctx->pc = 0x397F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397F14u;
    // 0x397f18: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397F14u, 0x397F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397F1Cu;
label_397f1c:
    // 0x397f1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397f1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397f20: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x397f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x397f24: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397F24u;
    SET_GPR_U32(ctx, 31, 0x397F2Cu);
    ctx->pc = 0x397F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397F24u;
    // 0x397f28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397F24u, 0x397F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397F2Cu;
label_397f2c:
    // 0x397f2c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397f30: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397f34: 0x246300c0  addiu       $v1, $v1, 0xC0
    ctx->pc = 0x397f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 192));
    // 0x397f38: 0xc0ea100  jal         func_3A8400
    ctx->pc = 0x397F38u;
    SET_GPR_U32(ctx, 31, 0x397F40u);
    ctx->pc = 0x397F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397F38u;
    // 0x397f3c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A8400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A8400u, 0x397F38u, 0x397F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397F40u;
label_397f40:
    // 0x397f40: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397F40u;
    SET_GPR_U32(ctx, 31, 0x397F48u);
    ctx->pc = 0x397F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397F40u;
    // 0x397f44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397F40u, 0x397F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397F48u;
label_397f48:
    // 0x397f48: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397F48u;
    SET_GPR_U32(ctx, 31, 0x397F50u);
    ctx->pc = 0x397F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397F48u;
    // 0x397f4c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397F48u, 0x397F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397F50u;
label_397f50:
    // 0x397f50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397f50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397f54: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x397f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x397f58: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397F58u;
    SET_GPR_U32(ctx, 31, 0x397F60u);
    ctx->pc = 0x397F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397F58u;
    // 0x397f5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397F58u, 0x397F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397F60u;
label_397f60:
    // 0x397f60: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397f60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397f64: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397f68: 0x246311c0  addiu       $v1, $v1, 0x11C0
    ctx->pc = 0x397f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4544));
    // 0x397f6c: 0xc0eaf6c  jal         func_3ABDB0
    ctx->pc = 0x397F6Cu;
    SET_GPR_U32(ctx, 31, 0x397F74u);
    ctx->pc = 0x397F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397F6Cu;
    // 0x397f70: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABDB0u, 0x397F6Cu, 0x397F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397F74u;
label_397f74:
    // 0x397f74: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397F74u;
    SET_GPR_U32(ctx, 31, 0x397F7Cu);
    ctx->pc = 0x397F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397F74u;
    // 0x397f78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397F74u, 0x397F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397F7Cu;
label_397f7c:
    // 0x397f7c: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397F7Cu;
    SET_GPR_U32(ctx, 31, 0x397F84u);
    ctx->pc = 0x397F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397F7Cu;
    // 0x397f80: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397F7Cu, 0x397F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397F84u;
label_397f84:
    // 0x397f84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397f84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397f88: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x397f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x397f8c: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397F8Cu;
    SET_GPR_U32(ctx, 31, 0x397F94u);
    ctx->pc = 0x397F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397F8Cu;
    // 0x397f90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397F8Cu, 0x397F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397F94u;
label_397f94:
    // 0x397f94: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397f94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397f98: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397f9c: 0x2463f610  addiu       $v1, $v1, -0x9F0
    ctx->pc = 0x397f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964752));
    // 0x397fa0: 0xc0e99b8  jal         func_3A66E0
    ctx->pc = 0x397FA0u;
    SET_GPR_U32(ctx, 31, 0x397FA8u);
    ctx->pc = 0x397FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397FA0u;
    // 0x397fa4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A66E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A66E0u, 0x397FA0u, 0x397FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397FA8u;
label_397fa8:
    // 0x397fa8: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397FA8u;
    SET_GPR_U32(ctx, 31, 0x397FB0u);
    ctx->pc = 0x397FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397FA8u;
    // 0x397fac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397FA8u, 0x397FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397FB0u;
label_397fb0:
    // 0x397fb0: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397FB0u;
    SET_GPR_U32(ctx, 31, 0x397FB8u);
    ctx->pc = 0x397FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397FB0u;
    // 0x397fb4: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397FB0u, 0x397FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397FB8u;
label_397fb8:
    // 0x397fb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397fb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397fbc: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x397fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x397fc0: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397FC0u;
    SET_GPR_U32(ctx, 31, 0x397FC8u);
    ctx->pc = 0x397FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397FC0u;
    // 0x397fc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397FC0u, 0x397FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397FC8u;
label_397fc8:
    // 0x397fc8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x397fcc: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x397fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x397fd0: 0x2463f6c8  addiu       $v1, $v1, -0x938
    ctx->pc = 0x397fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964936));
    // 0x397fd4: 0xc0e9a00  jal         func_3A6800
    ctx->pc = 0x397FD4u;
    SET_GPR_U32(ctx, 31, 0x397FDCu);
    ctx->pc = 0x397FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397FD4u;
    // 0x397fd8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A6800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A6800u, 0x397FD4u, 0x397FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397FDCu;
label_397fdc:
    // 0x397fdc: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x397FDCu;
    SET_GPR_U32(ctx, 31, 0x397FE4u);
    ctx->pc = 0x397FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397FDCu;
    // 0x397fe0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x397FDCu, 0x397FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397FE4u;
label_397fe4:
    // 0x397fe4: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x397FE4u;
    SET_GPR_U32(ctx, 31, 0x397FECu);
    ctx->pc = 0x397FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397FE4u;
    // 0x397fe8: 0x240400b0  addiu       $a0, $zero, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x397FE4u, 0x397FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397FECu;
label_397fec:
    // 0x397fec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x397fecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397ff0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x397ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x397ff4: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x397FF4u;
    SET_GPR_U32(ctx, 31, 0x397FFCu);
    ctx->pc = 0x397FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397FF4u;
    // 0x397ff8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x397FF4u, 0x397FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397FFCu;
label_397ffc:
    // 0x397ffc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x397ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x398000: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x398000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x398004: 0x24630918  addiu       $v1, $v1, 0x918
    ctx->pc = 0x398004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2328));
    // 0x398008: 0xc0ea786  jal         func_3A9E18
    ctx->pc = 0x398008u;
    SET_GPR_U32(ctx, 31, 0x398010u);
    ctx->pc = 0x39800Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398008u;
    // 0x39800c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9E18u, 0x398008u, 0x398010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398010u;
label_398010:
    // 0x398010: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x398010u;
    SET_GPR_U32(ctx, 31, 0x398018u);
    ctx->pc = 0x398014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398010u;
    // 0x398014: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x398010u, 0x398018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398018u;
label_398018:
    // 0x398018: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x398018u;
    SET_GPR_U32(ctx, 31, 0x398020u);
    ctx->pc = 0x39801Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398018u;
    // 0x39801c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x398018u, 0x398020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398020u;
label_398020:
    // 0x398020: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398020u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x398024: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x398024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x398028: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x398028u;
    SET_GPR_U32(ctx, 31, 0x398030u);
    ctx->pc = 0x39802Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398028u;
    // 0x39802c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x398028u, 0x398030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398030u;
label_398030:
    // 0x398030: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x398030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x398034: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x398034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x398038: 0x24631050  addiu       $v1, $v1, 0x1050
    ctx->pc = 0x398038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4176));
    // 0x39803c: 0xc0eacba  jal         func_3AB2E8
    ctx->pc = 0x39803Cu;
    SET_GPR_U32(ctx, 31, 0x398044u);
    ctx->pc = 0x398040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39803Cu;
    // 0x398040: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AB2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AB2E8u, 0x39803Cu, 0x398044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398044u;
label_398044:
    // 0x398044: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x398044u;
    SET_GPR_U32(ctx, 31, 0x39804Cu);
    ctx->pc = 0x398048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398044u;
    // 0x398048: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x398044u, 0x39804Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39804Cu;
label_39804c:
    // 0x39804c: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x39804Cu;
    SET_GPR_U32(ctx, 31, 0x398054u);
    ctx->pc = 0x398050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39804Cu;
    // 0x398050: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x39804Cu, 0x398054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398054u;
label_398054:
    // 0x398054: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x398058: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x398058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x39805c: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x39805Cu;
    SET_GPR_U32(ctx, 31, 0x398064u);
    ctx->pc = 0x398060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39805Cu;
    // 0x398060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x39805Cu, 0x398064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398064u;
label_398064:
    // 0x398064: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x398064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x398068: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x398068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x39806c: 0x24631108  addiu       $v1, $v1, 0x1108
    ctx->pc = 0x39806cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4360));
    // 0x398070: 0xc0ead16  jal         func_3AB458
    ctx->pc = 0x398070u;
    SET_GPR_U32(ctx, 31, 0x398078u);
    ctx->pc = 0x398074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398070u;
    // 0x398074: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AB458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AB458u, 0x398070u, 0x398078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398078u;
label_398078:
    // 0x398078: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x398078u;
    SET_GPR_U32(ctx, 31, 0x398080u);
    ctx->pc = 0x39807Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398078u;
    // 0x39807c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x398078u, 0x398080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398080u;
label_398080:
    // 0x398080: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x398080u;
    SET_GPR_U32(ctx, 31, 0x398088u);
    ctx->pc = 0x398084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398080u;
    // 0x398084: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x398080u, 0x398088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398088u;
label_398088:
    // 0x398088: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39808c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x39808cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x398090: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x398090u;
    SET_GPR_U32(ctx, 31, 0x398098u);
    ctx->pc = 0x398094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398090u;
    // 0x398094: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x398090u, 0x398098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398098u;
label_398098:
    // 0x398098: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x398098u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x39809c: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x39809cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3980a0: 0x2463ff50  addiu       $v1, $v1, -0xB0
    ctx->pc = 0x3980a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967120));
    // 0x3980a4: 0xc0e9f6e  jal         func_3A7DB8
    ctx->pc = 0x3980A4u;
    SET_GPR_U32(ctx, 31, 0x3980ACu);
    ctx->pc = 0x3980A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3980A4u;
    // 0x3980a8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A7DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A7DB8u, 0x3980A4u, 0x3980ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3980ACu;
label_3980ac:
    // 0x3980ac: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3980ACu;
    SET_GPR_U32(ctx, 31, 0x3980B4u);
    ctx->pc = 0x3980B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3980ACu;
    // 0x3980b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3980ACu, 0x3980B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3980B4u;
label_3980b4:
    // 0x3980b4: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3980B4u;
    SET_GPR_U32(ctx, 31, 0x3980BCu);
    ctx->pc = 0x3980B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3980B4u;
    // 0x3980b8: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3980B4u, 0x3980BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3980BCu;
label_3980bc:
    // 0x3980bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3980bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3980c0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3980c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x3980c4: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3980C4u;
    SET_GPR_U32(ctx, 31, 0x3980CCu);
    ctx->pc = 0x3980C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3980C4u;
    // 0x3980c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3980C4u, 0x3980CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3980CCu;
label_3980cc:
    // 0x3980cc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3980ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3980d0: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3980d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3980d4: 0x2463f330  addiu       $v1, $v1, -0xCD0
    ctx->pc = 0x3980d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964016));
    // 0x3980d8: 0xc0e9772  jal         func_3A5DC8
    ctx->pc = 0x3980D8u;
    SET_GPR_U32(ctx, 31, 0x3980E0u);
    ctx->pc = 0x3980DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3980D8u;
    // 0x3980dc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5DC8u, 0x3980D8u, 0x3980E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3980E0u;
label_3980e0:
    // 0x3980e0: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3980E0u;
    SET_GPR_U32(ctx, 31, 0x3980E8u);
    ctx->pc = 0x3980E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3980E0u;
    // 0x3980e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3980E0u, 0x3980E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3980E8u;
label_3980e8:
    // 0x3980e8: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3980E8u;
    SET_GPR_U32(ctx, 31, 0x3980F0u);
    ctx->pc = 0x3980ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3980E8u;
    // 0x3980ec: 0x24040094  addiu       $a0, $zero, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3980E8u, 0x3980F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3980F0u;
label_3980f0:
    // 0x3980f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3980f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3980f4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x3980f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x3980f8: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3980F8u;
    SET_GPR_U32(ctx, 31, 0x398100u);
    ctx->pc = 0x3980FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3980F8u;
    // 0x3980fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3980F8u, 0x398100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398100u;
label_398100:
    // 0x398100: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x398100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x398104: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x398104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x398108: 0x246306f8  addiu       $v1, $v1, 0x6F8
    ctx->pc = 0x398108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1784));
    // 0x39810c: 0xc0ea6a6  jal         func_3A9A98
    ctx->pc = 0x39810Cu;
    SET_GPR_U32(ctx, 31, 0x398114u);
    ctx->pc = 0x398110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39810Cu;
    // 0x398110: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9A98u, 0x39810Cu, 0x398114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398114u;
label_398114:
    // 0x398114: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x398114u;
    SET_GPR_U32(ctx, 31, 0x39811Cu);
    ctx->pc = 0x398118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398114u;
    // 0x398118: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x398114u, 0x39811Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39811Cu;
label_39811c:
    // 0x39811c: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x39811Cu;
    SET_GPR_U32(ctx, 31, 0x398124u);
    ctx->pc = 0x398120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39811Cu;
    // 0x398120: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x39811Cu, 0x398124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398124u;
label_398124:
    // 0x398124: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x398128: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x398128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x39812c: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x39812Cu;
    SET_GPR_U32(ctx, 31, 0x398134u);
    ctx->pc = 0x398130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39812Cu;
    // 0x398130: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x39812Cu, 0x398134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398134u;
label_398134:
    // 0x398134: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x398134u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x398138: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x398138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x39813c: 0x2463fd50  addiu       $v1, $v1, -0x2B0
    ctx->pc = 0x39813cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966608));
    // 0x398140: 0xc0e9ec0  jal         func_3A7B00
    ctx->pc = 0x398140u;
    SET_GPR_U32(ctx, 31, 0x398148u);
    ctx->pc = 0x398144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398140u;
    // 0x398144: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A7B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A7B00u, 0x398140u, 0x398148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398148u;
label_398148:
    // 0x398148: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x398148u;
    SET_GPR_U32(ctx, 31, 0x398150u);
    ctx->pc = 0x39814Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398148u;
    // 0x39814c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x398148u, 0x398150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398150u;
label_398150:
    // 0x398150: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x398150u;
    SET_GPR_U32(ctx, 31, 0x398158u);
    ctx->pc = 0x398154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398150u;
    // 0x398154: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x398150u, 0x398158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398158u;
label_398158:
    // 0x398158: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39815c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x39815cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x398160: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x398160u;
    SET_GPR_U32(ctx, 31, 0x398168u);
    ctx->pc = 0x398164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398160u;
    // 0x398164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x398160u, 0x398168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398168u;
label_398168:
    // 0x398168: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x398168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x39816c: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x39816cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x398170: 0x2463f838  addiu       $v1, $v1, -0x7C8
    ctx->pc = 0x398170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965304));
    // 0x398174: 0xc0e9ae4  jal         func_3A6B90
    ctx->pc = 0x398174u;
    SET_GPR_U32(ctx, 31, 0x39817Cu);
    ctx->pc = 0x398178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398174u;
    // 0x398178: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A6B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A6B90u, 0x398174u, 0x39817Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39817Cu;
label_39817c:
    // 0x39817c: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x39817Cu;
    SET_GPR_U32(ctx, 31, 0x398184u);
    ctx->pc = 0x398180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39817Cu;
    // 0x398180: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x39817Cu, 0x398184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398184u;
label_398184:
    // 0x398184: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x398184u;
    SET_GPR_U32(ctx, 31, 0x39818Cu);
    ctx->pc = 0x398188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398184u;
    // 0x398188: 0x240400a4  addiu       $a0, $zero, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x398184u, 0x39818Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39818Cu;
label_39818c:
    // 0x39818c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39818cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x398190: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x398190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x398194: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x398194u;
    SET_GPR_U32(ctx, 31, 0x39819Cu);
    ctx->pc = 0x398198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398194u;
    // 0x398198: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x398194u, 0x39819Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39819Cu;
label_39819c:
    // 0x39819c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x39819cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3981a0: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3981a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3981a4: 0x2463fb18  addiu       $v1, $v1, -0x4E8
    ctx->pc = 0x3981a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966040));
    // 0x3981a8: 0xc0e9cf4  jal         func_3A73D0
    ctx->pc = 0x3981A8u;
    SET_GPR_U32(ctx, 31, 0x3981B0u);
    ctx->pc = 0x3981ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3981A8u;
    // 0x3981ac: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A73D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A73D0u, 0x3981A8u, 0x3981B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3981B0u;
label_3981b0:
    // 0x3981b0: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3981B0u;
    SET_GPR_U32(ctx, 31, 0x3981B8u);
    ctx->pc = 0x3981B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3981B0u;
    // 0x3981b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3981B0u, 0x3981B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3981B8u;
label_3981b8:
    // 0x3981b8: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3981B8u;
    SET_GPR_U32(ctx, 31, 0x3981C0u);
    ctx->pc = 0x3981BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3981B8u;
    // 0x3981bc: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3981B8u, 0x3981C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3981C0u;
label_3981c0:
    // 0x3981c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3981c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3981c4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3981c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3981c8: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3981C8u;
    SET_GPR_U32(ctx, 31, 0x3981D0u);
    ctx->pc = 0x3981CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3981C8u;
    // 0x3981cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3981C8u, 0x3981D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3981D0u;
label_3981d0:
    // 0x3981d0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3981d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3981d4: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3981d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3981d8: 0x24630e28  addiu       $v1, $v1, 0xE28
    ctx->pc = 0x3981d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3624));
    // 0x3981dc: 0xc0eab74  jal         func_3AADD0
    ctx->pc = 0x3981DCu;
    SET_GPR_U32(ctx, 31, 0x3981E4u);
    ctx->pc = 0x3981E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3981DCu;
    // 0x3981e0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AADD0u, 0x3981DCu, 0x3981E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3981E4u;
label_3981e4:
    // 0x3981e4: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3981E4u;
    SET_GPR_U32(ctx, 31, 0x3981ECu);
    ctx->pc = 0x3981E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3981E4u;
    // 0x3981e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3981E4u, 0x3981ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3981ECu;
label_3981ec:
    // 0x3981ec: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3981ECu;
    SET_GPR_U32(ctx, 31, 0x3981F4u);
    ctx->pc = 0x3981F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3981ECu;
    // 0x3981f0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3981ECu, 0x3981F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3981F4u;
label_3981f4:
    // 0x3981f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3981f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3981f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3981f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3981fc: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3981FCu;
    SET_GPR_U32(ctx, 31, 0x398204u);
    ctx->pc = 0x398200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3981FCu;
    // 0x398200: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3981FCu, 0x398204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398204u;
label_398204:
    // 0x398204: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x398204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x398208: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x398208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x39820c: 0x24630a88  addiu       $v1, $v1, 0xA88
    ctx->pc = 0x39820cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2696));
    // 0x398210: 0x2442f0c8  addiu       $v0, $v0, -0xF38
    ctx->pc = 0x398210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963400));
    // 0x398214: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x398214u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x398218: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x398218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39821c: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x39821Cu;
    SET_GPR_U32(ctx, 31, 0x398224u);
    ctx->pc = 0x398220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39821Cu;
    // 0x398220: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x39821Cu, 0x398224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398224u;
label_398224:
    // 0x398224: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x398224u;
    SET_GPR_U32(ctx, 31, 0x39822Cu);
    ctx->pc = 0x398228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398224u;
    // 0x398228: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x398224u, 0x39822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39822Cu;
label_39822c:
    // 0x39822c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39822cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x398230: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x398230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x398234: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x398234u;
    SET_GPR_U32(ctx, 31, 0x39823Cu);
    ctx->pc = 0x398238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398234u;
    // 0x398238: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x398234u, 0x39823Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39823Cu;
label_39823c:
    // 0x39823c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x39823cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x398240: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x398240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x398244: 0x24630860  addiu       $v1, $v1, 0x860
    ctx->pc = 0x398244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2144));
    // 0x398248: 0xc0ea73e  jal         func_3A9CF8
    ctx->pc = 0x398248u;
    SET_GPR_U32(ctx, 31, 0x398250u);
    ctx->pc = 0x39824Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398248u;
    // 0x39824c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9CF8u, 0x398248u, 0x398250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398250u;
label_398250:
    // 0x398250: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x398250u;
    SET_GPR_U32(ctx, 31, 0x398258u);
    ctx->pc = 0x398254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398250u;
    // 0x398254: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x398250u, 0x398258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398258u;
label_398258:
    // 0x398258: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x398258u;
    SET_GPR_U32(ctx, 31, 0x398260u);
    ctx->pc = 0x39825Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398258u;
    // 0x39825c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x398258u, 0x398260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398260u;
label_398260:
    // 0x398260: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398260u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x398264: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x398264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x398268: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x398268u;
    SET_GPR_U32(ctx, 31, 0x398270u);
    ctx->pc = 0x39826Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398268u;
    // 0x39826c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x398268u, 0x398270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398270u;
label_398270:
    // 0x398270: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x398270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x398274: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x398274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x398278: 0x246307a8  addiu       $v1, $v1, 0x7A8
    ctx->pc = 0x398278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1960));
    // 0x39827c: 0xc0ea6e2  jal         func_3A9B88
    ctx->pc = 0x39827Cu;
    SET_GPR_U32(ctx, 31, 0x398284u);
    ctx->pc = 0x398280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39827Cu;
    // 0x398280: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9B88u, 0x39827Cu, 0x398284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398284u;
label_398284:
    // 0x398284: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x398284u;
    SET_GPR_U32(ctx, 31, 0x39828Cu);
    ctx->pc = 0x398288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398284u;
    // 0x398288: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x398284u, 0x39828Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39828Cu;
label_39828c:
    // 0x39828c: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x39828Cu;
    SET_GPR_U32(ctx, 31, 0x398294u);
    ctx->pc = 0x398290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39828Cu;
    // 0x398290: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x39828Cu, 0x398294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398294u;
label_398294:
    // 0x398294: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x398298: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x398298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x39829c: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x39829Cu;
    SET_GPR_U32(ctx, 31, 0x3982A4u);
    ctx->pc = 0x3982A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39829Cu;
    // 0x3982a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x39829Cu, 0x3982A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3982A4u;
label_3982a4:
    // 0x3982a4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3982a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3982a8: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3982a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3982ac: 0x2463fa60  addiu       $v1, $v1, -0x5A0
    ctx->pc = 0x3982acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965856));
    // 0x3982b0: 0xc0e9bbe  jal         func_3A6EF8
    ctx->pc = 0x3982B0u;
    SET_GPR_U32(ctx, 31, 0x3982B8u);
    ctx->pc = 0x3982B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3982B0u;
    // 0x3982b4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A6EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A6EF8u, 0x3982B0u, 0x3982B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3982B8u;
label_3982b8:
    // 0x3982b8: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3982B8u;
    SET_GPR_U32(ctx, 31, 0x3982C0u);
    ctx->pc = 0x3982BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3982B8u;
    // 0x3982bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3982B8u, 0x3982C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3982C0u;
label_3982c0:
    // 0x3982c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3982c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3982c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3982c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3982c8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3982c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3982cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3982ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3982d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3982D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3982D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3982D0u;
        // 0x3982d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3982D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3982D8u;
    // 0x3982d8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x3982d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3982dc: 0x0  nop
    ctx->pc = 0x3982dcu;
    // NOP
}
