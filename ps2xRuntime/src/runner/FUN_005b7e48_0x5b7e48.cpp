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

// Function: FUN_005b7e48
// Address: 0x5b7e48 - 0x5b80f8
void FUN_005b7e48_0x5b7e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b7e48_0x5b7e48");
#endif

    switch (ctx->pc) {
        case 0x5b7fccu: goto label_5b7fcc;
        case 0x5b8038u: goto label_5b8038;
        default: break;
    }

    ctx->pc = 0x5b7e48u;

    // 0x5b7e48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5b7e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5b7e4c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x5b7e4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b7e50: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5b7e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5b7e54: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5b7e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5b7e58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b7e58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7e5c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5b7e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5b7e60: 0x26320218  addiu       $s2, $s1, 0x218
    ctx->pc = 0x5b7e60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 536));
    // 0x5b7e64: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5b7e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5b7e68: 0x263301b0  addiu       $s3, $s1, 0x1B0
    ctx->pc = 0x5b7e68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5b7e6c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5b7e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5b7e70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b7e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b7e74: 0xc6600024  lwc1        $f0, 0x24($s3)
    ctx->pc = 0x5b7e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b7e78: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x5b7e78u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b7e7c: 0x0  nop
    ctx->pc = 0x5b7e7cu;
    // NOP
    // 0x5b7e80: 0x45010036  bc1t        . + 4 + (0x36 << 2)
    ctx->pc = 0x5B7E80u;
    {
        const bool branch_taken_0x5b7e80 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B7E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7E80u;
        // 0x5b7e84: 0x8e540008  lw          $s4, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7e80) {
            ctx->pc = 0x5B7F5Cu;
            goto label_5b7f5c;
        }
    }
    ctx->pc = 0x5B7E88u;
    // 0x5b7e88: 0xc661001c  lwc1        $f1, 0x1C($s3)
    ctx->pc = 0x5b7e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b7e8c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5b7e8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b7e90: 0x0  nop
    ctx->pc = 0x5b7e90u;
    // NOP
    // 0x5b7e94: 0x45020032  bc1fl       . + 4 + (0x32 << 2)
    ctx->pc = 0x5B7E94u;
    {
        const bool branch_taken_0x5b7e94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b7e94) {
            ctx->pc = 0x5B7E98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B7E94u;
            // 0x5b7e98: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B7F60u;
            goto label_5b7f60;
        }
    }
    ctx->pc = 0x5B7E9Cu;
    // 0x5b7e9c: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x5b7e9cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b7ea0: 0x0  nop
    ctx->pc = 0x5b7ea0u;
    // NOP
    // 0x5b7ea4: 0x45030028  bc1tl       . + 4 + (0x28 << 2)
    ctx->pc = 0x5B7EA4u;
    {
        const bool branch_taken_0x5b7ea4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b7ea4) {
            ctx->pc = 0x5B7EA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B7EA4u;
            // 0x5b7ea8: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B7F48u;
            goto label_5b7f48;
        }
    }
    ctx->pc = 0x5B7EACu;
    // 0x5b7eac: 0x0  nop
    ctx->pc = 0x5b7eacu;
    // NOP
    // 0x5b7eb0: 0x0  nop
    ctx->pc = 0x5b7eb0u;
    // NOP
    // 0x5b7eb4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x5b7eb4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x5b7eb8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b7eb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b7ebc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b7ebcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b7ec0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5b7ec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5b7ec4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b7ec4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b7ec8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5b7ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b7ecc: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5b7eccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5b7ed0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b7ed0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b7ed4: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x5B7ED4u;
    {
        const bool branch_taken_0x5b7ed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5B7ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7ED4u;
        // 0x5b7ed8: 0x46001101  sub.s       $f4, $f2, $f0 (Delay Slot)
        ctx->f[4] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7ed4) {
            ctx->pc = 0x5B7F24u;
            goto label_5b7f24;
        }
    }
    ctx->pc = 0x5B7EDCu;
    // 0x5b7edc: 0x86220b9a  lh          $v0, 0xB9A($s1)
    ctx->pc = 0x5b7edcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2970)));
    // 0x5b7ee0: 0x3c013acd  lui         $at, 0x3ACD
    ctx->pc = 0x5b7ee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15053 << 16));
    // 0x5b7ee4: 0x34219a67  ori         $at, $at, 0x9A67
    ctx->pc = 0x5b7ee4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39527);
    // 0x5b7ee8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b7ee8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b7eec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b7eecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b7ef0: 0x0  nop
    ctx->pc = 0x5b7ef0u;
    // NOP
    // 0x5b7ef4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b7ef4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b7ef8: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5b7ef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x5b7efc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b7efcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5b7f00: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5b7f00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5b7f04: 0x3c0148fa  lui         $at, 0x48FA
    ctx->pc = 0x5b7f04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18682 << 16));
    // 0x5b7f08: 0x34214fa0  ori         $at, $at, 0x4FA0
    ctx->pc = 0x5b7f08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20384);
    // 0x5b7f0c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b7f0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b7f10: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b7f10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5b7f14: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x5b7f14u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x5b7f18: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x5b7f18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x5b7f1c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5B7F1Cu;
    {
        const bool branch_taken_0x5b7f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7F1Cu;
        // 0x5b7f20: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7f1c) {
            ctx->pc = 0x5B7F38u;
            goto label_5b7f38;
        }
    }
    ctx->pc = 0x5B7F24u;
label_5b7f24:
    // 0x5b7f24: 0x3c0148e1  lui         $at, 0x48E1
    ctx->pc = 0x5b7f24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18657 << 16));
    // 0x5b7f28: 0x342147aa  ori         $at, $at, 0x47AA
    ctx->pc = 0x5b7f28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18346);
    // 0x5b7f2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b7f2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b7f30: 0x0  nop
    ctx->pc = 0x5b7f30u;
    // NOP
    // 0x5b7f34: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x5b7f34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
label_5b7f38:
    // 0x5b7f38: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b7f38u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5b7f3c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5b7f3cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5b7f40: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5B7F40u;
    {
        const bool branch_taken_0x5b7f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7F40u;
        // 0x5b7f44: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7f40) {
            ctx->pc = 0x5B7FC0u;
            goto label_5b7fc0;
        }
    }
    ctx->pc = 0x5B7F48u;
label_5b7f48:
    // 0x5b7f48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b7f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b7f4c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B7F4Cu;
    {
        const bool branch_taken_0x5b7f4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B7F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7F4Cu;
        // 0x5b7f50: 0x3c100007  lui         $s0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7f4c) {
            ctx->pc = 0x5B7F6Cu;
            goto label_5b7f6c;
        }
    }
    ctx->pc = 0x5B7F54u;
    // 0x5b7f54: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x5B7F54u;
    {
        const bool branch_taken_0x5b7f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7F54u;
        // 0x5b7f58: 0x36100a3d  ori         $s0, $s0, 0xA3D (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2621);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7f54) {
            ctx->pc = 0x5B7FC0u;
            goto label_5b7fc0;
        }
    }
    ctx->pc = 0x5B7F5Cu;
label_5b7f5c:
    // 0x5b7f5c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x5b7f5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_5b7f60:
    // 0x5b7f60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b7f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b7f64: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5B7F64u;
    {
        const bool branch_taken_0x5b7f64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B7F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7F64u;
        // 0x5b7f68: 0x3c100007  lui         $s0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7f64) {
            ctx->pc = 0x5B7FBCu;
            goto label_5b7fbc;
        }
    }
    ctx->pc = 0x5B7F6Cu;
label_5b7f6c:
    // 0x5b7f6c: 0x86220b9a  lh          $v0, 0xB9A($s1)
    ctx->pc = 0x5b7f6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2970)));
    // 0x5b7f70: 0x3c013acd  lui         $at, 0x3ACD
    ctx->pc = 0x5b7f70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15053 << 16));
    // 0x5b7f74: 0x34219a67  ori         $at, $at, 0x9A67
    ctx->pc = 0x5b7f74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39527);
    // 0x5b7f78: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5b7f78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5b7f7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b7f7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b7f80: 0x0  nop
    ctx->pc = 0x5b7f80u;
    // NOP
    // 0x5b7f84: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b7f84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b7f88: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5b7f88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x5b7f8c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b7f8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5b7f90: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b7f90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b7f94: 0x3c0148fa  lui         $at, 0x48FA
    ctx->pc = 0x5b7f94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18682 << 16));
    // 0x5b7f98: 0x34214fa0  ori         $at, $at, 0x4FA0
    ctx->pc = 0x5b7f98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20384);
    // 0x5b7f9c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b7f9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b7fa0: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5b7fa0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x5b7fa4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5b7fa4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5b7fa8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b7fa8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5b7fac: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b7facu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5b7fb0: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x5b7fb0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x5b7fb4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B7FB4u;
    {
        const bool branch_taken_0x5b7fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7FB4u;
        // 0x5b7fb8: 0x8e650018  lw          $a1, 0x18($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7fb4) {
            ctx->pc = 0x5B7FC4u;
            goto label_5b7fc4;
        }
    }
    ctx->pc = 0x5B7FBCu;
label_5b7fbc:
    // 0x5b7fbc: 0x36100a3d  ori         $s0, $s0, 0xA3D
    ctx->pc = 0x5b7fbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2621);
label_5b7fc0:
    // 0x5b7fc0: 0x8e650018  lw          $a1, 0x18($s3)
    ctx->pc = 0x5b7fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_5b7fc4:
    // 0x5b7fc4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B7FC4u;
    SET_GPR_U32(ctx, 31, 0x5B7FCCu);
    ctx->pc = 0x5B7FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7FC4u;
    // 0x5b7fc8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B7FC4u, 0x5B7FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7FCCu;
label_5b7fcc:
    // 0x5b7fcc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5B7FCCu;
    {
        const bool branch_taken_0x5b7fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7FCCu;
        // 0x5b7fd0: 0x202102a  slt         $v0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7fcc) {
            ctx->pc = 0x5B8010u;
            goto label_5b8010;
        }
    }
    ctx->pc = 0x5B7FD4u;
    // 0x5b7fd4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5B7FD4u;
    {
        const bool branch_taken_0x5b7fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7FD4u;
        // 0x5b7fd8: 0x3c0500ff  lui         $a1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7fd4) {
            ctx->pc = 0x5B8010u;
            goto label_5b8010;
        }
    }
    ctx->pc = 0x5B7FDCu;
    // 0x5b7fdc: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x5b7fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x5b7fe0: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x5b7fe0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x5b7fe4: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x5b7fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x5b7fe8: 0x2831023  subu        $v0, $s4, $v1
    ctx->pc = 0x5b7fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x5b7fec: 0x103023  negu        $a2, $s0
    ctx->pc = 0x5b7fecu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x5b7ff0: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x5b7ff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x5b7ff4: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x5b7ff4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5b7ff8: 0xc4800b  movn        $s0, $a2, $a0
    ctx->pc = 0x5b7ff8u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
    // 0x5b7ffc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5b7ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5b8000: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x5b8000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x5b8004: 0xae630018  sw          $v1, 0x18($s3)
    ctx->pc = 0x5b8004u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 3));
    // 0x5b8008: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B8008u;
    {
        const bool branch_taken_0x5b8008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8008u;
        // 0x5b800c: 0xae430008  sw          $v1, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8008) {
            ctx->pc = 0x5B8018u;
            goto label_5b8018;
        }
    }
    ctx->pc = 0x5B8010u;
label_5b8010:
    // 0x5b8010: 0xae740018  sw          $s4, 0x18($s3)
    ctx->pc = 0x5b8010u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 20));
    // 0x5b8014: 0xae540008  sw          $s4, 0x8($s2)
    ctx->pc = 0x5b8014u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 20));
label_5b8018:
    // 0x5b8018: 0x92220229  lbu         $v0, 0x229($s1)
    ctx->pc = 0x5b8018u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 553)));
    // 0x5b801c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B801Cu;
    {
        const bool branch_taken_0x5b801c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b801c) {
            ctx->pc = 0x5B8020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B801Cu;
            // 0x5b8020: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B803Cu;
            goto label_5b803c;
        }
    }
    ctx->pc = 0x5B8024u;
    // 0x5b8024: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5b8024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b8028: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x5b8028u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5b802c: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x5b802cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x5b8030: 0xc123ec8  jal         func_48FB20
    ctx->pc = 0x5B8030u;
    SET_GPR_U32(ctx, 31, 0x5B8038u);
    ctx->pc = 0x5B8034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8030u;
    // 0x5b8034: 0xc48c0034  lwc1        $f12, 0x34($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB20u, 0x5B8030u, 0x5B8038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8038u;
label_5b8038:
    // 0x5b8038: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x5b8038u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_5b803c:
    // 0x5b803c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b803cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b8040: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5B8040u;
    {
        const bool branch_taken_0x5b8040 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b8040) {
            ctx->pc = 0x5B808Cu;
            goto label_5b808c;
        }
    }
    ctx->pc = 0x5B8048u;
    // 0x5b8048: 0x86220b9e  lh          $v0, 0xB9E($s1)
    ctx->pc = 0x5b8048u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2974)));
    // 0x5b804c: 0x3c013acd  lui         $at, 0x3ACD
    ctx->pc = 0x5b804cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15053 << 16));
    // 0x5b8050: 0x34219a67  ori         $at, $at, 0x9A67
    ctx->pc = 0x5b8050u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39527);
    // 0x5b8054: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5b8054u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5b8058: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b8058u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b805c: 0x0  nop
    ctx->pc = 0x5b805cu;
    // NOP
    // 0x5b8060: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b8060u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b8064: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5b8064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x5b8068: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b8068u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5b806c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b806cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8070: 0x3c013ba3  lui         $at, 0x3BA3
    ctx->pc = 0x5b8070u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15267 << 16));
    // 0x5b8074: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5b8074u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5b8078: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b8078u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b807c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5b807cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x5b8080: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5b8080u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5b8084: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5B8084u;
    {
        const bool branch_taken_0x5b8084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8084u;
        // 0x5b8088: 0x46020082  mul.s       $f2, $f0, $f2 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8084) {
            ctx->pc = 0x5B8098u;
            goto label_5b8098;
        }
    }
    ctx->pc = 0x5B808Cu;
label_5b808c:
    // 0x5b808c: 0x3c013b93  lui         $at, 0x3B93
    ctx->pc = 0x5b808cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15251 << 16));
    // 0x5b8090: 0x342174bd  ori         $at, $at, 0x74BD
    ctx->pc = 0x5b8090u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29885);
    // 0x5b8094: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b8094u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5b8098:
    // 0x5b8098: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x5b8098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b809c: 0xc6200208  lwc1        $f0, 0x208($s1)
    ctx->pc = 0x5b809cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b80a0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b80a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b80a4: 0x0  nop
    ctx->pc = 0x5b80a4u;
    // NOP
    // 0x5b80a8: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x5B80A8u;
    {
        const bool branch_taken_0x5b80a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b80a8) {
            ctx->pc = 0x5B80ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B80A8u;
            // 0x5b80ac: 0x46020801  sub.s       $f0, $f1, $f2 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B80C4u;
            goto label_5b80c4;
        }
    }
    ctx->pc = 0x5B80B0u;
    // 0x5b80b0: 0x46020800  add.s       $f0, $f1, $f2
    ctx->pc = 0x5b80b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x5b80b4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x5b80b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x5b80b8: 0xc6210208  lwc1        $f1, 0x208($s1)
    ctx->pc = 0x5b80b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b80bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5B80BCu;
    {
        const bool branch_taken_0x5b80bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B80C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B80BCu;
        // 0x5b80c0: 0x46010029  min.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b80bc) {
            ctx->pc = 0x5B80D4u;
            goto label_5b80d4;
        }
    }
    ctx->pc = 0x5B80C4u;
label_5b80c4:
    // 0x5b80c4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x5b80c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x5b80c8: 0xc6210208  lwc1        $f1, 0x208($s1)
    ctx->pc = 0x5b80c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b80cc: 0xc6200218  lwc1        $f0, 0x218($s1)
    ctx->pc = 0x5b80ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b80d0: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x5b80d0u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_5b80d4:
    // 0x5b80d4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x5b80d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x5b80d8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5b80d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b80dc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5b80dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b80e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5b80e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b80e4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5b80e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b80e8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5b80e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b80ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b80ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b80f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B80F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B80F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B80F0u;
        // 0x5b80f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B80F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B80F8u;
}
