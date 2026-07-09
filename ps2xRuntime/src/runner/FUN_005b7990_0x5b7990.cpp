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

// Function: FUN_005b7990
// Address: 0x5b7990 - 0x5b7b5c
void FUN_005b7990_0x5b7990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b7990_0x5b7990");
#endif

    switch (ctx->pc) {
        case 0x5b79d4u: goto label_5b79d4;
        case 0x5b79fcu: goto label_5b79fc;
        case 0x5b7a44u: goto label_5b7a44;
        case 0x5b7b24u: goto label_5b7b24;
        case 0x5b7b38u: goto label_5b7b38;
        default: break;
    }

    ctx->pc = 0x5b7990u;

    // 0x5b7990: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5b7990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5b7994: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5b7994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5b7998: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5b7998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5b799c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b799cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b79a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5b79a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5b79a4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5b79a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5b79a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b79a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b79ac: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x5b79acu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x5b79b0: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x5b79b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5b79b4: 0x92220229  lbu         $v0, 0x229($s1)
    ctx->pc = 0x5b79b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 553)));
    // 0x5b79b8: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x5B79B8u;
    {
        const bool branch_taken_0x5b79b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B79BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B79B8u;
        // 0x5b79bc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b79b8) {
            ctx->pc = 0x5B7B3Cu;
            goto label_5b7b3c;
        }
    }
    ctx->pc = 0x5B79C0u;
    // 0x5b79c0: 0x26330208  addiu       $s3, $s1, 0x208
    ctx->pc = 0x5b79c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 520));
    // 0x5b79c4: 0x263201b0  addiu       $s2, $s1, 0x1B0
    ctx->pc = 0x5b79c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5b79c8: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x5b79c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x5b79cc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B79CCu;
    SET_GPR_U32(ctx, 31, 0x5B79D4u);
    ctx->pc = 0x5B79D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B79CCu;
    // 0x5b79d0: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B79CCu, 0x5B79D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B79D4u;
label_5b79d4:
    // 0x5b79d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b79d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b79d8: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x5b79d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5b79dc: 0x18800045  blez        $a0, . + 4 + (0x45 << 2)
    ctx->pc = 0x5B79DCu;
    {
        const bool branch_taken_0x5b79dc = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x5B79E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B79DCu;
        // 0x5b79e0: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b79dc) {
            ctx->pc = 0x5B7AF4u;
            goto label_5b7af4;
        }
    }
    ctx->pc = 0x5B79E4u;
    // 0x5b79e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5b79e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5b79e8: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x5b79e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x5b79ec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B79ECu;
    {
        const bool branch_taken_0x5b79ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b79ec) {
            ctx->pc = 0x5B7A04u;
            goto label_5b7a04;
        }
    }
    ctx->pc = 0x5B79F4u;
    // 0x5b79f4: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x5B79F4u;
    SET_GPR_U32(ctx, 31, 0x5B79FCu);
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x5B79F4u, 0x5B79FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B79FCu;
label_5b79fc:
    // 0x5b79fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B79FCu;
    {
        const bool branch_taken_0x5b79fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B79FCu;
        // 0x5b7a00: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b79fc) {
            ctx->pc = 0x5B7A0Cu;
            goto label_5b7a0c;
        }
    }
    ctx->pc = 0x5B7A04u;
label_5b7a04:
    // 0x5b7a04: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b7a04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b7a08: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5b7a08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_5b7a0c:
    // 0x5b7a0c: 0xc6420024  lwc1        $f2, 0x24($s2)
    ctx->pc = 0x5b7a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b7a10: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b7a10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b7a14: 0x0  nop
    ctx->pc = 0x5b7a14u;
    // NOP
    // 0x5b7a18: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x5b7a18u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b7a1c: 0x0  nop
    ctx->pc = 0x5b7a1cu;
    // NOP
    // 0x5b7a20: 0x4503000e  bc1tl       . + 4 + (0xE << 2)
    ctx->pc = 0x5B7A20u;
    {
        const bool branch_taken_0x5b7a20 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b7a20) {
            ctx->pc = 0x5B7A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B7A20u;
            // 0x5b7a24: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B7A5Cu;
            goto label_5b7a5c;
        }
    }
    ctx->pc = 0x5B7A28u;
    // 0x5b7a28: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x5b7a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b7a2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b7a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b7a30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b7a30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b7a34: 0x46020503  div.s       $f20, $f0, $f2
    ctx->pc = 0x5b7a34u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[20] = ctx->f[0] / ctx->f[2];
    // 0x5b7a38: 0x92300001  lbu         $s0, 0x1($s1)
    ctx->pc = 0x5b7a38u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5b7a3c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5B7A3Cu;
    SET_GPR_U32(ctx, 31, 0x5B7A44u);
    ctx->pc = 0x5B7A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7A3Cu;
    // 0x5b7a40: 0x4601a529  min.s       $f20, $f20, $f1 (Delay Slot)
    ctx->f[20] = std::min(ctx->f[20], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5B7A3Cu, 0x5B7A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7A44u;
label_5b7a44:
    // 0x5b7a44: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B7A44u;
    {
        const bool branch_taken_0x5b7a44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B7A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7A44u;
        // 0x5b7a48: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7a44) {
            ctx->pc = 0x5B7A64u;
            goto label_5b7a64;
        }
    }
    ctx->pc = 0x5B7A4Cu;
    // 0x5b7a4c: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x5b7a4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x5b7a50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b7a50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b7a54: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B7A54u;
    {
        const bool branch_taken_0x5b7a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7A54u;
        // 0x5b7a58: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7a54) {
            ctx->pc = 0x5B7A64u;
            goto label_5b7a64;
        }
    }
    ctx->pc = 0x5B7A5Cu;
label_5b7a5c:
    // 0x5b7a5c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b7a5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b7a60: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5b7a60u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5b7a64:
    // 0x5b7a64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5b7a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b7a68: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5b7a68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x5b7a6c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b7a6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5b7a70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b7a70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b7a74: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5b7a74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5b7a78: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5b7a78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5b7a7c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x5b7a7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5b7a80: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5b7a80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5b7a84: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x5b7a84u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x5b7a88: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5B7A88u;
    {
        const bool branch_taken_0x5b7a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5B7A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7A88u;
        // 0x5b7a8c: 0x46010081  sub.s       $f2, $f0, $f1 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7a88) {
            ctx->pc = 0x5B7AB8u;
            goto label_5b7ab8;
        }
    }
    ctx->pc = 0x5B7A90u;
    // 0x5b7a90: 0x86220b9a  lh          $v0, 0xB9A($s1)
    ctx->pc = 0x5b7a90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2970)));
    // 0x5b7a94: 0x3c013b00  lui         $at, 0x3B00
    ctx->pc = 0x5b7a94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15104 << 16));
    // 0x5b7a98: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x5b7a98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x5b7a9c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b7a9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b7aa0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b7aa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b7aa4: 0x0  nop
    ctx->pc = 0x5b7aa4u;
    // NOP
    // 0x5b7aa8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b7aa8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b7aac: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b7aacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b7ab0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B7AB0u;
    {
        const bool branch_taken_0x5b7ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7AB0u;
        // 0x5b7ab4: 0x46030000  add.s       $f0, $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7ab0) {
            ctx->pc = 0x5B7AC0u;
            goto label_5b7ac0;
        }
    }
    ctx->pc = 0x5B7AB8u;
label_5b7ab8:
    // 0x5b7ab8: 0x3c013f60  lui         $at, 0x3F60
    ctx->pc = 0x5b7ab8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16224 << 16));
    // 0x5b7abc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b7abcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b7ac0:
    // 0x5b7ac0: 0x0  nop
    ctx->pc = 0x5b7ac0u;
    // NOP
    // 0x5b7ac4: 0x46001102  mul.s       $f4, $f2, $f0
    ctx->pc = 0x5b7ac4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5b7ac8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b7ac8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b7acc: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x5b7accu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b7ad0: 0x4614a8c2  mul.s       $f3, $f21, $f20
    ctx->pc = 0x5b7ad0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    // 0x5b7ad4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5b7ad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5b7ad8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b7ad8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b7adc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b7adcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b7ae0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b7ae0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b7ae4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b7ae4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b7ae8: 0x46002000  add.s       $f0, $f4, $f0
    ctx->pc = 0x5b7ae8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x5b7aec: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x5b7aecu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x5b7af0: 0x460218e9  min.s       $f3, $f3, $f2
    ctx->pc = 0x5b7af0u;
    ctx->f[3] = std::min(ctx->f[3], ctx->f[2]);
label_5b7af4:
    // 0x5b7af4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b7af4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b7af8: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5b7af8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b7afc: 0x3c070003  lui         $a3, 0x3
    ctx->pc = 0x5b7afcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3 << 16));
    // 0x5b7b00: 0xc6400034  lwc1        $f0, 0x34($s2)
    ctx->pc = 0x5b7b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b7b04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5b7b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7b08: 0x460308c1  sub.s       $f3, $f1, $f3
    ctx->pc = 0x5b7b08u;
    ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x5b7b0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5b7b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7b10: 0x34e78e38  ori         $a3, $a3, 0x8E38
    ctx->pc = 0x5b7b10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)36408);
    // 0x5b7b14: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5b7b14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x5b7b18: 0xe6400034  swc1        $f0, 0x34($s2)
    ctx->pc = 0x5b7b18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 52), bits); }
    // 0x5b7b1c: 0xc16ddd8  jal         func_5B7760
    ctx->pc = 0x5B7B1Cu;
    SET_GPR_U32(ctx, 31, 0x5B7B24u);
    ctx->pc = 0x5B7B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7B1Cu;
    // 0x5b7b20: 0x8e660008  lw          $a2, 0x8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7760u, 0x5B7B1Cu, 0x5B7B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7B24u;
label_5b7b24:
    // 0x5b7b24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5b7b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7b28: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x5b7b28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x5b7b2c: 0xc48c0034  lwc1        $f12, 0x34($a0)
    ctx->pc = 0x5b7b2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5b7b30: 0xc123ec8  jal         func_48FB20
    ctx->pc = 0x5B7B30u;
    SET_GPR_U32(ctx, 31, 0x5B7B38u);
    ctx->pc = 0x5B7B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7B30u;
    // 0x5b7b34: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB20u, 0x5B7B30u, 0x5B7B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7B38u;
label_5b7b38:
    // 0x5b7b38: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5b7b38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5b7b3c:
    // 0x5b7b3c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5b7b3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b7b40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5b7b40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b7b44: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5b7b44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b7b48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b7b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b7b4c: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x5b7b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5b7b50: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x5b7b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5b7b54: 0x3e00008  jr          $ra
    ctx->pc = 0x5B7B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B7B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7B54u;
        // 0x5b7b58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B7B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B7B5Cu;
}
