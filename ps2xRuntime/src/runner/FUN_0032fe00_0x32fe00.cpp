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

// Function: FUN_0032fe00
// Address: 0x32fe00 - 0x330240
void FUN_0032fe00_0x32fe00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032fe00_0x32fe00");
#endif

    switch (ctx->pc) {
        case 0x32ffecu: goto label_32ffec;
        case 0x330000u: goto label_330000;
        case 0x330054u: goto label_330054;
        case 0x3300f8u: goto label_3300f8;
        case 0x330110u: goto label_330110;
        case 0x33013cu: goto label_33013c;
        case 0x330198u: goto label_330198;
        case 0x3301d0u: goto label_3301d0;
        default: break;
    }

    ctx->pc = 0x32fe00u;

    // 0x32fe00: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x32fe00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x32fe04: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x32fe04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x32fe08: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x32fe08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x32fe0c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x32fe0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x32fe10: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x32fe10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x32fe14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32fe14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32fe18: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x32fe18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x32fe1c: 0x3c04ff00  lui         $a0, 0xFF00
    ctx->pc = 0x32fe1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65280 << 16));
    // 0x32fe20: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x32fe20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x32fe24: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x32fe24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32fe28: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x32fe28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x32fe2c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x32fe2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x32fe30: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x32fe30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x32fe34: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x32fe34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x32fe38: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x32fe38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x32fe3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32fe3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x32fe40: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x32fe40u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x32fe44: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x32fe44u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x32fe48: 0xa6000000  sh          $zero, 0x0($s0)
    ctx->pc = 0x32fe48u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x32fe4c: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x32fe4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32fe50: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x32fe50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x32fe54: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x32fe54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32fe58: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x32fe58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x32fe5c: 0xc642000c  lwc1        $f2, 0xC($s2)
    ctx->pc = 0x32fe5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x32fe60: 0xe602000c  swc1        $f2, 0xC($s0)
    ctx->pc = 0x32fe60u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x32fe64: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x32fe64u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x32fe68: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x32fe68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32fe6c: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x32fe6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x32fe70: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x32fe70u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x32fe74: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x32fe74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x32fe78: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x32fe78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x32fe7c: 0x92430024  lbu         $v1, 0x24($s2)
    ctx->pc = 0x32fe7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x32fe80: 0xa2030018  sb          $v1, 0x18($s0)
    ctx->pc = 0x32fe80u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x32fe84: 0xc6410048  lwc1        $f1, 0x48($s2)
    ctx->pc = 0x32fe84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32fe88: 0xe602000c  swc1        $f2, 0xC($s0)
    ctx->pc = 0x32fe88u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x32fe8c: 0xe601002c  swc1        $f1, 0x2C($s0)
    ctx->pc = 0x32fe8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x32fe90: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x32fe90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x32fe94: 0xa60000b0  sh          $zero, 0xB0($s0)
    ctx->pc = 0x32fe94u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 176), (uint16_t)GPR_U32(ctx, 0));
    // 0x32fe98: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x32fe98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x32fe9c: 0x441824  and         $v1, $v0, $a0
    ctx->pc = 0x32fe9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x32fea0: 0x31602  srl         $v0, $v1, 24
    ctx->pc = 0x32fea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 24));
    // 0x32fea4: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32FEA4u;
    {
        const bool branch_taken_0x32fea4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x32FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FEA4u;
        // 0x32fea8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32fea4) {
            ctx->pc = 0x32FEBCu;
            goto label_32febc;
        }
    }
    ctx->pc = 0x32FEACu;
    // 0x32feac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x32feacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x32feb0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x32feb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x32feb4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x32FEB4u;
    {
        const bool branch_taken_0x32feb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32feb4) {
            ctx->pc = 0x32FED4u;
            goto label_32fed4;
        }
    }
    ctx->pc = 0x32FEBCu;
label_32febc:
    // 0x32febc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x32febcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x32fec0: 0x31e42  srl         $v1, $v1, 25
    ctx->pc = 0x32fec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 25));
    // 0x32fec4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x32fec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x32fec8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x32fec8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x32fecc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x32feccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x32fed0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x32fed0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_32fed4:
    // 0x32fed4: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x32fed4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x32fed8: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x32fed8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x32fedc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x32fedcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32fee0: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x32fee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x32fee4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x32fee4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x32fee8: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x32fee8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x32feec: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x32feecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x32fef0: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x32fef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x32fef4: 0x31402  srl         $v0, $v1, 16
    ctx->pc = 0x32fef4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x32fef8: 0x4420005  bltzl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32FEF8u;
    {
        const bool branch_taken_0x32fef8 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x32fef8) {
            ctx->pc = 0x32FEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32FEF8u;
            // 0x32fefc: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x32FF10u;
            goto label_32ff10;
        }
    }
    ctx->pc = 0x32FF00u;
    // 0x32ff00: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x32ff00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x32ff04: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x32ff04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x32ff08: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x32FF08u;
    {
        const bool branch_taken_0x32ff08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ff08) {
            ctx->pc = 0x32FF24u;
            goto label_32ff24;
        }
    }
    ctx->pc = 0x32FF10u;
label_32ff10:
    // 0x32ff10: 0x31c42  srl         $v1, $v1, 17
    ctx->pc = 0x32ff10u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 17));
    // 0x32ff14: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x32ff14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x32ff18: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x32ff18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x32ff1c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x32ff1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x32ff20: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x32ff20u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_32ff24:
    // 0x32ff24: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x32ff24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x32ff28: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x32ff28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x32ff2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x32ff2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32ff30: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x32ff30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x32ff34: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x32ff34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x32ff38: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x32ff38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x32ff3c: 0x3043ff00  andi        $v1, $v0, 0xFF00
    ctx->pc = 0x32ff3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
    // 0x32ff40: 0x31202  srl         $v0, $v1, 8
    ctx->pc = 0x32ff40u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x32ff44: 0x4420005  bltzl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32FF44u;
    {
        const bool branch_taken_0x32ff44 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x32ff44) {
            ctx->pc = 0x32FF48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32FF44u;
            // 0x32ff48: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x32FF5Cu;
            goto label_32ff5c;
        }
    }
    ctx->pc = 0x32FF4Cu;
    // 0x32ff4c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x32ff4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x32ff50: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x32ff50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x32ff54: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x32FF54u;
    {
        const bool branch_taken_0x32ff54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ff54) {
            ctx->pc = 0x32FF70u;
            goto label_32ff70;
        }
    }
    ctx->pc = 0x32FF5Cu;
label_32ff5c:
    // 0x32ff5c: 0x31a42  srl         $v1, $v1, 9
    ctx->pc = 0x32ff5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 9));
    // 0x32ff60: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x32ff60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x32ff64: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x32ff64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x32ff68: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x32ff68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x32ff6c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x32ff6cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_32ff70:
    // 0x32ff70: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x32ff70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x32ff74: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x32ff74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x32ff78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x32ff78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32ff7c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x32ff7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x32ff80: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x32ff80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x32ff84: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x32ff84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x32ff88: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x32ff88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x32ff8c: 0x4600005  bltz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x32FF8Cu;
    {
        const bool branch_taken_0x32ff8c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x32FF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FF8Cu;
        // 0x32ff90: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ff8c) {
            ctx->pc = 0x32FFA4u;
            goto label_32ffa4;
        }
    }
    ctx->pc = 0x32FF94u;
    // 0x32ff94: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x32ff94u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x32ff98: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x32ff98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x32ff9c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x32FF9Cu;
    {
        const bool branch_taken_0x32ff9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ff9c) {
            ctx->pc = 0x32FFB8u;
            goto label_32ffb8;
        }
    }
    ctx->pc = 0x32FFA4u;
label_32ffa4:
    // 0x32ffa4: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x32ffa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x32ffa8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x32ffa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x32ffac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x32ffacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x32ffb0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x32ffb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x32ffb4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x32ffb4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_32ffb8:
    // 0x32ffb8: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x32ffb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x32ffbc: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x32ffbcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x32ffc0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x32ffc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32ffc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x32ffc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ffc8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x32ffc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ffcc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x32ffccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x32ffd0: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x32ffd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x32ffd4: 0xc6410048  lwc1        $f1, 0x48($s2)
    ctx->pc = 0x32ffd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32ffd8: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x32ffd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x32ffdc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x32ffdcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x32ffe0: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x32ffe0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x32ffe4: 0xc0cb51e  jal         func_32D478
    ctx->pc = 0x32FFE4u;
    SET_GPR_U32(ctx, 31, 0x32FFECu);
    ctx->pc = 0x32FFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32FFE4u;
    // 0x32ffe8: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D478u, 0x32FFE4u, 0x32FFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32FFECu;
label_32ffec:
    // 0x32ffec: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x32FFECu;
    {
        const bool branch_taken_0x32ffec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ffec) {
            ctx->pc = 0x32FFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32FFECu;
            // 0x32fff0: 0xa6000000  sh          $zero, 0x0($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32FFF4u;
            goto label_32fff4;
        }
    }
    ctx->pc = 0x32FFF4u;
label_32fff4:
    // 0x32fff4: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x32fff4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32fff8: 0xc0cb516  jal         func_32D458
    ctx->pc = 0x32FFF8u;
    SET_GPR_U32(ctx, 31, 0x330000u);
    ctx->pc = 0x32FFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32FFF8u;
    // 0x32fffc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D458u, 0x32FFF8u, 0x330000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330000u;
label_330000:
    // 0x330000: 0xc603000c  lwc1        $f3, 0xC($s0)
    ctx->pc = 0x330000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x330004: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x330004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x330008: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x330008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x33000c: 0xc6020010  lwc1        $f2, 0x10($s0)
    ctx->pc = 0x33000cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x330010: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x330010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x330014: 0x46001d41  sub.s       $f21, $f3, $f0
    ctx->pc = 0x330014u;
    ctx->f[21] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x330018: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x330018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x33001c: 0x46011501  sub.s       $f20, $f2, $f1
    ctx->pc = 0x33001cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x330020: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x330020u;
    {
        const bool branch_taken_0x330020 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x330024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330020u;
        // 0x330024: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330020) {
            ctx->pc = 0x330040u;
            goto label_330040;
        }
    }
    ctx->pc = 0x330028u;
    // 0x330028: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x330028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x33002c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x33002Cu;
    {
        const bool branch_taken_0x33002c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33002c) {
            ctx->pc = 0x330044u;
            goto label_330044;
        }
    }
    ctx->pc = 0x330034u;
    // 0x330034: 0x3c0147c3  lui         $at, 0x47C3
    ctx->pc = 0x330034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18371 << 16));
    // 0x330038: 0x34215000  ori         $at, $at, 0x5000
    ctx->pc = 0x330038u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20480);
    // 0x33003c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x33003cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_330040:
    // 0x330040: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x330040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_330044:
    // 0x330044: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x330044u;
    {
        const bool branch_taken_0x330044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x330048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330044u;
        // 0x330048: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330044) {
            ctx->pc = 0x33008Cu;
            goto label_33008c;
        }
    }
    ctx->pc = 0x33004Cu;
    // 0x33004c: 0xc1ef3c8  jal         func_7BCF20
    ctx->pc = 0x33004Cu;
    SET_GPR_U32(ctx, 31, 0x330054u);
    ctx->pc = 0x330050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33004Cu;
    // 0x330050: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCF20u, 0x33004Cu, 0x330054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330054u;
label_330054:
    // 0x330054: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x330054u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x330058: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x330058u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x33005c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x33005Cu;
    {
        const bool branch_taken_0x33005c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33005c) {
            ctx->pc = 0x330060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33005Cu;
            // 0x330060: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x330064u;
            goto label_330064;
        }
    }
    ctx->pc = 0x330064u;
label_330064:
    // 0x330064: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x330064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x330068: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x330068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x33006c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x33006cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x330070: 0x38840003  xori        $a0, $a0, 0x3
    ctx->pc = 0x330070u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)3);
    // 0x330074: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x330074u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x330078: 0x1812  mflo        $v1
    ctx->pc = 0x330078u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x33007c: 0x307500ff  andi        $s5, $v1, 0xFF
    ctx->pc = 0x33007cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x330080: 0xa4a80b  movn        $s5, $a1, $a0
    ctx->pc = 0x330080u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 5));
    // 0x330084: 0x2ea20021  sltiu       $v0, $s5, 0x21
    ctx->pc = 0x330084u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x330088: 0xa2a80a  movz        $s5, $a1, $v0
    ctx->pc = 0x330088u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 5));
label_33008c:
    // 0x33008c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x33008cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x330090: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x330090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x330094: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x330094u;
    {
        const bool branch_taken_0x330094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x330098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330094u;
        // 0x330098: 0x95a80a  movz        $s5, $a0, $s5 (Delay Slot)
        if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330094) {
            ctx->pc = 0x3300A8u;
            goto label_3300a8;
        }
    }
    ctx->pc = 0x33009Cu;
    // 0x33009c: 0x3c0147c3  lui         $at, 0x47C3
    ctx->pc = 0x33009cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18371 << 16));
    // 0x3300a0: 0x34215000  ori         $at, $at, 0x5000
    ctx->pc = 0x3300a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20480);
    // 0x3300a4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x3300a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_3300a8:
    // 0x3300a8: 0x8e420054  lw          $v0, 0x54($s2)
    ctx->pc = 0x3300a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x3300ac: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x3300acu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3300b0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x3300b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x3300b4: 0x9643004c  lhu         $v1, 0x4C($s2)
    ctx->pc = 0x3300b4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 76)));
    // 0x3300b8: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x3300b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x3300bc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3300bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3300c0: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x3300c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x3300c4: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x3300c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x3300c8: 0x80440000  lb          $a0, 0x0($v0)
    ctx->pc = 0x3300c8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3300cc: 0x10800025  beqz        $a0, . + 4 + (0x25 << 2)
    ctx->pc = 0x3300CCu;
    {
        const bool branch_taken_0x3300cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3300D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3300CCu;
        // 0x3300d0: 0x38c03  sra         $s1, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3300cc) {
            ctx->pc = 0x330164u;
            goto label_330164;
        }
    }
    ctx->pc = 0x3300D4u;
    // 0x3300d4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x3300d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x3300d8: 0x112400  sll         $a0, $s1, 16
    ctx->pc = 0x3300d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x3300dc: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x3300dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x3300e0: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x3300e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x3300e4: 0x83a021  addu        $s4, $a0, $v1
    ctx->pc = 0x3300e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x3300e8: 0x509821  addu        $s3, $v0, $s0
    ctx->pc = 0x3300e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x3300ec: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x3300ecu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    // 0x3300f0: 0x3c170001  lui         $s7, 0x1
    ctx->pc = 0x3300f0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)1 << 16));
    // 0x3300f4: 0x0  nop
    ctx->pc = 0x3300f4u;
    // NOP
label_3300f8:
    // 0x3300f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3300f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3300fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3300fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330100: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x330100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x330104: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x330104u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x330108: 0xc0cc176  jal         func_3305D8
    ctx->pc = 0x330108u;
    SET_GPR_U32(ctx, 31, 0x330110u);
    ctx->pc = 0x33010Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330108u;
    // 0x33010c: 0x27a70008  addiu       $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3305D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3305D8u, 0x330108u, 0x330110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330110u;
label_330110:
    // 0x330110: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x330110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x330114: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x330114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330118: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x330118u;
    {
        const bool branch_taken_0x330118 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x33011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330118u;
        // 0x33011c: 0x46140528  max.s       $f20, $f0, $f20 (Delay Slot)
        ctx->f[20] = std::max(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x330118) {
            ctx->pc = 0x330134u;
            goto label_330134;
        }
    }
    ctx->pc = 0x330120u;
    // 0x330120: 0x235102a  slt         $v0, $s1, $s5
    ctx->pc = 0x330120u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x330124: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x330124u;
    {
        const bool branch_taken_0x330124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x330124) {
            ctx->pc = 0x330134u;
            goto label_330134;
        }
    }
    ctx->pc = 0x33012Cu;
    // 0x33012c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x33012Cu;
    {
        const bool branch_taken_0x33012c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x330130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33012Cu;
        // 0x330130: 0xae640000  sw          $a0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33012c) {
            ctx->pc = 0x33013Cu;
            goto label_33013c;
        }
    }
    ctx->pc = 0x330134u;
label_330134:
    // 0x330134: 0xc0cae50  jal         func_32B940
    ctx->pc = 0x330134u;
    SET_GPR_U32(ctx, 31, 0x33013Cu);
    ctx->pc = 0x32B940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B940u, 0x330134u, 0x33013Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33013Cu;
label_33013c:
    // 0x33013c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x33013cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x330140: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x330140u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330144: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x330144u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330148: 0x2f403  sra         $fp, $v0, 16
    ctx->pc = 0x330148u;
    SET_GPR_S32(ctx, 30, SRA32(GPR_S32(ctx, 2), 16));
    // 0x33014c: 0x80850000  lb          $a1, 0x0($a0)
    ctx->pc = 0x33014cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x330150: 0x38c03  sra         $s1, $v1, 16
    ctx->pc = 0x330150u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 3), 16));
    // 0x330154: 0x2d7b021  addu        $s6, $s6, $s7
    ctx->pc = 0x330154u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 23)));
    // 0x330158: 0x297a021  addu        $s4, $s4, $s7
    ctx->pc = 0x330158u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 23)));
    // 0x33015c: 0x14a0ffe6  bnez        $a1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x33015Cu;
    {
        const bool branch_taken_0x33015c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x330160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33015Cu;
        // 0x330160: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33015c) {
            ctx->pc = 0x3300F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3300f8;
        }
    }
    ctx->pc = 0x330164u;
label_330164:
    // 0x330164: 0x235182a  slt         $v1, $s1, $s5
    ctx->pc = 0x330164u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x330168: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x330168u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33016c: 0x2a3100a  movz        $v0, $s5, $v1
    ctx->pc = 0x33016cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 21));
    // 0x330170: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x330170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x330174: 0xa60200b0  sh          $v0, 0xB0($s0)
    ctx->pc = 0x330174u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 176), (uint16_t)GPR_U32(ctx, 2));
    // 0x330178: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x330178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x33017c: 0x10640011  beq         $v1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x33017Cu;
    {
        const bool branch_taken_0x33017c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x330180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33017Cu;
        // 0x330180: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33017c) {
            ctx->pc = 0x3301C4u;
            goto label_3301c4;
        }
    }
    ctx->pc = 0x330184u;
    // 0x330184: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x330184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x330188: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x330188u;
    {
        const bool branch_taken_0x330188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x330188) {
            ctx->pc = 0x33018Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x330188u;
            // 0x33018c: 0xc6000004  lwc1        $f0, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3301B8u;
            goto label_3301b8;
        }
    }
    ctx->pc = 0x330190u;
    // 0x330190: 0xc1ef3c8  jal         func_7BCF20
    ctx->pc = 0x330190u;
    SET_GPR_U32(ctx, 31, 0x330198u);
    ctx->pc = 0x330194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330190u;
    // 0x330194: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCF20u, 0x330190u, 0x330198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330198u;
label_330198:
    // 0x330198: 0x960300b0  lhu         $v1, 0xB0($s0)
    ctx->pc = 0x330198u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x33019c: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x33019cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3301a0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x3301a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3301a4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x3301a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x3301a8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x3301a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x3301ac: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x3301acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x3301b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3301B0u;
    {
        const bool branch_taken_0x3301b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3301B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3301B0u;
        // 0x3301b4: 0xe6000010  swc1        $f0, 0x10($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3301b0) {
            ctx->pc = 0x3301C0u;
            goto label_3301c0;
        }
    }
    ctx->pc = 0x3301B8u;
label_3301b8:
    // 0x3301b8: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x3301b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x3301bc: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x3301bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_3301c0:
    // 0x3301c0: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x3301c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3301c4:
    // 0x3301c4: 0xae5e001c  sw          $fp, 0x1C($s2)
    ctx->pc = 0x3301c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 30));
    // 0x3301c8: 0xc1ef3c8  jal         func_7BCF20
    ctx->pc = 0x3301C8u;
    SET_GPR_U32(ctx, 31, 0x3301D0u);
    ctx->pc = 0x3301CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3301C8u;
    // 0x3301cc: 0xe6540040  swc1        $f20, 0x40($s2) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCF20u, 0x3301C8u, 0x3301D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3301D0u;
label_3301d0:
    // 0x3301d0: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x3301d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3301d4: 0xe6540020  swc1        $f20, 0x20($s2)
    ctx->pc = 0x3301d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 32), bits); }
    // 0x3301d8: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x3301d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x3301dc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x3301dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x3301e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3301e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3301e4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3301e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3301e8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3301e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3301ec: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x3301ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x3301f0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x3301f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x3301f4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3301f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3301f8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3301f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3301fc: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x3301fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x330200: 0xe6410044  swc1        $f1, 0x44($s2)
    ctx->pc = 0x330200u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 68), bits); }
    // 0x330204: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x330204u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x330208: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x330208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x33020c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x33020cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x330210: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x330210u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x330214: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x330214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x330218: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x330218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x33021c: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x33021cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x330220: 0xe640000c  swc1        $f0, 0xC($s2)
    ctx->pc = 0x330220u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x330224: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x330224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x330228: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x330228u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x33022c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x33022cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x330230: 0xe6410010  swc1        $f1, 0x10($s2)
    ctx->pc = 0x330230u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x330234: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x330234u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x330238: 0x3e00008  jr          $ra
    ctx->pc = 0x330238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330238u;
        // 0x33023c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x330238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x330240u;
}
