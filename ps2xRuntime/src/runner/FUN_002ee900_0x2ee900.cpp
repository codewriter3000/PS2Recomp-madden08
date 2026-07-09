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

// Function: FUN_002ee900
// Address: 0x2ee900 - 0x2eeaf8
void FUN_002ee900_0x2ee900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ee900_0x2ee900");
#endif

    switch (ctx->pc) {
        case 0x2ee900u: goto label_2ee900;
        case 0x2ee904u: goto label_2ee904;
        case 0x2ee908u: goto label_2ee908;
        case 0x2ee90cu: goto label_2ee90c;
        case 0x2ee910u: goto label_2ee910;
        case 0x2ee914u: goto label_2ee914;
        case 0x2ee918u: goto label_2ee918;
        case 0x2ee91cu: goto label_2ee91c;
        case 0x2ee920u: goto label_2ee920;
        case 0x2ee924u: goto label_2ee924;
        case 0x2ee928u: goto label_2ee928;
        case 0x2ee92cu: goto label_2ee92c;
        case 0x2ee930u: goto label_2ee930;
        case 0x2ee934u: goto label_2ee934;
        case 0x2ee938u: goto label_2ee938;
        case 0x2ee93cu: goto label_2ee93c;
        case 0x2ee940u: goto label_2ee940;
        case 0x2ee944u: goto label_2ee944;
        case 0x2ee948u: goto label_2ee948;
        case 0x2ee94cu: goto label_2ee94c;
        case 0x2ee950u: goto label_2ee950;
        case 0x2ee954u: goto label_2ee954;
        case 0x2ee958u: goto label_2ee958;
        case 0x2ee95cu: goto label_2ee95c;
        case 0x2ee960u: goto label_2ee960;
        case 0x2ee964u: goto label_2ee964;
        case 0x2ee968u: goto label_2ee968;
        case 0x2ee96cu: goto label_2ee96c;
        case 0x2ee970u: goto label_2ee970;
        case 0x2ee974u: goto label_2ee974;
        case 0x2ee978u: goto label_2ee978;
        case 0x2ee97cu: goto label_2ee97c;
        case 0x2ee980u: goto label_2ee980;
        case 0x2ee984u: goto label_2ee984;
        case 0x2ee988u: goto label_2ee988;
        case 0x2ee98cu: goto label_2ee98c;
        case 0x2ee990u: goto label_2ee990;
        case 0x2ee994u: goto label_2ee994;
        case 0x2ee998u: goto label_2ee998;
        case 0x2ee99cu: goto label_2ee99c;
        case 0x2ee9a0u: goto label_2ee9a0;
        case 0x2ee9a4u: goto label_2ee9a4;
        case 0x2ee9a8u: goto label_2ee9a8;
        case 0x2ee9acu: goto label_2ee9ac;
        case 0x2ee9b0u: goto label_2ee9b0;
        case 0x2ee9b4u: goto label_2ee9b4;
        case 0x2ee9b8u: goto label_2ee9b8;
        case 0x2ee9bcu: goto label_2ee9bc;
        case 0x2ee9c0u: goto label_2ee9c0;
        case 0x2ee9c4u: goto label_2ee9c4;
        case 0x2ee9c8u: goto label_2ee9c8;
        case 0x2ee9ccu: goto label_2ee9cc;
        case 0x2ee9d0u: goto label_2ee9d0;
        case 0x2ee9d4u: goto label_2ee9d4;
        case 0x2ee9d8u: goto label_2ee9d8;
        case 0x2ee9dcu: goto label_2ee9dc;
        case 0x2ee9e0u: goto label_2ee9e0;
        case 0x2ee9e4u: goto label_2ee9e4;
        case 0x2ee9e8u: goto label_2ee9e8;
        case 0x2ee9ecu: goto label_2ee9ec;
        case 0x2ee9f0u: goto label_2ee9f0;
        case 0x2ee9f4u: goto label_2ee9f4;
        case 0x2ee9f8u: goto label_2ee9f8;
        case 0x2ee9fcu: goto label_2ee9fc;
        case 0x2eea00u: goto label_2eea00;
        case 0x2eea04u: goto label_2eea04;
        case 0x2eea08u: goto label_2eea08;
        case 0x2eea0cu: goto label_2eea0c;
        case 0x2eea10u: goto label_2eea10;
        case 0x2eea14u: goto label_2eea14;
        case 0x2eea18u: goto label_2eea18;
        case 0x2eea1cu: goto label_2eea1c;
        case 0x2eea20u: goto label_2eea20;
        case 0x2eea24u: goto label_2eea24;
        case 0x2eea28u: goto label_2eea28;
        case 0x2eea2cu: goto label_2eea2c;
        case 0x2eea30u: goto label_2eea30;
        case 0x2eea34u: goto label_2eea34;
        case 0x2eea38u: goto label_2eea38;
        case 0x2eea3cu: goto label_2eea3c;
        case 0x2eea40u: goto label_2eea40;
        case 0x2eea44u: goto label_2eea44;
        case 0x2eea48u: goto label_2eea48;
        case 0x2eea4cu: goto label_2eea4c;
        case 0x2eea50u: goto label_2eea50;
        case 0x2eea54u: goto label_2eea54;
        case 0x2eea58u: goto label_2eea58;
        case 0x2eea5cu: goto label_2eea5c;
        case 0x2eea60u: goto label_2eea60;
        case 0x2eea64u: goto label_2eea64;
        case 0x2eea68u: goto label_2eea68;
        case 0x2eea6cu: goto label_2eea6c;
        case 0x2eea70u: goto label_2eea70;
        case 0x2eea74u: goto label_2eea74;
        case 0x2eea78u: goto label_2eea78;
        case 0x2eea7cu: goto label_2eea7c;
        case 0x2eea80u: goto label_2eea80;
        case 0x2eea84u: goto label_2eea84;
        case 0x2eea88u: goto label_2eea88;
        case 0x2eea8cu: goto label_2eea8c;
        case 0x2eea90u: goto label_2eea90;
        case 0x2eea94u: goto label_2eea94;
        case 0x2eea98u: goto label_2eea98;
        case 0x2eea9cu: goto label_2eea9c;
        case 0x2eeaa0u: goto label_2eeaa0;
        case 0x2eeaa4u: goto label_2eeaa4;
        case 0x2eeaa8u: goto label_2eeaa8;
        case 0x2eeaacu: goto label_2eeaac;
        case 0x2eeab0u: goto label_2eeab0;
        case 0x2eeab4u: goto label_2eeab4;
        case 0x2eeab8u: goto label_2eeab8;
        case 0x2eeabcu: goto label_2eeabc;
        case 0x2eeac0u: goto label_2eeac0;
        case 0x2eeac4u: goto label_2eeac4;
        case 0x2eeac8u: goto label_2eeac8;
        case 0x2eeaccu: goto label_2eeacc;
        case 0x2eead0u: goto label_2eead0;
        case 0x2eead4u: goto label_2eead4;
        case 0x2eead8u: goto label_2eead8;
        case 0x2eeadcu: goto label_2eeadc;
        case 0x2eeae0u: goto label_2eeae0;
        case 0x2eeae4u: goto label_2eeae4;
        case 0x2eeae8u: goto label_2eeae8;
        case 0x2eeaecu: goto label_2eeaec;
        case 0x2eeaf0u: goto label_2eeaf0;
        case 0x2eeaf4u: goto label_2eeaf4;
        default: break;
    }

    ctx->pc = 0x2ee900u;

label_2ee900:
    // 0x2ee900: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2ee900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2ee904:
    // 0x2ee904: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x2ee904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_2ee908:
    // 0x2ee908: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2ee908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_2ee90c:
    // 0x2ee90c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ee90cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ee910:
    // 0x2ee910: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2ee910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_2ee914:
    // 0x2ee914: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2ee914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_2ee918:
    // 0x2ee918: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2ee918u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2ee91c:
    // 0x2ee91c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x2ee91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_2ee920:
    // 0x2ee920: 0x26440018  addiu       $a0, $s2, 0x18
    ctx->pc = 0x2ee920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
label_2ee924:
    // 0x2ee924: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2ee924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_2ee928:
    // 0x2ee928: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ee928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ee92c:
    // 0x2ee92c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2ee92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_2ee930:
    // 0x2ee930: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x2ee930u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_2ee934:
    // 0x2ee934: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2ee934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_2ee938:
    // 0x2ee938: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x2ee938u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ee93c:
    // 0x2ee93c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ee93cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ee940:
    // 0x2ee940: 0xc1eb53a  jal         func_7AD4E8
label_2ee944:
    if (ctx->pc == 0x2EE944u) {
        ctx->pc = 0x2EE944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE940u;
        // 0x2ee944: 0xae400014  sw          $zero, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE948u;
        goto label_2ee948;
    }
    ctx->pc = 0x2EE940u;
    SET_GPR_U32(ctx, 31, 0x2EE948u);
    ctx->pc = 0x2EE944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE940u;
    // 0x2ee944: 0xae400014  sw          $zero, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2EE940u, 0x2EE948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE948u;
label_2ee948:
    // 0x2ee948: 0xae400820  sw          $zero, 0x820($s2)
    ctx->pc = 0x2ee948u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2080), GPR_U32(ctx, 0));
label_2ee94c:
    // 0x2ee94c: 0x26440824  addiu       $a0, $s2, 0x824
    ctx->pc = 0x2ee94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2084));
label_2ee950:
    // 0x2ee950: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ee950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ee954:
    // 0x2ee954: 0xc1eb53a  jal         func_7AD4E8
label_2ee958:
    if (ctx->pc == 0x2EE958u) {
        ctx->pc = 0x2EE958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE954u;
        // 0x2ee958: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE95Cu;
        goto label_2ee95c;
    }
    ctx->pc = 0x2EE954u;
    SET_GPR_U32(ctx, 31, 0x2EE95Cu);
    ctx->pc = 0x2EE958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE954u;
    // 0x2ee958: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2EE954u, 0x2EE95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE95Cu;
label_2ee95c:
    // 0x2ee95c: 0xae400924  sw          $zero, 0x924($s2)
    ctx->pc = 0x2ee95cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2340), GPR_U32(ctx, 0));
label_2ee960:
    // 0x2ee960: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ee960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ee964:
    // 0x2ee964: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x2ee964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_2ee968:
    // 0x2ee968: 0xc1eb53a  jal         func_7AD4E8
label_2ee96c:
    if (ctx->pc == 0x2EE96Cu) {
        ctx->pc = 0x2EE96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE968u;
        // 0x2ee96c: 0x26440928  addiu       $a0, $s2, 0x928 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE970u;
        goto label_2ee970;
    }
    ctx->pc = 0x2EE968u;
    SET_GPR_U32(ctx, 31, 0x2EE970u);
    ctx->pc = 0x2EE96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE968u;
    // 0x2ee96c: 0x26440928  addiu       $a0, $s2, 0x928 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2EE968u, 0x2EE970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE970u;
label_2ee970:
    // 0x2ee970: 0xc0c11c6  jal         func_304718
label_2ee974:
    if (ctx->pc == 0x2EE974u) {
        ctx->pc = 0x2EE974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE970u;
        // 0x2ee974: 0x26441128  addiu       $a0, $s2, 0x1128 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4392));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE978u;
        goto label_2ee978;
    }
    ctx->pc = 0x2EE970u;
    SET_GPR_U32(ctx, 31, 0x2EE978u);
    ctx->pc = 0x2EE974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE970u;
    // 0x2ee974: 0x26441128  addiu       $a0, $s2, 0x1128 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304718u, 0x2EE970u, 0x2EE978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE978u;
label_2ee978:
    // 0x2ee978: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x2ee978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2ee97c:
    // 0x2ee97c: 0xae441198  sw          $a0, 0x1198($s2)
    ctx->pc = 0x2ee97cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4504), GPR_U32(ctx, 4));
label_2ee980:
    // 0x2ee980: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2ee980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_2ee984:
    // 0x2ee984: 0xae42119c  sw          $v0, 0x119C($s2)
    ctx->pc = 0x2ee984u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4508), GPR_U32(ctx, 2));
label_2ee988:
    // 0x2ee988: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x2ee988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2ee98c:
    // 0x2ee98c: 0xae4311a0  sw          $v1, 0x11A0($s2)
    ctx->pc = 0x2ee98cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4512), GPR_U32(ctx, 3));
label_2ee990:
    // 0x2ee990: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2ee990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2ee994:
    // 0x2ee994: 0xae4211a4  sw          $v0, 0x11A4($s2)
    ctx->pc = 0x2ee994u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4516), GPR_U32(ctx, 2));
label_2ee998:
    // 0x2ee998: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x2ee998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2ee99c:
    // 0x2ee99c: 0xae4311a8  sw          $v1, 0x11A8($s2)
    ctx->pc = 0x2ee99cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4520), GPR_U32(ctx, 3));
label_2ee9a0:
    // 0x2ee9a0: 0x8e223058  lw          $v0, 0x3058($s1)
    ctx->pc = 0x2ee9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12376)));
label_2ee9a4:
    // 0x2ee9a4: 0x40f809  jalr        $v0
label_2ee9a8:
    if (ctx->pc == 0x2EE9A8u) {
        ctx->pc = 0x2EE9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE9A4u;
        // 0x2ee9a8: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE9ACu;
        goto label_2ee9ac;
    }
    ctx->pc = 0x2EE9A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EE9ACu);
        ctx->pc = 0x2EE9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE9A4u;
        // 0x2ee9a8: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EE9A4u, 0x2EE9ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EE9ACu;
label_2ee9ac:
    // 0x2ee9ac: 0x8e4311a8  lw          $v1, 0x11A8($s2)
    ctx->pc = 0x2ee9acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4520)));
label_2ee9b0:
    // 0x2ee9b0: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x2ee9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_2ee9b4:
    // 0x2ee9b4: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x2ee9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_2ee9b8:
    // 0x2ee9b8: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x2ee9b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_2ee9bc:
    // 0x2ee9bc: 0x8e223058  lw          $v0, 0x3058($s1)
    ctx->pc = 0x2ee9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12376)));
label_2ee9c0:
    // 0x2ee9c0: 0x2012  mflo        $a0
    ctx->pc = 0x2ee9c0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_2ee9c4:
    // 0x2ee9c4: 0x40f809  jalr        $v0
label_2ee9c8:
    if (ctx->pc == 0x2EE9C8u) {
        ctx->pc = 0x2EE9CCu;
        goto label_2ee9cc;
    }
    ctx->pc = 0x2EE9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EE9CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EE9C4u, 0x2EE9CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EE9CCu;
label_2ee9cc:
    // 0x2ee9cc: 0x8e4311a4  lw          $v1, 0x11A4($s2)
    ctx->pc = 0x2ee9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4516)));
label_2ee9d0:
    // 0x2ee9d0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_2ee9d4:
    if (ctx->pc == 0x2EE9D4u) {
        ctx->pc = 0x2EE9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE9D0u;
        // 0x2ee9d4: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE9D8u;
        goto label_2ee9d8;
    }
    ctx->pc = 0x2EE9D0u;
    {
        const bool branch_taken_0x2ee9d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EE9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE9D0u;
        // 0x2ee9d4: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee9d0) {
            ctx->pc = 0x2EE9E0u;
            goto label_2ee9e0;
        }
    }
    ctx->pc = 0x2EE9D8u;
label_2ee9d8:
    // 0x2ee9d8: 0x10000008  b           . + 4 + (0x8 << 2)
label_2ee9dc:
    if (ctx->pc == 0x2EE9DCu) {
        ctx->pc = 0x2EE9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE9D8u;
        // 0x2ee9dc: 0xae40081c  sw          $zero, 0x81C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 2076), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE9E0u;
        goto label_2ee9e0;
    }
    ctx->pc = 0x2EE9D8u;
    {
        const bool branch_taken_0x2ee9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE9D8u;
        // 0x2ee9dc: 0xae40081c  sw          $zero, 0x81C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 2076), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee9d8) {
            ctx->pc = 0x2EE9FCu;
            goto label_2ee9fc;
        }
    }
    ctx->pc = 0x2EE9E0u;
label_2ee9e0:
    // 0x2ee9e0: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x2ee9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_2ee9e4:
    // 0x2ee9e4: 0x8ec23058  lw          $v0, 0x3058($s6)
    ctx->pc = 0x2ee9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12376)));
label_2ee9e8:
    // 0x2ee9e8: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x2ee9e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_2ee9ec:
    // 0x2ee9ec: 0x2012  mflo        $a0
    ctx->pc = 0x2ee9ecu;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_2ee9f0:
    // 0x2ee9f0: 0x40f809  jalr        $v0
label_2ee9f4:
    if (ctx->pc == 0x2EE9F4u) {
        ctx->pc = 0x2EE9F8u;
        goto label_2ee9f8;
    }
    ctx->pc = 0x2EE9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EE9F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EE9F0u, 0x2EE9F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EE9F8u;
label_2ee9f8:
    // 0x2ee9f8: 0xae42081c  sw          $v0, 0x81C($s2)
    ctx->pc = 0x2ee9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2076), GPR_U32(ctx, 2));
label_2ee9fc:
    // 0x2ee9fc: 0x8e50119c  lw          $s0, 0x119C($s2)
    ctx->pc = 0x2ee9fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4508)));
label_2eea00:
    // 0x2eea00: 0x8ec23058  lw          $v0, 0x3058($s6)
    ctx->pc = 0x2eea00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12376)));
label_2eea04:
    // 0x2eea04: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x2eea04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
label_2eea08:
    // 0x2eea08: 0x2611ffff  addiu       $s1, $s0, -0x1
    ctx->pc = 0x2eea08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_2eea0c:
    // 0x2eea0c: 0x40f809  jalr        $v0
label_2eea10:
    if (ctx->pc == 0x2EEA10u) {
        ctx->pc = 0x2EEA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEA0Cu;
        // 0x2eea10: 0x34840010  ori         $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEA14u;
        goto label_2eea14;
    }
    ctx->pc = 0x2EEA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EEA14u);
        ctx->pc = 0x2EEA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEA0Cu;
        // 0x2eea10: 0x34840010  ori         $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEA0Cu, 0x2EEA14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EEA14u;
label_2eea14:
    // 0x2eea14: 0x24540010  addiu       $s4, $v0, 0x10
    ctx->pc = 0x2eea14u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_2eea18:
    // 0x2eea18: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
label_2eea1c:
    if (ctx->pc == 0x2EEA1Cu) {
        ctx->pc = 0x2EEA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEA18u;
        // 0x2eea1c: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEA20u;
        goto label_2eea20;
    }
    ctx->pc = 0x2EEA18u;
    {
        const bool branch_taken_0x2eea18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EEA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEA18u;
        // 0x2eea1c: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eea18) {
            ctx->pc = 0x2EEA64u;
            goto label_2eea64;
        }
    }
    ctx->pc = 0x2EEA20u;
label_2eea20:
    // 0x2eea20: 0x24500024  addiu       $s0, $v0, 0x24
    ctx->pc = 0x2eea20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_2eea24:
    // 0x2eea24: 0x24150006  addiu       $s5, $zero, 0x6
    ctx->pc = 0x2eea24u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2eea28:
    // 0x2eea28: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x2eea28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2eea2c:
    // 0x2eea2c: 0x0  nop
    ctx->pc = 0x2eea2cu;
    // NOP
label_2eea30:
    // 0x2eea30: 0xae00ffec  sw          $zero, -0x14($s0)
    ctx->pc = 0x2eea30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967276), GPR_U32(ctx, 0));
label_2eea34:
    // 0x2eea34: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x2eea34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_2eea38:
    // 0x2eea38: 0xae00fff0  sw          $zero, -0x10($s0)
    ctx->pc = 0x2eea38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967280), GPR_U32(ctx, 0));
label_2eea3c:
    // 0x2eea3c: 0xae00fff4  sw          $zero, -0xC($s0)
    ctx->pc = 0x2eea3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967284), GPR_U32(ctx, 0));
label_2eea40:
    // 0x2eea40: 0xae00fff8  sw          $zero, -0x8($s0)
    ctx->pc = 0x2eea40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967288), GPR_U32(ctx, 0));
label_2eea44:
    // 0x2eea44: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2eea44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2eea48:
    // 0x2eea48: 0xae150004  sw          $s5, 0x4($s0)
    ctx->pc = 0x2eea48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 21));
label_2eea4c:
    // 0x2eea4c: 0x8ec23058  lw          $v0, 0x3058($s6)
    ctx->pc = 0x2eea4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12376)));
label_2eea50:
    // 0x2eea50: 0x40f809  jalr        $v0
label_2eea54:
    if (ctx->pc == 0x2EEA54u) {
        ctx->pc = 0x2EEA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEA50u;
        // 0x2eea54: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEA58u;
        goto label_2eea58;
    }
    ctx->pc = 0x2EEA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EEA58u);
        ctx->pc = 0x2EEA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEA50u;
        // 0x2eea54: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEA50u, 0x2EEA58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EEA58u;
label_2eea58:
    // 0x2eea58: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2eea58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2eea5c:
    // 0x2eea5c: 0x1633fff4  bne         $s1, $s3, . + 4 + (-0xC << 2)
label_2eea60:
    if (ctx->pc == 0x2EEA60u) {
        ctx->pc = 0x2EEA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEA5Cu;
        // 0x2eea60: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEA64u;
        goto label_2eea64;
    }
    ctx->pc = 0x2EEA5Cu;
    {
        const bool branch_taken_0x2eea5c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        ctx->pc = 0x2EEA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEA5Cu;
        // 0x2eea60: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eea5c) {
            ctx->pc = 0x2EEA30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2eea30;
        }
    }
    ctx->pc = 0x2EEA64u;
label_2eea64:
    // 0x2eea64: 0xae54112c  sw          $s4, 0x112C($s2)
    ctx->pc = 0x2eea64u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4396), GPR_U32(ctx, 20));
label_2eea68:
    // 0x2eea68: 0x8e4411a0  lw          $a0, 0x11A0($s2)
    ctx->pc = 0x2eea68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4512)));
label_2eea6c:
    // 0x2eea6c: 0x8ec23058  lw          $v0, 0x3058($s6)
    ctx->pc = 0x2eea6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12376)));
label_2eea70:
    // 0x2eea70: 0x40f809  jalr        $v0
label_2eea74:
    if (ctx->pc == 0x2EEA74u) {
        ctx->pc = 0x2EEA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEA70u;
        // 0x2eea74: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEA78u;
        goto label_2eea78;
    }
    ctx->pc = 0x2EEA70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EEA78u);
        ctx->pc = 0x2EEA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEA70u;
        // 0x2eea74: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEA70u, 0x2EEA78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EEA78u;
label_2eea78:
    // 0x2eea78: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2eea78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2eea7c:
    // 0x2eea7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2eea7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2eea80:
    // 0x2eea80: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x2eea80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_2eea84:
    // 0x2eea84: 0xae421138  sw          $v0, 0x1138($s2)
    ctx->pc = 0x2eea84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4408), GPR_U32(ctx, 2));
label_2eea88:
    // 0x2eea88: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x2eea88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
label_2eea8c:
    // 0x2eea8c: 0xc0bbe98  jal         func_2EFA60
label_2eea90:
    if (ctx->pc == 0x2EEA90u) {
        ctx->pc = 0x2EEA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEA8Cu;
        // 0x2eea90: 0xae430008  sw          $v1, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEA94u;
        goto label_2eea94;
    }
    ctx->pc = 0x2EEA8Cu;
    SET_GPR_U32(ctx, 31, 0x2EEA94u);
    ctx->pc = 0x2EEA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EEA8Cu;
    // 0x2eea90: 0xae430008  sw          $v1, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EFA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EFA60u, 0x2EEA8Cu, 0x2EEA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EEA94u;
label_2eea94:
    // 0x2eea94: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2eea94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2eea98:
    // 0x2eea98: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2eea98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2eea9c:
    // 0x2eea9c: 0x8c4343dc  lw          $v1, 0x43DC($v0)
    ctx->pc = 0x2eea9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2eeaa0:
    // 0x2eeaa0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2eeaa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2eeaa4:
    // 0x2eeaa4: 0xae401134  sw          $zero, 0x1134($s2)
    ctx->pc = 0x2eeaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4404), GPR_U32(ctx, 0));
label_2eeaa8:
    // 0x2eeaa8: 0xae431160  sw          $v1, 0x1160($s2)
    ctx->pc = 0x2eeaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4448), GPR_U32(ctx, 3));
label_2eeaac:
    // 0x2eeaac: 0xae401164  sw          $zero, 0x1164($s2)
    ctx->pc = 0x2eeaacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4452), GPR_U32(ctx, 0));
label_2eeab0:
    // 0x2eeab0: 0xae401168  sw          $zero, 0x1168($s2)
    ctx->pc = 0x2eeab0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4456), GPR_U32(ctx, 0));
label_2eeab4:
    // 0x2eeab4: 0xae400818  sw          $zero, 0x818($s2)
    ctx->pc = 0x2eeab4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2072), GPR_U32(ctx, 0));
label_2eeab8:
    // 0x2eeab8: 0xae40116c  sw          $zero, 0x116C($s2)
    ctx->pc = 0x2eeab8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4460), GPR_U32(ctx, 0));
label_2eeabc:
    // 0x2eeabc: 0xae401170  sw          $zero, 0x1170($s2)
    ctx->pc = 0x2eeabcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4464), GPR_U32(ctx, 0));
label_2eeac0:
    // 0x2eeac0: 0xae401130  sw          $zero, 0x1130($s2)
    ctx->pc = 0x2eeac0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4400), GPR_U32(ctx, 0));
label_2eeac4:
    // 0x2eeac4: 0xae401194  sw          $zero, 0x1194($s2)
    ctx->pc = 0x2eeac4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4500), GPR_U32(ctx, 0));
label_2eeac8:
    // 0x2eeac8: 0xae43113c  sw          $v1, 0x113C($s2)
    ctx->pc = 0x2eeac8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4412), GPR_U32(ctx, 3));
label_2eeacc:
    // 0x2eeacc: 0xae431158  sw          $v1, 0x1158($s2)
    ctx->pc = 0x2eeaccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4440), GPR_U32(ctx, 3));
label_2eead0:
    // 0x2eead0: 0xae43115c  sw          $v1, 0x115C($s2)
    ctx->pc = 0x2eead0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4444), GPR_U32(ctx, 3));
label_2eead4:
    // 0x2eead4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2eead4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2eead8:
    // 0x2eead8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2eead8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2eeadc:
    // 0x2eeadc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2eeadcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2eeae0:
    // 0x2eeae0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2eeae0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2eeae4:
    // 0x2eeae4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2eeae4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2eeae8:
    // 0x2eeae8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x2eeae8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2eeaec:
    // 0x2eeaec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2eeaecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2eeaf0:
    // 0x2eeaf0: 0x3e00008  jr          $ra
label_2eeaf4:
    if (ctx->pc == 0x2EEAF4u) {
        ctx->pc = 0x2EEAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEAF0u;
        // 0x2eeaf4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEAF8u;
        goto label_fallthrough_0x2eeaf0;
    }
    ctx->pc = 0x2EEAF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EEAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEAF0u;
        // 0x2eeaf4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEAF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2eeaf0:
    ctx->pc = 0x2EEAF8u;
}
