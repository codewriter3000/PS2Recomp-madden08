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

// Function: sub_004FCCD8
// Address: 0x4fccd8 - 0x4fce68
void sub_004FCCD8_0x4fccd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FCCD8_0x4fccd8");
#endif

    switch (ctx->pc) {
        case 0x4fccfcu: goto label_4fccfc;
        case 0x4fcd58u: goto label_4fcd58;
        default: break;
    }

    ctx->pc = 0x4fccd8u;

    // 0x4fccd8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4fccd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4fccdc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4fccdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4fcce0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4fcce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4fcce4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4fcce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcce8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4fcce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4fccec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4fccecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fccf0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4fccf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4fccf4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4FCCF4u;
    SET_GPR_U32(ctx, 31, 0x4FCCFCu);
    ctx->pc = 0x4FCCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FCCF4u;
    // 0x4fccf8: 0x30d200ff  andi        $s2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4FCCF4u, 0x4FCCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FCCFCu;
label_4fccfc:
    // 0x4fccfc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4fccfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4fcd00: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x4fcd00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x4fcd04: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4fcd04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4fcd08: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4fcd08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4fcd0c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4fcd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4fcd10: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4fcd10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4fcd14: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4fcd14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4fcd18: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4fcd18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4fcd1c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4fcd1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4fcd20: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4fcd20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4fcd24: 0x10800049  beqz        $a0, . + 4 + (0x49 << 2)
    ctx->pc = 0x4FCD24u;
    {
        const bool branch_taken_0x4fcd24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FCD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCD24u;
        // 0x4fcd28: 0x26020049  addiu       $v0, $s0, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fcd24) {
            ctx->pc = 0x4FCE4Cu;
            goto label_4fce4c;
        }
    }
    ctx->pc = 0x4FCD2Cu;
    // 0x4fcd2c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x4fcd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4fcd30: 0x523021  addu        $a2, $v0, $s2
    ctx->pc = 0x4fcd30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x4fcd34: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x4fcd34u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4fcd38: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x4fcd38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x4fcd3c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4fcd3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4fcd40: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x4FCD40u;
    {
        const bool branch_taken_0x4fcd40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FCD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCD40u;
        // 0x4fcd44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fcd40) {
            ctx->pc = 0x4FCE4Cu;
            goto label_4fce4c;
        }
    }
    ctx->pc = 0x4FCD48u;
    // 0x4fcd48: 0xc7a80000  lwc1        $f8, 0x0($sp)
    ctx->pc = 0x4fcd48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x4fcd4c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4fcd4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcd50: 0xc7a70004  lwc1        $f7, 0x4($sp)
    ctx->pc = 0x4fcd50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x4fcd54: 0x0  nop
    ctx->pc = 0x4fcd54u;
    // NOP
label_4fcd58:
    // 0x4fcd58: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x4fcd58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x4fcd5c: 0xc62601b4  lwc1        $f6, 0x1B4($s1)
    ctx->pc = 0x4fcd5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x4fcd60: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x4fcd60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x4fcd64: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x4fcd64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fcd68: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x4fcd68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fcd6c: 0x46003800  add.s       $f0, $f7, $f0
    ctx->pc = 0x4fcd6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[7], ctx->f[0]);
    // 0x4fcd70: 0xc4430004  lwc1        $f3, 0x4($v0)
    ctx->pc = 0x4fcd70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4fcd74: 0x46014040  add.s       $f1, $f8, $f1
    ctx->pc = 0x4fcd74u;
    ctx->f[1] = FPU_ADD_S(ctx->f[8], ctx->f[1]);
    // 0x4fcd78: 0xc4440000  lwc1        $f4, 0x0($v0)
    ctx->pc = 0x4fcd78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x4fcd7c: 0x46030080  add.s       $f2, $f0, $f3
    ctx->pc = 0x4fcd7cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x4fcd80: 0x46040940  add.s       $f5, $f1, $f4
    ctx->pc = 0x4fcd80u;
    ctx->f[5] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x4fcd84: 0x460010c6  mov.s       $f3, $f2
    ctx->pc = 0x4fcd84u;
    ctx->f[3] = FPU_MOV_S(ctx->f[2]);
    // 0x4fcd88: 0x460010a9  min.s       $f2, $f2, $f0
    ctx->pc = 0x4fcd88u;
    ctx->f[2] = std::min(ctx->f[2], ctx->f[0]);
    // 0x4fcd8c: 0x460018e8  max.s       $f3, $f3, $f0
    ctx->pc = 0x4fcd8cu;
    ctx->f[3] = std::max(ctx->f[3], ctx->f[0]);
    // 0x4fcd90: 0x46002906  mov.s       $f4, $f5
    ctx->pc = 0x4fcd90u;
    ctx->f[4] = FPU_MOV_S(ctx->f[5]);
    // 0x4fcd94: 0x46001264  .word       0x46001264                   # cvt.w.s     $f9, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4fcd94u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[9], &tmp, sizeof(tmp)); }
    // 0x4fcd98: 0x44024800  mfc1        $v0, $f9
    ctx->pc = 0x4fcd98u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[9], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4fcd9c: 0x46012968  max.s       $f5, $f5, $f1
    ctx->pc = 0x4fcd9cu;
    ctx->f[5] = std::max(ctx->f[5], ctx->f[1]);
    // 0x4fcda0: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4fcda0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4fcda4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x4fcda4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x4fcda8: 0x46002824  .word       0x46002824                   # cvt.w.s     $f0, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4fcda8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4fcdac: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x4fcdacu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x4fcdb0: 0x46012129  min.s       $f4, $f4, $f1
    ctx->pc = 0x4fcdb0u;
    ctx->f[4] = std::min(ctx->f[4], ctx->f[1]);
    // 0x4fcdb4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4fcdb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fcdb8: 0x0  nop
    ctx->pc = 0x4fcdb8u;
    // NOP
    // 0x4fcdbc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4fcdbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4fcdc0: 0x46002064  .word       0x46002064                   # cvt.w.s     $f1, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4fcdc0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4fcdc4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4fcdc4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4fcdc8: 0x46060034  c.lt.s      $f0, $f6
    ctx->pc = 0x4fcdc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fcdcc: 0x0  nop
    ctx->pc = 0x4fcdccu;
    // NOP
    // 0x4fcdd0: 0x45020019  bc1fl       . + 4 + (0x19 << 2)
    ctx->pc = 0x4FCDD0u;
    {
        const bool branch_taken_0x4fcdd0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fcdd0) {
            ctx->pc = 0x4FCDD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FCDD0u;
            // 0x4fcdd4: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FCE38u;
            goto label_4fce38;
        }
    }
    ctx->pc = 0x4FCDD8u;
    // 0x4fcdd8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4fcdd8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fcddc: 0x0  nop
    ctx->pc = 0x4fcddcu;
    // NOP
    // 0x4fcde0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4fcde0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4fcde4: 0x46003034  c.lt.s      $f6, $f0
    ctx->pc = 0x4fcde4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fcde8: 0x0  nop
    ctx->pc = 0x4fcde8u;
    // NOP
    // 0x4fcdec: 0x45020012  bc1fl       . + 4 + (0x12 << 2)
    ctx->pc = 0x4FCDECu;
    {
        const bool branch_taken_0x4fcdec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fcdec) {
            ctx->pc = 0x4FCDF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FCDECu;
            // 0x4fcdf0: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FCE38u;
            goto label_4fce38;
        }
    }
    ctx->pc = 0x4FCDF4u;
    // 0x4fcdf4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4fcdf4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fcdf8: 0x0  nop
    ctx->pc = 0x4fcdf8u;
    // NOP
    // 0x4fcdfc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4fcdfcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4fce00: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4fce00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fce04: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fce04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fce08: 0x0  nop
    ctx->pc = 0x4fce08u;
    // NOP
    // 0x4fce0c: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x4FCE0Cu;
    {
        const bool branch_taken_0x4fce0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fce0c) {
            ctx->pc = 0x4FCE10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FCE0Cu;
            // 0x4fce10: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FCE38u;
            goto label_4fce38;
        }
    }
    ctx->pc = 0x4FCE14u;
    // 0x4fce14: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x4fce14u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fce18: 0x0  nop
    ctx->pc = 0x4fce18u;
    // NOP
    // 0x4fce1c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4fce1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4fce20: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fce20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fce24: 0x0  nop
    ctx->pc = 0x4fce24u;
    // NOP
    // 0x4fce28: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x4FCE28u;
    {
        const bool branch_taken_0x4fce28 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fce28) {
            ctx->pc = 0x4FCE2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FCE28u;
            // 0x4fce2c: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FCE38u;
            goto label_4fce38;
        }
    }
    ctx->pc = 0x4FCE30u;
    // 0x4fce30: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4FCE30u;
    {
        const bool branch_taken_0x4fce30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FCE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCE30u;
        // 0x4fce34: 0xa0c50000  sb          $a1, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fce30) {
            ctx->pc = 0x4FCE4Cu;
            goto label_4fce4c;
        }
    }
    ctx->pc = 0x4FCE38u;
label_4fce38:
    // 0x4fce38: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x4fce38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x4fce3c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4fce3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4fce40: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x4fce40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4fce44: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x4FCE44u;
    {
        const bool branch_taken_0x4fce44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FCE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCE44u;
        // 0x4fce48: 0x24e70014  addiu       $a3, $a3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fce44) {
            ctx->pc = 0x4FCD58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fcd58;
        }
    }
    ctx->pc = 0x4FCE4Cu;
label_4fce4c:
    // 0x4fce4c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4fce4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4fce50: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4fce50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fce54: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4fce54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fce58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4fce58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fce5c: 0x3e00008  jr          $ra
    ctx->pc = 0x4FCE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FCE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCE5Cu;
        // 0x4fce60: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FCE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FCE64u;
    // 0x4fce64: 0x0  nop
    ctx->pc = 0x4fce64u;
    // NOP
}
