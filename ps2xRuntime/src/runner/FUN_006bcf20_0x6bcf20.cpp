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

// Function: FUN_006bcf20
// Address: 0x6bcf20 - 0x6bd038
void FUN_006bcf20_0x6bcf20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bcf20_0x6bcf20");
#endif

    switch (ctx->pc) {
        case 0x6bcf54u: goto label_6bcf54;
        case 0x6bcf68u: goto label_6bcf68;
        case 0x6bcf9cu: goto label_6bcf9c;
        default: break;
    }

    ctx->pc = 0x6bcf20u;

    // 0x6bcf20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6bcf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6bcf24: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bcf24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bcf28: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6bcf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6bcf2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bcf2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bcf30: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6bcf30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6bcf34: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x6bcf34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x6bcf38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6bcf38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bcf3c: 0x26066f30  addiu       $a2, $s0, 0x6F30
    ctx->pc = 0x6bcf3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28464));
    // 0x6bcf40: 0x244421b0  addiu       $a0, $v0, 0x21B0
    ctx->pc = 0x6bcf40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8624));
    // 0x6bcf44: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6bcf44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6bcf48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6bcf48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6bcf4c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6BCF4Cu;
    SET_GPR_U32(ctx, 31, 0x6BCF54u);
    ctx->pc = 0x6BCF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCF4Cu;
    // 0x6bcf50: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6BCF4Cu, 0x6BCF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCF54u;
label_6bcf54:
    // 0x6bcf54: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x6bcf54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6bcf58: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x6bcf58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6bcf5c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6bcf5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bcf60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bcf60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bcf64: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6bcf64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6bcf68:
    // 0x6bcf68: 0x2ca2000b  sltiu       $v0, $a1, 0xB
    ctx->pc = 0x6bcf68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6bcf6c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6BCF6Cu;
    {
        const bool branch_taken_0x6bcf6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BCF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCF6Cu;
        // 0x6bcf70: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bcf6c) {
            ctx->pc = 0x6BCFACu;
            goto label_6bcfac;
        }
    }
    ctx->pc = 0x6BCF74u;
    // 0x6bcf74: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bcf74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bcf78: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x6bcf78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6bcf7c: 0x244421b0  addiu       $a0, $v0, 0x21B0
    ctx->pc = 0x6bcf7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8624));
    // 0x6bcf80: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x6bcf80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6bcf84: 0x906200a4  lbu         $v0, 0xA4($v1)
    ctx->pc = 0x6bcf84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 164)));
    // 0x6bcf88: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6BCF88u;
    {
        const bool branch_taken_0x6bcf88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6bcf88) {
            ctx->pc = 0x6BCF8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BCF88u;
            // 0x6bcf8c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BCF68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bcf68;
        }
    }
    ctx->pc = 0x6BCF90u;
    // 0x6bcf90: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6bcf90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6bcf94: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6BCF94u;
    SET_GPR_U32(ctx, 31, 0x6BCF9Cu);
    ctx->pc = 0x6BCF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCF94u;
    // 0x6bcf98: 0x26066f30  addiu       $a2, $s0, 0x6F30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6BCF94u, 0x6BCF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCF9Cu;
label_6bcf9c:
    // 0x6bcf9c: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x6bcf9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6bcfa0: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x6bcfa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6bcfa4: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6bcfa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bcfa8: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6bcfa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6bcfac:
    // 0x6bcfac: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x6bcfacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6bcfb0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x6bcfb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6bcfb4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x6bcfb4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6bcfb8: 0x0  nop
    ctx->pc = 0x6bcfb8u;
    // NOP
    // 0x6bcfbc: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x6BCFBCu;
    {
        const bool branch_taken_0x6bcfbc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6BCFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCFBCu;
        // 0x6bcfc0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bcfbc) {
            ctx->pc = 0x6BD020u;
            goto label_6bd020;
        }
    }
    ctx->pc = 0x6BCFC4u;
    // 0x6bcfc4: 0x3c01c040  lui         $at, 0xC040
    ctx->pc = 0x6bcfc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49216 << 16));
    // 0x6bcfc8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6bcfc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6bcfcc: 0x0  nop
    ctx->pc = 0x6bcfccu;
    // NOP
    // 0x6bcfd0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6bcfd0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6bcfd4: 0x0  nop
    ctx->pc = 0x6bcfd4u;
    // NOP
    // 0x6bcfd8: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x6BCFD8u;
    {
        const bool branch_taken_0x6bcfd8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6BCFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCFD8u;
        // 0x6bcfdc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bcfd8) {
            ctx->pc = 0x6BD024u;
            goto label_6bd024;
        }
    }
    ctx->pc = 0x6BCFE0u;
    // 0x6bcfe0: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x6bcfe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6bcfe4: 0x3c01c060  lui         $at, 0xC060
    ctx->pc = 0x6bcfe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49248 << 16));
    // 0x6bcfe8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6bcfe8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6bcfec: 0x0  nop
    ctx->pc = 0x6bcfecu;
    // NOP
    // 0x6bcff0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6bcff0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6bcff4: 0x0  nop
    ctx->pc = 0x6bcff4u;
    // NOP
    // 0x6bcff8: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x6BCFF8u;
    {
        const bool branch_taken_0x6bcff8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6BCFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCFF8u;
        // 0x6bcffc: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bcff8) {
            ctx->pc = 0x6BD028u;
            goto label_6bd028;
        }
    }
    ctx->pc = 0x6BD000u;
    // 0x6bd000: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x6bd000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x6bd004: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6bd004u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6bd008: 0x0  nop
    ctx->pc = 0x6bd008u;
    // NOP
    // 0x6bd00c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x6bd00cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6bd010: 0x0  nop
    ctx->pc = 0x6bd010u;
    // NOP
    // 0x6bd014: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x6BD014u;
    {
        const bool branch_taken_0x6bd014 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6bd014) {
            ctx->pc = 0x6BD018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BD014u;
            // 0x6bd018: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BD01Cu;
            goto label_6bd01c;
        }
    }
    ctx->pc = 0x6BD01Cu;
label_6bd01c:
    // 0x6bd01c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6bd01cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6bd020:
    // 0x6bd020: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6bd020u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6bd024:
    // 0x6bd024: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6bd024u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6bd028:
    // 0x6bd028: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6bd028u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bd02c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6bd02cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bd030: 0x3e00008  jr          $ra
    ctx->pc = 0x6BD030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BD034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD030u;
        // 0x6bd034: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BD030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BD038u;
}
