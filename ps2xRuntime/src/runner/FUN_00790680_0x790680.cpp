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

// Function: FUN_00790680
// Address: 0x790680 - 0x7908f0
void FUN_00790680_0x790680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00790680_0x790680");
#endif

    switch (ctx->pc) {
        case 0x790828u: goto label_790828;
        case 0x7908a8u: goto label_7908a8;
        case 0x7908c0u: goto label_7908c0;
        default: break;
    }

    ctx->pc = 0x790680u;

    // 0x790680: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x790680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x790684: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x790684u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790688: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x790688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x79068c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79068cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x790690: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x790690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x790694: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x790694u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x790698: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x790698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x79069c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x79069cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7906a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7906a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7906a4: 0x244801f8  addiu       $t0, $v0, 0x1F8
    ctx->pc = 0x7906a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x7906a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7906a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7906ac: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x7906acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x7906b0: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x7906b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x7906b4: 0x71140  sll         $v0, $a3, 5
    ctx->pc = 0x7906b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x7906b8: 0x24846498  addiu       $a0, $a0, 0x6498
    ctx->pc = 0x7906b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25752));
    // 0x7906bc: 0x8d0501d4  lw          $a1, 0x1D4($t0)
    ctx->pc = 0x7906bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 468)));
    // 0x7906c0: 0x443021  addu        $a2, $v0, $a0
    ctx->pc = 0x7906c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7906c4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x7906c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7906c8: 0x94a30024  lhu         $v1, 0x24($a1)
    ctx->pc = 0x7906c8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x7906cc: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x7906ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x7906d0: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x7906D0u;
    {
        const bool branch_taken_0x7906d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7906D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7906D0u;
        // 0x7906d4: 0x2489f168  addiu       $t1, $a0, -0xE98 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7906d0) {
            ctx->pc = 0x7907DCu;
            goto label_7907dc;
        }
    }
    ctx->pc = 0x7906D8u;
    // 0x7906d8: 0xc4a10048  lwc1        $f1, 0x48($a1)
    ctx->pc = 0x7906d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7906dc: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x7906dcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x7906e0: 0x8d230cb0  lw          $v1, 0xCB0($t1)
    ctx->pc = 0x7906e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 3248)));
    // 0x7906e4: 0x3c0142fe  lui         $at, 0x42FE
    ctx->pc = 0x7906e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17150 << 16));
    // 0x7906e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7906e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7906ec: 0x24e40020  addiu       $a0, $a3, 0x20
    ctx->pc = 0x7906ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x7906f0: 0x91020041  lbu         $v0, 0x41($t0)
    ctx->pc = 0x7906f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 65)));
    // 0x7906f4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7906f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7906f8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x7906f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7906fc: 0x10450008  beq         $v0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7906FCu;
    {
        const bool branch_taken_0x7906fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x790700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7906FCu;
        // 0x790700: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7906fc) {
            ctx->pc = 0x790720u;
            goto label_790720;
        }
    }
    ctx->pc = 0x790704u;
    // 0x790704: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x790704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x790708: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x790708u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x79070c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x79070cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x790710: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x790710u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x790714: 0xa0820006  sb          $v0, 0x6($a0)
    ctx->pc = 0x790714u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x790718: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x790718u;
    {
        const bool branch_taken_0x790718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790718u;
        // 0x79071c: 0xc4c00000  lwc1        $f0, 0x0($a2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x790718) {
            ctx->pc = 0x7907C8u;
            goto label_7907c8;
        }
    }
    ctx->pc = 0x790720u;
label_790720:
    // 0x790720: 0x9103003f  lbu         $v1, 0x3F($t0)
    ctx->pc = 0x790720u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 63)));
    // 0x790724: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x790724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x790728: 0x54620015  bnel        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x790728u;
    {
        const bool branch_taken_0x790728 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x790728) {
            ctx->pc = 0x79072Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x790728u;
            // 0x79072c: 0xc4c00010  lwc1        $f0, 0x10($a2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x790780u;
            goto label_790780;
        }
    }
    ctx->pc = 0x790730u;
    // 0x790730: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x790730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x790734: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x790734u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x790738: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x790738u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x79073c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x79073cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x790740: 0xa0820006  sb          $v0, 0x6($a0)
    ctx->pc = 0x790740u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x790744: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x790744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x790748: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x790748u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x79074c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x79074cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x790750: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x790750u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x790754: 0xa0820007  sb          $v0, 0x7($a0)
    ctx->pc = 0x790754u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x790758: 0x24e300e0  addiu       $v1, $a3, 0xE0
    ctx->pc = 0x790758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 224));
    // 0x79075c: 0x8d220cb0  lw          $v0, 0xCB0($t1)
    ctx->pc = 0x79075cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 3248)));
    // 0x790760: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x790760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x790764: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x790764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x790768: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x790768u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x79076c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x79076cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x790770: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x790770u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x790774: 0xa0820006  sb          $v0, 0x6($a0)
    ctx->pc = 0x790774u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x790778: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x790778u;
    {
        const bool branch_taken_0x790778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790778u;
        // 0x79077c: 0xc4c00004  lwc1        $f0, 0x4($a2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x790778) {
            ctx->pc = 0x7907C8u;
            goto label_7907c8;
        }
    }
    ctx->pc = 0x790780u;
label_790780:
    // 0x790780: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x790780u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x790784: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x790784u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x790788: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x790788u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x79078c: 0xa0820006  sb          $v0, 0x6($a0)
    ctx->pc = 0x79078cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x790790: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x790790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x790794: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x790794u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x790798: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x790798u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x79079c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x79079cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7907a0: 0xa0820007  sb          $v0, 0x7($a0)
    ctx->pc = 0x7907a0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x7907a4: 0x24e300e0  addiu       $v1, $a3, 0xE0
    ctx->pc = 0x7907a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 224));
    // 0x7907a8: 0x8d220cb0  lw          $v0, 0xCB0($t1)
    ctx->pc = 0x7907a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 3248)));
    // 0x7907ac: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x7907acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7907b0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x7907b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7907b4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x7907b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x7907b8: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7907b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7907bc: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x7907bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7907c0: 0xa0820006  sb          $v0, 0x6($a0)
    ctx->pc = 0x7907c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x7907c4: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x7907c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7907c8:
    // 0x7907c8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x7907c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x7907cc: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7907ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7907d0: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x7907d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7907d4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x7907D4u;
    {
        const bool branch_taken_0x7907d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7907D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7907D4u;
        // 0x7907d8: 0xa0820007  sb          $v0, 0x7($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7907d4) {
            ctx->pc = 0x7908D0u;
            goto label_7908d0;
        }
    }
    ctx->pc = 0x7907DCu;
label_7907dc:
    // 0x7907dc: 0x30620100  andi        $v0, $v1, 0x100
    ctx->pc = 0x7907dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x7907e0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7907E0u;
    {
        const bool branch_taken_0x7907e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7907E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7907E0u;
        // 0x7907e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7907e0) {
            ctx->pc = 0x79085Cu;
            goto label_79085c;
        }
    }
    ctx->pc = 0x7907E8u;
    // 0x7907e8: 0x9102002c  lbu         $v0, 0x2C($t0)
    ctx->pc = 0x7907e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 44)));
    // 0x7907ec: 0x80a3005f  lb          $v1, 0x5F($a1)
    ctx->pc = 0x7907ecu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 95)));
    // 0x7907f0: 0x3c080094  lui         $t0, 0x94
    ctx->pc = 0x7907f0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)148 << 16));
    // 0x7907f4: 0xe21023  subu        $v0, $a3, $v0
    ctx->pc = 0x7907f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7907f8: 0x8c84fe18  lw          $a0, -0x1E8($a0)
    ctx->pc = 0x7907f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294966808)));
    // 0x7907fc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x7907fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x790800: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x790800u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x790804: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x790804u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x790808: 0xc4a00048  lwc1        $f0, 0x48($a1)
    ctx->pc = 0x790808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79080c: 0x244201a0  addiu       $v0, $v0, 0x1A0
    ctx->pc = 0x79080cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 416));
    // 0x790810: 0x9103550c  lbu         $v1, 0x550C($t0)
    ctx->pc = 0x790810u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 21772)));
    // 0x790814: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x790814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x790818: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x790818u;
    {
        const bool branch_taken_0x790818 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79081Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790818u;
        // 0x79081c: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x790818) {
            ctx->pc = 0x7908D0u;
            goto label_7908d0;
        }
    }
    ctx->pc = 0x790820u;
    // 0x790820: 0x24440006  addiu       $a0, $v0, 0x6
    ctx->pc = 0x790820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x790824: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x790824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_790828:
    // 0x790828: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x790828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79082c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x79082cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x790830: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x790830u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x790834: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x790834u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x790838: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x790838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x79083c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x79083cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x790840: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x790840u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x790844: 0x9102550c  lbu         $v0, 0x550C($t0)
    ctx->pc = 0x790844u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 21772)));
    // 0x790848: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x790848u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79084c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x79084Cu;
    {
        const bool branch_taken_0x79084c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x790850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79084Cu;
        // 0x790850: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79084c) {
            ctx->pc = 0x790828u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_790828;
        }
    }
    ctx->pc = 0x790854u;
    // 0x790854: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x790854u;
    {
        const bool branch_taken_0x790854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x790858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790854u;
        // 0x790858: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790854) {
            ctx->pc = 0x7908D4u;
            goto label_7908d4;
        }
    }
    ctx->pc = 0x79085Cu;
label_79085c:
    // 0x79085c: 0x80a2005f  lb          $v0, 0x5F($a1)
    ctx->pc = 0x79085cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 95)));
    // 0x790860: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x790860u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x790864: 0xc4a00048  lwc1        $f0, 0x48($a1)
    ctx->pc = 0x790864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x790868: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x790868u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79086c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x79086cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x790870: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x790870u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x790874: 0x9103002b  lbu         $v1, 0x2B($t0)
    ctx->pc = 0x790874u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 43)));
    // 0x790878: 0x9102002c  lbu         $v0, 0x2C($t0)
    ctx->pc = 0x790878u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 44)));
    // 0x79087c: 0x3c013c01  lui         $at, 0x3C01
    ctx->pc = 0x79087cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15361 << 16));
    // 0x790880: 0x34210204  ori         $at, $at, 0x204
    ctx->pc = 0x790880u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)516);
    // 0x790884: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x790884u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x790888: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x790888u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x79088c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x79088cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x790890: 0x9083550c  lbu         $v1, 0x550C($a0)
    ctx->pc = 0x790890u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x94550Cu));
    // 0x790894: 0xe29023  subu        $s2, $a3, $v0
    ctx->pc = 0x790894u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x790898: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x790898u;
    {
        const bool branch_taken_0x790898 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790898u;
        // 0x79089c: 0x46020502  mul.s       $f20, $f0, $f2 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x790898) {
            ctx->pc = 0x7908D0u;
            goto label_7908d0;
        }
    }
    ctx->pc = 0x7908A0u;
    // 0x7908a0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7908a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7908a4: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x7908a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_7908a8:
    // 0x7908a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7908a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7908ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7908acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7908b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7908b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7908b4: 0x46146302  mul.s       $f12, $f12, $f20
    ctx->pc = 0x7908b4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    // 0x7908b8: 0xc1e6196  jal         func_798658
    ctx->pc = 0x7908B8u;
    SET_GPR_U32(ctx, 31, 0x7908C0u);
    ctx->pc = 0x7908BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7908B8u;
    // 0x7908bc: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x798658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x798658u, 0x7908B8u, 0x7908C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7908C0u;
label_7908c0:
    // 0x7908c0: 0x9262550c  lbu         $v0, 0x550C($s3)
    ctx->pc = 0x7908c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21772)));
    // 0x7908c4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7908c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7908c8: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7908C8u;
    {
        const bool branch_taken_0x7908c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7908c8) {
            ctx->pc = 0x7908CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7908C8u;
            // 0x7908cc: 0xc62c0000  lwc1        $f12, 0x0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7908A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7908a8;
        }
    }
    ctx->pc = 0x7908D0u;
label_7908d0:
    // 0x7908d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7908d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7908d4:
    // 0x7908d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7908d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7908d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7908d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7908dc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7908dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7908e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7908e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7908e4: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x7908e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7908e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7908E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7908ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7908E8u;
        // 0x7908ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7908E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7908F0u;
}
