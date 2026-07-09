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

// Function: FUN_006fca28
// Address: 0x6fca28 - 0x6fcb28
void FUN_006fca28_0x6fca28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fca28_0x6fca28");
#endif

    switch (ctx->pc) {
        case 0x6fca90u: goto label_6fca90;
        case 0x6fcad4u: goto label_6fcad4;
        case 0x6fcb00u: goto label_6fcb00;
        case 0x6fcb10u: goto label_6fcb10;
        default: break;
    }

    ctx->pc = 0x6fca28u;

    // 0x6fca28: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6fca28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6fca2c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fca2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fca30: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6fca30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6fca34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fca34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fca38: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6fca38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6fca3c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fca3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fca40: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6fca40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6fca44: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6fca44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fca48: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fca48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fca4c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6fca4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fca50: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fca50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6fca54: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fca54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6fca58: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6fca58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6fca5c: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6fca5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6fca60: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6fca60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6fca64: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6fca64u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6fca68: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6fca68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fca6c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6fca6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fca70: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6fca70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fca74: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6fca74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fca78: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6fca78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6fca7c: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6fca7cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6fca80: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6fca80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fca84: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6fca84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6fca88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FCA88u;
    SET_GPR_U32(ctx, 31, 0x6FCA90u);
    ctx->pc = 0x6FCA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCA88u;
    // 0x6fca8c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FCA88u, 0x6FCA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCA90u;
label_6fca90:
    // 0x6fca90: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x6fca90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6fca94: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6FCA94u;
    {
        const bool branch_taken_0x6fca94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCA94u;
        // 0x6fca98: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fca94) {
            ctx->pc = 0x6FCB00u;
            goto label_6fcb00;
        }
    }
    ctx->pc = 0x6FCA9Cu;
    // 0x6fca9c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fca9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fcaa0: 0x24423160  addiu       $v0, $v0, 0x3160
    ctx->pc = 0x6fcaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12640));
    // 0x6fcaa4: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x6fcaa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcaa8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fcaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fcaac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fcaacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fcab0: 0x800008  jr          $a0
    ctx->pc = 0x6FCAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6FCAB8u: goto label_6fcab8;
            case 0x6FCADCu: goto label_6fcadc;
            case 0x6FCB00u: goto label_6fcb00;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FCAB0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6FCAB8u;
label_6fcab8:
    // 0x6fcab8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fcab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fcabc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6fcabcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcac0: 0x244282c0  addiu       $v0, $v0, -0x7D40
    ctx->pc = 0x6fcac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935232));
    // 0x6fcac4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x6fcac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fcac8: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x6fcac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x6fcacc: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x6FCACCu;
    SET_GPR_U32(ctx, 31, 0x6FCAD4u);
    ctx->pc = 0x6FCAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCACCu;
    // 0x6fcad0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x6FCACCu, 0x6FCAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCAD4u;
label_6fcad4:
    // 0x6fcad4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6FCAD4u;
    {
        const bool branch_taken_0x6fcad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCAD4u;
        // 0x6fcad8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcad4) {
            ctx->pc = 0x6FCB04u;
            goto label_6fcb04;
        }
    }
    ctx->pc = 0x6FCADCu;
label_6fcadc:
    // 0x6fcadc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fcadcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fcae0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fcae0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fcae4: 0x244282c0  addiu       $v0, $v0, -0x7D40
    ctx->pc = 0x6fcae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935232));
    // 0x6fcae8: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fcae8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fcaec: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x6fcaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x6fcaf0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fcaf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcaf4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6fcaf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6fcaf8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FCAF8u;
    SET_GPR_U32(ctx, 31, 0x6FCB00u);
    ctx->pc = 0x6FCAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCAF8u;
    // 0x6fcafc: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FCAF8u, 0x6FCB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCB00u;
label_6fcb00:
    // 0x6fcb00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6fcb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fcb04:
    // 0x6fcb04: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6fcb04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcb08: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FCB08u;
    SET_GPR_U32(ctx, 31, 0x6FCB10u);
    ctx->pc = 0x6FCB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCB08u;
    // 0x6fcb0c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FCB08u, 0x6FCB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCB10u;
label_6fcb10:
    // 0x6fcb10: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6fcb10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fcb14: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6fcb14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fcb18: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6fcb18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fcb1c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fcb1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fcb20: 0x3e00008  jr          $ra
    ctx->pc = 0x6FCB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FCB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCB20u;
        // 0x6fcb24: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FCB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FCB28u;
}
