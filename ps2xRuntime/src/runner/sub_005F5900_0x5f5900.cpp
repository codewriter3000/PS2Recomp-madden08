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

// Function: sub_005F5900
// Address: 0x5f5900 - 0x5f5b60
void sub_005F5900_0x5f5900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F5900_0x5f5900");
#endif

    switch (ctx->pc) {
        case 0x5f5900u: goto label_5f5900;
        case 0x5f5904u: goto label_5f5904;
        case 0x5f5908u: goto label_5f5908;
        case 0x5f590cu: goto label_5f590c;
        case 0x5f5910u: goto label_5f5910;
        case 0x5f5914u: goto label_5f5914;
        case 0x5f5918u: goto label_5f5918;
        case 0x5f591cu: goto label_5f591c;
        case 0x5f5920u: goto label_5f5920;
        case 0x5f5924u: goto label_5f5924;
        case 0x5f5928u: goto label_5f5928;
        case 0x5f592cu: goto label_5f592c;
        case 0x5f5930u: goto label_5f5930;
        case 0x5f5934u: goto label_5f5934;
        case 0x5f5938u: goto label_5f5938;
        case 0x5f593cu: goto label_5f593c;
        case 0x5f5940u: goto label_5f5940;
        case 0x5f5944u: goto label_5f5944;
        case 0x5f5948u: goto label_5f5948;
        case 0x5f594cu: goto label_5f594c;
        case 0x5f5950u: goto label_5f5950;
        case 0x5f5954u: goto label_5f5954;
        case 0x5f5958u: goto label_5f5958;
        case 0x5f595cu: goto label_5f595c;
        case 0x5f5960u: goto label_5f5960;
        case 0x5f5964u: goto label_5f5964;
        case 0x5f5968u: goto label_5f5968;
        case 0x5f596cu: goto label_5f596c;
        case 0x5f5970u: goto label_5f5970;
        case 0x5f5974u: goto label_5f5974;
        case 0x5f5978u: goto label_5f5978;
        case 0x5f597cu: goto label_5f597c;
        case 0x5f5980u: goto label_5f5980;
        case 0x5f5984u: goto label_5f5984;
        case 0x5f5988u: goto label_5f5988;
        case 0x5f598cu: goto label_5f598c;
        case 0x5f5990u: goto label_5f5990;
        case 0x5f5994u: goto label_5f5994;
        case 0x5f5998u: goto label_5f5998;
        case 0x5f599cu: goto label_5f599c;
        case 0x5f59a0u: goto label_5f59a0;
        case 0x5f59a4u: goto label_5f59a4;
        case 0x5f59a8u: goto label_5f59a8;
        case 0x5f59acu: goto label_5f59ac;
        case 0x5f59b0u: goto label_5f59b0;
        case 0x5f59b4u: goto label_5f59b4;
        case 0x5f59b8u: goto label_5f59b8;
        case 0x5f59bcu: goto label_5f59bc;
        case 0x5f59c0u: goto label_5f59c0;
        case 0x5f59c4u: goto label_5f59c4;
        case 0x5f59c8u: goto label_5f59c8;
        case 0x5f59ccu: goto label_5f59cc;
        case 0x5f59d0u: goto label_5f59d0;
        case 0x5f59d4u: goto label_5f59d4;
        case 0x5f59d8u: goto label_5f59d8;
        case 0x5f59dcu: goto label_5f59dc;
        case 0x5f59e0u: goto label_5f59e0;
        case 0x5f59e4u: goto label_5f59e4;
        case 0x5f59e8u: goto label_5f59e8;
        case 0x5f59ecu: goto label_5f59ec;
        case 0x5f59f0u: goto label_5f59f0;
        case 0x5f59f4u: goto label_5f59f4;
        case 0x5f59f8u: goto label_5f59f8;
        case 0x5f59fcu: goto label_5f59fc;
        case 0x5f5a00u: goto label_5f5a00;
        case 0x5f5a04u: goto label_5f5a04;
        case 0x5f5a08u: goto label_5f5a08;
        case 0x5f5a0cu: goto label_5f5a0c;
        case 0x5f5a10u: goto label_5f5a10;
        case 0x5f5a14u: goto label_5f5a14;
        case 0x5f5a18u: goto label_5f5a18;
        case 0x5f5a1cu: goto label_5f5a1c;
        case 0x5f5a20u: goto label_5f5a20;
        case 0x5f5a24u: goto label_5f5a24;
        case 0x5f5a28u: goto label_5f5a28;
        case 0x5f5a2cu: goto label_5f5a2c;
        case 0x5f5a30u: goto label_5f5a30;
        case 0x5f5a34u: goto label_5f5a34;
        case 0x5f5a38u: goto label_5f5a38;
        case 0x5f5a3cu: goto label_5f5a3c;
        case 0x5f5a40u: goto label_5f5a40;
        case 0x5f5a44u: goto label_5f5a44;
        case 0x5f5a48u: goto label_5f5a48;
        case 0x5f5a4cu: goto label_5f5a4c;
        case 0x5f5a50u: goto label_5f5a50;
        case 0x5f5a54u: goto label_5f5a54;
        case 0x5f5a58u: goto label_5f5a58;
        case 0x5f5a5cu: goto label_5f5a5c;
        case 0x5f5a60u: goto label_5f5a60;
        case 0x5f5a64u: goto label_5f5a64;
        case 0x5f5a68u: goto label_5f5a68;
        case 0x5f5a6cu: goto label_5f5a6c;
        case 0x5f5a70u: goto label_5f5a70;
        case 0x5f5a74u: goto label_5f5a74;
        case 0x5f5a78u: goto label_5f5a78;
        case 0x5f5a7cu: goto label_5f5a7c;
        case 0x5f5a80u: goto label_5f5a80;
        case 0x5f5a84u: goto label_5f5a84;
        case 0x5f5a88u: goto label_5f5a88;
        case 0x5f5a8cu: goto label_5f5a8c;
        case 0x5f5a90u: goto label_5f5a90;
        case 0x5f5a94u: goto label_5f5a94;
        case 0x5f5a98u: goto label_5f5a98;
        case 0x5f5a9cu: goto label_5f5a9c;
        case 0x5f5aa0u: goto label_5f5aa0;
        case 0x5f5aa4u: goto label_5f5aa4;
        case 0x5f5aa8u: goto label_5f5aa8;
        case 0x5f5aacu: goto label_5f5aac;
        case 0x5f5ab0u: goto label_5f5ab0;
        case 0x5f5ab4u: goto label_5f5ab4;
        case 0x5f5ab8u: goto label_5f5ab8;
        case 0x5f5abcu: goto label_5f5abc;
        case 0x5f5ac0u: goto label_5f5ac0;
        case 0x5f5ac4u: goto label_5f5ac4;
        case 0x5f5ac8u: goto label_5f5ac8;
        case 0x5f5accu: goto label_5f5acc;
        case 0x5f5ad0u: goto label_5f5ad0;
        case 0x5f5ad4u: goto label_5f5ad4;
        case 0x5f5ad8u: goto label_5f5ad8;
        case 0x5f5adcu: goto label_5f5adc;
        case 0x5f5ae0u: goto label_5f5ae0;
        case 0x5f5ae4u: goto label_5f5ae4;
        case 0x5f5ae8u: goto label_5f5ae8;
        case 0x5f5aecu: goto label_5f5aec;
        case 0x5f5af0u: goto label_5f5af0;
        case 0x5f5af4u: goto label_5f5af4;
        case 0x5f5af8u: goto label_5f5af8;
        case 0x5f5afcu: goto label_5f5afc;
        case 0x5f5b00u: goto label_5f5b00;
        case 0x5f5b04u: goto label_5f5b04;
        case 0x5f5b08u: goto label_5f5b08;
        case 0x5f5b0cu: goto label_5f5b0c;
        case 0x5f5b10u: goto label_5f5b10;
        case 0x5f5b14u: goto label_5f5b14;
        case 0x5f5b18u: goto label_5f5b18;
        case 0x5f5b1cu: goto label_5f5b1c;
        case 0x5f5b20u: goto label_5f5b20;
        case 0x5f5b24u: goto label_5f5b24;
        case 0x5f5b28u: goto label_5f5b28;
        case 0x5f5b2cu: goto label_5f5b2c;
        case 0x5f5b30u: goto label_5f5b30;
        case 0x5f5b34u: goto label_5f5b34;
        case 0x5f5b38u: goto label_5f5b38;
        case 0x5f5b3cu: goto label_5f5b3c;
        case 0x5f5b40u: goto label_5f5b40;
        case 0x5f5b44u: goto label_5f5b44;
        case 0x5f5b48u: goto label_5f5b48;
        case 0x5f5b4cu: goto label_5f5b4c;
        case 0x5f5b50u: goto label_5f5b50;
        case 0x5f5b54u: goto label_5f5b54;
        case 0x5f5b58u: goto label_5f5b58;
        case 0x5f5b5cu: goto label_5f5b5c;
        default: break;
    }

    ctx->pc = 0x5f5900u;

label_5f5900:
    // 0x5f5900: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5f5900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_5f5904:
    // 0x5f5904: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f5904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5f5908:
    // 0x5f5908: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5f5908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_5f590c:
    // 0x5f590c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5f590cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5f5910:
    // 0x5f5910: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5f5910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_5f5914:
    // 0x5f5914: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f5914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5f5918:
    // 0x5f5918: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5f5918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_5f591c:
    // 0x5f591c: 0x2442f5e8  addiu       $v0, $v0, -0xA18
    ctx->pc = 0x5f591cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964712));
label_5f5920:
    // 0x5f5920: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5f5920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_5f5924:
    // 0x5f5924: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5f5924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_5f5928:
    // 0x5f5928: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5f5928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_5f592c:
    // 0x5f592c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f592cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5f5930:
    // 0x5f5930: 0x2615001c  addiu       $s5, $s0, 0x1C
    ctx->pc = 0x5f5930u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_5f5934:
    // 0x5f5934: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x5f5934u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_5f5938:
    // 0x5f5938: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x5f5938u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_5f593c:
    // 0x5f593c: 0xa2000028  sb          $zero, 0x28($s0)
    ctx->pc = 0x5f593cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 0));
label_5f5940:
    // 0x5f5940: 0xa2000029  sb          $zero, 0x29($s0)
    ctx->pc = 0x5f5940u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 41), (uint8_t)GPR_U32(ctx, 0));
label_5f5944:
    // 0x5f5944: 0xa200002a  sb          $zero, 0x2A($s0)
    ctx->pc = 0x5f5944u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 42), (uint8_t)GPR_U32(ctx, 0));
label_5f5948:
    // 0x5f5948: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x5f5948u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_5f594c:
    // 0x5f594c: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x5f594cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_5f5950:
    // 0x5f5950: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x5f5950u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
label_5f5954:
    // 0x5f5954: 0xae050014  sw          $a1, 0x14($s0)
    ctx->pc = 0x5f5954u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 5));
label_5f5958:
    // 0x5f5958: 0xc17e69a  jal         func_5F9A68
label_5f595c:
    if (ctx->pc == 0x5F595Cu) {
        ctx->pc = 0x5F595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5958u;
        // 0x5f595c: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5960u;
        goto label_5f5960;
    }
    ctx->pc = 0x5F5958u;
    SET_GPR_U32(ctx, 31, 0x5F5960u);
    ctx->pc = 0x5F595Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5958u;
    // 0x5f595c: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9A68u, 0x5F5958u, 0x5F5960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5960u;
label_5f5960:
    // 0x5f5960: 0xc17e68e  jal         func_5F9A38
label_5f5964:
    if (ctx->pc == 0x5F5964u) {
        ctx->pc = 0x5F5964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5960u;
        // 0x5f5964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5968u;
        goto label_5f5968;
    }
    ctx->pc = 0x5F5960u;
    SET_GPR_U32(ctx, 31, 0x5F5968u);
    ctx->pc = 0x5F5964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5960u;
    // 0x5f5964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9A38u, 0x5F5960u, 0x5F5968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5968u;
label_5f5968:
    // 0x5f5968: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f5968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5f596c:
    // 0x5f596c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x5f596cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_5f5970:
    // 0x5f5970: 0x2442f588  addiu       $v0, $v0, -0xA78
    ctx->pc = 0x5f5970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964616));
label_5f5974:
    // 0x5f5974: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f5974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f5978:
    // 0x5f5978: 0xc1f2012  jal         func_7C8048
label_5f597c:
    if (ctx->pc == 0x5F597Cu) {
        ctx->pc = 0x5F597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5978u;
        // 0x5f597c: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5980u;
        goto label_5f5980;
    }
    ctx->pc = 0x5F5978u;
    SET_GPR_U32(ctx, 31, 0x5F5980u);
    ctx->pc = 0x5F597Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5978u;
    // 0x5f597c: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5F5978u, 0x5F5980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5980u;
label_5f5980:
    // 0x5f5980: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5f5980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
label_5f5984:
    // 0x5f5984: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5f5984u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5f5988:
    // 0x5f5988: 0x2463f348  addiu       $v1, $v1, -0xCB8
    ctx->pc = 0x5f5988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964040));
label_5f598c:
    // 0x5f598c: 0x2404018c  addiu       $a0, $zero, 0x18C
    ctx->pc = 0x5f598cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 396));
label_5f5990:
    // 0x5f5990: 0xae830004  sw          $v1, 0x4($s4)
    ctx->pc = 0x5f5990u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
label_5f5994:
    // 0x5f5994: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f5994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f5998:
    // 0x5f5998: 0xc1f2012  jal         func_7C8048
label_5f599c:
    if (ctx->pc == 0x5F599Cu) {
        ctx->pc = 0x5F599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5998u;
        // 0x5f599c: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F59A0u;
        goto label_5f59a0;
    }
    ctx->pc = 0x5F5998u;
    SET_GPR_U32(ctx, 31, 0x5F59A0u);
    ctx->pc = 0x5F599Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5998u;
    // 0x5f599c: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5F5998u, 0x5F59A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F59A0u;
label_5f59a0:
    // 0x5f59a0: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5f59a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
label_5f59a4:
    // 0x5f59a4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5f59a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5f59a8:
    // 0x5f59a8: 0x2463f308  addiu       $v1, $v1, -0xCF8
    ctx->pc = 0x5f59a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963976));
label_5f59ac:
    // 0x5f59ac: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x5f59acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_5f59b0:
    // 0x5f59b0: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x5f59b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
label_5f59b4:
    // 0x5f59b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f59b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f59b8:
    // 0x5f59b8: 0xc1f2012  jal         func_7C8048
label_5f59bc:
    if (ctx->pc == 0x5F59BCu) {
        ctx->pc = 0x5F59BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F59B8u;
        // 0x5f59bc: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F59C0u;
        goto label_5f59c0;
    }
    ctx->pc = 0x5F59B8u;
    SET_GPR_U32(ctx, 31, 0x5F59C0u);
    ctx->pc = 0x5F59BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F59B8u;
    // 0x5f59bc: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5F59B8u, 0x5F59C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F59C0u;
label_5f59c0:
    // 0x5f59c0: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5f59c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
label_5f59c4:
    // 0x5f59c4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5f59c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5f59c8:
    // 0x5f59c8: 0x2463f2c8  addiu       $v1, $v1, -0xD38
    ctx->pc = 0x5f59c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963912));
label_5f59cc:
    // 0x5f59cc: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x5f59ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_5f59d0:
    // 0x5f59d0: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x5f59d0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
label_5f59d4:
    // 0x5f59d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f59d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f59d8:
    // 0x5f59d8: 0xc1f2012  jal         func_7C8048
label_5f59dc:
    if (ctx->pc == 0x5F59DCu) {
        ctx->pc = 0x5F59DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F59D8u;
        // 0x5f59dc: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F59E0u;
        goto label_5f59e0;
    }
    ctx->pc = 0x5F59D8u;
    SET_GPR_U32(ctx, 31, 0x5F59E0u);
    ctx->pc = 0x5F59DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F59D8u;
    // 0x5f59dc: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5F59D8u, 0x5F59E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F59E0u;
label_5f59e0:
    // 0x5f59e0: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5f59e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
label_5f59e4:
    // 0x5f59e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5f59e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5f59e8:
    // 0x5f59e8: 0x2463f288  addiu       $v1, $v1, -0xD78
    ctx->pc = 0x5f59e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963848));
label_5f59ec:
    // 0x5f59ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f59ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5f59f0:
    // 0x5f59f0: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x5f59f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_5f59f4:
    // 0x5f59f4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5f59f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_5f59f8:
    // 0x5f59f8: 0xc17d4a0  jal         func_5F5280
label_5f59fc:
    if (ctx->pc == 0x5F59FCu) {
        ctx->pc = 0x5F59FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F59F8u;
        // 0x5f59fc: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5A00u;
        goto label_5f5a00;
    }
    ctx->pc = 0x5F59F8u;
    SET_GPR_U32(ctx, 31, 0x5F5A00u);
    ctx->pc = 0x5F59FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F59F8u;
    // 0x5f59fc: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F5280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F5280u, 0x5F59F8u, 0x5F5A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5A00u;
label_5f5a00:
    // 0x5f5a00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f5a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5f5a04:
    // 0x5f5a04: 0xc17d4a2  jal         func_5F5288
label_5f5a08:
    if (ctx->pc == 0x5F5A08u) {
        ctx->pc = 0x5F5A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5A04u;
        // 0x5f5a08: 0x2605002c  addiu       $a1, $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5A0Cu;
        goto label_5f5a0c;
    }
    ctx->pc = 0x5F5A04u;
    SET_GPR_U32(ctx, 31, 0x5F5A0Cu);
    ctx->pc = 0x5F5A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5A04u;
    // 0x5f5a08: 0x2605002c  addiu       $a1, $s0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F5288u, 0x5F5A04u, 0x5F5A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5A0Cu;
label_5f5a0c:
    // 0x5f5a0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f5a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5f5a10:
    // 0x5f5a10: 0xc17d4a4  jal         func_5F5290
label_5f5a14:
    if (ctx->pc == 0x5F5A14u) {
        ctx->pc = 0x5F5A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5A10u;
        // 0x5f5a14: 0x26050030  addiu       $a1, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5A18u;
        goto label_5f5a18;
    }
    ctx->pc = 0x5F5A10u;
    SET_GPR_U32(ctx, 31, 0x5F5A18u);
    ctx->pc = 0x5F5A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5A10u;
    // 0x5f5a14: 0x26050030  addiu       $a1, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F5290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F5290u, 0x5F5A10u, 0x5F5A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5A18u;
label_5f5a18:
    // 0x5f5a18: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5f5a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_5f5a1c:
    // 0x5f5a1c: 0xc17d63a  jal         func_5F58E8
label_5f5a20:
    if (ctx->pc == 0x5F5A20u) {
        ctx->pc = 0x5F5A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5A1Cu;
        // 0x5f5a20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5A24u;
        goto label_5f5a24;
    }
    ctx->pc = 0x5F5A1Cu;
    SET_GPR_U32(ctx, 31, 0x5F5A24u);
    ctx->pc = 0x5F5A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5A1Cu;
    // 0x5f5a20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F58E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F58E8u, 0x5F5A1Cu, 0x5F5A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5A24u;
label_5f5a24:
    // 0x5f5a24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5f5a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5f5a28:
    // 0x5f5a28: 0xc17d63c  jal         func_5F58F0
label_5f5a2c:
    if (ctx->pc == 0x5F5A2Cu) {
        ctx->pc = 0x5F5A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5A28u;
        // 0x5f5a2c: 0x26050018  addiu       $a1, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5A30u;
        goto label_5f5a30;
    }
    ctx->pc = 0x5F5A28u;
    SET_GPR_U32(ctx, 31, 0x5F5A30u);
    ctx->pc = 0x5F5A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5A28u;
    // 0x5f5a2c: 0x26050018  addiu       $a1, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F58F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F58F0u, 0x5F5A28u, 0x5F5A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5A30u;
label_5f5a30:
    // 0x5f5a30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5f5a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5f5a34:
    // 0x5f5a34: 0xc17d63e  jal         func_5F58F8
label_5f5a38:
    if (ctx->pc == 0x5F5A38u) {
        ctx->pc = 0x5F5A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5A34u;
        // 0x5f5a38: 0x26050029  addiu       $a1, $s0, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 41));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5A3Cu;
        goto label_5f5a3c;
    }
    ctx->pc = 0x5F5A34u;
    SET_GPR_U32(ctx, 31, 0x5F5A3Cu);
    ctx->pc = 0x5F5A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5A34u;
    // 0x5f5a38: 0x26050029  addiu       $a1, $s0, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F58F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F58F8u, 0x5F5A34u, 0x5F5A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5A3Cu;
label_5f5a3c:
    // 0x5f5a3c: 0xae140000  sw          $s4, 0x0($s0)
    ctx->pc = 0x5f5a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 20));
label_5f5a40:
    // 0x5f5a40: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5f5a40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5f5a44:
    // 0x5f5a44: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x5f5a44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_5f5a48:
    // 0x5f5a48: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x5f5a48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_5f5a4c:
    // 0x5f5a4c: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x5f5a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_5f5a50:
    // 0x5f5a50: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5f5a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5f5a54:
    // 0x5f5a54: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5f5a54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5f5a58:
    // 0x5f5a58: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5f5a58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5f5a5c:
    // 0x5f5a5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5f5a5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5f5a60:
    // 0x5f5a60: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5f5a60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5f5a64:
    // 0x5f5a64: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5f5a64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5f5a68:
    // 0x5f5a68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f5a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5f5a6c:
    // 0x5f5a6c: 0x3e00008  jr          $ra
label_5f5a70:
    if (ctx->pc == 0x5F5A70u) {
        ctx->pc = 0x5F5A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5A6Cu;
        // 0x5f5a70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5A74u;
        goto label_5f5a74;
    }
    ctx->pc = 0x5F5A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F5A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5A6Cu;
        // 0x5f5a70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F5A74u;
label_5f5a74:
    // 0x5f5a74: 0x0  nop
    ctx->pc = 0x5f5a74u;
    // NOP
label_5f5a78:
    // 0x5f5a78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5f5a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_5f5a7c:
    // 0x5f5a7c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f5a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5f5a80:
    // 0x5f5a80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5f5a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_5f5a84:
    // 0x5f5a84: 0x2442f588  addiu       $v0, $v0, -0xA78
    ctx->pc = 0x5f5a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964616));
label_5f5a88:
    // 0x5f5a88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5f5a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_5f5a8c:
    // 0x5f5a8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f5a8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5f5a90:
    // 0x5f5a90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f5a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5f5a94:
    // 0x5f5a94: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x5f5a94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_5f5a98:
    // 0x5f5a98: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x5f5a98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_5f5a9c:
    // 0x5f5a9c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_5f5aa0:
    if (ctx->pc == 0x5F5AA0u) {
        ctx->pc = 0x5F5AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5A9Cu;
        // 0x5f5aa0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5AA4u;
        goto label_5f5aa4;
    }
    ctx->pc = 0x5F5A9Cu;
    {
        const bool branch_taken_0x5f5a9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5A9Cu;
        // 0x5f5aa0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5a9c) {
            ctx->pc = 0x5F5ABCu;
            goto label_5f5abc;
        }
    }
    ctx->pc = 0x5F5AA4u;
label_5f5aa4:
    // 0x5f5aa4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5f5aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5f5aa8:
    // 0x5f5aa8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f5aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5f5aac:
    // 0x5f5aac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5f5aacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5f5ab0:
    // 0x5f5ab0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5f5ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5f5ab4:
    // 0x5f5ab4: 0x60f809  jalr        $v1
label_5f5ab8:
    if (ctx->pc == 0x5F5AB8u) {
        ctx->pc = 0x5F5AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5AB4u;
        // 0x5f5ab8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5ABCu;
        goto label_5f5abc;
    }
    ctx->pc = 0x5F5AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5F5ABCu);
        ctx->pc = 0x5F5AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5AB4u;
        // 0x5f5ab8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5AB4u, 0x5F5ABCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5F5ABCu;
label_5f5abc:
    // 0x5f5abc: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x5f5abcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_5f5ac0:
    // 0x5f5ac0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_5f5ac4:
    if (ctx->pc == 0x5F5AC4u) {
        ctx->pc = 0x5F5AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5AC0u;
        // 0x5f5ac4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5AC8u;
        goto label_5f5ac8;
    }
    ctx->pc = 0x5F5AC0u;
    {
        const bool branch_taken_0x5f5ac0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5AC0u;
        // 0x5f5ac4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5ac0) {
            ctx->pc = 0x5F5ADCu;
            goto label_5f5adc;
        }
    }
    ctx->pc = 0x5F5AC8u;
label_5f5ac8:
    // 0x5f5ac8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5f5ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5f5acc:
    // 0x5f5acc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5f5accu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5f5ad0:
    // 0x5f5ad0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5f5ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5f5ad4:
    // 0x5f5ad4: 0x60f809  jalr        $v1
label_5f5ad8:
    if (ctx->pc == 0x5F5AD8u) {
        ctx->pc = 0x5F5AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5AD4u;
        // 0x5f5ad8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5ADCu;
        goto label_5f5adc;
    }
    ctx->pc = 0x5F5AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5F5ADCu);
        ctx->pc = 0x5F5AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5AD4u;
        // 0x5f5ad8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5AD4u, 0x5F5ADCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5F5ADCu;
label_5f5adc:
    // 0x5f5adc: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x5f5adcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5f5ae0:
    // 0x5f5ae0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_5f5ae4:
    if (ctx->pc == 0x5F5AE4u) {
        ctx->pc = 0x5F5AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5AE0u;
        // 0x5f5ae4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5AE8u;
        goto label_5f5ae8;
    }
    ctx->pc = 0x5F5AE0u;
    {
        const bool branch_taken_0x5f5ae0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5AE0u;
        // 0x5f5ae4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5ae0) {
            ctx->pc = 0x5F5AFCu;
            goto label_5f5afc;
        }
    }
    ctx->pc = 0x5F5AE8u;
label_5f5ae8:
    // 0x5f5ae8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5f5ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5f5aec:
    // 0x5f5aec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5f5aecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5f5af0:
    // 0x5f5af0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5f5af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5f5af4:
    // 0x5f5af4: 0x60f809  jalr        $v1
label_5f5af8:
    if (ctx->pc == 0x5F5AF8u) {
        ctx->pc = 0x5F5AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5AF4u;
        // 0x5f5af8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5AFCu;
        goto label_5f5afc;
    }
    ctx->pc = 0x5F5AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5F5AFCu);
        ctx->pc = 0x5F5AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5AF4u;
        // 0x5f5af8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5AF4u, 0x5F5AFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5F5AFCu;
label_5f5afc:
    // 0x5f5afc: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x5f5afcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5f5b00:
    // 0x5f5b00: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_5f5b04:
    if (ctx->pc == 0x5F5B04u) {
        ctx->pc = 0x5F5B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5B00u;
        // 0x5f5b04: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5B08u;
        goto label_5f5b08;
    }
    ctx->pc = 0x5F5B00u;
    {
        const bool branch_taken_0x5f5b00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5B00u;
        // 0x5f5b04: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5b00) {
            ctx->pc = 0x5F5B1Cu;
            goto label_5f5b1c;
        }
    }
    ctx->pc = 0x5F5B08u;
label_5f5b08:
    // 0x5f5b08: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5f5b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5f5b0c:
    // 0x5f5b0c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5f5b0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5f5b10:
    // 0x5f5b10: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5f5b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5f5b14:
    // 0x5f5b14: 0x60f809  jalr        $v1
label_5f5b18:
    if (ctx->pc == 0x5F5B18u) {
        ctx->pc = 0x5F5B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5B14u;
        // 0x5f5b18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5B1Cu;
        goto label_5f5b1c;
    }
    ctx->pc = 0x5F5B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5F5B1Cu);
        ctx->pc = 0x5F5B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5B14u;
        // 0x5f5b18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5B14u, 0x5F5B1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5F5B1Cu;
label_5f5b1c:
    // 0x5f5b1c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f5b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5f5b20:
    // 0x5f5b20: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x5f5b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_5f5b24:
    // 0x5f5b24: 0x2442f5e8  addiu       $v0, $v0, -0xA18
    ctx->pc = 0x5f5b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964712));
label_5f5b28:
    // 0x5f5b28: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x5f5b28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_5f5b2c:
    // 0x5f5b2c: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x5f5b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_5f5b30:
    // 0x5f5b30: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x5f5b30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_5f5b34:
    // 0x5f5b34: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x5f5b34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_5f5b38:
    // 0x5f5b38: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_5f5b3c:
    if (ctx->pc == 0x5F5B3Cu) {
        ctx->pc = 0x5F5B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5B38u;
        // 0x5f5b3c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5B40u;
        goto label_5f5b40;
    }
    ctx->pc = 0x5F5B38u;
    {
        const bool branch_taken_0x5f5b38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5B38u;
        // 0x5f5b3c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5b38) {
            ctx->pc = 0x5F5B48u;
            goto label_5f5b48;
        }
    }
    ctx->pc = 0x5F5B40u;
label_5f5b40:
    // 0x5f5b40: 0xc1f203e  jal         func_7C80F8
label_5f5b44:
    if (ctx->pc == 0x5F5B44u) {
        ctx->pc = 0x5F5B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5B40u;
        // 0x5f5b44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5B48u;
        goto label_5f5b48;
    }
    ctx->pc = 0x5F5B40u;
    SET_GPR_U32(ctx, 31, 0x5F5B48u);
    ctx->pc = 0x5F5B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5B40u;
    // 0x5f5b44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F5B40u, 0x5F5B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5B48u;
label_5f5b48:
    // 0x5f5b48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5f5b48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5f5b4c:
    // 0x5f5b4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5f5b4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5f5b50:
    // 0x5f5b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f5b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5f5b54:
    // 0x5f5b54: 0x3e00008  jr          $ra
label_5f5b58:
    if (ctx->pc == 0x5F5B58u) {
        ctx->pc = 0x5F5B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5B54u;
        // 0x5f5b58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5B5Cu;
        goto label_5f5b5c;
    }
    ctx->pc = 0x5F5B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F5B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5B54u;
        // 0x5f5b58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F5B5Cu;
label_5f5b5c:
    // 0x5f5b5c: 0x0  nop
    ctx->pc = 0x5f5b5cu;
    // NOP
}
