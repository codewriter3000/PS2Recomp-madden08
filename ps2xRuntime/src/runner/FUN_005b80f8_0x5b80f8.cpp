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

// Function: FUN_005b80f8
// Address: 0x5b80f8 - 0x5b83d8
void FUN_005b80f8_0x5b80f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b80f8_0x5b80f8");
#endif

    switch (ctx->pc) {
        case 0x5b8250u: goto label_5b8250;
        case 0x5b82a4u: goto label_5b82a4;
        case 0x5b82b8u: goto label_5b82b8;
        case 0x5b8318u: goto label_5b8318;
        default: break;
    }

    ctx->pc = 0x5b80f8u;

    // 0x5b80f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5b80f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5b80fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b80fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b8100: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5b8100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5b8104: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5b8104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5b8108: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b8108u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b810c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5b810cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5b8110: 0x263301b0  addiu       $s3, $s1, 0x1B0
    ctx->pc = 0x5b8110u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5b8114: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5b8114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5b8118: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5b8118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5b811c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b811cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b8120: 0xc661001c  lwc1        $f1, 0x1C($s3)
    ctx->pc = 0x5b8120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b8124: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5b8124u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b8128: 0x0  nop
    ctx->pc = 0x5b8128u;
    // NOP
    // 0x5b812c: 0x4501002c  bc1t        . + 4 + (0x2C << 2)
    ctx->pc = 0x5B812Cu;
    {
        const bool branch_taken_0x5b812c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B8130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B812Cu;
        // 0x5b8130: 0x26340218  addiu       $s4, $s1, 0x218 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b812c) {
            ctx->pc = 0x5B81E0u;
            goto label_5b81e0;
        }
    }
    ctx->pc = 0x5B8134u;
    // 0x5b8134: 0xc6600024  lwc1        $f0, 0x24($s3)
    ctx->pc = 0x5b8134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8138: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b8138u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b813c: 0x0  nop
    ctx->pc = 0x5b813cu;
    // NOP
    // 0x5b8140: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    ctx->pc = 0x5B8140u;
    {
        const bool branch_taken_0x5b8140 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B8144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8140u;
        // 0x5b8144: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8140) {
            ctx->pc = 0x5B81E0u;
            goto label_5b81e0;
        }
    }
    ctx->pc = 0x5B8148u;
    // 0x5b8148: 0x0  nop
    ctx->pc = 0x5b8148u;
    // NOP
    // 0x5b814c: 0x0  nop
    ctx->pc = 0x5b814cu;
    // NOP
    // 0x5b8150: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x5b8150u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x5b8154: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b8154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b8158: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b8158u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b815c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5b815cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5b8160: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8160u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8164: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5b8164u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5b8168: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b8168u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b816c: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x5B816Cu;
    {
        const bool branch_taken_0x5b816c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5B8170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B816Cu;
        // 0x5b8170: 0x46001101  sub.s       $f4, $f2, $f0 (Delay Slot)
        ctx->f[4] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b816c) {
            ctx->pc = 0x5B81BCu;
            goto label_5b81bc;
        }
    }
    ctx->pc = 0x5B8174u;
    // 0x5b8174: 0x86220b9a  lh          $v0, 0xB9A($s1)
    ctx->pc = 0x5b8174u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2970)));
    // 0x5b8178: 0x3c013acd  lui         $at, 0x3ACD
    ctx->pc = 0x5b8178u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15053 << 16));
    // 0x5b817c: 0x34219a67  ori         $at, $at, 0x9A67
    ctx->pc = 0x5b817cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39527);
    // 0x5b8180: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b8180u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b8184: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b8184u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b8188: 0x0  nop
    ctx->pc = 0x5b8188u;
    // NOP
    // 0x5b818c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b818cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b8190: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5b8190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x5b8194: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b8194u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5b8198: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5b8198u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5b819c: 0x3c0148fa  lui         $at, 0x48FA
    ctx->pc = 0x5b819cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18682 << 16));
    // 0x5b81a0: 0x34214fa0  ori         $at, $at, 0x4FA0
    ctx->pc = 0x5b81a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20384);
    // 0x5b81a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b81a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b81a8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b81a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5b81ac: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x5b81acu;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x5b81b0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x5b81b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x5b81b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5B81B4u;
    {
        const bool branch_taken_0x5b81b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B81B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B81B4u;
        // 0x5b81b8: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b81b4) {
            ctx->pc = 0x5B81D0u;
            goto label_5b81d0;
        }
    }
    ctx->pc = 0x5B81BCu;
label_5b81bc:
    // 0x5b81bc: 0x3c0148e1  lui         $at, 0x48E1
    ctx->pc = 0x5b81bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18657 << 16));
    // 0x5b81c0: 0x342147aa  ori         $at, $at, 0x47AA
    ctx->pc = 0x5b81c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18346);
    // 0x5b81c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b81c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b81c8: 0x0  nop
    ctx->pc = 0x5b81c8u;
    // NOP
    // 0x5b81cc: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x5b81ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
label_5b81d0:
    // 0x5b81d0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b81d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5b81d4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5b81d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5b81d8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x5B81D8u;
    {
        const bool branch_taken_0x5b81d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B81DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B81D8u;
        // 0x5b81dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b81d8) {
            ctx->pc = 0x5B8244u;
            goto label_5b8244;
        }
    }
    ctx->pc = 0x5B81E0u;
label_5b81e0:
    // 0x5b81e0: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x5b81e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5b81e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b81e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b81e8: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5B81E8u;
    {
        const bool branch_taken_0x5b81e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B81ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B81E8u;
        // 0x5b81ec: 0x3c100007  lui         $s0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b81e8) {
            ctx->pc = 0x5B8240u;
            goto label_5b8240;
        }
    }
    ctx->pc = 0x5B81F0u;
    // 0x5b81f0: 0x86220b9a  lh          $v0, 0xB9A($s1)
    ctx->pc = 0x5b81f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2970)));
    // 0x5b81f4: 0x3c013acd  lui         $at, 0x3ACD
    ctx->pc = 0x5b81f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15053 << 16));
    // 0x5b81f8: 0x34219a67  ori         $at, $at, 0x9A67
    ctx->pc = 0x5b81f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39527);
    // 0x5b81fc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5b81fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5b8200: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b8200u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b8204: 0x0  nop
    ctx->pc = 0x5b8204u;
    // NOP
    // 0x5b8208: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b8208u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b820c: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5b820cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x5b8210: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b8210u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5b8214: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8214u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8218: 0x3c0148fa  lui         $at, 0x48FA
    ctx->pc = 0x5b8218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18682 << 16));
    // 0x5b821c: 0x34214fa0  ori         $at, $at, 0x4FA0
    ctx->pc = 0x5b821cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20384);
    // 0x5b8220: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b8220u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b8224: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5b8224u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x5b8228: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5b8228u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5b822c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b822cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5b8230: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b8230u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5b8234: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x5b8234u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x5b8238: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B8238u;
    {
        const bool branch_taken_0x5b8238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8238u;
        // 0x5b823c: 0x8e240210  lw          $a0, 0x210($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8238) {
            ctx->pc = 0x5B8248u;
            goto label_5b8248;
        }
    }
    ctx->pc = 0x5B8240u;
label_5b8240:
    // 0x5b8240: 0x36100a3d  ori         $s0, $s0, 0xA3D
    ctx->pc = 0x5b8240u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2621);
label_5b8244:
    // 0x5b8244: 0x8e240210  lw          $a0, 0x210($s1)
    ctx->pc = 0x5b8244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 528)));
label_5b8248:
    // 0x5b8248: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B8248u;
    SET_GPR_U32(ctx, 31, 0x5B8250u);
    ctx->pc = 0x5B824Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8248u;
    // 0x5b824c: 0x8e650018  lw          $a1, 0x18($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B8248u, 0x5B8250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8250u;
label_5b8250:
    // 0x5b8250: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x5B8250u;
    {
        const bool branch_taken_0x5b8250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8250u;
        // 0x5b8254: 0x202102a  slt         $v0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8250) {
            ctx->pc = 0x5B82E8u;
            goto label_5b82e8;
        }
    }
    ctx->pc = 0x5B8258u;
    // 0x5b8258: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5B8258u;
    {
        const bool branch_taken_0x5b8258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8258u;
        // 0x5b825c: 0x3c1200ff  lui         $s2, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8258) {
            ctx->pc = 0x5B82E8u;
            goto label_5b82e8;
        }
    }
    ctx->pc = 0x5B8260u;
    // 0x5b8260: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x5b8260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x5b8264: 0x8e220210  lw          $v0, 0x210($s1)
    ctx->pc = 0x5b8264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 528)));
    // 0x5b8268: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x5b8268u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x5b826c: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x5b826cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x5b8270: 0x102823  negu        $a1, $s0
    ctx->pc = 0x5b8270u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x5b8274: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x5b8274u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5b8278: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x5b8278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x5b827c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5b827cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5b8280: 0xa3800b  movn        $s0, $a1, $v1
    ctx->pc = 0x5b8280u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x5b8284: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x5b8284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x5b8288: 0x922024  and         $a0, $a0, $s2
    ctx->pc = 0x5b8288u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 18));
    // 0x5b828c: 0xae640018  sw          $a0, 0x18($s3)
    ctx->pc = 0x5b828cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 4));
    // 0x5b8290: 0x92220229  lbu         $v0, 0x229($s1)
    ctx->pc = 0x5b8290u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 553)));
    // 0x5b8294: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x5B8294u;
    {
        const bool branch_taken_0x5b8294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b8294) {
            ctx->pc = 0x5B8298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B8294u;
            // 0x5b8298: 0x8e620018  lw          $v0, 0x18($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B82E0u;
            goto label_5b82e0;
        }
    }
    ctx->pc = 0x5B829Cu;
    // 0x5b829c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5B829Cu;
    SET_GPR_U32(ctx, 31, 0x5B82A4u);
    ctx->pc = 0x5B82A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B829Cu;
    // 0x5b82a0: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5B829Cu, 0x5B82A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B82A4u;
label_5b82a4:
    // 0x5b82a4: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x5b82a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5b82a8: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x5b82a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5b82ac: 0x8e25032c  lw          $a1, 0x32C($s1)
    ctx->pc = 0x5b82acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x5b82b0: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x5B82B0u;
    SET_GPR_U32(ctx, 31, 0x5B82B8u);
    ctx->pc = 0x5B82B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B82B0u;
    // 0x5b82b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x5B82B0u, 0x5B82B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B82B8u;
label_5b82b8:
    // 0x5b82b8: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x5b82b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x5b82bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5b82bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5b82c0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x5b82c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5b82c4: 0x8e24032c  lw          $a0, 0x32C($s1)
    ctx->pc = 0x5b82c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x5b82c8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5b82c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5b82cc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5b82ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5b82d0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5b82d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5b82d4: 0x721824  and         $v1, $v1, $s2
    ctx->pc = 0x5b82d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 18));
    // 0x5b82d8: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x5b82d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x5b82dc: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x5b82dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_5b82e0:
    // 0x5b82e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5B82E0u;
    {
        const bool branch_taken_0x5b82e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B82E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B82E0u;
        // 0x5b82e4: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b82e0) {
            ctx->pc = 0x5B82F8u;
            goto label_5b82f8;
        }
    }
    ctx->pc = 0x5B82E8u;
label_5b82e8:
    // 0x5b82e8: 0x8e220210  lw          $v0, 0x210($s1)
    ctx->pc = 0x5b82e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 528)));
    // 0x5b82ec: 0xae620018  sw          $v0, 0x18($s3)
    ctx->pc = 0x5b82ecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 2));
    // 0x5b82f0: 0x8e230210  lw          $v1, 0x210($s1)
    ctx->pc = 0x5b82f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 528)));
    // 0x5b82f4: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x5b82f4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
label_5b82f8:
    // 0x5b82f8: 0x92220229  lbu         $v0, 0x229($s1)
    ctx->pc = 0x5b82f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 553)));
    // 0x5b82fc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B82FCu;
    {
        const bool branch_taken_0x5b82fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b82fc) {
            ctx->pc = 0x5B8300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B82FCu;
            // 0x5b8300: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B831Cu;
            goto label_5b831c;
        }
    }
    ctx->pc = 0x5B8304u;
    // 0x5b8304: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5b8304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b8308: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x5b8308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x5b830c: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x5b830cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x5b8310: 0xc123ec8  jal         func_48FB20
    ctx->pc = 0x5B8310u;
    SET_GPR_U32(ctx, 31, 0x5B8318u);
    ctx->pc = 0x5B8314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8310u;
    // 0x5b8314: 0xc48c0034  lwc1        $f12, 0x34($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB20u, 0x5B8310u, 0x5B8318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8318u;
label_5b8318:
    // 0x5b8318: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x5b8318u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_5b831c:
    // 0x5b831c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b831cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b8320: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5B8320u;
    {
        const bool branch_taken_0x5b8320 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b8320) {
            ctx->pc = 0x5B836Cu;
            goto label_5b836c;
        }
    }
    ctx->pc = 0x5B8328u;
    // 0x5b8328: 0x86220b9e  lh          $v0, 0xB9E($s1)
    ctx->pc = 0x5b8328u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2974)));
    // 0x5b832c: 0x3c013acd  lui         $at, 0x3ACD
    ctx->pc = 0x5b832cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15053 << 16));
    // 0x5b8330: 0x34219a67  ori         $at, $at, 0x9A67
    ctx->pc = 0x5b8330u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39527);
    // 0x5b8334: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5b8334u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5b8338: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b8338u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b833c: 0x0  nop
    ctx->pc = 0x5b833cu;
    // NOP
    // 0x5b8340: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b8340u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b8344: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5b8344u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x5b8348: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b8348u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5b834c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b834cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8350: 0x3c013ba3  lui         $at, 0x3BA3
    ctx->pc = 0x5b8350u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15267 << 16));
    // 0x5b8354: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5b8354u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5b8358: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b8358u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b835c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5b835cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x5b8360: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5b8360u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5b8364: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5B8364u;
    {
        const bool branch_taken_0x5b8364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8364u;
        // 0x5b8368: 0x46020082  mul.s       $f2, $f0, $f2 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8364) {
            ctx->pc = 0x5B8378u;
            goto label_5b8378;
        }
    }
    ctx->pc = 0x5B836Cu;
label_5b836c:
    // 0x5b836c: 0x3c013b93  lui         $at, 0x3B93
    ctx->pc = 0x5b836cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15251 << 16));
    // 0x5b8370: 0x342174bd  ori         $at, $at, 0x74BD
    ctx->pc = 0x5b8370u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29885);
    // 0x5b8374: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b8374u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5b8378:
    // 0x5b8378: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x5b8378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b837c: 0xc6200208  lwc1        $f0, 0x208($s1)
    ctx->pc = 0x5b837cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8380: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b8380u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b8384: 0x0  nop
    ctx->pc = 0x5b8384u;
    // NOP
    // 0x5b8388: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x5B8388u;
    {
        const bool branch_taken_0x5b8388 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b8388) {
            ctx->pc = 0x5B838Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B8388u;
            // 0x5b838c: 0x46020801  sub.s       $f0, $f1, $f2 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B83A4u;
            goto label_5b83a4;
        }
    }
    ctx->pc = 0x5B8390u;
    // 0x5b8390: 0x46020800  add.s       $f0, $f1, $f2
    ctx->pc = 0x5b8390u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x5b8394: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x5b8394u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x5b8398: 0xc6210208  lwc1        $f1, 0x208($s1)
    ctx->pc = 0x5b8398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b839c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5B839Cu;
    {
        const bool branch_taken_0x5b839c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B83A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B839Cu;
        // 0x5b83a0: 0x46010029  min.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b839c) {
            ctx->pc = 0x5B83B4u;
            goto label_5b83b4;
        }
    }
    ctx->pc = 0x5B83A4u;
label_5b83a4:
    // 0x5b83a4: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x5b83a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x5b83a8: 0xc6210208  lwc1        $f1, 0x208($s1)
    ctx->pc = 0x5b83a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b83ac: 0xc6200218  lwc1        $f0, 0x218($s1)
    ctx->pc = 0x5b83acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b83b0: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x5b83b0u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_5b83b4:
    // 0x5b83b4: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x5b83b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x5b83b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5b83b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b83bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5b83bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b83c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5b83c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b83c4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5b83c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b83c8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5b83c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b83cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b83ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b83d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B83D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B83D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B83D0u;
        // 0x5b83d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B83D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B83D8u;
}
