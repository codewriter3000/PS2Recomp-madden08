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

// Function: FUN_004b2c08
// Address: 0x4b2c08 - 0x4b2f20
void FUN_004b2c08_0x4b2c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b2c08_0x4b2c08");
#endif

    switch (ctx->pc) {
        case 0x4b2d10u: goto label_4b2d10;
        case 0x4b2d28u: goto label_4b2d28;
        case 0x4b2d48u: goto label_4b2d48;
        case 0x4b2d68u: goto label_4b2d68;
        case 0x4b2ed4u: goto label_4b2ed4;
        case 0x4b2ef8u: goto label_4b2ef8;
        default: break;
    }

    ctx->pc = 0x4b2c08u;

    // 0x4b2c08: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4b2c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4b2c0c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x4b2c0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2c10: 0x1021818  mult        $v1, $t0, $v0
    ctx->pc = 0x4b2c10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b2c14: 0x1022018  mult        $a0, $t0, $v0
    ctx->pc = 0x4b2c14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4b2c18: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4b2c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4b2c1c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4b2c1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4b2c20: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x4b2c20u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4b2c24: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4b2c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4b2c28: 0x46006106  mov.s       $f4, $f12
    ctx->pc = 0x4b2c28u;
    ctx->f[4] = FPU_MOV_S(ctx->f[12]);
    // 0x4b2c2c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4b2c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4b2c30: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4b2c30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2c34: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4b2c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b2c38: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4b2c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4b2c3c: 0x24c3001c  addiu       $v1, $a2, 0x1C
    ctx->pc = 0x4b2c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 28));
    // 0x4b2c40: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4b2c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4b2c44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b2c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b2c48: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4b2c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b2c4c: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x4b2c4cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x4b2c50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x4b2c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4b2c54: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x4b2c54u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4b2c58: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x4b2c58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4b2c5c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x4b2c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b2c60: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4b2c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b2c64: 0x46020b02  mul.s       $f12, $f1, $f2
    ctx->pc = 0x4b2c64u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4b2c68: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4b2c68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4b2c6c: 0x460c0041  sub.s       $f1, $f0, $f12
    ctx->pc = 0x4b2c6cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x4b2c70: 0x46030832  c.eq.s      $f1, $f3
    ctx->pc = 0x4b2c70u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b2c74: 0x0  nop
    ctx->pc = 0x4b2c74u;
    // NOP
    // 0x4b2c78: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4B2C78u;
    {
        const bool branch_taken_0x4b2c78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B2C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2C78u;
        // 0x4b2c7c: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2c78) {
            ctx->pc = 0x4B2C90u;
            goto label_4b2c90;
        }
    }
    ctx->pc = 0x4B2C80u;
    // 0x4b2c80: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b2c80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b2c84: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4b2c84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4b2c88: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4B2C88u;
    {
        const bool branch_taken_0x4b2c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B2C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2C88u;
        // 0x4b2c8c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2c88) {
            ctx->pc = 0x4B2CC4u;
            goto label_4b2cc4;
        }
    }
    ctx->pc = 0x4B2C90u;
label_4b2c90:
    // 0x4b2c90: 0x460c2001  sub.s       $f0, $f4, $f12
    ctx->pc = 0x4b2c90u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[12]);
    // 0x4b2c94: 0x0  nop
    ctx->pc = 0x4b2c94u;
    // NOP
    // 0x4b2c98: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x4b2c98u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[1];
    // 0x4b2c9c: 0x460c1836  c.le.s      $f3, $f12
    ctx->pc = 0x4b2c9cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b2ca0: 0x0  nop
    ctx->pc = 0x4b2ca0u;
    // NOP
    // 0x4b2ca4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4B2CA4u;
    {
        const bool branch_taken_0x4b2ca4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B2CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2CA4u;
        // 0x4b2ca8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2ca4) {
            ctx->pc = 0x4B2CBCu;
            goto label_4b2cbc;
        }
    }
    ctx->pc = 0x4B2CACu;
    // 0x4b2cac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b2cacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b2cb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b2cb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b2cb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4B2CB4u;
    {
        const bool branch_taken_0x4b2cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B2CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2CB4u;
        // 0x4b2cb8: 0x4600a529  min.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2cb4) {
            ctx->pc = 0x4B2CC0u;
            goto label_4b2cc0;
        }
    }
    ctx->pc = 0x4B2CBCu;
label_4b2cbc:
    // 0x4b2cbc: 0x46001d06  mov.s       $f20, $f3
    ctx->pc = 0x4b2cbcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[3]);
label_4b2cc0:
    // 0x4b2cc0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4b2cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_4b2cc4:
    // 0x4b2cc4: 0x25050001  addiu       $a1, $t0, 0x1
    ctx->pc = 0x4b2cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x4b2cc8: 0x1022018  mult        $a0, $t0, $v0
    ctx->pc = 0x4b2cc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4b2ccc: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x4b2cccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x4b2cd0: 0x24c30018  addiu       $v1, $a2, 0x18
    ctx->pc = 0x4b2cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
    // 0x4b2cd4: 0x2410007c  addiu       $s0, $zero, 0x7C
    ctx->pc = 0x4b2cd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b2cd8: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x4b2cd8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4b2cdc: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x4b2cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x4b2ce0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x4b2ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4b2ce4: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x4b2ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b2ce8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x4b2ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b2cec: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x4b2cecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b2cf0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4b2cf0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4b2cf4: 0x903018  mult        $a2, $a0, $s0
    ctx->pc = 0x4b2cf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x4b2cf8: 0x46140542  mul.s       $f21, $f0, $f20
    ctx->pc = 0x4b2cf8u;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4b2cfc: 0xd22021  addu        $a0, $a2, $s2
    ctx->pc = 0x4b2cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x4b2d00: 0x4601ad40  add.s       $f21, $f21, $f1
    ctx->pc = 0x4b2d00u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[1]);
    // 0x4b2d04: 0x2484004c  addiu       $a0, $a0, 0x4C
    ctx->pc = 0x4b2d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    // 0x4b2d08: 0xc1ea588  jal         func_7A9620
    ctx->pc = 0x4B2D08u;
    SET_GPR_U32(ctx, 31, 0x4B2D10u);
    ctx->pc = 0x4B2D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2D08u;
    // 0x4b2d0c: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9620u, 0x4B2D08u, 0x4B2D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2D10u;
label_4b2d10:
    // 0x4b2d10: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4b2d10u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4b2d14: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4b2d14u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4b2d18: 0x901018  mult        $v0, $a0, $s0
    ctx->pc = 0x4b2d18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b2d1c: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x4b2d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x4b2d20: 0xc1ea588  jal         func_7A9620
    ctx->pc = 0x4B2D20u;
    SET_GPR_U32(ctx, 31, 0x4B2D28u);
    ctx->pc = 0x4B2D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2D20u;
    // 0x4b2d24: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9620u, 0x4B2D20u, 0x4B2D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2D28u;
label_4b2d28:
    // 0x4b2d28: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x4b2d28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4b2d2c: 0x10530006  beq         $v0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B2D2Cu;
    {
        const bool branch_taken_0x4b2d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x4B2D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2D2Cu;
        // 0x4b2d30: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2d2c) {
            ctx->pc = 0x4B2D48u;
            goto label_4b2d48;
        }
    }
    ctx->pc = 0x4B2D34u;
    // 0x4b2d34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4b2d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2d38: 0x901018  mult        $v0, $a0, $s0
    ctx->pc = 0x4b2d38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b2d3c: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x4b2d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x4b2d40: 0xc1ea588  jal         func_7A9620
    ctx->pc = 0x4B2D40u;
    SET_GPR_U32(ctx, 31, 0x4B2D48u);
    ctx->pc = 0x4B2D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2D40u;
    // 0x4b2d44: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9620u, 0x4B2D40u, 0x4B2D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2D48u;
label_4b2d48:
    // 0x4b2d48: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x4b2d48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x4b2d4c: 0x10530006  beq         $v0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B2D4Cu;
    {
        const bool branch_taken_0x4b2d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x4B2D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2D4Cu;
        // 0x4b2d50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2d4c) {
            ctx->pc = 0x4B2D68u;
            goto label_4b2d68;
        }
    }
    ctx->pc = 0x4B2D54u;
    // 0x4b2d54: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4b2d54u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4b2d58: 0x901018  mult        $v0, $a0, $s0
    ctx->pc = 0x4b2d58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b2d5c: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x4b2d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x4b2d60: 0xc1ea588  jal         func_7A9620
    ctx->pc = 0x4B2D60u;
    SET_GPR_U32(ctx, 31, 0x4B2D68u);
    ctx->pc = 0x4B2D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2D60u;
    // 0x4b2d64: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9620u, 0x4B2D60u, 0x4B2D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2D68u;
label_4b2d68:
    // 0x4b2d68: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x4b2d68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b2d6c: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x4b2d6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4b2d70: 0x502818  mult        $a1, $v0, $s0
    ctx->pc = 0x4b2d70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x4b2d74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4b2d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2d78: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b2d78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b2d7c: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x4b2d7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x4b2d80: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x4b2d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b2d84: 0x46143301  sub.s       $f12, $f6, $f20
    ctx->pc = 0x4b2d84u;
    ctx->f[12] = FPU_SUB_S(ctx->f[6], ctx->f[20]);
    // 0x4b2d88: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4b2d88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4b2d8c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4b2d8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4b2d90: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b2d90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b2d94: 0xb21021  addu        $v0, $a1, $s2
    ctx->pc = 0x4b2d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x4b2d98: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x4b2d98u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4b2d9c: 0x702818  mult        $a1, $v1, $s0
    ctx->pc = 0x4b2d9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x4b2da0: 0xc4430030  lwc1        $f3, 0x30($v0)
    ctx->pc = 0x4b2da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4b2da4: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x4b2da4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x4b2da8: 0xb21821  addu        $v1, $a1, $s2
    ctx->pc = 0x4b2da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x4b2dac: 0xc4620030  lwc1        $f2, 0x30($v1)
    ctx->pc = 0x4b2dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4b2db0: 0x46021800  add.s       $f0, $f3, $f2
    ctx->pc = 0x4b2db0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x4b2db4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4b2db4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b2db8: 0x0  nop
    ctx->pc = 0x4b2db8u;
    // NOP
    // 0x4b2dbc: 0x4502003e  bc1fl       . + 4 + (0x3E << 2)
    ctx->pc = 0x4B2DBCu;
    {
        const bool branch_taken_0x4b2dbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b2dbc) {
            ctx->pc = 0x4B2DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B2DBCu;
            // 0x4b2dc0: 0x2410007c  addiu       $s0, $zero, 0x7C (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B2EB8u;
            goto label_4b2eb8;
        }
    }
    ctx->pc = 0x4B2DC4u;
    // 0x4b2dc4: 0x46060036  c.le.s      $f0, $f6
    ctx->pc = 0x4b2dc4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b2dc8: 0x0  nop
    ctx->pc = 0x4b2dc8u;
    // NOP
    // 0x4b2dcc: 0x4502003a  bc1fl       . + 4 + (0x3A << 2)
    ctx->pc = 0x4B2DCCu;
    {
        const bool branch_taken_0x4b2dcc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b2dcc) {
            ctx->pc = 0x4B2DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B2DCCu;
            // 0x4b2dd0: 0x2410007c  addiu       $s0, $zero, 0x7C (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B2EB8u;
            goto label_4b2eb8;
        }
    }
    ctx->pc = 0x4B2DD4u;
    // 0x4b2dd4: 0x460c1801  sub.s       $f0, $f3, $f12
    ctx->pc = 0x4b2dd4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[12]);
    // 0x4b2dd8: 0x3c013ea8  lui         $at, 0x3EA8
    ctx->pc = 0x4b2dd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16040 << 16));
    // 0x4b2ddc: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x4b2ddcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x4b2de0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b2de0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b2de4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4b2de4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4b2de8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4b2de8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b2dec: 0x0  nop
    ctx->pc = 0x4b2decu;
    // NOP
    // 0x4b2df0: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x4B2DF0u;
    {
        const bool branch_taken_0x4b2df0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b2df0) {
            ctx->pc = 0x4B2E10u;
            goto label_4b2e10;
        }
    }
    ctx->pc = 0x4B2DF8u;
    // 0x4b2df8: 0x46141001  sub.s       $f0, $f2, $f20
    ctx->pc = 0x4b2df8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[20]);
    // 0x4b2dfc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4b2dfcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4b2e00: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4b2e00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b2e04: 0x0  nop
    ctx->pc = 0x4b2e04u;
    // NOP
    // 0x4b2e08: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x4B2E08u;
    {
        const bool branch_taken_0x4b2e08 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B2E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2E08u;
        // 0x4b2e0c: 0x2410007c  addiu       $s0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2e08) {
            ctx->pc = 0x4B2EB8u;
            goto label_4b2eb8;
        }
    }
    ctx->pc = 0x4B2E10u;
label_4b2e10:
    // 0x4b2e10: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x4b2e10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b2e14: 0x46006146  mov.s       $f5, $f12
    ctx->pc = 0x4b2e14u;
    ctx->f[5] = FPU_MOV_S(ctx->f[12]);
    // 0x4b2e18: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x4B2E18u;
    {
        const bool branch_taken_0x4b2e18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B2E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2E18u;
        // 0x4b2e1c: 0x4600a106  mov.s       $f4, $f20 (Delay Slot)
        ctx->f[4] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2e18) {
            ctx->pc = 0x4B2E5Cu;
            goto label_4b2e5c;
        }
    }
    ctx->pc = 0x4B2E20u;
    // 0x4b2e20: 0x46036034  c.lt.s      $f12, $f3
    ctx->pc = 0x4b2e20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b2e24: 0x0  nop
    ctx->pc = 0x4b2e24u;
    // NOP
    // 0x4b2e28: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4B2E28u;
    {
        const bool branch_taken_0x4b2e28 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b2e28) {
            ctx->pc = 0x4B2E3Cu;
            goto label_4b2e3c;
        }
    }
    ctx->pc = 0x4B2E30u;
    // 0x4b2e30: 0x46016029  min.s       $f0, $f12, $f1
    ctx->pc = 0x4b2e30u;
    ctx->f[0] = std::min(ctx->f[12], ctx->f[1]);
    // 0x4b2e34: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4B2E34u;
    {
        const bool branch_taken_0x4b2e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B2E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2E34u;
        // 0x4b2e38: 0x46001b01  sub.s       $f12, $f3, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2e34) {
            ctx->pc = 0x4B2E94u;
            goto label_4b2e94;
        }
    }
    ctx->pc = 0x4B2E3Cu;
label_4b2e3c:
    // 0x4b2e3c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4b2e3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b2e40: 0x0  nop
    ctx->pc = 0x4b2e40u;
    // NOP
    // 0x4b2e44: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x4b2e44u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b2e48: 0x0  nop
    ctx->pc = 0x4b2e48u;
    // NOP
    // 0x4b2e4c: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
    ctx->pc = 0x4B2E4Cu;
    {
        const bool branch_taken_0x4b2e4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b2e4c) {
            ctx->pc = 0x4B2E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B2E4Cu;
            // 0x4b2e50: 0x46016029  min.s       $f0, $f12, $f1 (Delay Slot)
            ctx->f[0] = std::min(ctx->f[12], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B2E90u;
            goto label_4b2e90;
        }
    }
    ctx->pc = 0x4B2E54u;
    // 0x4b2e54: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4B2E54u;
    {
        const bool branch_taken_0x4b2e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B2E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2E54u;
        // 0x4b2e58: 0x4601a029  min.s       $f0, $f20, $f1 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2e54) {
            ctx->pc = 0x4B2EA4u;
            goto label_4b2ea4;
        }
    }
    ctx->pc = 0x4B2E5Cu;
label_4b2e5c:
    // 0x4b2e5c: 0x4602a034  c.lt.s      $f20, $f2
    ctx->pc = 0x4b2e5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b2e60: 0x0  nop
    ctx->pc = 0x4b2e60u;
    // NOP
    // 0x4b2e64: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x4B2E64u;
    {
        const bool branch_taken_0x4b2e64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b2e64) {
            ctx->pc = 0x4B2E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B2E64u;
            // 0x4b2e68: 0x4601a029  min.s       $f0, $f20, $f1 (Delay Slot)
            ctx->f[0] = std::min(ctx->f[20], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B2EA4u;
            goto label_4b2ea4;
        }
    }
    ctx->pc = 0x4B2E6Cu;
    // 0x4b2e6c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4b2e6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b2e70: 0x0  nop
    ctx->pc = 0x4b2e70u;
    // NOP
    // 0x4b2e74: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x4b2e74u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b2e78: 0x0  nop
    ctx->pc = 0x4b2e78u;
    // NOP
    // 0x4b2e7c: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x4B2E7Cu;
    {
        const bool branch_taken_0x4b2e7c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b2e7c) {
            ctx->pc = 0x4B2E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B2E7Cu;
            // 0x4b2e80: 0x46016029  min.s       $f0, $f12, $f1 (Delay Slot)
            ctx->f[0] = std::min(ctx->f[12], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B2E90u;
            goto label_4b2e90;
        }
    }
    ctx->pc = 0x4B2E84u;
    // 0x4b2e84: 0x4601a029  min.s       $f0, $f20, $f1
    ctx->pc = 0x4b2e84u;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[1]);
    // 0x4b2e88: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4B2E88u;
    {
        const bool branch_taken_0x4b2e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B2E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2E88u;
        // 0x4b2e8c: 0x46001501  sub.s       $f20, $f2, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2e88) {
            ctx->pc = 0x4B2EA8u;
            goto label_4b2ea8;
        }
    }
    ctx->pc = 0x4B2E90u;
label_4b2e90:
    // 0x4b2e90: 0x46001b00  add.s       $f12, $f3, $f0
    ctx->pc = 0x4b2e90u;
    ctx->f[12] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
label_4b2e94:
    // 0x4b2e94: 0x46142840  add.s       $f1, $f5, $f20
    ctx->pc = 0x4b2e94u;
    ctx->f[1] = FPU_ADD_S(ctx->f[5], ctx->f[20]);
    // 0x4b2e98: 0x46066329  min.s       $f12, $f12, $f6
    ctx->pc = 0x4b2e98u;
    ctx->f[12] = std::min(ctx->f[12], ctx->f[6]);
    // 0x4b2e9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4B2E9Cu;
    {
        const bool branch_taken_0x4b2e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B2EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2E9Cu;
        // 0x4b2ea0: 0x460c0d01  sub.s       $f20, $f1, $f12 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2e9c) {
            ctx->pc = 0x4B2EB4u;
            goto label_4b2eb4;
        }
    }
    ctx->pc = 0x4B2EA4u;
label_4b2ea4:
    // 0x4b2ea4: 0x46001500  add.s       $f20, $f2, $f0
    ctx->pc = 0x4b2ea4u;
    ctx->f[20] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_4b2ea8:
    // 0x4b2ea8: 0x46046040  add.s       $f1, $f12, $f4
    ctx->pc = 0x4b2ea8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[12], ctx->f[4]);
    // 0x4b2eac: 0x4606a529  min.s       $f20, $f20, $f6
    ctx->pc = 0x4b2eacu;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[6]);
    // 0x4b2eb0: 0x46140b01  sub.s       $f12, $f1, $f20
    ctx->pc = 0x4b2eb0u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
label_4b2eb4:
    // 0x4b2eb4: 0x2410007c  addiu       $s0, $zero, 0x7C
    ctx->pc = 0x4b2eb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_4b2eb8:
    // 0x4b2eb8: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x4b2eb8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x4b2ebc: 0x901018  mult        $v0, $a0, $s0
    ctx->pc = 0x4b2ebcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b2ec0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b2ec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2ec4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4b2ec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2ec8: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x4b2ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x4b2ecc: 0xc1ead1c  jal         func_7AB470
    ctx->pc = 0x4B2ECCu;
    SET_GPR_U32(ctx, 31, 0x4B2ED4u);
    ctx->pc = 0x4B2ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2ECCu;
    // 0x4b2ed0: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB470u, 0x4B2ECCu, 0x4B2ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2ED4u;
label_4b2ed4:
    // 0x4b2ed4: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4b2ed4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4b2ed8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4b2ed8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4b2edc: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x4b2edcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x4b2ee0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b2ee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2ee4: 0x901018  mult        $v0, $a0, $s0
    ctx->pc = 0x4b2ee4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b2ee8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4b2ee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2eec: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x4b2eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x4b2ef0: 0xc1ead1c  jal         func_7AB470
    ctx->pc = 0x4B2EF0u;
    SET_GPR_U32(ctx, 31, 0x4B2EF8u);
    ctx->pc = 0x4B2EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2EF0u;
    // 0x4b2ef4: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB470u, 0x4B2EF0u, 0x4B2EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2EF8u;
label_4b2ef8:
    // 0x4b2ef8: 0x4600a806  mov.s       $f0, $f21
    ctx->pc = 0x4b2ef8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[21]);
    // 0x4b2efc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4b2efcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b2f00: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4b2f00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b2f04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4b2f04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b2f08: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4b2f08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b2f0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b2f0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b2f10: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x4b2f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4b2f14: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x4b2f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b2f18: 0x3e00008  jr          $ra
    ctx->pc = 0x4B2F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B2F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2F18u;
        // 0x4b2f1c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B2F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B2F20u;
}
