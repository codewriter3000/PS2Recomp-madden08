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

// Function: FUN_0026ea80
// Address: 0x26ea80 - 0x26ede8
void FUN_0026ea80_0x26ea80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026ea80_0x26ea80");
#endif

    switch (ctx->pc) {
        case 0x26eaecu: goto label_26eaec;
        case 0x26eb4cu: goto label_26eb4c;
        case 0x26eb84u: goto label_26eb84;
        case 0x26ebb0u: goto label_26ebb0;
        case 0x26ebe0u: goto label_26ebe0;
        case 0x26ebf4u: goto label_26ebf4;
        case 0x26ec40u: goto label_26ec40;
        case 0x26ec88u: goto label_26ec88;
        case 0x26ecc0u: goto label_26ecc0;
        case 0x26ecf0u: goto label_26ecf0;
        case 0x26ed04u: goto label_26ed04;
        case 0x26ed4cu: goto label_26ed4c;
        case 0x26ed90u: goto label_26ed90;
        case 0x26edc4u: goto label_26edc4;
        default: break;
    }

    ctx->pc = 0x26ea80u;

    // 0x26ea80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x26ea80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x26ea84: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x26ea84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x26ea88: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x26ea88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x26ea8c: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x26ea8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x26ea90: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x26ea90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x26ea94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26ea94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ea98: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x26ea98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x26ea9c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x26ea9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26eaa0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x26eaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x26eaa4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x26eaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x26eaa8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x26eaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x26eaac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26eaacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26eab0: 0x2449d108  addiu       $t1, $v0, -0x2EF8
    ctx->pc = 0x26eab0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955272));
    // 0x26eab4: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x26eab4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x26eab8: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x26eab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x26eabc: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x26eabcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x26eac0: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x26eac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x26eac4: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x26eac4u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x15D114u));
    // 0x26eac8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x26eac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26eacc: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x26eaccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26ead0: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x26ead0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x26ead4: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x26ead4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x26ead8: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x26ead8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x26eadc: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x26eadcu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x15D115u));
    // 0x26eae0: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x26eae0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x26eae4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x26EAE4u;
    SET_GPR_U32(ctx, 31, 0x26EAECu);
    ctx->pc = 0x26EAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EAE4u;
    // 0x26eae8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x26EAE4u, 0x26EAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EAECu;
label_26eaec:
    // 0x26eaec: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x26eaecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x26eaf0: 0x24621250  addiu       $v0, $v1, 0x1250
    ctx->pc = 0x26eaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4688));
    // 0x26eaf4: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x26eaf4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26eaf8: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x26eaf8u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x941254u));
    // 0x26eafc: 0x8c4a000c  lw          $t2, 0xC($v0)
    ctx->pc = 0x26eafcu;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x94125Cu));
    // 0x26eb00: 0x8c721250  lw          $s2, 0x1250($v1)
    ctx->pc = 0x26eb00u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x941250u));
    // 0x26eb04: 0x1a00002a  blez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x26EB04u;
    {
        const bool branch_taken_0x26eb04 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x26EB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EB04u;
        // 0x26eb08: 0x8c510008  lw          $s1, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26eb04) {
            ctx->pc = 0x26EBB0u;
            goto label_26ebb0;
        }
    }
    ctx->pc = 0x26EB0Cu;
    // 0x26eb0c: 0x24130053  addiu       $s3, $zero, 0x53
    ctx->pc = 0x26eb0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x26eb10: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x26eb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x26eb14: 0x3a230001  xori        $v1, $s1, 0x1
    ctx->pc = 0x26eb14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x26eb18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26eb18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26eb1c: 0x1544000d  bne         $t2, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x26EB1Cu;
    {
        const bool branch_taken_0x26eb1c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 4));
        ctx->pc = 0x26EB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EB1Cu;
        // 0x26eb20: 0x43980a  movz        $s3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26eb1c) {
            ctx->pc = 0x26EB54u;
            goto label_26eb54;
        }
    }
    ctx->pc = 0x26EB24u;
    // 0x26eb24: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x26eb24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x26eb28: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26eb28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26eb2c: 0x248410d0  addiu       $a0, $a0, 0x10D0
    ctx->pc = 0x26eb2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4304));
    // 0x26eb30: 0x24a5d3a0  addiu       $a1, $a1, -0x2C60
    ctx->pc = 0x26eb30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955936));
    // 0x26eb34: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26eb34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26eb38: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x26eb38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26eb3c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x26eb3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26eb40: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x26eb40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26eb44: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26EB44u;
    SET_GPR_U32(ctx, 31, 0x26EB4Cu);
    ctx->pc = 0x26EB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EB44u;
    // 0x26eb48: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26EB44u, 0x26EB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EB4Cu;
label_26eb4c:
    // 0x26eb4c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x26EB4Cu;
    {
        const bool branch_taken_0x26eb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EB4Cu;
        // 0x26eb50: 0x26a21250  addiu       $v0, $s5, 0x1250 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26eb4c) {
            ctx->pc = 0x26EBB4u;
            goto label_26ebb4;
        }
    }
    ctx->pc = 0x26EB54u;
label_26eb54:
    // 0x26eb54: 0x29420002  slti        $v0, $t2, 0x2
    ctx->pc = 0x26eb54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x26eb58: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x26EB58u;
    {
        const bool branch_taken_0x26eb58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26EB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EB58u;
        // 0x26eb5c: 0x3c040094  lui         $a0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26eb58) {
            ctx->pc = 0x26EB8Cu;
            goto label_26eb8c;
        }
    }
    ctx->pc = 0x26EB60u;
    // 0x26eb60: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26eb60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26eb64: 0x248410d0  addiu       $a0, $a0, 0x10D0
    ctx->pc = 0x26eb64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4304));
    // 0x26eb68: 0x24a5d3c0  addiu       $a1, $a1, -0x2C40
    ctx->pc = 0x26eb68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955968));
    // 0x26eb6c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26eb6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26eb70: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x26eb70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26eb74: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x26eb74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26eb78: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x26eb78u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26eb7c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26EB7Cu;
    SET_GPR_U32(ctx, 31, 0x26EB84u);
    ctx->pc = 0x26EB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EB7Cu;
    // 0x26eb80: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26EB7Cu, 0x26EB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EB84u;
label_26eb84:
    // 0x26eb84: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x26EB84u;
    {
        const bool branch_taken_0x26eb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EB84u;
        // 0x26eb88: 0x26a21250  addiu       $v0, $s5, 0x1250 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26eb84) {
            ctx->pc = 0x26EBB4u;
            goto label_26ebb4;
        }
    }
    ctx->pc = 0x26EB8Cu;
label_26eb8c:
    // 0x26eb8c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26eb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26eb90: 0x248410d0  addiu       $a0, $a0, 0x10D0
    ctx->pc = 0x26eb90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4304));
    // 0x26eb94: 0x24a5d3e0  addiu       $a1, $a1, -0x2C20
    ctx->pc = 0x26eb94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956000));
    // 0x26eb98: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26eb98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26eb9c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x26eb9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26eba0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x26eba0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26eba4: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x26eba4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26eba8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26EBA8u;
    SET_GPR_U32(ctx, 31, 0x26EBB0u);
    ctx->pc = 0x26EBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EBA8u;
    // 0x26ebac: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26EBA8u, 0x26EBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EBB0u;
label_26ebb0:
    // 0x26ebb0: 0x26a21250  addiu       $v0, $s5, 0x1250
    ctx->pc = 0x26ebb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4688));
label_26ebb4:
    // 0x26ebb4: 0x8c500010  lw          $s0, 0x10($v0)
    ctx->pc = 0x26ebb4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x26ebb8: 0x8c510018  lw          $s1, 0x18($v0)
    ctx->pc = 0x26ebb8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x26ebbc: 0x1a000040  blez        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x26EBBCu;
    {
        const bool branch_taken_0x26ebbc = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x26EBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EBBCu;
        // 0x26ebc0: 0x8c520014  lw          $s2, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ebbc) {
            ctx->pc = 0x26ECC0u;
            goto label_26ecc0;
        }
    }
    ctx->pc = 0x26EBC4u;
    // 0x26ebc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26ebc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26ebc8: 0x56020007  bnel        $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x26EBC8u;
    {
        const bool branch_taken_0x26ebc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x26ebc8) {
            ctx->pc = 0x26EBCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26EBC8u;
            // 0x26ebcc: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26EBE8u;
            goto label_26ebe8;
        }
    }
    ctx->pc = 0x26EBD0u;
    // 0x26ebd0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x26ebd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x26ebd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x26ebd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ebd8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26EBD8u;
    SET_GPR_U32(ctx, 31, 0x26EBE0u);
    ctx->pc = 0x26EBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EBD8u;
    // 0x26ebdc: 0x24a5c648  addiu       $a1, $a1, -0x39B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26EBD8u, 0x26EBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EBE0u;
label_26ebe0:
    // 0x26ebe0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x26EBE0u;
    {
        const bool branch_taken_0x26ebe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EBE0u;
        // 0x26ebe4: 0x24130053  addiu       $s3, $zero, 0x53 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ebe0) {
            ctx->pc = 0x26EBF8u;
            goto label_26ebf8;
        }
    }
    ctx->pc = 0x26EBE8u;
label_26ebe8:
    // 0x26ebe8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x26ebe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ebec: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26EBECu;
    SET_GPR_U32(ctx, 31, 0x26EBF4u);
    ctx->pc = 0x26EBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EBECu;
    // 0x26ebf0: 0x24a5d3f8  addiu       $a1, $a1, -0x2C08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26EBECu, 0x26EBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EBF4u;
label_26ebf4:
    // 0x26ebf4: 0x24130053  addiu       $s3, $zero, 0x53
    ctx->pc = 0x26ebf4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
label_26ebf8:
    // 0x26ebf8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x26ebf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x26ebfc: 0x3a430001  xori        $v1, $s2, 0x1
    ctx->pc = 0x26ebfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x26ec00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26ec00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26ec04: 0x16240010  bne         $s1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x26EC04u;
    {
        const bool branch_taken_0x26ec04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        ctx->pc = 0x26EC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EC04u;
        // 0x26ec08: 0x43980a  movz        $s3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ec04) {
            ctx->pc = 0x26EC48u;
            goto label_26ec48;
        }
    }
    ctx->pc = 0x26EC0Cu;
    // 0x26ec0c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x26ec0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x26ec10: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x26ec10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x26ec14: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x26ec14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x26ec18: 0x248410d0  addiu       $a0, $a0, 0x10D0
    ctx->pc = 0x26ec18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4304));
    // 0x26ec1c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26ec1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26ec20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26ec20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ec24: 0x24a5d408  addiu       $a1, $a1, -0x2BF8
    ctx->pc = 0x26ec24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956040));
    // 0x26ec28: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x26ec28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ec2c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x26ec2cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ec30: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x26ec30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x26ec34: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x26ec34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x26ec38: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26EC38u;
    SET_GPR_U32(ctx, 31, 0x26EC40u);
    ctx->pc = 0x26EC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EC38u;
    // 0x26ec3c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26EC38u, 0x26EC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EC40u;
label_26ec40:
    // 0x26ec40: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x26EC40u;
    {
        const bool branch_taken_0x26ec40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EC40u;
        // 0x26ec44: 0x26a21250  addiu       $v0, $s5, 0x1250 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ec40) {
            ctx->pc = 0x26ECC4u;
            goto label_26ecc4;
        }
    }
    ctx->pc = 0x26EC48u;
label_26ec48:
    // 0x26ec48: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x26ec48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x26ec4c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x26EC4Cu;
    {
        const bool branch_taken_0x26ec4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26EC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EC4Cu;
        // 0x26ec50: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ec4c) {
            ctx->pc = 0x26EC90u;
            goto label_26ec90;
        }
    }
    ctx->pc = 0x26EC54u;
    // 0x26ec54: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x26ec54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x26ec58: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x26ec58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x26ec5c: 0x248410d0  addiu       $a0, $a0, 0x10D0
    ctx->pc = 0x26ec5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4304));
    // 0x26ec60: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26ec60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26ec64: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26ec64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ec68: 0x24a5d420  addiu       $a1, $a1, -0x2BE0
    ctx->pc = 0x26ec68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956064));
    // 0x26ec6c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x26ec6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ec70: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x26ec70u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ec74: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x26ec74u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ec78: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x26ec78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x26ec7c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x26ec7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x26ec80: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26EC80u;
    SET_GPR_U32(ctx, 31, 0x26EC88u);
    ctx->pc = 0x26EC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EC80u;
    // 0x26ec84: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26EC80u, 0x26EC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EC88u;
label_26ec88:
    // 0x26ec88: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x26EC88u;
    {
        const bool branch_taken_0x26ec88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EC88u;
        // 0x26ec8c: 0x26a21250  addiu       $v0, $s5, 0x1250 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ec88) {
            ctx->pc = 0x26ECC4u;
            goto label_26ecc4;
        }
    }
    ctx->pc = 0x26EC90u;
label_26ec90:
    // 0x26ec90: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x26ec90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x26ec94: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x26ec94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x26ec98: 0x248410d0  addiu       $a0, $a0, 0x10D0
    ctx->pc = 0x26ec98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4304));
    // 0x26ec9c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26ec9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26eca0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26eca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26eca4: 0x24a5d438  addiu       $a1, $a1, -0x2BC8
    ctx->pc = 0x26eca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956088));
    // 0x26eca8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x26eca8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ecac: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x26ecacu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ecb0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x26ecb0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x26ecb4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x26ecb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x26ecb8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26ECB8u;
    SET_GPR_U32(ctx, 31, 0x26ECC0u);
    ctx->pc = 0x26ECBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ECB8u;
    // 0x26ecbc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26ECB8u, 0x26ECC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ECC0u;
label_26ecc0:
    // 0x26ecc0: 0x26a21250  addiu       $v0, $s5, 0x1250
    ctx->pc = 0x26ecc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4688));
label_26ecc4:
    // 0x26ecc4: 0x8c50001c  lw          $s0, 0x1C($v0)
    ctx->pc = 0x26ecc4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x26ecc8: 0x8c510024  lw          $s1, 0x24($v0)
    ctx->pc = 0x26ecc8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x26eccc: 0x1a00003d  blez        $s0, . + 4 + (0x3D << 2)
    ctx->pc = 0x26ECCCu;
    {
        const bool branch_taken_0x26eccc = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x26ECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ECCCu;
        // 0x26ecd0: 0x8c520020  lw          $s2, 0x20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26eccc) {
            ctx->pc = 0x26EDC4u;
            goto label_26edc4;
        }
    }
    ctx->pc = 0x26ECD4u;
    // 0x26ecd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26ecd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26ecd8: 0x56020007  bnel        $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x26ECD8u;
    {
        const bool branch_taken_0x26ecd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x26ecd8) {
            ctx->pc = 0x26ECDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26ECD8u;
            // 0x26ecdc: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26ECF8u;
            goto label_26ecf8;
        }
    }
    ctx->pc = 0x26ECE0u;
    // 0x26ece0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x26ece0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x26ece4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x26ece4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ece8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26ECE8u;
    SET_GPR_U32(ctx, 31, 0x26ECF0u);
    ctx->pc = 0x26ECECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ECE8u;
    // 0x26ecec: 0x24a5c650  addiu       $a1, $a1, -0x39B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26ECE8u, 0x26ECF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ECF0u;
label_26ecf0:
    // 0x26ecf0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x26ECF0u;
    {
        const bool branch_taken_0x26ecf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26ECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ECF0u;
        // 0x26ecf4: 0x24130053  addiu       $s3, $zero, 0x53 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ecf0) {
            ctx->pc = 0x26ED08u;
            goto label_26ed08;
        }
    }
    ctx->pc = 0x26ECF8u;
label_26ecf8:
    // 0x26ecf8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x26ecf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ecfc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26ECFCu;
    SET_GPR_U32(ctx, 31, 0x26ED04u);
    ctx->pc = 0x26ED00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ECFCu;
    // 0x26ed00: 0x24a5d448  addiu       $a1, $a1, -0x2BB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26ECFCu, 0x26ED04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ED04u;
label_26ed04:
    // 0x26ed04: 0x24130053  addiu       $s3, $zero, 0x53
    ctx->pc = 0x26ed04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
label_26ed08:
    // 0x26ed08: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x26ed08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x26ed0c: 0x3a430001  xori        $v1, $s2, 0x1
    ctx->pc = 0x26ed0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x26ed10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26ed10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26ed14: 0x1624000f  bne         $s1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x26ED14u;
    {
        const bool branch_taken_0x26ed14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        ctx->pc = 0x26ED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ED14u;
        // 0x26ed18: 0x43980a  movz        $s3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ed14) {
            ctx->pc = 0x26ED54u;
            goto label_26ed54;
        }
    }
    ctx->pc = 0x26ED1Cu;
    // 0x26ed1c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x26ed1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x26ed20: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x26ed20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x26ed24: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x26ed24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x26ed28: 0x248410d0  addiu       $a0, $a0, 0x10D0
    ctx->pc = 0x26ed28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4304));
    // 0x26ed2c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26ed2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26ed30: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26ed30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ed34: 0x24a5d408  addiu       $a1, $a1, -0x2BF8
    ctx->pc = 0x26ed34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956040));
    // 0x26ed38: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x26ed38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ed3c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x26ed3cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ed40: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x26ed40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ed44: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26ED44u;
    SET_GPR_U32(ctx, 31, 0x26ED4Cu);
    ctx->pc = 0x26ED48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ED44u;
    // 0x26ed48: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26ED44u, 0x26ED4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ED4Cu;
label_26ed4c:
    // 0x26ed4c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x26ED4Cu;
    {
        const bool branch_taken_0x26ed4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26ED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ED4Cu;
        // 0x26ed50: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ed4c) {
            ctx->pc = 0x26EDC8u;
            goto label_26edc8;
        }
    }
    ctx->pc = 0x26ED54u;
label_26ed54:
    // 0x26ed54: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x26ed54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x26ed58: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x26ED58u;
    {
        const bool branch_taken_0x26ed58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26ED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ED58u;
        // 0x26ed5c: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ed58) {
            ctx->pc = 0x26ED98u;
            goto label_26ed98;
        }
    }
    ctx->pc = 0x26ED60u;
    // 0x26ed60: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x26ed60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x26ed64: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x26ed64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x26ed68: 0x248410d0  addiu       $a0, $a0, 0x10D0
    ctx->pc = 0x26ed68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4304));
    // 0x26ed6c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26ed6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26ed70: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26ed70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ed74: 0x24a5d420  addiu       $a1, $a1, -0x2BE0
    ctx->pc = 0x26ed74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956064));
    // 0x26ed78: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x26ed78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ed7c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x26ed7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ed80: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x26ed80u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ed84: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x26ed84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x26ed88: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26ED88u;
    SET_GPR_U32(ctx, 31, 0x26ED90u);
    ctx->pc = 0x26ED8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ED88u;
    // 0x26ed8c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26ED88u, 0x26ED90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ED90u;
label_26ed90:
    // 0x26ed90: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x26ED90u;
    {
        const bool branch_taken_0x26ed90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26ED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ED90u;
        // 0x26ed94: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ed90) {
            ctx->pc = 0x26EDC8u;
            goto label_26edc8;
        }
    }
    ctx->pc = 0x26ED98u;
label_26ed98:
    // 0x26ed98: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x26ed98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x26ed9c: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x26ed9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x26eda0: 0x248410d0  addiu       $a0, $a0, 0x10D0
    ctx->pc = 0x26eda0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4304));
    // 0x26eda4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26eda4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26eda8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26eda8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26edac: 0x24a5d438  addiu       $a1, $a1, -0x2BC8
    ctx->pc = 0x26edacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956088));
    // 0x26edb0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x26edb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26edb4: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x26edb4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26edb8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x26edb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26edbc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26EDBCu;
    SET_GPR_U32(ctx, 31, 0x26EDC4u);
    ctx->pc = 0x26EDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EDBCu;
    // 0x26edc0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26EDBCu, 0x26EDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EDC4u;
label_26edc4:
    // 0x26edc4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x26edc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_26edc8:
    // 0x26edc8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x26edc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26edcc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x26edccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26edd0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x26edd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26edd4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x26edd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26edd8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x26edd8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26eddc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26eddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26ede0: 0x3e00008  jr          $ra
    ctx->pc = 0x26EDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26EDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EDE0u;
        // 0x26ede4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26EDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26EDE8u;
}
