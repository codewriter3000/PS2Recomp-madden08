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

// Function: FUN_006f8eb0
// Address: 0x6f8eb0 - 0x6f8f94
void FUN_006f8eb0_0x6f8eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f8eb0_0x6f8eb0");
#endif

    switch (ctx->pc) {
        case 0x6f8f18u: goto label_6f8f18;
        case 0x6f8f6cu: goto label_6f8f6c;
        case 0x6f8f7cu: goto label_6f8f7c;
        default: break;
    }

    ctx->pc = 0x6f8eb0u;

    // 0x6f8eb0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6f8eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6f8eb4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f8eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f8eb8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6f8eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6f8ebc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f8ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8ec0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6f8ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6f8ec4: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6f8ec4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f8ec8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6f8ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6f8ecc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6f8eccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8ed0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f8ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f8ed4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6f8ed4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8ed8: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6f8ed8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6f8edc: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6f8edcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6f8ee0: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6f8ee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6f8ee4: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6f8ee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6f8ee8: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6f8ee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6f8eec: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6f8eecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6f8ef0: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6f8ef0u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6f8ef4: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6f8ef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f8ef8: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6f8ef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f8efc: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6f8efcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6f8f00: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6f8f00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6f8f04: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6f8f04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6f8f08: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6f8f08u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6f8f0c: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6f8f0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6f8f10: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F8F10u;
    SET_GPR_U32(ctx, 31, 0x6F8F18u);
    ctx->pc = 0x6F8F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8F10u;
    // 0x6f8f14: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F8F10u, 0x6F8F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8F18u;
label_6f8f18:
    // 0x6f8f18: 0x6000014  bltz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6F8F18u;
    {
        const bool branch_taken_0x6f8f18 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6F8F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8F18u;
        // 0x6f8f1c: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8f18) {
            ctx->pc = 0x6F8F6Cu;
            goto label_6f8f6c;
        }
    }
    ctx->pc = 0x6F8F20u;
    // 0x6f8f20: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6F8F20u;
    {
        const bool branch_taken_0x6f8f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F8F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8F20u;
        // 0x6f8f24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8f20) {
            ctx->pc = 0x6F8F70u;
            goto label_6f8f70;
        }
    }
    ctx->pc = 0x6F8F28u;
    // 0x6f8f28: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x6f8f28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x6f8f2c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6F8F2Cu;
    {
        const bool branch_taken_0x6f8f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8F2Cu;
        // 0x6f8f30: 0x3c080094  lui         $t0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8f2c) {
            ctx->pc = 0x6F8F70u;
            goto label_6f8f70;
        }
    }
    ctx->pc = 0x6F8F34u;
    // 0x6f8f34: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6f8f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6f8f38: 0x25088080  addiu       $t0, $t0, -0x7F80
    ctx->pc = 0x6f8f38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294934656));
    // 0x6f8f3c: 0x2602fffd  addiu       $v0, $s0, -0x3
    ctx->pc = 0x6f8f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967293));
    // 0x6f8f40: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x6f8f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6f8f44: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6f8f44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6f8f48: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f8f48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f8f4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6f8f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8f50: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x6f8f50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6f8f54: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6f8f54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6f8f58: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6f8f58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6f8f5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f8f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f8f60: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x6f8f60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x6f8f64: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6F8F64u;
    SET_GPR_U32(ctx, 31, 0x6F8F6Cu);
    ctx->pc = 0x6F8F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8F64u;
    // 0x6f8f68: 0x8d070008  lw          $a3, 0x8($t0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6F8F64u, 0x6F8F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8F6Cu;
label_6f8f6c:
    // 0x6f8f6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f8f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6f8f70:
    // 0x6f8f70: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6f8f70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8f74: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6F8F74u;
    SET_GPR_U32(ctx, 31, 0x6F8F7Cu);
    ctx->pc = 0x6F8F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8F74u;
    // 0x6f8f78: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6F8F74u, 0x6F8F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8F7Cu;
label_6f8f7c:
    // 0x6f8f7c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6f8f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f8f80: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6f8f80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f8f84: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6f8f84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f8f88: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f8f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f8f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8F8Cu;
        // 0x6f8f90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8F94u;
}
