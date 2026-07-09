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

// Function: FUN_006edd90
// Address: 0x6edd90 - 0x6edec0
void FUN_006edd90_0x6edd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006edd90_0x6edd90");
#endif

    switch (ctx->pc) {
        case 0x6eddd0u: goto label_6eddd0;
        case 0x6edddcu: goto label_6edddc;
        case 0x6eddecu: goto label_6eddec;
        case 0x6ede3cu: goto label_6ede3c;
        case 0x6ede7cu: goto label_6ede7c;
        default: break;
    }

    ctx->pc = 0x6edd90u;

    // 0x6edd90: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6edd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6edd94: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6edd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6edd98: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6edd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6edd9c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6edd9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edda0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6edda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6edda4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6edda4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edda8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6edda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6eddac: 0x24130018  addiu       $s3, $zero, 0x18
    ctx->pc = 0x6eddacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x6eddb0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6eddb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6eddb4: 0x24140007  addiu       $s4, $zero, 0x7
    ctx->pc = 0x6eddb4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6eddb8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6eddb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6eddbc: 0x3c15008f  lui         $s5, 0x8F
    ctx->pc = 0x6eddbcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)143 << 16));
    // 0x6eddc0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6eddc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6eddc4: 0x3c160090  lui         $s6, 0x90
    ctx->pc = 0x6eddc4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)144 << 16));
    // 0x6eddc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6eddc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6eddcc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6eddccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6eddd0:
    // 0x6eddd0: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x6eddd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x6eddd4: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6EDDD4u;
    SET_GPR_U32(ctx, 31, 0x6EDDDCu);
    ctx->pc = 0x6EDDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDDD4u;
    // 0x6eddd8: 0x26c66f30  addiu       $a2, $s6, 0x6F30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 28464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6EDDD4u, 0x6EDDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDDDCu;
label_6edddc:
    // 0x6edddc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6edddcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edde0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6edde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edde4: 0xc169972  jal         func_5A65C8
    ctx->pc = 0x6EDDE4u;
    SET_GPR_U32(ctx, 31, 0x6EDDECu);
    ctx->pc = 0x6EDDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDDE4u;
    // 0x6edde8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A65C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A65C8u, 0x6EDDE4u, 0x6EDDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDDECu;
label_6eddec:
    // 0x6eddec: 0x92020020  lbu         $v0, 0x20($s0)
    ctx->pc = 0x6eddecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x6eddf0: 0x10540003  beq         $v0, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x6EDDF0u;
    {
        const bool branch_taken_0x6eddf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x6eddf0) {
            ctx->pc = 0x6EDE00u;
            goto label_6ede00;
        }
    }
    ctx->pc = 0x6EDDF8u;
    // 0x6eddf8: 0x14530011  bne         $v0, $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x6EDDF8u;
    {
        const bool branch_taken_0x6eddf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x6EDDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDDF8u;
        // 0x6eddfc: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eddf8) {
            ctx->pc = 0x6EDE40u;
            goto label_6ede40;
        }
    }
    ctx->pc = 0x6EDE00u;
label_6ede00:
    // 0x6ede00: 0x6a020007  ldl         $v0, 0x7($s0)
    ctx->pc = 0x6ede00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6ede04: 0x6e020000  ldr         $v0, 0x0($s0)
    ctx->pc = 0x6ede04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6ede08: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x6ede08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ede0c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x6ede0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ede10: 0x3c01bf66  lui         $at, 0xBF66
    ctx->pc = 0x6ede10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48998 << 16));
    // 0x6ede14: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6ede14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6ede18: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6ede18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6ede1c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x6ede1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6ede20: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6ede20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6ede24: 0x0  nop
    ctx->pc = 0x6ede24u;
    // NOP
    // 0x6ede28: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x6EDE28u;
    {
        const bool branch_taken_0x6ede28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6EDE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDE28u;
        // 0x6ede2c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ede28) {
            ctx->pc = 0x6EDE3Cu;
            goto label_6ede3c;
        }
    }
    ctx->pc = 0x6EDE30u;
    // 0x6ede30: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x6ede30u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x6ede34: 0xc169972  jal         func_5A65C8
    ctx->pc = 0x6EDE34u;
    SET_GPR_U32(ctx, 31, 0x6EDE3Cu);
    ctx->pc = 0x6EDE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDE34u;
    // 0x6ede38: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A65C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A65C8u, 0x6EDE34u, 0x6EDE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDE3Cu;
label_6ede3c:
    // 0x6ede3c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x6ede3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_6ede40:
    // 0x6ede40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ede40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ede44: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x6ede44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6ede48: 0x26a5f8e0  addiu       $a1, $s5, -0x720
    ctx->pc = 0x6ede48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294965472));
    // 0x6ede4c: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6ede4cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x6ede50: 0x44091000  mfc1        $t1, $f2
    ctx->pc = 0x6ede50u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x6ede54: 0x960b001c  lhu         $t3, 0x1C($s0)
    ctx->pc = 0x6ede54u;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x6ede58: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6ede58u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x6ede5c: 0x440a0000  mfc1        $t2, $f0
    ctx->pc = 0x6ede5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x6ede60: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ede60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ede64: 0x92070021  lbu         $a3, 0x21($s0)
    ctx->pc = 0x6ede64u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 33)));
    // 0x6ede68: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6ede68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6ede6c: 0x92080020  lbu         $t0, 0x20($s0)
    ctx->pc = 0x6ede6cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x6ede70: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x6ede70u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x6ede74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EDE74u;
    SET_GPR_U32(ctx, 31, 0x6EDE7Cu);
    ctx->pc = 0x6EDE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDE74u;
    // 0x6ede78: 0x314a00ff  andi        $t2, $t2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EDE74u, 0x6EDE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDE7Cu;
label_6ede7c:
    // 0x6ede7c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6ede7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ede80: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x6ede80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6ede84: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EDE84u;
    {
        const bool branch_taken_0x6ede84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EDE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDE84u;
        // 0x6ede88: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ede84) {
            ctx->pc = 0x6EDE98u;
            goto label_6ede98;
        }
    }
    ctx->pc = 0x6EDE8Cu;
    // 0x6ede8c: 0x1060ffd0  beqz        $v1, . + 4 + (-0x30 << 2)
    ctx->pc = 0x6EDE8Cu;
    {
        const bool branch_taken_0x6ede8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EDE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDE8Cu;
        // 0x6ede90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ede8c) {
            ctx->pc = 0x6EDDD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6eddd0;
        }
    }
    ctx->pc = 0x6EDE94u;
    // 0x6ede94: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6ede94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_6ede98:
    // 0x6ede98: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6ede98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ede9c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6ede9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6edea0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6edea0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6edea4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6edea4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6edea8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6edea8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6edeac: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6edeacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6edeb0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6edeb0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6edeb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6edeb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6edeb8: 0x3e00008  jr          $ra
    ctx->pc = 0x6EDEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EDEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDEB8u;
        // 0x6edebc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EDEB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EDEC0u;
}
