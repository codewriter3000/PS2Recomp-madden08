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

// Function: FUN_0029b320
// Address: 0x29b320 - 0x29b3e0
void FUN_0029b320_0x29b320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029b320_0x29b320");
#endif

    switch (ctx->pc) {
        case 0x29b368u: goto label_29b368;
        case 0x29b3a0u: goto label_29b3a0;
        case 0x29b3b8u: goto label_29b3b8;
        case 0x29b3c8u: goto label_29b3c8;
        default: break;
    }

    ctx->pc = 0x29b320u;

    // 0x29b320: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x29b320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x29b324: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29b324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x29b328: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x29b328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x29b32c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x29b32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x29b330: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x29b330u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b334: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x29b334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x29b338: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x29b338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b33c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x29b33cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x29b340: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x29b340u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b344: 0x2449d290  addiu       $t1, $v0, -0x2D70
    ctx->pc = 0x29b344u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955664));
    // 0x29b348: 0x89230003  lwl         $v1, 0x3($t1)
    ctx->pc = 0x29b348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x29b34c: 0x99230000  lwr         $v1, 0x0($t1)
    ctx->pc = 0x29b34cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x29b350: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x29b350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29b354: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x29b354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29b358: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x29b358u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x29b35c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29b35cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b360: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x29B360u;
    SET_GPR_U32(ctx, 31, 0x29B368u);
    ctx->pc = 0x29B364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B360u;
    // 0x29b364: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x29B360u, 0x29B368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B368u;
label_29b368:
    // 0x29b368: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x29b368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x29b36c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x29b36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x29b370: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x29B370u;
    {
        const bool branch_taken_0x29b370 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x29B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B370u;
        // 0x29b374: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b370) {
            ctx->pc = 0x29B3B8u;
            goto label_29b3b8;
        }
    }
    ctx->pc = 0x29B378u;
    // 0x29b378: 0x9382fcc3  lbu         $v0, -0x33D($gp)
    ctx->pc = 0x29b378u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966467)));
    // 0x29b37c: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x29B37Cu;
    {
        const bool branch_taken_0x29b37c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29b37c) {
            ctx->pc = 0x29B380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B37Cu;
            // 0x29b380: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B3BCu;
            goto label_29b3bc;
        }
    }
    ctx->pc = 0x29B384u;
    // 0x29b384: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29b384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29b388: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29b388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b38c: 0x24a5a6c0  addiu       $a1, $a1, -0x5940
    ctx->pc = 0x29b38cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944448));
    // 0x29b390: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x29b390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x29b394: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x29b394u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x29b398: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29B398u;
    SET_GPR_U32(ctx, 31, 0x29B3A0u);
    ctx->pc = 0x29B39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B398u;
    // 0x29b39c: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29B398u, 0x29B3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B3A0u;
label_29b3a0:
    // 0x29b3a0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29b3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29b3a4: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x29b3a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29b3a8: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x29b3a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x29b3ac: 0x24a5d298  addiu       $a1, $a1, -0x2D68
    ctx->pc = 0x29b3acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955672));
    // 0x29b3b0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29B3B0u;
    SET_GPR_U32(ctx, 31, 0x29B3B8u);
    ctx->pc = 0x29B3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B3B0u;
    // 0x29b3b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29B3B0u, 0x29B3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B3B8u;
label_29b3b8:
    // 0x29b3b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29b3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_29b3bc:
    // 0x29b3bc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29b3bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b3c0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x29B3C0u;
    SET_GPR_U32(ctx, 31, 0x29B3C8u);
    ctx->pc = 0x29B3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B3C0u;
    // 0x29b3c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x29B3C0u, 0x29B3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B3C8u;
label_29b3c8:
    // 0x29b3c8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x29b3c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29b3cc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x29b3ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29b3d0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x29b3d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29b3d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x29b3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29b3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x29B3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B3D8u;
        // 0x29b3dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29B3E0u;
}
