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

// Function: FUN_006ffe48
// Address: 0x6ffe48 - 0x6fff18
void FUN_006ffe48_0x6ffe48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ffe48_0x6ffe48");
#endif

    switch (ctx->pc) {
        case 0x6ffeb0u: goto label_6ffeb0;
        case 0x6ffef0u: goto label_6ffef0;
        case 0x6fff00u: goto label_6fff00;
        default: break;
    }

    ctx->pc = 0x6ffe48u;

    // 0x6ffe48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6ffe48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6ffe4c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6ffe4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6ffe50: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6ffe50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6ffe54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ffe54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ffe58: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6ffe58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6ffe5c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6ffe5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6ffe60: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6ffe60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6ffe64: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6ffe64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ffe68: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6ffe68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6ffe6c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6ffe6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ffe70: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6ffe70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6ffe74: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6ffe74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6ffe78: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6ffe78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6ffe7c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6ffe7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6ffe80: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6ffe80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6ffe84: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6ffe84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6ffe88: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6ffe88u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6ffe8c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6ffe8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ffe90: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6ffe90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ffe94: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6ffe94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ffe98: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6ffe98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ffe9c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6ffe9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6ffea0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6ffea0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6ffea4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6ffea4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ffea8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FFEA8u;
    SET_GPR_U32(ctx, 31, 0x6FFEB0u);
    ctx->pc = 0x6FFEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFEA8u;
    // 0x6ffeac: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FFEA8u, 0x6FFEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFEB0u;
label_6ffeb0:
    // 0x6ffeb0: 0x600000f  bltz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x6FFEB0u;
    {
        const bool branch_taken_0x6ffeb0 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6FFEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFEB0u;
        // 0x6ffeb4: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffeb0) {
            ctx->pc = 0x6FFEF0u;
            goto label_6ffef0;
        }
    }
    ctx->pc = 0x6FFEB8u;
    // 0x6ffeb8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6FFEB8u;
    {
        const bool branch_taken_0x6ffeb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FFEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFEB8u;
        // 0x6ffebc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffeb8) {
            ctx->pc = 0x6FFEF4u;
            goto label_6ffef4;
        }
    }
    ctx->pc = 0x6FFEC0u;
    // 0x6ffec0: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x6ffec0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x6ffec4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6FFEC4u;
    {
        const bool branch_taken_0x6ffec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FFEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFEC4u;
        // 0x6ffec8: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffec4) {
            ctx->pc = 0x6FFEF4u;
            goto label_6ffef4;
        }
    }
    ctx->pc = 0x6FFECCu;
    // 0x6ffecc: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6ffeccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6ffed0: 0x24428408  addiu       $v0, $v0, -0x7BF8
    ctx->pc = 0x6ffed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935560));
    // 0x6ffed4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6ffed4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6ffed8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ffed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ffedc: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6ffedcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6ffee0: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6ffee0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ffee4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ffee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ffee8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FFEE8u;
    SET_GPR_U32(ctx, 31, 0x6FFEF0u);
    ctx->pc = 0x6FFEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFEE8u;
    // 0x6ffeec: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FFEE8u, 0x6FFEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFEF0u;
label_6ffef0:
    // 0x6ffef0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6ffef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6ffef4:
    // 0x6ffef4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6ffef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ffef8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FFEF8u;
    SET_GPR_U32(ctx, 31, 0x6FFF00u);
    ctx->pc = 0x6FFEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFEF8u;
    // 0x6ffefc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FFEF8u, 0x6FFF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFF00u;
label_6fff00:
    // 0x6fff00: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6fff00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fff04: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6fff04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fff08: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6fff08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fff0c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fff0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fff10: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFF10u;
        // 0x6fff14: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFF10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFF18u;
}
