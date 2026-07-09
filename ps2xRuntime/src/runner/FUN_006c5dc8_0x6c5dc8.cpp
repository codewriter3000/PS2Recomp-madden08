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

// Function: FUN_006c5dc8
// Address: 0x6c5dc8 - 0x6c5ec0
void FUN_006c5dc8_0x6c5dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c5dc8_0x6c5dc8");
#endif

    switch (ctx->pc) {
        case 0x6c5e38u: goto label_6c5e38;
        case 0x6c5e68u: goto label_6c5e68;
        case 0x6c5e80u: goto label_6c5e80;
        case 0x6c5ea4u: goto label_6c5ea4;
        default: break;
    }

    ctx->pc = 0x6c5dc8u;

    // 0x6c5dc8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6c5dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6c5dcc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6c5dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6c5dd0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6c5dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6c5dd4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6c5dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6c5dd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6c5dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5ddc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6c5ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6c5de0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6c5de0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5de4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6c5de4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6c5de8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6c5de8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5dec: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c5decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c5df0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6c5df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6c5df4: 0x24496658  addiu       $t1, $v0, 0x6658
    ctx->pc = 0x6c5df4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 26200));
    // 0x6c5df8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6c5df8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6c5dfc: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6c5dfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6c5e00: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6c5e00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6c5e04: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6c5e04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6c5e08: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6c5e08u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8E6664u));
    // 0x6c5e0c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6c5e0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6c5e10: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6c5e10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6c5e14: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6c5e14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6c5e18: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6c5e18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6c5e1c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6c5e1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6c5e20: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6c5e20u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8E6665u));
    // 0x6c5e24: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6c5e24u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6c5e28: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6c5e28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6c5e2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6c5e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5e30: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6C5E30u;
    SET_GPR_U32(ctx, 31, 0x6C5E38u);
    ctx->pc = 0x6C5E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5E30u;
    // 0x6c5e34: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6C5E30u, 0x6C5E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5E38u;
label_6c5e38:
    // 0x6c5e38: 0x9782bc4a  lhu         $v0, -0x43B6($gp)
    ctx->pc = 0x6c5e38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949962)));
    // 0x6c5e3c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6c5e3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c5e40: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6C5E40u;
    {
        const bool branch_taken_0x6c5e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5E40u;
        // 0x6c5e44: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5e40) {
            ctx->pc = 0x6C5E88u;
            goto label_6c5e88;
        }
    }
    ctx->pc = 0x6C5E48u;
    // 0x6c5e48: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c5e48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c5e4c: 0x2442c9a8  addiu       $v0, $v0, -0x3658
    ctx->pc = 0x6c5e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953384));
    // 0x6c5e50: 0x24a56570  addiu       $a1, $a1, 0x6570
    ctx->pc = 0x6c5e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25968));
    // 0x6c5e54: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6c5e54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5e58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c5e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5e5c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x6c5e5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6c5e60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C5E60u;
    SET_GPR_U32(ctx, 31, 0x6C5E68u);
    ctx->pc = 0x6C5E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5E60u;
    // 0x6c5e64: 0xa4500004  sh          $s0, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C5E60u, 0x6C5E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5E68u;
label_6c5e68:
    // 0x6c5e68: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c5e68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c5e6c: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x6c5e6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c5e70: 0x24a56668  addiu       $a1, $a1, 0x6668
    ctx->pc = 0x6c5e70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26216));
    // 0x6c5e74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c5e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5e78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C5E78u;
    SET_GPR_U32(ctx, 31, 0x6C5E80u);
    ctx->pc = 0x6C5E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5E78u;
    // 0x6c5e7c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C5E78u, 0x6C5E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5E80u;
label_6c5e80:
    // 0x6c5e80: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6C5E80u;
    {
        const bool branch_taken_0x6c5e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5E80u;
        // 0x6c5e84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5e80) {
            ctx->pc = 0x6C5E98u;
            goto label_6c5e98;
        }
    }
    ctx->pc = 0x6C5E88u;
label_6c5e88:
    // 0x6c5e88: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c5e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c5e8c: 0x944393d0  lhu         $v1, -0x6C30($v0)
    ctx->pc = 0x6c5e8cu;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x9093D0u));
    // 0x6c5e90: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x6c5e90u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x6c5e94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c5e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6c5e98:
    // 0x6c5e98: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6c5e98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5e9c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6C5E9Cu;
    SET_GPR_U32(ctx, 31, 0x6C5EA4u);
    ctx->pc = 0x6C5EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5E9Cu;
    // 0x6c5ea0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6C5E9Cu, 0x6C5EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5EA4u;
label_6c5ea4:
    // 0x6c5ea4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x6c5ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c5ea8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6c5ea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c5eac: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6c5eacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c5eb0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6c5eb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c5eb4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6c5eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c5eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x6C5EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C5EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5EB8u;
        // 0x6c5ebc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C5EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C5EC0u;
}
