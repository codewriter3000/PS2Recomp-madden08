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

// Function: sub_002C7920
// Address: 0x2c7920 - 0x2c7b00
void sub_002C7920_0x2c7920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7920_0x2c7920");
#endif

    switch (ctx->pc) {
        case 0x2c7920u: goto label_2c7920;
        case 0x2c7924u: goto label_2c7924;
        case 0x2c7928u: goto label_2c7928;
        case 0x2c792cu: goto label_2c792c;
        case 0x2c7930u: goto label_2c7930;
        case 0x2c7934u: goto label_2c7934;
        case 0x2c7938u: goto label_2c7938;
        case 0x2c793cu: goto label_2c793c;
        case 0x2c7940u: goto label_2c7940;
        case 0x2c7944u: goto label_2c7944;
        case 0x2c7948u: goto label_2c7948;
        case 0x2c794cu: goto label_2c794c;
        case 0x2c7950u: goto label_2c7950;
        case 0x2c7954u: goto label_2c7954;
        case 0x2c7958u: goto label_2c7958;
        case 0x2c795cu: goto label_2c795c;
        case 0x2c7960u: goto label_2c7960;
        case 0x2c7964u: goto label_2c7964;
        case 0x2c7968u: goto label_2c7968;
        case 0x2c796cu: goto label_2c796c;
        case 0x2c7970u: goto label_2c7970;
        case 0x2c7974u: goto label_2c7974;
        case 0x2c7978u: goto label_2c7978;
        case 0x2c797cu: goto label_2c797c;
        case 0x2c7980u: goto label_2c7980;
        case 0x2c7984u: goto label_2c7984;
        case 0x2c7988u: goto label_2c7988;
        case 0x2c798cu: goto label_2c798c;
        case 0x2c7990u: goto label_2c7990;
        case 0x2c7994u: goto label_2c7994;
        case 0x2c7998u: goto label_2c7998;
        case 0x2c799cu: goto label_2c799c;
        case 0x2c79a0u: goto label_2c79a0;
        case 0x2c79a4u: goto label_2c79a4;
        case 0x2c79a8u: goto label_2c79a8;
        case 0x2c79acu: goto label_2c79ac;
        case 0x2c79b0u: goto label_2c79b0;
        case 0x2c79b4u: goto label_2c79b4;
        case 0x2c79b8u: goto label_2c79b8;
        case 0x2c79bcu: goto label_2c79bc;
        case 0x2c79c0u: goto label_2c79c0;
        case 0x2c79c4u: goto label_2c79c4;
        case 0x2c79c8u: goto label_2c79c8;
        case 0x2c79ccu: goto label_2c79cc;
        case 0x2c79d0u: goto label_2c79d0;
        case 0x2c79d4u: goto label_2c79d4;
        case 0x2c79d8u: goto label_2c79d8;
        case 0x2c79dcu: goto label_2c79dc;
        case 0x2c79e0u: goto label_2c79e0;
        case 0x2c79e4u: goto label_2c79e4;
        case 0x2c79e8u: goto label_2c79e8;
        case 0x2c79ecu: goto label_2c79ec;
        case 0x2c79f0u: goto label_2c79f0;
        case 0x2c79f4u: goto label_2c79f4;
        case 0x2c79f8u: goto label_2c79f8;
        case 0x2c79fcu: goto label_2c79fc;
        case 0x2c7a00u: goto label_2c7a00;
        case 0x2c7a04u: goto label_2c7a04;
        case 0x2c7a08u: goto label_2c7a08;
        case 0x2c7a0cu: goto label_2c7a0c;
        case 0x2c7a10u: goto label_2c7a10;
        case 0x2c7a14u: goto label_2c7a14;
        case 0x2c7a18u: goto label_2c7a18;
        case 0x2c7a1cu: goto label_2c7a1c;
        case 0x2c7a20u: goto label_2c7a20;
        case 0x2c7a24u: goto label_2c7a24;
        case 0x2c7a28u: goto label_2c7a28;
        case 0x2c7a2cu: goto label_2c7a2c;
        case 0x2c7a30u: goto label_2c7a30;
        case 0x2c7a34u: goto label_2c7a34;
        case 0x2c7a38u: goto label_2c7a38;
        case 0x2c7a3cu: goto label_2c7a3c;
        case 0x2c7a40u: goto label_2c7a40;
        case 0x2c7a44u: goto label_2c7a44;
        case 0x2c7a48u: goto label_2c7a48;
        case 0x2c7a4cu: goto label_2c7a4c;
        case 0x2c7a50u: goto label_2c7a50;
        case 0x2c7a54u: goto label_2c7a54;
        case 0x2c7a58u: goto label_2c7a58;
        case 0x2c7a5cu: goto label_2c7a5c;
        case 0x2c7a60u: goto label_2c7a60;
        case 0x2c7a64u: goto label_2c7a64;
        case 0x2c7a68u: goto label_2c7a68;
        case 0x2c7a6cu: goto label_2c7a6c;
        case 0x2c7a70u: goto label_2c7a70;
        case 0x2c7a74u: goto label_2c7a74;
        case 0x2c7a78u: goto label_2c7a78;
        case 0x2c7a7cu: goto label_2c7a7c;
        case 0x2c7a80u: goto label_2c7a80;
        case 0x2c7a84u: goto label_2c7a84;
        case 0x2c7a88u: goto label_2c7a88;
        case 0x2c7a8cu: goto label_2c7a8c;
        case 0x2c7a90u: goto label_2c7a90;
        case 0x2c7a94u: goto label_2c7a94;
        case 0x2c7a98u: goto label_2c7a98;
        case 0x2c7a9cu: goto label_2c7a9c;
        case 0x2c7aa0u: goto label_2c7aa0;
        case 0x2c7aa4u: goto label_2c7aa4;
        case 0x2c7aa8u: goto label_2c7aa8;
        case 0x2c7aacu: goto label_2c7aac;
        case 0x2c7ab0u: goto label_2c7ab0;
        case 0x2c7ab4u: goto label_2c7ab4;
        case 0x2c7ab8u: goto label_2c7ab8;
        case 0x2c7abcu: goto label_2c7abc;
        case 0x2c7ac0u: goto label_2c7ac0;
        case 0x2c7ac4u: goto label_2c7ac4;
        case 0x2c7ac8u: goto label_2c7ac8;
        case 0x2c7accu: goto label_2c7acc;
        case 0x2c7ad0u: goto label_2c7ad0;
        case 0x2c7ad4u: goto label_2c7ad4;
        case 0x2c7ad8u: goto label_2c7ad8;
        case 0x2c7adcu: goto label_2c7adc;
        case 0x2c7ae0u: goto label_2c7ae0;
        case 0x2c7ae4u: goto label_2c7ae4;
        case 0x2c7ae8u: goto label_2c7ae8;
        case 0x2c7aecu: goto label_2c7aec;
        case 0x2c7af0u: goto label_2c7af0;
        case 0x2c7af4u: goto label_2c7af4;
        case 0x2c7af8u: goto label_2c7af8;
        case 0x2c7afcu: goto label_2c7afc;
        default: break;
    }

    ctx->pc = 0x2c7920u;

label_2c7920:
    // 0x2c7920: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c7920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2c7924:
    // 0x2c7924: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c7924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2c7928:
    // 0x2c7928: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c7928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2c792c:
    // 0x2c792c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c792cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c7930:
    // 0x2c7930: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c7930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c7934:
    // 0x2c7934: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x2c7934u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c7938:
    // 0x2c7938: 0xc1fb1ba  jal         func_7EC6E8
label_2c793c:
    if (ctx->pc == 0x2C793Cu) {
        ctx->pc = 0x2C793Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7938u;
        // 0x2c793c: 0x86050002  lh          $a1, 0x2($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7940u;
        goto label_2c7940;
    }
    ctx->pc = 0x2C7938u;
    SET_GPR_U32(ctx, 31, 0x2C7940u);
    ctx->pc = 0x2C793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7938u;
    // 0x2c793c: 0x86050002  lh          $a1, 0x2($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC6E8u, 0x2C7938u, 0x2C7940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7940u;
label_2c7940:
    // 0x2c7940: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2c7940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2c7944:
    // 0x2c7944: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c7944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c7948:
    // 0x2c7948: 0xc1f1cc4  jal         func_7C7310
label_2c794c:
    if (ctx->pc == 0x2C794Cu) {
        ctx->pc = 0x2C794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7948u;
        // 0x2c794c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7950u;
        goto label_2c7950;
    }
    ctx->pc = 0x2C7948u;
    SET_GPR_U32(ctx, 31, 0x2C7950u);
    ctx->pc = 0x2C794Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7948u;
    // 0x2c794c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2C7948u, 0x2C7950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7950u;
label_2c7950:
    // 0x2c7950: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c7950u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c7954:
    // 0x2c7954: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x2c7954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_2c7958:
    // 0x2c7958: 0xae110038  sw          $s1, 0x38($s0)
    ctx->pc = 0x2c7958u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 17));
label_2c795c:
    // 0x2c795c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c795cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c7960:
    // 0x2c7960: 0xc1f1cc4  jal         func_7C7310
label_2c7964:
    if (ctx->pc == 0x2C7964u) {
        ctx->pc = 0x2C7964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7960u;
        // 0x2c7964: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7968u;
        goto label_2c7968;
    }
    ctx->pc = 0x2C7960u;
    SET_GPR_U32(ctx, 31, 0x2C7968u);
    ctx->pc = 0x2C7964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7960u;
    // 0x2c7964: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2C7960u, 0x2C7968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7968u;
label_2c7968:
    // 0x2c7968: 0xc1fb1c4  jal         func_7EC710
label_2c796c:
    if (ctx->pc == 0x2C796Cu) {
        ctx->pc = 0x2C796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7968u;
        // 0x2c796c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7970u;
        goto label_2c7970;
    }
    ctx->pc = 0x2C7968u;
    SET_GPR_U32(ctx, 31, 0x2C7970u);
    ctx->pc = 0x2C796Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7968u;
    // 0x2c796c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC710u, 0x2C7968u, 0x2C7970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7970u;
label_2c7970:
    // 0x2c7970: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x2c7970u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c7974:
    // 0x2c7974: 0xc0b1fd8  jal         func_2C7F60
label_2c7978:
    if (ctx->pc == 0x2C7978u) {
        ctx->pc = 0x2C7978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7974u;
        // 0x2c7978: 0x86050002  lh          $a1, 0x2($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C797Cu;
        goto label_2c797c;
    }
    ctx->pc = 0x2C7974u;
    SET_GPR_U32(ctx, 31, 0x2C797Cu);
    ctx->pc = 0x2C7978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7974u;
    // 0x2c7978: 0x86050002  lh          $a1, 0x2($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7F60u, 0x2C7974u, 0x2C797Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C797Cu;
label_2c797c:
    // 0x2c797c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_2c7980:
    if (ctx->pc == 0x2C7980u) {
        ctx->pc = 0x2C7980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C797Cu;
        // 0x2c7980: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7984u;
        goto label_2c7984;
    }
    ctx->pc = 0x2C797Cu;
    {
        const bool branch_taken_0x2c797c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C7980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C797Cu;
        // 0x2c7980: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c797c) {
            ctx->pc = 0x2C79C0u;
            goto label_2c79c0;
        }
    }
    ctx->pc = 0x2C7984u;
label_2c7984:
    // 0x2c7984: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x2c7984u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
label_2c7988:
    // 0x2c7988: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x2c7988u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
label_2c798c:
    // 0x2c798c: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x2c798cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
label_2c7990:
    // 0x2c7990: 0x3c08002c  lui         $t0, 0x2C
    ctx->pc = 0x2c7990u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)44 << 16));
label_2c7994:
    // 0x2c7994: 0x3c09002c  lui         $t1, 0x2C
    ctx->pc = 0x2c7994u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)44 << 16));
label_2c7998:
    // 0x2c7998: 0x3c0a002c  lui         $t2, 0x2C
    ctx->pc = 0x2c7998u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)44 << 16));
label_2c799c:
    // 0x2c799c: 0x24a57758  addiu       $a1, $a1, 0x7758
    ctx->pc = 0x2c799cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30552));
label_2c79a0:
    // 0x2c79a0: 0x24c67858  addiu       $a2, $a2, 0x7858
    ctx->pc = 0x2c79a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30808));
label_2c79a4:
    // 0x2c79a4: 0x24e77898  addiu       $a3, $a3, 0x7898
    ctx->pc = 0x2c79a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 30872));
label_2c79a8:
    // 0x2c79a8: 0x250878b8  addiu       $t0, $t0, 0x78B8
    ctx->pc = 0x2c79a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 30904));
label_2c79ac:
    // 0x2c79ac: 0x252977e0  addiu       $t1, $t1, 0x77E0
    ctx->pc = 0x2c79acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 30688));
label_2c79b0:
    // 0x2c79b0: 0x254a7900  addiu       $t2, $t2, 0x7900
    ctx->pc = 0x2c79b0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 30976));
label_2c79b4:
    // 0x2c79b4: 0xc0b1f16  jal         func_2C7C58
label_2c79b8:
    if (ctx->pc == 0x2C79B8u) {
        ctx->pc = 0x2C79B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C79B4u;
        // 0x2c79b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C79BCu;
        goto label_2c79bc;
    }
    ctx->pc = 0x2C79B4u;
    SET_GPR_U32(ctx, 31, 0x2C79BCu);
    ctx->pc = 0x2C79B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C79B4u;
    // 0x2c79b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7C58u, 0x2C79B4u, 0x2C79BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C79BCu;
label_2c79bc:
    // 0x2c79bc: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x2c79bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_2c79c0:
    // 0x2c79c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c79c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c79c4:
    // 0x2c79c4: 0xc1f356c  jal         func_7CD5B0
label_2c79c8:
    if (ctx->pc == 0x2C79C8u) {
        ctx->pc = 0x2C79C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C79C4u;
        // 0x2c79c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C79CCu;
        goto label_2c79cc;
    }
    ctx->pc = 0x2C79C4u;
    SET_GPR_U32(ctx, 31, 0x2C79CCu);
    ctx->pc = 0x2C79C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C79C4u;
    // 0x2c79c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD5B0u, 0x2C79C4u, 0x2C79CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C79CCu;
label_2c79cc:
    // 0x2c79cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c79ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c79d0:
    // 0x2c79d0: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x2c79d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
label_2c79d4:
    // 0x2c79d4: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x2c79d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
label_2c79d8:
    // 0x2c79d8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2c79d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2c79dc:
    // 0x2c79dc: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x2c79dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_2c79e0:
    // 0x2c79e0: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x2c79e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_2c79e4:
    // 0x2c79e4: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x2c79e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_2c79e8:
    // 0x2c79e8: 0x24850020  addiu       $a1, $a0, 0x20
    ctx->pc = 0x2c79e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_2c79ec:
    // 0x2c79ec: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x2c79ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_2c79f0:
    // 0x2c79f0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x2c79f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2c79f4:
    // 0x2c79f4: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x2c79f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_2c79f8:
    // 0x2c79f8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x2c79f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c79fc:
    // 0x2c79fc: 0xa4820088  sh          $v0, 0x88($a0)
    ctx->pc = 0x2c79fcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 136), (uint16_t)GPR_U32(ctx, 2));
label_2c7a00:
    // 0x2c7a00: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x2c7a00u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2c7a04:
    // 0x2c7a04: 0xac910080  sw          $s1, 0x80($a0)
    ctx->pc = 0x2c7a04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 17));
label_2c7a08:
    // 0x2c7a08: 0xa483008a  sh          $v1, 0x8A($a0)
    ctx->pc = 0x2c7a08u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 138), (uint16_t)GPR_U32(ctx, 3));
label_2c7a0c:
    // 0x2c7a0c: 0x6a02000b  ldl         $v0, 0xB($s0)
    ctx->pc = 0x2c7a0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_2c7a10:
    // 0x2c7a10: 0x6e020004  ldr         $v0, 0x4($s0)
    ctx->pc = 0x2c7a10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_2c7a14:
    // 0x2c7a14: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x2c7a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2c7a18:
    // 0x2c7a18: 0xb0820057  sdl         $v0, 0x57($a0)
    ctx->pc = 0x2c7a18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2c7a1c:
    // 0x2c7a1c: 0xb4820050  sdr         $v0, 0x50($a0)
    ctx->pc = 0x2c7a1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2c7a20:
    // 0x2c7a20: 0xac830058  sw          $v1, 0x58($a0)
    ctx->pc = 0x2c7a20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 3));
label_2c7a24:
    // 0x2c7a24: 0x6a020023  ldl         $v0, 0x23($s0)
    ctx->pc = 0x2c7a24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_2c7a28:
    // 0x2c7a28: 0x6e02001c  ldr         $v0, 0x1C($s0)
    ctx->pc = 0x2c7a28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_2c7a2c:
    // 0x2c7a2c: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2c7a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_2c7a30:
    // 0x2c7a30: 0xb082006f  sdl         $v0, 0x6F($a0)
    ctx->pc = 0x2c7a30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 111); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2c7a34:
    // 0x2c7a34: 0xb4820068  sdr         $v0, 0x68($a0)
    ctx->pc = 0x2c7a34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 104); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2c7a38:
    // 0x2c7a38: 0xac830070  sw          $v1, 0x70($a0)
    ctx->pc = 0x2c7a38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 112), GPR_U32(ctx, 3));
label_2c7a3c:
    // 0x2c7a3c: 0x6a02002f  ldl         $v0, 0x2F($s0)
    ctx->pc = 0x2c7a3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_2c7a40:
    // 0x2c7a40: 0x6e020028  ldr         $v0, 0x28($s0)
    ctx->pc = 0x2c7a40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_2c7a44:
    // 0x2c7a44: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x2c7a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_2c7a48:
    // 0x2c7a48: 0xb082007b  sdl         $v0, 0x7B($a0)
    ctx->pc = 0x2c7a48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 123); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2c7a4c:
    // 0x2c7a4c: 0xb4820074  sdr         $v0, 0x74($a0)
    ctx->pc = 0x2c7a4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 116); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2c7a50:
    // 0x2c7a50: 0xac83007c  sw          $v1, 0x7C($a0)
    ctx->pc = 0x2c7a50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 3));
label_2c7a54:
    // 0x2c7a54: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x2c7a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c7a58:
    // 0x2c7a58: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x2c7a58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_2c7a5c:
    // 0x2c7a5c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2c7a5cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_2c7a60:
    // 0x2c7a60: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x2c7a60u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_2c7a64:
    // 0x2c7a64: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2c7a64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2c7a68:
    // 0x2c7a68: 0x0  nop
    ctx->pc = 0x2c7a68u;
    // NOP
label_2c7a6c:
    // 0x2c7a6c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2c7a6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_2c7a70:
    // 0x2c7a70: 0xe481005c  swc1        $f1, 0x5C($a0)
    ctx->pc = 0x2c7a70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 92), bits); }
label_2c7a74:
    // 0x2c7a74: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x2c7a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c7a78:
    // 0x2c7a78: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x2c7a78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_2c7a7c:
    // 0x2c7a7c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2c7a7cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_2c7a80:
    // 0x2c7a80: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x2c7a80u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_2c7a84:
    // 0x2c7a84: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2c7a84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2c7a88:
    // 0x2c7a88: 0x0  nop
    ctx->pc = 0x2c7a88u;
    // NOP
label_2c7a8c:
    // 0x2c7a8c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2c7a8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_2c7a90:
    // 0x2c7a90: 0xe4810060  swc1        $f1, 0x60($a0)
    ctx->pc = 0x2c7a90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 96), bits); }
label_2c7a94:
    // 0x2c7a94: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x2c7a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c7a98:
    // 0x2c7a98: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x2c7a98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_2c7a9c:
    // 0x2c7a9c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2c7a9cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_2c7aa0:
    // 0x2c7aa0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x2c7aa0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_2c7aa4:
    // 0x2c7aa4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2c7aa4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2c7aa8:
    // 0x2c7aa8: 0x0  nop
    ctx->pc = 0x2c7aa8u;
    // NOP
label_2c7aac:
    // 0x2c7aac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2c7aacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_2c7ab0:
    // 0x2c7ab0: 0xe4810064  swc1        $f1, 0x64($a0)
    ctx->pc = 0x2c7ab0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 100), bits); }
label_2c7ab4:
    // 0x2c7ab4: 0x0  nop
    ctx->pc = 0x2c7ab4u;
    // NOP
label_2c7ab8:
    // 0x2c7ab8: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x2c7ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
label_2c7abc:
    // 0x2c7abc: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x2c7abcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_2c7ac0:
    // 0x2c7ac0: 0xaca6fff4  sw          $a2, -0xC($a1)
    ctx->pc = 0x2c7ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294967284), GPR_U32(ctx, 6));
label_2c7ac4:
    // 0x2c7ac4: 0xaca6fff8  sw          $a2, -0x8($a1)
    ctx->pc = 0x2c7ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294967288), GPR_U32(ctx, 6));
label_2c7ac8:
    // 0x2c7ac8: 0xaca6fffc  sw          $a2, -0x4($a1)
    ctx->pc = 0x2c7ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294967292), GPR_U32(ctx, 6));
label_2c7acc:
    // 0x2c7acc: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x2c7accu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
label_2c7ad0:
    // 0x2c7ad0: 0x4e1fff9  bgez        $a3, . + 4 + (-0x7 << 2)
label_2c7ad4:
    if (ctx->pc == 0x2C7AD4u) {
        ctx->pc = 0x2C7AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7AD0u;
        // 0x2c7ad4: 0x24a50014  addiu       $a1, $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7AD8u;
        goto label_2c7ad8;
    }
    ctx->pc = 0x2C7AD0u;
    {
        const bool branch_taken_0x2c7ad0 = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x2C7AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7AD0u;
        // 0x2c7ad4: 0x24a50014  addiu       $a1, $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7ad0) {
            ctx->pc = 0x2C7AB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c7ab8;
        }
    }
    ctx->pc = 0x2C7AD8u;
label_2c7ad8:
    // 0x2c7ad8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2c7ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2c7adc:
    // 0x2c7adc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c7adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2c7ae0:
    // 0x2c7ae0: 0x40f809  jalr        $v0
label_2c7ae4:
    if (ctx->pc == 0x2C7AE4u) {
        ctx->pc = 0x2C7AE8u;
        goto label_2c7ae8;
    }
    ctx->pc = 0x2C7AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C7AE8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7AE0u, 0x2C7AE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C7AE8u;
label_2c7ae8:
    // 0x2c7ae8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c7ae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c7aec:
    // 0x2c7aec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c7aecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c7af0:
    // 0x2c7af0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c7af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c7af4:
    // 0x2c7af4: 0x3e00008  jr          $ra
label_2c7af8:
    if (ctx->pc == 0x2C7AF8u) {
        ctx->pc = 0x2C7AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7AF4u;
        // 0x2c7af8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7AFCu;
        goto label_2c7afc;
    }
    ctx->pc = 0x2C7AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7AF4u;
        // 0x2c7af8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7AFCu;
label_2c7afc:
    // 0x2c7afc: 0x0  nop
    ctx->pc = 0x2c7afcu;
    // NOP
}
