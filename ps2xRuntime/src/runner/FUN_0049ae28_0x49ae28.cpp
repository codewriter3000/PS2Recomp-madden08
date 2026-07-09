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

// Function: FUN_0049ae28
// Address: 0x49ae28 - 0x49af90
void FUN_0049ae28_0x49ae28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049ae28_0x49ae28");
#endif

    switch (ctx->pc) {
        case 0x49aea0u: goto label_49aea0;
        case 0x49aed8u: goto label_49aed8;
        case 0x49aee4u: goto label_49aee4;
        default: break;
    }

    ctx->pc = 0x49ae28u;

    // 0x49ae28: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x49ae28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x49ae2c: 0x93828abc  lbu         $v0, -0x7544($gp)
    ctx->pc = 0x49ae2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937276)));
    // 0x49ae30: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x49ae30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x49ae34: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x49ae34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x49ae38: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x49ae38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ae3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x49ae3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x49ae40: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x49ae40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ae44: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x49ae44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x49ae48: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x49ae48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x49ae4c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x49ae4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ae50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x49ae50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x49ae54: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x49ae54u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x49ae58: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x49ae58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x49ae5c: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x49ae5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x49ae60: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x49ae60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x49ae64: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x49ae64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x49ae68: 0x8e32000c  lw          $s2, 0xC($s1)
    ctx->pc = 0x49ae68u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x49ae6c: 0x93828aa0  lbu         $v0, -0x7560($gp)
    ctx->pc = 0x49ae6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937248)));
    // 0x49ae70: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x49ae70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x49ae74: 0x6823621f  ldl         $v1, 0x621F($at)
    ctx->pc = 0x49ae74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 25119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x49ae78: 0x6f838aa8  ldr         $v1, -0x7558($gp)
    ctx->pc = 0x49ae78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 28), 4294937256); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x49ae7c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x49ae7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49ae80: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x49ae80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49ae84: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x49AE84u;
    {
        const bool branch_taken_0x49ae84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49AE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AE84u;
        // 0x49ae88: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ae84) {
            ctx->pc = 0x49AEA0u;
            goto label_49aea0;
        }
    }
    ctx->pc = 0x49AE8Cu;
    // 0x49ae8c: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x49ae8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x49ae90: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x49ae90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49ae94: 0x2441018  mult        $v0, $s2, $a0
    ctx->pc = 0x49ae94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x49ae98: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x49AE98u;
    SET_GPR_U32(ctx, 31, 0x49AEA0u);
    ctx->pc = 0x49AE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49AE98u;
    // 0x49ae9c: 0x502021  addu        $a0, $v0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x49AE98u, 0x49AEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49AEA0u;
label_49aea0:
    // 0x49aea0: 0x8f838a9c  lw          $v1, -0x7564($gp)
    ctx->pc = 0x49aea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937244)));
    // 0x49aea4: 0x24020091  addiu       $v0, $zero, 0x91
    ctx->pc = 0x49aea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
    // 0x49aea8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x49aea8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x49aeac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x49aeacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49aeb0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x49AEB0u;
    {
        const bool branch_taken_0x49aeb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x49AEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AEB0u;
        // 0x49aeb4: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49aeb0) {
            ctx->pc = 0x49AEC0u;
            goto label_49aec0;
        }
    }
    ctx->pc = 0x49AEB8u;
    // 0x49aeb8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x49aeb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x49aebc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x49aebcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_49aec0:
    // 0x49aec0: 0xc78c8ad0  lwc1        $f12, -0x7530($gp)
    ctx->pc = 0x49aec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x49aec4: 0x2421818  mult        $v1, $s2, $v0
    ctx->pc = 0x49aec4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x49aec8: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x49aec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x49aecc: 0x2450004c  addiu       $s0, $v0, 0x4C
    ctx->pc = 0x49aeccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
    // 0x49aed0: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x49AED0u;
    SET_GPR_U32(ctx, 31, 0x49AED8u);
    ctx->pc = 0x49AED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49AED0u;
    // 0x49aed4: 0xe440002c  swc1        $f0, 0x2C($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x49AED0u, 0x49AED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49AED8u;
label_49aed8:
    // 0x49aed8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49aed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49aedc: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x49AEDCu;
    SET_GPR_U32(ctx, 31, 0x49AEE4u);
    ctx->pc = 0x49AEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49AEDCu;
    // 0x49aee0: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x49AEDCu, 0x49AEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49AEE4u;
label_49aee4:
    // 0x49aee4: 0x8e630038  lw          $v1, 0x38($s3)
    ctx->pc = 0x49aee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x49aee8: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x49aee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x49aeec: 0x8e8701c8  lw          $a3, 0x1C8($s4)
    ctx->pc = 0x49aeecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x49aef0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x49aef0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x49aef4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x49AEF4u;
    {
        const bool branch_taken_0x49aef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49AEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AEF4u;
        // 0x49aef8: 0x8f858ab0  lw          $a1, -0x7550($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49aef4) {
            ctx->pc = 0x49AF08u;
            goto label_49af08;
        }
    }
    ctx->pc = 0x49AEFCu;
    // 0x49aefc: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x49aefcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x49af00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x49AF00u;
    {
        const bool branch_taken_0x49af00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49AF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AF00u;
        // 0x49af04: 0x624021  addu        $t0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49af00) {
            ctx->pc = 0x49AF0Cu;
            goto label_49af0c;
        }
    }
    ctx->pc = 0x49AF08u;
label_49af08:
    // 0x49af08: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x49af08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_49af0c:
    // 0x49af0c: 0xa71823  subu        $v1, $a1, $a3
    ctx->pc = 0x49af0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x49af10: 0x93868aa0  lbu         $a2, -0x7560($gp)
    ctx->pc = 0x49af10u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937248)));
    // 0x49af14: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x49af14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x49af18: 0x82823  negu        $a1, $t0
    ctx->pc = 0x49af18u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 8)));
    // 0x49af1c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x49af1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x49af20: 0xa6400b  movn        $t0, $a1, $a2
    ctx->pc = 0x49af20u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 5));
    // 0x49af24: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x49af24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x49af28: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x49af28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x49af2c: 0x681823  subu        $v1, $v1, $t0
    ctx->pc = 0x49af2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x49af30: 0x644024  and         $t0, $v1, $a0
    ctx->pc = 0x49af30u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x49af34: 0x48102a  slt         $v0, $v0, $t0
    ctx->pc = 0x49af34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x49af38: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x49AF38u;
    {
        const bool branch_taken_0x49af38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49AF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AF38u;
        // 0x49af3c: 0x3c02ff00  lui         $v0, 0xFF00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49af38) {
            ctx->pc = 0x49AF44u;
            goto label_49af44;
        }
    }
    ctx->pc = 0x49AF40u;
    // 0x49af40: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x49af40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
label_49af44:
    // 0x49af44: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x49af44u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49af48: 0x0  nop
    ctx->pc = 0x49af48u;
    // NOP
    // 0x49af4c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x49af4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x49af50: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x49af50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x49af54: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x49af54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x49af58: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x49af58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x49af5c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x49af5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x49af60: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x49af60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49af64: 0xa6220008  sh          $v0, 0x8($s1)
    ctx->pc = 0x49af64u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x49af68: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x49af68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x49af6c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x49af6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49af70: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x49af70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49af74: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x49af74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49af78: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x49af78u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x49af7c: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x49af7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x49af80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x49af80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49af84: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x49af84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49af88: 0x3e00008  jr          $ra
    ctx->pc = 0x49AF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49AF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AF88u;
        // 0x49af8c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49AF88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49AF90u;
}
