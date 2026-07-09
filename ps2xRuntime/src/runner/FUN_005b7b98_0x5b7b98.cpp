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

// Function: FUN_005b7b98
// Address: 0x5b7b98 - 0x5b7cd0
void FUN_005b7b98_0x5b7b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b7b98_0x5b7b98");
#endif

    switch (ctx->pc) {
        case 0x5b7bd0u: goto label_5b7bd0;
        case 0x5b7bf8u: goto label_5b7bf8;
        case 0x5b7ca4u: goto label_5b7ca4;
        case 0x5b7cb8u: goto label_5b7cb8;
        default: break;
    }

    ctx->pc = 0x5b7b98u;

    // 0x5b7b98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5b7b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5b7b9c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5b7b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5b7ba0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5b7ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5b7ba4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b7ba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7ba8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5b7ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5b7bac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b7bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b7bb0: 0x92220229  lbu         $v0, 0x229($s1)
    ctx->pc = 0x5b7bb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 553)));
    // 0x5b7bb4: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x5B7BB4u;
    {
        const bool branch_taken_0x5b7bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B7BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7BB4u;
        // 0x5b7bb8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7bb4) {
            ctx->pc = 0x5B7CBCu;
            goto label_5b7cbc;
        }
    }
    ctx->pc = 0x5B7BBCu;
    // 0x5b7bbc: 0x26320208  addiu       $s2, $s1, 0x208
    ctx->pc = 0x5b7bbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 520));
    // 0x5b7bc0: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x5b7bc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5b7bc4: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x5b7bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x5b7bc8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B7BC8u;
    SET_GPR_U32(ctx, 31, 0x5B7BD0u);
    ctx->pc = 0x5B7BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7BC8u;
    // 0x5b7bcc: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B7BC8u, 0x5B7BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7BD0u;
label_5b7bd0:
    // 0x5b7bd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b7bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7bd4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x5b7bd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b7bd8: 0x18800026  blez        $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5B7BD8u;
    {
        const bool branch_taken_0x5b7bd8 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x5B7BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7BD8u;
        // 0x5b7bdc: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7bd8) {
            ctx->pc = 0x5B7C74u;
            goto label_5b7c74;
        }
    }
    ctx->pc = 0x5B7BE0u;
    // 0x5b7be0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5b7be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5b7be4: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x5b7be4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x5b7be8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B7BE8u;
    {
        const bool branch_taken_0x5b7be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b7be8) {
            ctx->pc = 0x5B7C00u;
            goto label_5b7c00;
        }
    }
    ctx->pc = 0x5B7BF0u;
    // 0x5b7bf0: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x5B7BF0u;
    SET_GPR_U32(ctx, 31, 0x5B7BF8u);
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x5B7BF0u, 0x5B7BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7BF8u;
label_5b7bf8:
    // 0x5b7bf8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B7BF8u;
    {
        const bool branch_taken_0x5b7bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7BF8u;
        // 0x5b7bfc: 0x460000c6  mov.s       $f3, $f0 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7bf8) {
            ctx->pc = 0x5B7C08u;
            goto label_5b7c08;
        }
    }
    ctx->pc = 0x5B7C00u;
label_5b7c00:
    // 0x5b7c00: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b7c00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b7c04: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5b7c04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_5b7c08:
    // 0x5b7c08: 0xc6020024  lwc1        $f2, 0x24($s0)
    ctx->pc = 0x5b7c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b7c0c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5b7c0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b7c10: 0x0  nop
    ctx->pc = 0x5b7c10u;
    // NOP
    // 0x5b7c14: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x5b7c14u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b7c18: 0x0  nop
    ctx->pc = 0x5b7c18u;
    // NOP
    // 0x5b7c1c: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x5B7C1Cu;
    {
        const bool branch_taken_0x5b7c1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b7c1c) {
            ctx->pc = 0x5B7C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B7C1Cu;
            // 0x5b7c20: 0x46011802  mul.s       $f0, $f3, $f1 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B7C3Cu;
            goto label_5b7c3c;
        }
    }
    ctx->pc = 0x5B7C24u;
    // 0x5b7c24: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x5b7c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b7c28: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b7c28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b7c2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b7c2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b7c30: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x5b7c30u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[2];
    // 0x5b7c34: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x5b7c34u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
    // 0x5b7c38: 0x46011802  mul.s       $f0, $f3, $f1
    ctx->pc = 0x5b7c38u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
label_5b7c3c:
    // 0x5b7c3c: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5b7c3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x5b7c40: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b7c40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5b7c44: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b7c44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b7c48: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b7c48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b7c4c: 0xc4239ff4  lwc1        $f3, -0x600C($at)
    ctx->pc = 0x5b7c4cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5b7c50: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b7c50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b7c54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b7c54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b7c58: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b7c58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5b7c5c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5b7c5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x5b7c60: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5b7c60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b7c64: 0x0  nop
    ctx->pc = 0x5b7c64u;
    // NOP
    // 0x5b7c68: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5B7C68u;
    {
        const bool branch_taken_0x5b7c68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B7C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7C68u;
        // 0x5b7c6c: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7c68) {
            ctx->pc = 0x5B7C74u;
            goto label_5b7c74;
        }
    }
    ctx->pc = 0x5B7C70u;
    // 0x5b7c70: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x5b7c70u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_5b7c74:
    // 0x5b7c74: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b7c74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b7c78: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5b7c78u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b7c7c: 0x3c070003  lui         $a3, 0x3
    ctx->pc = 0x5b7c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3 << 16));
    // 0x5b7c80: 0xc6000034  lwc1        $f0, 0x34($s0)
    ctx->pc = 0x5b7c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b7c84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5b7c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7c88: 0x46020881  sub.s       $f2, $f1, $f2
    ctx->pc = 0x5b7c88u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x5b7c8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5b7c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7c90: 0x34e78e38  ori         $a3, $a3, 0x8E38
    ctx->pc = 0x5b7c90u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)36408);
    // 0x5b7c94: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b7c94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5b7c98: 0xe6000034  swc1        $f0, 0x34($s0)
    ctx->pc = 0x5b7c98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x5b7c9c: 0xc16ddd8  jal         func_5B7760
    ctx->pc = 0x5B7C9Cu;
    SET_GPR_U32(ctx, 31, 0x5B7CA4u);
    ctx->pc = 0x5B7CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7C9Cu;
    // 0x5b7ca0: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7760u, 0x5B7C9Cu, 0x5B7CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7CA4u;
label_5b7ca4:
    // 0x5b7ca4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b7ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7ca8: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x5b7ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5b7cac: 0xc48c0034  lwc1        $f12, 0x34($a0)
    ctx->pc = 0x5b7cacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5b7cb0: 0xc123ec8  jal         func_48FB20
    ctx->pc = 0x5B7CB0u;
    SET_GPR_U32(ctx, 31, 0x5B7CB8u);
    ctx->pc = 0x5B7CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7CB0u;
    // 0x5b7cb4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB20u, 0x5B7CB0u, 0x5B7CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7CB8u;
label_5b7cb8:
    // 0x5b7cb8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5b7cb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5b7cbc:
    // 0x5b7cbc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5b7cbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b7cc0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5b7cc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b7cc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b7cc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b7cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x5B7CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B7CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7CC8u;
        // 0x5b7ccc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B7CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B7CD0u;
}
