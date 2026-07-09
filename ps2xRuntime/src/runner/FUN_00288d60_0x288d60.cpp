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

// Function: FUN_00288d60
// Address: 0x288d60 - 0x288e28
void FUN_00288d60_0x288d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00288d60_0x288d60");
#endif

    switch (ctx->pc) {
        case 0x288dc8u: goto label_288dc8;
        case 0x288de0u: goto label_288de0;
        case 0x288df0u: goto label_288df0;
        case 0x288e10u: goto label_288e10;
        default: break;
    }

    ctx->pc = 0x288d60u;

    // 0x288d60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x288d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x288d64: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x288d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x288d68: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x288d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x288d6c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x288d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x288d70: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x288d70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x288d74: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x288d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x288d78: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x288d78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288d7c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x288d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x288d80: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x288d80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288d84: 0x24494da0  addiu       $t1, $v0, 0x4DA0
    ctx->pc = 0x288d84u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 19872));
    // 0x288d88: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x288d88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x288d8c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x288d8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x288d90: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x288d90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x288d94: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x288d94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x288d98: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x288d98u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x164DACu));
    // 0x288d9c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x288d9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x288da0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x288da0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x288da4: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x288da4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x288da8: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x288da8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x288dac: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x288dacu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x288db0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x288db0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x164DADu));
    // 0x288db4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x288db4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x288db8: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x288db8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x288dbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x288dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288dc0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x288DC0u;
    SET_GPR_U32(ctx, 31, 0x288DC8u);
    ctx->pc = 0x288DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288DC0u;
    // 0x288dc4: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x288DC0u, 0x288DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288DC8u;
label_288dc8:
    // 0x288dc8: 0x9782f7c6  lhu         $v0, -0x83A($gp)
    ctx->pc = 0x288dc8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965190)));
    // 0x288dcc: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x288dccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x288dd0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x288DD0u;
    {
        const bool branch_taken_0x288dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x288DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288DD0u;
        // 0x288dd4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288dd0) {
            ctx->pc = 0x288DF8u;
            goto label_288df8;
        }
    }
    ctx->pc = 0x288DD8u;
    // 0x288dd8: 0xc0a243a  jal         func_2890E8
    ctx->pc = 0x288DD8u;
    SET_GPR_U32(ctx, 31, 0x288DE0u);
    ctx->pc = 0x288DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288DD8u;
    // 0x288ddc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2890E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2890E8u, 0x288DD8u, 0x288DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288DE0u;
label_288de0:
    // 0x288de0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x288de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288de4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x288de4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288de8: 0xc0a256a  jal         func_2895A8
    ctx->pc = 0x288DE8u;
    SET_GPR_U32(ctx, 31, 0x288DF0u);
    ctx->pc = 0x288DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288DE8u;
    // 0x288dec: 0x24060017  addiu       $a2, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2895A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2895A8u, 0x288DE8u, 0x288DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288DF0u;
label_288df0:
    // 0x288df0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x288DF0u;
    {
        const bool branch_taken_0x288df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288DF0u;
        // 0x288df4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288df0) {
            ctx->pc = 0x288E04u;
            goto label_288e04;
        }
    }
    ctx->pc = 0x288DF8u;
label_288df8:
    // 0x288df8: 0x9443cf18  lhu         $v1, -0x30E8($v0)
    ctx->pc = 0x288df8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294954776)));
    // 0x288dfc: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x288dfcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x288e00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x288e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_288e04:
    // 0x288e04: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x288e04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288e08: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x288E08u;
    SET_GPR_U32(ctx, 31, 0x288E10u);
    ctx->pc = 0x288E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288E08u;
    // 0x288e0c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x288E08u, 0x288E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288E10u;
label_288e10:
    // 0x288e10: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x288e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x288e14: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x288e14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x288e18: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x288e18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x288e1c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x288e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x288e20: 0x3e00008  jr          $ra
    ctx->pc = 0x288E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x288E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288E20u;
        // 0x288e24: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x288E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x288E28u;
}
