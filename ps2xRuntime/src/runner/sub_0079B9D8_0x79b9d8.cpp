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

// Function: sub_0079B9D8
// Address: 0x79b9d8 - 0x79bb90
void sub_0079B9D8_0x79b9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079B9D8_0x79b9d8");
#endif

    switch (ctx->pc) {
        case 0x79b9d8u: goto label_79b9d8;
        case 0x79b9dcu: goto label_79b9dc;
        case 0x79b9e0u: goto label_79b9e0;
        case 0x79b9e4u: goto label_79b9e4;
        case 0x79b9e8u: goto label_79b9e8;
        case 0x79b9ecu: goto label_79b9ec;
        case 0x79b9f0u: goto label_79b9f0;
        case 0x79b9f4u: goto label_79b9f4;
        case 0x79b9f8u: goto label_79b9f8;
        case 0x79b9fcu: goto label_79b9fc;
        case 0x79ba00u: goto label_79ba00;
        case 0x79ba04u: goto label_79ba04;
        case 0x79ba08u: goto label_79ba08;
        case 0x79ba0cu: goto label_79ba0c;
        case 0x79ba10u: goto label_79ba10;
        case 0x79ba14u: goto label_79ba14;
        case 0x79ba18u: goto label_79ba18;
        case 0x79ba1cu: goto label_79ba1c;
        case 0x79ba20u: goto label_79ba20;
        case 0x79ba24u: goto label_79ba24;
        case 0x79ba28u: goto label_79ba28;
        case 0x79ba2cu: goto label_79ba2c;
        case 0x79ba30u: goto label_79ba30;
        case 0x79ba34u: goto label_79ba34;
        case 0x79ba38u: goto label_79ba38;
        case 0x79ba3cu: goto label_79ba3c;
        case 0x79ba40u: goto label_79ba40;
        case 0x79ba44u: goto label_79ba44;
        case 0x79ba48u: goto label_79ba48;
        case 0x79ba4cu: goto label_79ba4c;
        case 0x79ba50u: goto label_79ba50;
        case 0x79ba54u: goto label_79ba54;
        case 0x79ba58u: goto label_79ba58;
        case 0x79ba5cu: goto label_79ba5c;
        case 0x79ba60u: goto label_79ba60;
        case 0x79ba64u: goto label_79ba64;
        case 0x79ba68u: goto label_79ba68;
        case 0x79ba6cu: goto label_79ba6c;
        case 0x79ba70u: goto label_79ba70;
        case 0x79ba74u: goto label_79ba74;
        case 0x79ba78u: goto label_79ba78;
        case 0x79ba7cu: goto label_79ba7c;
        case 0x79ba80u: goto label_79ba80;
        case 0x79ba84u: goto label_79ba84;
        case 0x79ba88u: goto label_79ba88;
        case 0x79ba8cu: goto label_79ba8c;
        case 0x79ba90u: goto label_79ba90;
        case 0x79ba94u: goto label_79ba94;
        case 0x79ba98u: goto label_79ba98;
        case 0x79ba9cu: goto label_79ba9c;
        case 0x79baa0u: goto label_79baa0;
        case 0x79baa4u: goto label_79baa4;
        case 0x79baa8u: goto label_79baa8;
        case 0x79baacu: goto label_79baac;
        case 0x79bab0u: goto label_79bab0;
        case 0x79bab4u: goto label_79bab4;
        case 0x79bab8u: goto label_79bab8;
        case 0x79babcu: goto label_79babc;
        case 0x79bac0u: goto label_79bac0;
        case 0x79bac4u: goto label_79bac4;
        case 0x79bac8u: goto label_79bac8;
        case 0x79baccu: goto label_79bacc;
        case 0x79bad0u: goto label_79bad0;
        case 0x79bad4u: goto label_79bad4;
        case 0x79bad8u: goto label_79bad8;
        case 0x79badcu: goto label_79badc;
        case 0x79bae0u: goto label_79bae0;
        case 0x79bae4u: goto label_79bae4;
        case 0x79bae8u: goto label_79bae8;
        case 0x79baecu: goto label_79baec;
        case 0x79baf0u: goto label_79baf0;
        case 0x79baf4u: goto label_79baf4;
        case 0x79baf8u: goto label_79baf8;
        case 0x79bafcu: goto label_79bafc;
        case 0x79bb00u: goto label_79bb00;
        case 0x79bb04u: goto label_79bb04;
        case 0x79bb08u: goto label_79bb08;
        case 0x79bb0cu: goto label_79bb0c;
        case 0x79bb10u: goto label_79bb10;
        case 0x79bb14u: goto label_79bb14;
        case 0x79bb18u: goto label_79bb18;
        case 0x79bb1cu: goto label_79bb1c;
        case 0x79bb20u: goto label_79bb20;
        case 0x79bb24u: goto label_79bb24;
        case 0x79bb28u: goto label_79bb28;
        case 0x79bb2cu: goto label_79bb2c;
        case 0x79bb30u: goto label_79bb30;
        case 0x79bb34u: goto label_79bb34;
        case 0x79bb38u: goto label_79bb38;
        case 0x79bb3cu: goto label_79bb3c;
        case 0x79bb40u: goto label_79bb40;
        case 0x79bb44u: goto label_79bb44;
        case 0x79bb48u: goto label_79bb48;
        case 0x79bb4cu: goto label_79bb4c;
        case 0x79bb50u: goto label_79bb50;
        case 0x79bb54u: goto label_79bb54;
        case 0x79bb58u: goto label_79bb58;
        case 0x79bb5cu: goto label_79bb5c;
        case 0x79bb60u: goto label_79bb60;
        case 0x79bb64u: goto label_79bb64;
        case 0x79bb68u: goto label_79bb68;
        case 0x79bb6cu: goto label_79bb6c;
        case 0x79bb70u: goto label_79bb70;
        case 0x79bb74u: goto label_79bb74;
        case 0x79bb78u: goto label_79bb78;
        case 0x79bb7cu: goto label_79bb7c;
        case 0x79bb80u: goto label_79bb80;
        case 0x79bb84u: goto label_79bb84;
        case 0x79bb88u: goto label_79bb88;
        case 0x79bb8cu: goto label_79bb8c;
        default: break;
    }

    ctx->pc = 0x79b9d8u;

label_79b9d8:
    // 0x79b9d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79b9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_79b9dc:
    // 0x79b9dc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x79b9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_79b9e0:
    // 0x79b9e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79b9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79b9e4:
    // 0x79b9e4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x79b9e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79b9e8:
    // 0x79b9e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79b9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_79b9ec:
    // 0x79b9ec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79b9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_79b9f0:
    // 0x79b9f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x79b9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_79b9f4:
    // 0x79b9f4: 0x8cb20008  lw          $s2, 0x8($a1)
    ctx->pc = 0x79b9f4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_79b9f8:
    // 0x79b9f8: 0x8cb00000  lw          $s0, 0x0($a1)
    ctx->pc = 0x79b9f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_79b9fc:
    // 0x79b9fc: 0x8cb10004  lw          $s1, 0x4($a1)
    ctx->pc = 0x79b9fcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_79ba00:
    // 0x79ba00: 0x129203  sra         $s2, $s2, 8
    ctx->pc = 0x79ba00u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 18), 8));
label_79ba04:
    // 0x79ba04: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x79ba04u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
label_79ba08:
    // 0x79ba08: 0xc1e6e56  jal         func_79B958
label_79ba0c:
    if (ctx->pc == 0x79BA0Cu) {
        ctx->pc = 0x79BA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BA08u;
        // 0x79ba0c: 0x118a03  sra         $s1, $s1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79BA10u;
        goto label_79ba10;
    }
    ctx->pc = 0x79BA08u;
    SET_GPR_U32(ctx, 31, 0x79BA10u);
    ctx->pc = 0x79BA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79BA08u;
    // 0x79ba0c: 0x118a03  sra         $s1, $s1, 8 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B958u, 0x79BA08u, 0x79BA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79BA10u;
label_79ba10:
    // 0x79ba10: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x79ba10u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_79ba14:
    // 0x79ba14: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x79ba14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_79ba18:
    // 0x79ba18: 0x3c013c01  lui         $at, 0x3C01
    ctx->pc = 0x79ba18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15361 << 16));
label_79ba1c:
    // 0x79ba1c: 0x34210204  ori         $at, $at, 0x204
    ctx->pc = 0x79ba1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)516);
label_79ba20:
    // 0x79ba20: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x79ba20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_79ba24:
    // 0x79ba24: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x79ba24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79ba28:
    // 0x79ba28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x79ba28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79ba2c:
    // 0x79ba2c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x79ba2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_79ba30:
    // 0x79ba30: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x79ba30u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
label_79ba34:
    // 0x79ba34: 0xe6600030  swc1        $f0, 0x30($s3)
    ctx->pc = 0x79ba34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 48), bits); }
label_79ba38:
    // 0x79ba38: 0xc1e7b74  jal         func_79EDD0
label_79ba3c:
    if (ctx->pc == 0x79BA3Cu) {
        ctx->pc = 0x79BA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BA38u;
        // 0x79ba3c: 0xe6610034  swc1        $f1, 0x34($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 52), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x79BA40u;
        goto label_79ba40;
    }
    ctx->pc = 0x79BA38u;
    SET_GPR_U32(ctx, 31, 0x79BA40u);
    ctx->pc = 0x79BA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79BA38u;
    // 0x79ba3c: 0xe6610034  swc1        $f1, 0x34($s3) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x79EDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79EDD0u, 0x79BA38u, 0x79BA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79BA40u;
label_79ba40:
    // 0x79ba40: 0x28080  sll         $s0, $v0, 2
    ctx->pc = 0x79ba40u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_79ba44:
    // 0x79ba44: 0xae620028  sw          $v0, 0x28($s3)
    ctx->pc = 0x79ba44u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
label_79ba48:
    // 0x79ba48: 0xc1e4c2c  jal         func_7930B0
label_79ba4c:
    if (ctx->pc == 0x79BA4Cu) {
        ctx->pc = 0x79BA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BA48u;
        // 0x79ba4c: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79BA50u;
        goto label_79ba50;
    }
    ctx->pc = 0x79BA48u;
    SET_GPR_U32(ctx, 31, 0x79BA50u);
    ctx->pc = 0x79BA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79BA48u;
    // 0x79ba4c: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x79BA48u, 0x79BA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79BA50u;
label_79ba50:
    // 0x79ba50: 0x2443000f  addiu       $v1, $v0, 0xF
    ctx->pc = 0x79ba50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
label_79ba54:
    // 0x79ba54: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x79ba54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_79ba58:
    // 0x79ba58: 0x31902  srl         $v1, $v1, 4
    ctx->pc = 0x79ba58u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
label_79ba5c:
    // 0x79ba5c: 0xae620020  sw          $v0, 0x20($s3)
    ctx->pc = 0x79ba5cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
label_79ba60:
    // 0x79ba60: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x79ba60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_79ba64:
    // 0x79ba64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x79ba64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_79ba68:
    // 0x79ba68: 0xae63001c  sw          $v1, 0x1C($s3)
    ctx->pc = 0x79ba68u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 3));
label_79ba6c:
    // 0x79ba6c: 0xc1eb53a  jal         func_7AD4E8
label_79ba70:
    if (ctx->pc == 0x79BA70u) {
        ctx->pc = 0x79BA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BA6Cu;
        // 0x79ba70: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79BA74u;
        goto label_79ba74;
    }
    ctx->pc = 0x79BA6Cu;
    SET_GPR_U32(ctx, 31, 0x79BA74u);
    ctx->pc = 0x79BA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79BA6Cu;
    // 0x79ba70: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x79BA6Cu, 0x79BA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79BA74u;
label_79ba74:
    // 0x79ba74: 0xae600024  sw          $zero, 0x24($s3)
    ctx->pc = 0x79ba74u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 0));
label_79ba78:
    // 0x79ba78: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79ba78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79ba7c:
    // 0x79ba7c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79ba7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79ba80:
    // 0x79ba80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x79ba80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79ba84:
    // 0x79ba84: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x79ba84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79ba88:
    // 0x79ba88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79ba88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79ba8c:
    // 0x79ba8c: 0x3e00008  jr          $ra
label_79ba90:
    if (ctx->pc == 0x79BA90u) {
        ctx->pc = 0x79BA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BA8Cu;
        // 0x79ba90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79BA94u;
        goto label_79ba94;
    }
    ctx->pc = 0x79BA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79BA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BA8Cu;
        // 0x79ba90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79BA94u;
label_79ba94:
    // 0x79ba94: 0x0  nop
    ctx->pc = 0x79ba94u;
    // NOP
label_79ba98:
    // 0x79ba98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x79ba98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_79ba9c:
    // 0x79ba9c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x79ba9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_79baa0:
    // 0x79baa0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x79baa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_79baa4:
    // 0x79baa4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x79baa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79baa8:
    // 0x79baa8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x79baa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_79baac:
    // 0x79baac: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x79baacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_79bab0:
    // 0x79bab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79bab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79bab4:
    // 0x79bab4: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x79bab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_79bab8:
    // 0x79bab8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_79babc:
    if (ctx->pc == 0x79BABCu) {
        ctx->pc = 0x79BABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BAB8u;
        // 0x79babc: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79BAC0u;
        goto label_79bac0;
    }
    ctx->pc = 0x79BAB8u;
    {
        const bool branch_taken_0x79bab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BAB8u;
        // 0x79babc: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bab8) {
            ctx->pc = 0x79BAE0u;
            goto label_79bae0;
        }
    }
    ctx->pc = 0x79BAC0u;
label_79bac0:
    // 0x79bac0: 0x9088001a  lbu         $t0, 0x1A($a0)
    ctx->pc = 0x79bac0u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
label_79bac4:
    // 0x79bac4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x79bac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79bac8:
    // 0x79bac8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x79bac8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79bacc:
    // 0x79bacc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x79baccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_79bad0:
    // 0x79bad0: 0x40f809  jalr        $v0
label_79bad4:
    if (ctx->pc == 0x79BAD4u) {
        ctx->pc = 0x79BAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BAD0u;
        // 0x79bad4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79BAD8u;
        goto label_79bad8;
    }
    ctx->pc = 0x79BAD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79BAD8u);
        ctx->pc = 0x79BAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BAD0u;
        // 0x79bad4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BAD0u, 0x79BAD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79BAD8u;
label_79bad8:
    // 0x79bad8: 0x58400028  blezl       $v0, . + 4 + (0x28 << 2)
label_79badc:
    if (ctx->pc == 0x79BADCu) {
        ctx->pc = 0x79BADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BAD8u;
        // 0x79badc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79BAE0u;
        goto label_79bae0;
    }
    ctx->pc = 0x79BAD8u;
    {
        const bool branch_taken_0x79bad8 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x79bad8) {
            ctx->pc = 0x79BADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79BAD8u;
            // 0x79badc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79BB7Cu;
            goto label_79bb7c;
        }
    }
    ctx->pc = 0x79BAE0u;
label_79bae0:
    // 0x79bae0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x79bae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_79bae4:
    // 0x79bae4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x79bae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79bae8:
    // 0x79bae8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x79bae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79baec:
    // 0x79baec: 0x24088000  addiu       $t0, $zero, -0x8000
    ctx->pc = 0x79baecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
label_79baf0:
    // 0x79baf0: 0x24097fff  addiu       $t1, $zero, 0x7FFF
    ctx->pc = 0x79baf0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_79baf4:
    // 0x79baf4: 0x48a80800  qmtc2.ni    $t0, $vf1
    ctx->pc = 0x79baf4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
label_79baf8:
    // 0x79baf8: 0x48a91000  qmtc2.ni    $t1, $vf2
    ctx->pc = 0x79baf8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
label_79bafc:
    // 0x79bafc: 0x4be1093c  vitof0.xyzw $vf1, $vf1
    ctx->pc = 0x79bafcu;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_79bb00:
    // 0x79bb00: 0x4be2113c  vitof0.xyzw $vf2, $vf2
    ctx->pc = 0x79bb00u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[2]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_79bb04:
    // 0x79bb04: 0xd8a30000  lqc2        $vf3, 0x0($a1)
    ctx->pc = 0x79bb04u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_79bb08:
    // 0x79bb08: 0xd8a40010  lqc2        $vf4, 0x10($a1)
    ctx->pc = 0x79bb08u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
label_79bb0c:
    // 0x79bb0c: 0xd8a50020  lqc2        $vf5, 0x20($a1)
    ctx->pc = 0x79bb0cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
label_79bb10:
    // 0x79bb10: 0xd8a60030  lqc2        $vf6, 0x30($a1)
    ctx->pc = 0x79bb10u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
label_79bb14:
    // 0x79bb14: 0x4be118d0  vmaxx.xyzw  $vf3, $vf3, $vf1x
    ctx->pc = 0x79bb14u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_79bb18:
    // 0x79bb18: 0x4be12110  vmaxx.xyzw  $vf4, $vf4, $vf1x
    ctx->pc = 0x79bb18u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_79bb1c:
    // 0x79bb1c: 0x4be12950  vmaxx.xyzw  $vf5, $vf5, $vf1x
    ctx->pc = 0x79bb1cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_79bb20:
    // 0x79bb20: 0x4be13190  vmaxx.xyzw  $vf6, $vf6, $vf1x
    ctx->pc = 0x79bb20u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
label_79bb24:
    // 0x79bb24: 0x4be218d4  vminix.xyzw $vf3, $vf3, $vf2x
    ctx->pc = 0x79bb24u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_79bb28:
    // 0x79bb28: 0x4be22114  vminix.xyzw $vf4, $vf4, $vf2x
    ctx->pc = 0x79bb28u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_79bb2c:
    // 0x79bb2c: 0x4be22954  vminix.xyzw $vf5, $vf5, $vf2x
    ctx->pc = 0x79bb2cu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_79bb30:
    // 0x79bb30: 0x4be23194  vminix.xyzw $vf6, $vf6, $vf2x
    ctx->pc = 0x79bb30u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
label_79bb34:
    // 0x79bb34: 0x4be3197c  vftoi0.xyzw $vf3, $vf3
    ctx->pc = 0x79bb34u;
    { __m128 src = ctx->vu0_vf[3]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_79bb38:
    // 0x79bb38: 0x4be4217c  vftoi0.xyzw $vf4, $vf4
    ctx->pc = 0x79bb38u;
    { __m128 src = ctx->vu0_vf[4]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_79bb3c:
    // 0x79bb3c: 0x4be5297c  vftoi0.xyzw $vf5, $vf5
    ctx->pc = 0x79bb3cu;
    { __m128 src = ctx->vu0_vf[5]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_79bb40:
    // 0x79bb40: 0x4be6317c  vftoi0.xyzw $vf6, $vf6
    ctx->pc = 0x79bb40u;
    { __m128 src = ctx->vu0_vf[6]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
label_79bb44:
    // 0x79bb44: 0x2084fff0  addi        $a0, $a0, -0x10
    ctx->pc = 0x79bb44u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 4), (int32_t)4294967280, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_79bb48:
    // 0x79bb48: 0x20a50040  addi        $a1, $a1, 0x40
    ctx->pc = 0x79bb48u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 5), (int32_t)64, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_79bb4c:
    // 0x79bb4c: 0x48271800  qmfc2.ni    $a3, $vf3
    ctx->pc = 0x79bb4cu;
    SET_GPR_VEC(ctx, 7, _mm_castps_si128(ctx->vu0_vf[3]));
label_79bb50:
    // 0x79bb50: 0x48282000  qmfc2.ni    $t0, $vf4
    ctx->pc = 0x79bb50u;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[4]));
label_79bb54:
    // 0x79bb54: 0x48292800  qmfc2.ni    $t1, $vf5
    ctx->pc = 0x79bb54u;
    SET_GPR_VEC(ctx, 9, _mm_castps_si128(ctx->vu0_vf[5]));
label_79bb58:
    // 0x79bb58: 0x482a3000  qmfc2.ni    $t2, $vf6
    ctx->pc = 0x79bb58u;
    SET_GPR_VEC(ctx, 10, _mm_castps_si128(ctx->vu0_vf[6]));
label_79bb5c:
    // 0x79bb5c: 0x71073dc8  ppach       $a3, $t0, $a3
    ctx->pc = 0x79bb5cu;
    SET_GPR_VEC(ctx, 7, PS2_PPACH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 7)));
label_79bb60:
    // 0x79bb60: 0x71494dc8  ppach       $t1, $t2, $t1
    ctx->pc = 0x79bb60u;
    SET_GPR_VEC(ctx, 9, PS2_PPACH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 9)));
label_79bb64:
    // 0x79bb64: 0x7cc70000  sq          $a3, 0x0($a2)
    ctx->pc = 0x79bb64u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 7));
label_79bb68:
    // 0x79bb68: 0x7cc90010  sq          $t1, 0x10($a2)
    ctx->pc = 0x79bb68u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 9));
label_79bb6c:
    // 0x79bb6c: 0x5c80ffe5  bgtzl       $a0, . + 4 + (-0x1B << 2)
label_79bb70:
    if (ctx->pc == 0x79BB70u) {
        ctx->pc = 0x79BB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BB6Cu;
        // 0x79bb70: 0x20c60020  addi        $a2, $a2, 0x20 (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 6), (int32_t)32, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 6, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x79BB74u;
        goto label_79bb74;
    }
    ctx->pc = 0x79BB6Cu;
    {
        const bool branch_taken_0x79bb6c = (GPR_S32(ctx, 4) > 0);
        if (branch_taken_0x79bb6c) {
            ctx->pc = 0x79BB70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79BB6Cu;
            // 0x79bb70: 0x20c60020  addi        $a2, $a2, 0x20 (Delay Slot)
            { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 6), (int32_t)32, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 6, (int32_t)tmp); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x79BB04u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79bb04;
        }
    }
    ctx->pc = 0x79BB74u;
label_79bb74:
    // 0x79bb74: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x79bb74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_79bb78:
    // 0x79bb78: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x79bb78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79bb7c:
    // 0x79bb7c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x79bb7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79bb80:
    // 0x79bb80: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x79bb80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79bb84:
    // 0x79bb84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79bb84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79bb88:
    // 0x79bb88: 0x3e00008  jr          $ra
label_79bb8c:
    if (ctx->pc == 0x79BB8Cu) {
        ctx->pc = 0x79BB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BB88u;
        // 0x79bb8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79BB90u;
        goto label_fallthrough_0x79bb88;
    }
    ctx->pc = 0x79BB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79BB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BB88u;
        // 0x79bb8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BB88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x79bb88:
    ctx->pc = 0x79BB90u;
}
