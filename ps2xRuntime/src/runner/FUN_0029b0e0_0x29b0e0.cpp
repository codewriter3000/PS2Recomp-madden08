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

// Function: FUN_0029b0e0
// Address: 0x29b0e0 - 0x29b1a0
void FUN_0029b0e0_0x29b0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029b0e0_0x29b0e0");
#endif

    switch (ctx->pc) {
        case 0x29b128u: goto label_29b128;
        case 0x29b160u: goto label_29b160;
        case 0x29b178u: goto label_29b178;
        case 0x29b188u: goto label_29b188;
        default: break;
    }

    ctx->pc = 0x29b0e0u;

    // 0x29b0e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x29b0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x29b0e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29b0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x29b0e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x29b0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x29b0ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x29b0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x29b0f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x29b0f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b0f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x29b0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x29b0f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x29b0f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b0fc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x29b0fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x29b100: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x29b100u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b104: 0x2449d290  addiu       $t1, $v0, -0x2D70
    ctx->pc = 0x29b104u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955664));
    // 0x29b108: 0x89230003  lwl         $v1, 0x3($t1)
    ctx->pc = 0x29b108u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x29b10c: 0x99230000  lwr         $v1, 0x0($t1)
    ctx->pc = 0x29b10cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x29b110: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x29b110u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29b114: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x29b114u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29b118: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x29b118u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x29b11c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29b11cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b120: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x29B120u;
    SET_GPR_U32(ctx, 31, 0x29B128u);
    ctx->pc = 0x29B124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B120u;
    // 0x29b124: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x29B120u, 0x29B128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B128u;
label_29b128:
    // 0x29b128: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x29b128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x29b12c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x29b12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x29b130: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x29B130u;
    {
        const bool branch_taken_0x29b130 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x29B134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B130u;
        // 0x29b134: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b130) {
            ctx->pc = 0x29B178u;
            goto label_29b178;
        }
    }
    ctx->pc = 0x29B138u;
    // 0x29b138: 0x9382fcc3  lbu         $v0, -0x33D($gp)
    ctx->pc = 0x29b138u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966467)));
    // 0x29b13c: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x29B13Cu;
    {
        const bool branch_taken_0x29b13c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29b13c) {
            ctx->pc = 0x29B140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B13Cu;
            // 0x29b140: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B17Cu;
            goto label_29b17c;
        }
    }
    ctx->pc = 0x29B144u;
    // 0x29b144: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29b144u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29b148: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29b148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b14c: 0x24a5a5e8  addiu       $a1, $a1, -0x5A18
    ctx->pc = 0x29b14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944232));
    // 0x29b150: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x29b150u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x29b154: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x29b154u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x29b158: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29B158u;
    SET_GPR_U32(ctx, 31, 0x29B160u);
    ctx->pc = 0x29B15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B158u;
    // 0x29b15c: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29B158u, 0x29B160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B160u;
label_29b160:
    // 0x29b160: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29b160u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29b164: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x29b164u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29b168: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x29b168u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x29b16c: 0x24a5d298  addiu       $a1, $a1, -0x2D68
    ctx->pc = 0x29b16cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955672));
    // 0x29b170: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29B170u;
    SET_GPR_U32(ctx, 31, 0x29B178u);
    ctx->pc = 0x29B174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B170u;
    // 0x29b174: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29B170u, 0x29B178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B178u;
label_29b178:
    // 0x29b178: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29b178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_29b17c:
    // 0x29b17c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29b17cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b180: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x29B180u;
    SET_GPR_U32(ctx, 31, 0x29B188u);
    ctx->pc = 0x29B184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B180u;
    // 0x29b184: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x29B180u, 0x29B188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B188u;
label_29b188:
    // 0x29b188: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x29b188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29b18c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x29b18cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29b190: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x29b190u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29b194: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x29b194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29b198: 0x3e00008  jr          $ra
    ctx->pc = 0x29B198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B198u;
        // 0x29b19c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29B1A0u;
}
