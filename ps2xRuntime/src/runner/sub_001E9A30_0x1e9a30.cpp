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

// Function: sub_001E9A30
// Address: 0x1e9a30 - 0x1e9be8
void sub_001E9A30_0x1e9a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9A30_0x1e9a30");
#endif

    ctx->pc = 0x1e9a30u;

    // 0x1e9a30: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E9A30u;
    {
        const bool branch_taken_0x1e9a30 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x1E9A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9A30u;
        // 0x1e9a34: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9a30) {
            ctx->pc = 0x1E9A4Cu;
            goto label_1e9a4c;
        }
    }
    ctx->pc = 0x1E9A38u;
    // 0x1e9a38: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x1e9a38u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1e9a3c: 0x0  nop
    ctx->pc = 0x1e9a3cu;
    // NOP
    // 0x1e9a40: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1e9a40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1e9a44: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E9A44u;
    {
        const bool branch_taken_0x1e9a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9a44) {
            ctx->pc = 0x1E9A64u;
            goto label_1e9a64;
        }
    }
    ctx->pc = 0x1E9A4Cu;
label_1e9a4c:
    // 0x1e9a4c: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x1e9a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1e9a50: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1e9a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1e9a54: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1e9a54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1e9a58: 0x0  nop
    ctx->pc = 0x1e9a58u;
    // NOP
    // 0x1e9a5c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1e9a5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1e9a60: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1e9a60u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1e9a64:
    // 0x1e9a64: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E9A64u;
    {
        const bool branch_taken_0x1e9a64 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x1E9A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9A64u;
        // 0x1e9a68: 0x30c20001  andi        $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9a64) {
            ctx->pc = 0x1E9A80u;
            goto label_1e9a80;
        }
    }
    ctx->pc = 0x1E9A6Cu;
    // 0x1e9a6c: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1e9a6cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e9a70: 0x0  nop
    ctx->pc = 0x1e9a70u;
    // NOP
    // 0x1e9a74: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1e9a74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e9a78: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E9A78u;
    {
        const bool branch_taken_0x1e9a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9a78) {
            ctx->pc = 0x1E9A98u;
            goto label_1e9a98;
        }
    }
    ctx->pc = 0x1E9A80u;
label_1e9a80:
    // 0x1e9a80: 0x61842  srl         $v1, $a2, 1
    ctx->pc = 0x1e9a80u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x1e9a84: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1e9a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1e9a88: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e9a88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e9a8c: 0x0  nop
    ctx->pc = 0x1e9a8cu;
    // NOP
    // 0x1e9a90: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1e9a90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e9a94: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1e9a94u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1e9a98:
    // 0x1e9a98: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1e9a98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1e9a9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1e9a9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e9aa0: 0x0  nop
    ctx->pc = 0x1e9aa0u;
    // NOP
    // 0x1e9aa4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1e9aa4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1e9aa8: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E9AA8u;
    {
        const bool branch_taken_0x1e9aa8 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x1E9AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9AA8u;
        // 0x1e9aac: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9aa8) {
            ctx->pc = 0x1E9AC4u;
            goto label_1e9ac4;
        }
    }
    ctx->pc = 0x1E9AB0u;
    // 0x1e9ab0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1e9ab0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e9ab4: 0x0  nop
    ctx->pc = 0x1e9ab4u;
    // NOP
    // 0x1e9ab8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1e9ab8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e9abc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E9ABCu;
    {
        const bool branch_taken_0x1e9abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9abc) {
            ctx->pc = 0x1E9AE0u;
            goto label_1e9ae0;
        }
    }
    ctx->pc = 0x1E9AC4u;
label_1e9ac4:
    // 0x1e9ac4: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x1e9ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1e9ac8: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1e9ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1e9acc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1e9accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1e9ad0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e9ad0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e9ad4: 0x0  nop
    ctx->pc = 0x1e9ad4u;
    // NOP
    // 0x1e9ad8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1e9ad8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e9adc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1e9adcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1e9ae0:
    // 0x1e9ae0: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E9AE0u;
    {
        const bool branch_taken_0x1e9ae0 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x1E9AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9AE0u;
        // 0x1e9ae4: 0x51842  srl         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9ae0) {
            ctx->pc = 0x1E9AFCu;
            goto label_1e9afc;
        }
    }
    ctx->pc = 0x1E9AE8u;
    // 0x1e9ae8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1e9ae8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e9aec: 0x0  nop
    ctx->pc = 0x1e9aecu;
    // NOP
    // 0x1e9af0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e9af0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e9af4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E9AF4u;
    {
        const bool branch_taken_0x1e9af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9AF4u;
        // 0x1e9af8: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9af4) {
            ctx->pc = 0x1E9B18u;
            goto label_1e9b18;
        }
    }
    ctx->pc = 0x1E9AFCu;
label_1e9afc:
    // 0x1e9afc: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x1e9afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1e9b00: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1e9b00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1e9b04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e9b04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e9b08: 0x0  nop
    ctx->pc = 0x1e9b08u;
    // NOP
    // 0x1e9b0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e9b0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e9b10: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1e9b10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1e9b14: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1e9b14u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1e9b18:
    // 0x1e9b18: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E9B18u;
    {
        const bool branch_taken_0x1e9b18 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x1E9B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9B18u;
        // 0x1e9b1c: 0x61842  srl         $v1, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9b18) {
            ctx->pc = 0x1E9B34u;
            goto label_1e9b34;
        }
    }
    ctx->pc = 0x1E9B20u;
    // 0x1e9b20: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1e9b20u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e9b24: 0x0  nop
    ctx->pc = 0x1e9b24u;
    // NOP
    // 0x1e9b28: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e9b28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e9b2c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E9B2Cu;
    {
        const bool branch_taken_0x1e9b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9B2Cu;
        // 0x1e9b30: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9b2c) {
            ctx->pc = 0x1E9B50u;
            goto label_1e9b50;
        }
    }
    ctx->pc = 0x1E9B34u;
label_1e9b34:
    // 0x1e9b34: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x1e9b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1e9b38: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1e9b38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1e9b3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e9b3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e9b40: 0x0  nop
    ctx->pc = 0x1e9b40u;
    // NOP
    // 0x1e9b44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e9b44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e9b48: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1e9b48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1e9b4c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e9b4cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1e9b50:
    // 0x1e9b50: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x1e9b50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x1e9b54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1e9b54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e9b58: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x1e9b58u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[0] = ctx->f[2] / ctx->f[0];
    // 0x1e9b5c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1e9b5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1e9b60: 0x4e00006  bltz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E9B60u;
    {
        const bool branch_taken_0x1e9b60 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x1E9B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9B60u;
        // 0x1e9b64: 0x46000040  add.s       $f1, $f0, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9b60) {
            ctx->pc = 0x1E9B7Cu;
            goto label_1e9b7c;
        }
    }
    ctx->pc = 0x1E9B68u;
    // 0x1e9b68: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x1e9b68u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e9b6c: 0x0  nop
    ctx->pc = 0x1e9b6cu;
    // NOP
    // 0x1e9b70: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e9b70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e9b74: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E9B74u;
    {
        const bool branch_taken_0x1e9b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9B74u;
        // 0x1e9b78: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9b74) {
            ctx->pc = 0x1E9B9Cu;
            goto label_1e9b9c;
        }
    }
    ctx->pc = 0x1E9B7Cu;
label_1e9b7c:
    // 0x1e9b7c: 0x71842  srl         $v1, $a3, 1
    ctx->pc = 0x1e9b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x1e9b80: 0x30e20001  andi        $v0, $a3, 0x1
    ctx->pc = 0x1e9b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x1e9b84: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1e9b84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1e9b88: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e9b88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e9b8c: 0x0  nop
    ctx->pc = 0x1e9b8cu;
    // NOP
    // 0x1e9b90: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e9b90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e9b94: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1e9b94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1e9b98: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e9b98u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1e9b9c:
    // 0x1e9b9c: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x1e9b9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x1e9ba0: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x1e9ba0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x1e9ba4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1e9ba4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e9ba8: 0x0  nop
    ctx->pc = 0x1e9ba8u;
    // NOP
    // 0x1e9bac: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1e9bacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1e9bb0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e9bb0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1e9bb4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1e9bb4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1e9bb8: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E9BB8u;
    {
        const bool branch_taken_0x1e9bb8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x1E9BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9BB8u;
        // 0x1e9bbc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9bb8) {
            ctx->pc = 0x1E9BD0u;
            goto label_1e9bd0;
        }
    }
    ctx->pc = 0x1E9BC0u;
    // 0x1e9bc0: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x1e9bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1e9bc4: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x1e9bc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1e9bc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E9BC8u;
    {
        const bool branch_taken_0x1e9bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9BC8u;
        // 0x1e9bcc: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9bc8) {
            ctx->pc = 0x1E9BD4u;
            goto label_1e9bd4;
        }
    }
    ctx->pc = 0x1E9BD0u;
label_1e9bd0:
    // 0x1e9bd0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e9bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e9bd4:
    // 0x1e9bd4: 0x55000001  bnel        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E9BD4u;
    {
        const bool branch_taken_0x1e9bd4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9bd4) {
            ctx->pc = 0x1E9BD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E9BD4u;
            // 0x1e9bd8: 0xad040000  sw          $a0, 0x0($t0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E9BDCu;
            goto label_1e9bdc;
        }
    }
    ctx->pc = 0x1E9BDCu;
label_1e9bdc:
    // 0x1e9bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E9BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9BDCu;
        // 0x1e9be0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9BE4u;
    // 0x1e9be4: 0x0  nop
    ctx->pc = 0x1e9be4u;
    // NOP
}
