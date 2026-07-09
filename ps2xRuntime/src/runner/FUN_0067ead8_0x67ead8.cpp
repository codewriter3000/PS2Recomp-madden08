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

// Function: FUN_0067ead8
// Address: 0x67ead8 - 0x67ed40
void FUN_0067ead8_0x67ead8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067ead8_0x67ead8");
#endif

    switch (ctx->pc) {
        case 0x67eb18u: goto label_67eb18;
        case 0x67eb48u: goto label_67eb48;
        case 0x67eb50u: goto label_67eb50;
        case 0x67eb98u: goto label_67eb98;
        case 0x67eba4u: goto label_67eba4;
        case 0x67ebb8u: goto label_67ebb8;
        case 0x67ebf8u: goto label_67ebf8;
        case 0x67ec0cu: goto label_67ec0c;
        case 0x67ec2cu: goto label_67ec2c;
        case 0x67ec80u: goto label_67ec80;
        case 0x67ec90u: goto label_67ec90;
        case 0x67ecb0u: goto label_67ecb0;
        case 0x67ecc0u: goto label_67ecc0;
        case 0x67ecf0u: goto label_67ecf0;
        default: break;
    }

    ctx->pc = 0x67ead8u;

    // 0x67ead8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x67ead8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x67eadc: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x67eadcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x67eae0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x67eae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x67eae4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x67eae4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67eae8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x67eae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x67eaec: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x67eaecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x67eaf0: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x67eaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x67eaf4: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x67eaf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x67eaf8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x67eaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x67eafc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x67eafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x67eb00: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x67eb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x67eb04: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x67eb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x67eb08: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x67eb08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x67eb0c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x67eb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x67eb10: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x67eb10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x67eb14: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x67eb14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
label_67eb18:
    // 0x67eb18: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x67EB18u;
    {
        const bool branch_taken_0x67eb18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x67EB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EB18u;
        // 0x67eb1c: 0x8f82a61c  lw          $v0, -0x59E4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67eb18) {
            ctx->pc = 0x67EB28u;
            goto label_67eb28;
        }
    }
    ctx->pc = 0x67EB20u;
    // 0x67eb20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x67EB20u;
    {
        const bool branch_taken_0x67eb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67EB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EB20u;
        // 0x67eb24: 0x24570004  addiu       $s7, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67eb20) {
            ctx->pc = 0x67EB2Cu;
            goto label_67eb2c;
        }
    }
    ctx->pc = 0x67EB28u;
label_67eb28:
    // 0x67eb28: 0x24570010  addiu       $s7, $v0, 0x10
    ctx->pc = 0x67eb28u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_67eb2c:
    // 0x67eb2c: 0x8fb60020  lw          $s6, 0x20($sp)
    ctx->pc = 0x67eb2cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67eb30: 0x247e0001  addiu       $fp, $v1, 0x1
    ctx->pc = 0x67eb30u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x67eb34: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x67eb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x67eb38: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x67eb38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67eb3c: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x67eb3cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x67eb40: 0x43b00b  movn        $s6, $v0, $v1
    ctx->pc = 0x67eb40u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 2));
    // 0x67eb44: 0x152080  sll         $a0, $s5, 2
    ctx->pc = 0x67eb44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_67eb48:
    // 0x67eb48: 0xc14df20  jal         func_537C80
    ctx->pc = 0x67EB48u;
    SET_GPR_U32(ctx, 31, 0x67EB50u);
    ctx->pc = 0x67EB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EB48u;
    // 0x67eb4c: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x67EB48u, 0x67EB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EB50u;
label_67eb50:
    // 0x67eb50: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x67eb50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67eb54: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x67eb54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x67eb58: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x67eb58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x67eb5c: 0x2a32018  mult        $a0, $s5, $v1
    ctx->pc = 0x67eb5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x67eb60: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x67eb60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67eb64: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x67eb64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x67eb68: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x67eb68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x67eb6c: 0x969821  addu        $s3, $a0, $s6
    ctx->pc = 0x67eb6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x67eb70: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x67eb70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x67eb74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x67eb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67eb78: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x67eb78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67eb7c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x67eb7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x67eb80: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x67eb80u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x67eb84: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x67eb84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x67eb88: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x67eb88u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x67eb8c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x67eb8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x67eb90: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x67EB90u;
    SET_GPR_U32(ctx, 31, 0x67EB98u);
    ctx->pc = 0x67EB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EB90u;
    // 0x67eb94: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x67EB90u, 0x67EB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EB98u;
label_67eb98:
    // 0x67eb98: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x67eb98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x67eb9c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x67EB9Cu;
    SET_GPR_U32(ctx, 31, 0x67EBA4u);
    ctx->pc = 0x67EBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EB9Cu;
    // 0x67eba0: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x67EB9Cu, 0x67EBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EBA4u;
label_67eba4:
    // 0x67eba4: 0x8fa80028  lw          $t0, 0x28($sp)
    ctx->pc = 0x67eba4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x67eba8: 0x1100001b  beqz        $t0, . + 4 + (0x1B << 2)
    ctx->pc = 0x67EBA8u;
    {
        const bool branch_taken_0x67eba8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x67EBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EBA8u;
        // 0x67ebac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67eba8) {
            ctx->pc = 0x67EC18u;
            goto label_67ec18;
        }
    }
    ctx->pc = 0x67EBB0u;
    // 0x67ebb0: 0xc123eb6  jal         func_48FAD8
    ctx->pc = 0x67EBB0u;
    SET_GPR_U32(ctx, 31, 0x67EBB8u);
    ctx->pc = 0x67EBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EBB0u;
    // 0x67ebb4: 0x264401b0  addiu       $a0, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FAD8u, 0x67EBB0u, 0x67EBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EBB8u;
label_67ebb8:
    // 0x67ebb8: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x67ebb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x67ebbc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x67ebbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ebc0: 0x8e420328  lw          $v0, 0x328($s2)
    ctx->pc = 0x67ebc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x67ebc4: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x67ebc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x67ebc8: 0xe64001b0  swc1        $f0, 0x1B0($s2)
    ctx->pc = 0x67ebc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 432), bits); }
    // 0x67ebcc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x67ebccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x67ebd0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x67ebd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x67ebd4: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x67ebd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x67ebd8: 0xae5001c8  sw          $s0, 0x1C8($s2)
    ctx->pc = 0x67ebd8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 456), GPR_U32(ctx, 16));
    // 0x67ebdc: 0xe64001b4  swc1        $f0, 0x1B4($s2)
    ctx->pc = 0x67ebdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 436), bits); }
    // 0x67ebe0: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x67ebe0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x67ebe4: 0xa2400214  sb          $zero, 0x214($s2)
    ctx->pc = 0x67ebe4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x67ebe8: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x67ebe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x67ebec: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x67ebecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x67ebf0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x67EBF0u;
    SET_GPR_U32(ctx, 31, 0x67EBF8u);
    ctx->pc = 0x67EBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EBF0u;
    // 0x67ebf4: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x67EBF0u, 0x67EBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EBF8u;
label_67ebf8:
    // 0x67ebf8: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x67ebf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x67ebfc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x67ebfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ec00: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x67ec00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x67ec04: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x67EC04u;
    SET_GPR_U32(ctx, 31, 0x67EC0Cu);
    ctx->pc = 0x67EC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EC04u;
    // 0x67ec08: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x67EC04u, 0x67EC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EC0Cu;
label_67ec0c:
    // 0x67ec0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67ec0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67ec10: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x67EC10u;
    {
        const bool branch_taken_0x67ec10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67EC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EC10u;
        // 0x67ec14: 0xa2420009  sb          $v0, 0x9($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ec10) {
            ctx->pc = 0x67ECF0u;
            goto label_67ecf0;
        }
    }
    ctx->pc = 0x67EC18u;
label_67ec18:
    // 0x67ec18: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x67ec18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ec1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67ec1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ec20: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x67ec20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x67ec24: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x67EC24u;
    SET_GPR_U32(ctx, 31, 0x67EC2Cu);
    ctx->pc = 0x67EC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EC24u;
    // 0x67ec28: 0x26510bfc  addiu       $s1, $s2, 0xBFC (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3068));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x67EC24u, 0x67EC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EC2Cu;
label_67ec2c:
    // 0x67ec2c: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x67ec2cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x67ec30: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x67ec30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x67ec34: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x67ec34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x67ec38: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x67ec38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x67ec3c: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x67ec3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x67ec40: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x67ec40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ec44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67ec44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ec48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x67ec48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ec4c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x67ec4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x67ec50: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x67ec50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ec54: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x67ec54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x67ec58: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x67ec58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x67ec5c: 0xa3a20011  sb          $v0, 0x11($sp)
    ctx->pc = 0x67ec5cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x67ec60: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x67ec60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x67ec64: 0xa3a30010  sb          $v1, 0x10($sp)
    ctx->pc = 0x67ec64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x67ec68: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x67ec68u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x67ec6c: 0xa3b00013  sb          $s0, 0x13($sp)
    ctx->pc = 0x67ec6cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 19), (uint8_t)GPR_U32(ctx, 16));
    // 0x67ec70: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x67ec70u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x67ec74: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x67ec74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x67ec78: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x67EC78u;
    SET_GPR_U32(ctx, 31, 0x67EC80u);
    ctx->pc = 0x67EC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EC78u;
    // 0x67ec7c: 0xa3a20012  sb          $v0, 0x12($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x67EC78u, 0x67EC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EC80u;
label_67ec80:
    // 0x67ec80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x67ec80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ec84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67ec84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ec88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x67EC88u;
    SET_GPR_U32(ctx, 31, 0x67EC90u);
    ctx->pc = 0x67EC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EC88u;
    // 0x67ec8c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x67EC88u, 0x67EC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EC90u;
label_67ec90:
    // 0x67ec90: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x67ec90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x67ec94: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x67ec94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ec98: 0xa3a30010  sb          $v1, 0x10($sp)
    ctx->pc = 0x67ec98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x67ec9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67ec9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67eca0: 0xa3b00011  sb          $s0, 0x11($sp)
    ctx->pc = 0x67eca0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 16));
    // 0x67eca4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x67eca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67eca8: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x67ECA8u;
    SET_GPR_U32(ctx, 31, 0x67ECB0u);
    ctx->pc = 0x67ECACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67ECA8u;
    // 0x67ecac: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x67ECA8u, 0x67ECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67ECB0u;
label_67ecb0:
    // 0x67ecb0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x67ecb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ecb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67ecb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ecb8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x67ECB8u;
    SET_GPR_U32(ctx, 31, 0x67ECC0u);
    ctx->pc = 0x67ECBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67ECB8u;
    // 0x67ecbc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x67ECB8u, 0x67ECC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67ECC0u;
label_67ecc0:
    // 0x67ecc0: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x67ecc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x67ecc4: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x67ecc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x67ecc8: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x67ecc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x67eccc: 0xa3a40013  sb          $a0, 0x13($sp)
    ctx->pc = 0x67ecccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 19), (uint8_t)GPR_U32(ctx, 4));
    // 0x67ecd0: 0xa3a30010  sb          $v1, 0x10($sp)
    ctx->pc = 0x67ecd0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x67ecd4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x67ecd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ecd8: 0xa3a20011  sb          $v0, 0x11($sp)
    ctx->pc = 0x67ecd8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x67ecdc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x67ecdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ece0: 0xa3a00012  sb          $zero, 0x12($sp)
    ctx->pc = 0x67ece0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x67ece4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67ece4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ece8: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x67ECE8u;
    SET_GPR_U32(ctx, 31, 0x67ECF0u);
    ctx->pc = 0x67ECECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67ECE8u;
    // 0x67ecec: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x67ECE8u, 0x67ECF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67ECF0u;
label_67ecf0:
    // 0x67ecf0: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x67ecf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x67ecf4: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x67ecf4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x67ecf8: 0x2ea30003  sltiu       $v1, $s5, 0x3
    ctx->pc = 0x67ecf8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x67ecfc: 0x1460ff92  bnez        $v1, . + 4 + (-0x6E << 2)
    ctx->pc = 0x67ECFCu;
    {
        const bool branch_taken_0x67ecfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x67ED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67ECFCu;
        // 0x67ed00: 0x152080  sll         $a0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ecfc) {
            ctx->pc = 0x67EB48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67eb48;
        }
    }
    ctx->pc = 0x67ED04u;
    // 0x67ed04: 0x33c300ff  andi        $v1, $fp, 0xFF
    ctx->pc = 0x67ed04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x67ed08: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x67ed08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x67ed0c: 0x1440ff82  bnez        $v0, . + 4 + (-0x7E << 2)
    ctx->pc = 0x67ED0Cu;
    {
        const bool branch_taken_0x67ed0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67ED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67ED0Cu;
        // 0x67ed10: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ed0c) {
            ctx->pc = 0x67EB18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67eb18;
        }
    }
    ctx->pc = 0x67ED14u;
    // 0x67ed14: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x67ed14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x67ed18: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x67ed18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x67ed1c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x67ed1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x67ed20: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x67ed20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x67ed24: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x67ed24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x67ed28: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x67ed28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x67ed2c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x67ed2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x67ed30: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x67ed30u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x67ed34: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x67ed34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67ed38: 0x3e00008  jr          $ra
    ctx->pc = 0x67ED38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67ED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67ED38u;
        // 0x67ed3c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67ED38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67ED40u;
}
