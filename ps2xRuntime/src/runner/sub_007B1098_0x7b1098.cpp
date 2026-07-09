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

// Function: sub_007B1098
// Address: 0x7b1098 - 0x7b1340
void sub_007B1098_0x7b1098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B1098_0x7b1098");
#endif

    switch (ctx->pc) {
        case 0x7b10e8u: goto label_7b10e8;
        case 0x7b10fcu: goto label_7b10fc;
        case 0x7b12d8u: goto label_7b12d8;
        default: break;
    }

    ctx->pc = 0x7b1098u;

    // 0x7b1098: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7b1098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7b109c: 0xe7bd0068  swc1        $f29, 0x68($sp)
    ctx->pc = 0x7b109cu;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x7b10a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b10a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b10a4: 0xe7bc0060  swc1        $f28, 0x60($sp)
    ctx->pc = 0x7b10a4u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x7b10a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b10a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b10ac: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x7b10acu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x7b10b0: 0x46008706  mov.s       $f28, $f16
    ctx->pc = 0x7b10b0u;
    ctx->f[28] = FPU_MOV_S(ctx->f[16]);
    // 0x7b10b4: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x7b10b4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x7b10b8: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x7b10b8u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x7b10bc: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x7b10bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7b10c0: 0x46007546  mov.s       $f21, $f14
    ctx->pc = 0x7b10c0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[14]);
    // 0x7b10c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b10c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b10c8: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x7b10c8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x7b10cc: 0xe7bb0058  swc1        $f27, 0x58($sp)
    ctx->pc = 0x7b10ccu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x7b10d0: 0xe7ba0050  swc1        $f26, 0x50($sp)
    ctx->pc = 0x7b10d0u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x7b10d4: 0xe7b90048  swc1        $f25, 0x48($sp)
    ctx->pc = 0x7b10d4u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x7b10d8: 0xe7b80040  swc1        $f24, 0x40($sp)
    ctx->pc = 0x7b10d8u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x7b10dc: 0xe7b70038  swc1        $f23, 0x38($sp)
    ctx->pc = 0x7b10dcu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x7b10e0: 0xc79d8048  lwc1        $f29, -0x7FB8($gp)
    ctx->pc = 0x7b10e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x7b10e4: 0x4616a5c1  sub.s       $f23, $f20, $f22
    ctx->pc = 0x7b10e4u;
    ctx->f[23] = FPU_SUB_S(ctx->f[20], ctx->f[22]);
label_7b10e8:
    // 0x7b10e8: 0x4600b686  mov.s       $f26, $f22
    ctx->pc = 0x7b10e8u;
    ctx->f[26] = FPU_MOV_S(ctx->f[22]);
    // 0x7b10ec: 0x461deec0  add.s       $f27, $f29, $f29
    ctx->pc = 0x7b10ecu;
    ctx->f[27] = FPU_ADD_S(ctx->f[29], ctx->f[29]);
    // 0x7b10f0: 0x4600ae06  mov.s       $f24, $f21
    ctx->pc = 0x7b10f0u;
    ctx->f[24] = FPU_MOV_S(ctx->f[21]);
    // 0x7b10f4: 0x4600be46  mov.s       $f25, $f23
    ctx->pc = 0x7b10f4u;
    ctx->f[25] = FPU_MOV_S(ctx->f[23]);
    // 0x7b10f8: 0x4600c045  abs.s       $f1, $f24
    ctx->pc = 0x7b10f8u;
    ctx->f[1] = FPU_ABS_S(ctx->f[24]);
label_7b10fc:
    // 0x7b10fc: 0x46007805  abs.s       $f0, $f15
    ctx->pc = 0x7b10fcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[15]);
    // 0x7b1100: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7b1100u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b1104: 0x0  nop
    ctx->pc = 0x7b1104u;
    // NOP
    // 0x7b1108: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x7B1108u;
    {
        const bool branch_taken_0x7b1108 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b1108) {
            ctx->pc = 0x7B110Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1108u;
            // 0x7b110c: 0x4600a045  abs.s       $f1, $f20 (Delay Slot)
            ctx->f[1] = FPU_ABS_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B112Cu;
            goto label_7b112c;
        }
    }
    ctx->pc = 0x7B1110u;
    // 0x7b1110: 0x4600a586  mov.s       $f22, $f20
    ctx->pc = 0x7b1110u;
    ctx->f[22] = FPU_MOV_S(ctx->f[20]);
    // 0x7b1114: 0x46007d46  mov.s       $f21, $f15
    ctx->pc = 0x7b1114u;
    ctx->f[21] = FPU_MOV_S(ctx->f[15]);
    // 0x7b1118: 0x4600d506  mov.s       $f20, $f26
    ctx->pc = 0x7b1118u;
    ctx->f[20] = FPU_MOV_S(ctx->f[26]);
    // 0x7b111c: 0x4600c3c6  mov.s       $f15, $f24
    ctx->pc = 0x7b111cu;
    ctx->f[15] = FPU_MOV_S(ctx->f[24]);
    // 0x7b1120: 0x4600b686  mov.s       $f26, $f22
    ctx->pc = 0x7b1120u;
    ctx->f[26] = FPU_MOV_S(ctx->f[22]);
    // 0x7b1124: 0x4600ae06  mov.s       $f24, $f21
    ctx->pc = 0x7b1124u;
    ctx->f[24] = FPU_MOV_S(ctx->f[21]);
    // 0x7b1128: 0x4600a045  abs.s       $f1, $f20
    ctx->pc = 0x7b1128u;
    ctx->f[1] = FPU_ABS_S(ctx->f[20]);
label_7b112c:
    // 0x7b112c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7b112cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7b1130: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7b1130u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b1134: 0x4614d0c1  sub.s       $f3, $f26, $f20
    ctx->pc = 0x7b1134u;
    ctx->f[3] = FPU_SUB_S(ctx->f[26], ctx->f[20]);
    // 0x7b1138: 0x4600e082  mul.s       $f2, $f28, $f0
    ctx->pc = 0x7b1138u;
    ctx->f[2] = FPU_MUL_S(ctx->f[28], ctx->f[0]);
    // 0x7b113c: 0x4601d842  mul.s       $f1, $f27, $f1
    ctx->pc = 0x7b113cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[27], ctx->f[1]);
    // 0x7b1140: 0x46001982  mul.s       $f6, $f3, $f0
    ctx->pc = 0x7b1140u;
    ctx->f[6] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x7b1144: 0x46020a00  add.s       $f8, $f1, $f2
    ctx->pc = 0x7b1144u;
    ctx->f[8] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x7b1148: 0x46003005  abs.s       $f0, $f6
    ctx->pc = 0x7b1148u;
    ctx->f[0] = FPU_ABS_S(ctx->f[6]);
    // 0x7b114c: 0x46004034  c.lt.s      $f8, $f0
    ctx->pc = 0x7b114cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[8], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b1150: 0x0  nop
    ctx->pc = 0x7b1150u;
    // NOP
    // 0x7b1154: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x7B1154u;
    {
        const bool branch_taken_0x7b1154 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B1158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1154u;
        // 0x7b1158: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1154) {
            ctx->pc = 0x7B1170u;
            goto label_7b1170;
        }
    }
    ctx->pc = 0x7B115Cu;
    // 0x7b115c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7b115cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b1160: 0x46007832  c.eq.s      $f15, $f0
    ctx->pc = 0x7b1160u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[15], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b1164: 0x0  nop
    ctx->pc = 0x7b1164u;
    // NOP
    // 0x7b1168: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7B1168u;
    {
        const bool branch_taken_0x7b1168 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b1168) {
            ctx->pc = 0x7B116Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1168u;
            // 0x7b116c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B1170u;
            goto label_7b1170;
        }
    }
    ctx->pc = 0x7B1170u;
label_7b1170:
    // 0x7b1170: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x7B1170u;
    {
        const bool branch_taken_0x7b1170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1170u;
        // 0x7b1174: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1170) {
            ctx->pc = 0x7B1304u;
            goto label_7b1304;
        }
    }
    ctx->pc = 0x7B1178u;
    // 0x7b1178: 0x4600c805  abs.s       $f0, $f25
    ctx->pc = 0x7b1178u;
    ctx->f[0] = FPU_ABS_S(ctx->f[25]);
    // 0x7b117c: 0x46080034  c.lt.s      $f0, $f8
    ctx->pc = 0x7b117cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b1180: 0x0  nop
    ctx->pc = 0x7b1180u;
    // NOP
    // 0x7b1184: 0x45030041  bc1tl       . + 4 + (0x41 << 2)
    ctx->pc = 0x7B1184u;
    {
        const bool branch_taken_0x7b1184 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b1184) {
            ctx->pc = 0x7B1188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1184u;
            // 0x7b1188: 0x460035c6  mov.s       $f23, $f6 (Delay Slot)
            ctx->f[23] = FPU_MOV_S(ctx->f[6]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B128Cu;
            goto label_7b128c;
        }
    }
    ctx->pc = 0x7B118Cu;
    // 0x7b118c: 0x4600a845  abs.s       $f1, $f21
    ctx->pc = 0x7b118cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[21]);
    // 0x7b1190: 0x46007805  abs.s       $f0, $f15
    ctx->pc = 0x7b1190u;
    ctx->f[0] = FPU_ABS_S(ctx->f[15]);
    // 0x7b1194: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x7b1194u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b1198: 0x0  nop
    ctx->pc = 0x7b1198u;
    // NOP
    // 0x7b119c: 0x4503003b  bc1tl       . + 4 + (0x3B << 2)
    ctx->pc = 0x7B119Cu;
    {
        const bool branch_taken_0x7b119c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b119c) {
            ctx->pc = 0x7B11A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B119Cu;
            // 0x7b11a0: 0x460035c6  mov.s       $f23, $f6 (Delay Slot)
            ctx->f[23] = FPU_MOV_S(ctx->f[6]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B128Cu;
            goto label_7b128c;
        }
    }
    ctx->pc = 0x7B11A4u;
    // 0x7b11a4: 0x461ab032  c.eq.s      $f22, $f26
    ctx->pc = 0x7b11a4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[22], ctx->f[26])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b11a8: 0x461579c3  div.s       $f7, $f15, $f21
    ctx->pc = 0x7b11a8u;
    if (ctx->f[21] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[7] = copysignf(INFINITY, ctx->f[15] * 0.0f); } else ctx->f[7] = ctx->f[15] / ctx->f[21];
    // 0x7b11ac: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x7B11ACu;
    {
        const bool branch_taken_0x7b11ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b11ac) {
            ctx->pc = 0x7B11B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B11ACu;
            // 0x7b11b0: 0x46063000  add.s       $f0, $f6, $f6 (Delay Slot)
            ctx->f[0] = FPU_ADD_S(ctx->f[6], ctx->f[6]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B11CCu;
            goto label_7b11cc;
        }
    }
    ctx->pc = 0x7B11B4u;
    // 0x7b11b4: 0x46063040  add.s       $f1, $f6, $f6
    ctx->pc = 0x7b11b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[6], ctx->f[6]);
    // 0x7b11b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7b11b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7b11bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7b11bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b11c0: 0x46070381  sub.s       $f14, $f0, $f7
    ctx->pc = 0x7b11c0u;
    ctx->f[14] = FPU_SUB_S(ctx->f[0], ctx->f[7]);
    // 0x7b11c4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7B11C4u;
    {
        const bool branch_taken_0x7b11c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B11C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B11C4u;
        // 0x7b11c8: 0x46070b02  mul.s       $f12, $f1, $f7 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[7]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b11c4) {
            ctx->pc = 0x7B120Cu;
            goto label_7b120c;
        }
    }
    ctx->pc = 0x7B11CCu;
label_7b11cc:
    // 0x7b11cc: 0x46187883  div.s       $f2, $f15, $f24
    ctx->pc = 0x7b11ccu;
    if (ctx->f[24] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[15] * 0.0f); } else ctx->f[2] = ctx->f[15] / ctx->f[24];
    // 0x7b11d0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7b11d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7b11d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7b11d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7b11d8: 0x4618ab83  div.s       $f14, $f21, $f24
    ctx->pc = 0x7b11d8u;
    if (ctx->f[24] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[14] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[14] = ctx->f[21] / ctx->f[24];
    // 0x7b11dc: 0x4616a0c1  sub.s       $f3, $f20, $f22
    ctx->pc = 0x7b11dcu;
    ctx->f[3] = FPU_SUB_S(ctx->f[20], ctx->f[22]);
    // 0x7b11e0: 0x46013941  sub.s       $f5, $f7, $f1
    ctx->pc = 0x7b11e0u;
    ctx->f[5] = FPU_SUB_S(ctx->f[7], ctx->f[1]);
    // 0x7b11e4: 0x46011101  sub.s       $f4, $f2, $f1
    ctx->pc = 0x7b11e4u;
    ctx->f[4] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x7b11e8: 0x460e0002  mul.s       $f0, $f0, $f14
    ctx->pc = 0x7b11e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[14]);
    // 0x7b11ec: 0x46027081  sub.s       $f2, $f14, $f2
    ctx->pc = 0x7b11ecu;
    ctx->f[2] = FPU_SUB_S(ctx->f[14], ctx->f[2]);
    // 0x7b11f0: 0x46017041  sub.s       $f1, $f14, $f1
    ctx->pc = 0x7b11f0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[14], ctx->f[1]);
    // 0x7b11f4: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x7b11f4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x7b11f8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7b11f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x7b11fc: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x7b11fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x7b1200: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x7b1200u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x7b1204: 0x46050b82  mul.s       $f14, $f1, $f5
    ctx->pc = 0x7b1204u;
    ctx->f[14] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x7b1208: 0x46003b02  mul.s       $f12, $f7, $f0
    ctx->pc = 0x7b1208u;
    ctx->f[12] = FPU_MUL_S(ctx->f[7], ctx->f[0]);
label_7b120c:
    // 0x7b120c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7b120cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b1210: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x7b1210u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b1214: 0x0  nop
    ctx->pc = 0x7b1214u;
    // NOP
    // 0x7b1218: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x7B1218u;
    {
        const bool branch_taken_0x7b1218 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b1218) {
            ctx->pc = 0x7B121Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1218u;
            // 0x7b121c: 0x46006307  neg.s       $f12, $f12 (Delay Slot)
            ctx->f[12] = FPU_NEG_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B1224u;
            goto label_7b1224;
        }
    }
    ctx->pc = 0x7B1220u;
    // 0x7b1220: 0x46007387  neg.s       $f14, $f14
    ctx->pc = 0x7b1220u;
    ctx->f[14] = FPU_NEG_S(ctx->f[14]);
label_7b1224:
    // 0x7b1224: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x7b1224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x7b1228: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7b1228u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b122c: 0x460e4042  mul.s       $f1, $f8, $f14
    ctx->pc = 0x7b122cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[8], ctx->f[14]);
    // 0x7b1230: 0x460c6080  add.s       $f2, $f12, $f12
    ctx->pc = 0x7b1230u;
    ctx->f[2] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x7b1234: 0x4600c9c6  mov.s       $f7, $f25
    ctx->pc = 0x7b1234u;
    ctx->f[7] = FPU_MOV_S(ctx->f[25]);
    // 0x7b1238: 0x46007002  mul.s       $f0, $f14, $f0
    ctx->pc = 0x7b1238u;
    ctx->f[0] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    // 0x7b123c: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x7b123cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x7b1240: 0x46003002  mul.s       $f0, $f6, $f0
    ctx->pc = 0x7b1240u;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x7b1244: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7b1244u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7b1248: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x7b1248u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b124c: 0x0  nop
    ctx->pc = 0x7b124cu;
    // NOP
    // 0x7b1250: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x7B1250u;
    {
        const bool branch_taken_0x7b1250 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B1254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1250u;
        // 0x7b1254: 0x4600be46  mov.s       $f25, $f23 (Delay Slot)
        ctx->f[25] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1250) {
            ctx->pc = 0x7B1288u;
            goto label_7b1288;
        }
    }
    ctx->pc = 0x7B1258u;
    // 0x7b1258: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7b1258u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7b125c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7b125cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b1260: 0x46007002  mul.s       $f0, $f14, $f0
    ctx->pc = 0x7b1260u;
    ctx->f[0] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    // 0x7b1264: 0x46003802  mul.s       $f0, $f7, $f0
    ctx->pc = 0x7b1264u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[0]);
    // 0x7b1268: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x7b1268u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x7b126c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x7b126cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b1270: 0x0  nop
    ctx->pc = 0x7b1270u;
    // NOP
    // 0x7b1274: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x7B1274u;
    {
        const bool branch_taken_0x7b1274 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B1278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1274u;
        // 0x7b1278: 0x460035c6  mov.s       $f23, $f6 (Delay Slot)
        ctx->f[23] = FPU_MOV_S(ctx->f[6]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1274) {
            ctx->pc = 0x7B128Cu;
            goto label_7b128c;
        }
    }
    ctx->pc = 0x7B127Cu;
    // 0x7b127c: 0x460e65c3  div.s       $f23, $f12, $f14
    ctx->pc = 0x7b127cu;
    if (ctx->f[14] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[23] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[23] = ctx->f[12] / ctx->f[14];
    // 0x7b1280: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7B1280u;
    {
        const bool branch_taken_0x7b1280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1280u;
        // 0x7b1284: 0x4600b805  abs.s       $f0, $f23 (Delay Slot)
        ctx->f[0] = FPU_ABS_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1280) {
            ctx->pc = 0x7B1294u;
            goto label_7b1294;
        }
    }
    ctx->pc = 0x7B1288u;
label_7b1288:
    // 0x7b1288: 0x460035c6  mov.s       $f23, $f6
    ctx->pc = 0x7b1288u;
    ctx->f[23] = FPU_MOV_S(ctx->f[6]);
label_7b128c:
    // 0x7b128c: 0x46003646  mov.s       $f25, $f6
    ctx->pc = 0x7b128cu;
    ctx->f[25] = FPU_MOV_S(ctx->f[6]);
    // 0x7b1290: 0x4600b805  abs.s       $f0, $f23
    ctx->pc = 0x7b1290u;
    ctx->f[0] = FPU_ABS_S(ctx->f[23]);
label_7b1294:
    // 0x7b1294: 0x46007d46  mov.s       $f21, $f15
    ctx->pc = 0x7b1294u;
    ctx->f[21] = FPU_MOV_S(ctx->f[15]);
    // 0x7b1298: 0x46004034  c.lt.s      $f8, $f0
    ctx->pc = 0x7b1298u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[8], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b129c: 0x0  nop
    ctx->pc = 0x7b129cu;
    // NOP
    // 0x7b12a0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x7B12A0u;
    {
        const bool branch_taken_0x7b12a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B12A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B12A0u;
        // 0x7b12a4: 0x4600a586  mov.s       $f22, $f20 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b12a0) {
            ctx->pc = 0x7B12B0u;
            goto label_7b12b0;
        }
    }
    ctx->pc = 0x7B12A8u;
    // 0x7b12a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7B12A8u;
    {
        const bool branch_taken_0x7b12a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B12ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B12A8u;
        // 0x7b12ac: 0x4617a500  add.s       $f20, $f20, $f23 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[23]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b12a8) {
            ctx->pc = 0x7B12C8u;
            goto label_7b12c8;
        }
    }
    ctx->pc = 0x7B12B0u;
label_7b12b0:
    // 0x7b12b0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7b12b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b12b4: 0x46060034  c.lt.s      $f0, $f6
    ctx->pc = 0x7b12b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b12b8: 0x0  nop
    ctx->pc = 0x7b12b8u;
    // NOP
    // 0x7b12bc: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x7B12BCu;
    {
        const bool branch_taken_0x7b12bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b12bc) {
            ctx->pc = 0x7B12C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B12BCu;
            // 0x7b12c0: 0x4608a501  sub.s       $f20, $f20, $f8 (Delay Slot)
            ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[8]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B12C8u;
            goto label_7b12c8;
        }
    }
    ctx->pc = 0x7B12C4u;
    // 0x7b12c4: 0x4608a500  add.s       $f20, $f20, $f8
    ctx->pc = 0x7b12c4u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[8]);
label_7b12c8:
    // 0x7b12c8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7b12c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b12cc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7b12ccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7b12d0: 0xc1ec416  jal         func_7B1058
    ctx->pc = 0x7B12D0u;
    SET_GPR_U32(ctx, 31, 0x7B12D8u);
    ctx->pc = 0x7B12D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B12D0u;
    // 0x7b12d4: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1058u, 0x7B12D0u, 0x7B12D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B12D8u;
label_7b12d8:
    // 0x7b12d8: 0x4600c045  abs.s       $f1, $f24
    ctx->pc = 0x7b12d8u;
    ctx->f[1] = FPU_ABS_S(ctx->f[24]);
    // 0x7b12dc: 0x460003c6  mov.s       $f15, $f0
    ctx->pc = 0x7b12dcu;
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    // 0x7b12e0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7b12e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b12e4: 0x4601c043  div.s       $f1, $f24, $f1
    ctx->pc = 0x7b12e4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[24] * 0.0f); } else ctx->f[1] = ctx->f[24] / ctx->f[1];
    // 0x7b12e8: 0x46017842  mul.s       $f1, $f15, $f1
    ctx->pc = 0x7b12e8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[15], ctx->f[1]);
    // 0x7b12ec: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7b12ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b12f0: 0x0  nop
    ctx->pc = 0x7b12f0u;
    // NOP
    // 0x7b12f4: 0x4503ff7c  bc1tl       . + 4 + (-0x84 << 2)
    ctx->pc = 0x7B12F4u;
    {
        const bool branch_taken_0x7b12f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b12f4) {
            ctx->pc = 0x7B12F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B12F4u;
            // 0x7b12f8: 0x4616a5c1  sub.s       $f23, $f20, $f22 (Delay Slot)
            ctx->f[23] = FPU_SUB_S(ctx->f[20], ctx->f[22]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B10E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b10e8;
        }
    }
    ctx->pc = 0x7B12FCu;
    // 0x7b12fc: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
    ctx->pc = 0x7B12FCu;
    {
        const bool branch_taken_0x7b12fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B12FCu;
        // 0x7b1300: 0x4600c045  abs.s       $f1, $f24 (Delay Slot)
        ctx->f[1] = FPU_ABS_S(ctx->f[24]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b12fc) {
            ctx->pc = 0x7B10FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b10fc;
        }
    }
    ctx->pc = 0x7B1304u;
label_7b1304:
    // 0x7b1304: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b1304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b1308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b1308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b130c: 0xc7bd0068  lwc1        $f29, 0x68($sp)
    ctx->pc = 0x7b130cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x7b1310: 0xc7bc0060  lwc1        $f28, 0x60($sp)
    ctx->pc = 0x7b1310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x7b1314: 0xc7bb0058  lwc1        $f27, 0x58($sp)
    ctx->pc = 0x7b1314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x7b1318: 0xc7ba0050  lwc1        $f26, 0x50($sp)
    ctx->pc = 0x7b1318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x7b131c: 0xc7b90048  lwc1        $f25, 0x48($sp)
    ctx->pc = 0x7b131cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x7b1320: 0xc7b80040  lwc1        $f24, 0x40($sp)
    ctx->pc = 0x7b1320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x7b1324: 0xc7b70038  lwc1        $f23, 0x38($sp)
    ctx->pc = 0x7b1324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x7b1328: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x7b1328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7b132c: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x7b132cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7b1330: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x7b1330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7b1334: 0x3e00008  jr          $ra
    ctx->pc = 0x7B1334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B1338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1334u;
        // 0x7b1338: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B1334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B133Cu;
    // 0x7b133c: 0x0  nop
    ctx->pc = 0x7b133cu;
    // NOP
}
