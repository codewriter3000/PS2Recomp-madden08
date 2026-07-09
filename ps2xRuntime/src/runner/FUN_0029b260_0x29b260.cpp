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

// Function: FUN_0029b260
// Address: 0x29b260 - 0x29b320
void FUN_0029b260_0x29b260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029b260_0x29b260");
#endif

    switch (ctx->pc) {
        case 0x29b2a8u: goto label_29b2a8;
        case 0x29b2e0u: goto label_29b2e0;
        case 0x29b2f8u: goto label_29b2f8;
        case 0x29b308u: goto label_29b308;
        default: break;
    }

    ctx->pc = 0x29b260u;

    // 0x29b260: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x29b260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x29b264: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29b264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x29b268: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x29b268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x29b26c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x29b26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x29b270: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x29b270u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b274: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x29b274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x29b278: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x29b278u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b27c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x29b27cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x29b280: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x29b280u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b284: 0x2449d290  addiu       $t1, $v0, -0x2D70
    ctx->pc = 0x29b284u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955664));
    // 0x29b288: 0x89230003  lwl         $v1, 0x3($t1)
    ctx->pc = 0x29b288u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x29b28c: 0x99230000  lwr         $v1, 0x0($t1)
    ctx->pc = 0x29b28cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x29b290: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x29b290u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29b294: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x29b294u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29b298: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x29b298u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x29b29c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29b29cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b2a0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x29B2A0u;
    SET_GPR_U32(ctx, 31, 0x29B2A8u);
    ctx->pc = 0x29B2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B2A0u;
    // 0x29b2a4: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x29B2A0u, 0x29B2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B2A8u;
label_29b2a8:
    // 0x29b2a8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x29b2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x29b2ac: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x29b2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x29b2b0: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x29B2B0u;
    {
        const bool branch_taken_0x29b2b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x29B2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B2B0u;
        // 0x29b2b4: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b2b0) {
            ctx->pc = 0x29B2F8u;
            goto label_29b2f8;
        }
    }
    ctx->pc = 0x29B2B8u;
    // 0x29b2b8: 0x9382fcc3  lbu         $v0, -0x33D($gp)
    ctx->pc = 0x29b2b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966467)));
    // 0x29b2bc: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x29B2BCu;
    {
        const bool branch_taken_0x29b2bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29b2bc) {
            ctx->pc = 0x29B2C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B2BCu;
            // 0x29b2c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B2FCu;
            goto label_29b2fc;
        }
    }
    ctx->pc = 0x29B2C4u;
    // 0x29b2c4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29b2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29b2c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29b2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b2cc: 0x24a5a678  addiu       $a1, $a1, -0x5988
    ctx->pc = 0x29b2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944376));
    // 0x29b2d0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x29b2d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x29b2d4: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x29b2d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x29b2d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29B2D8u;
    SET_GPR_U32(ctx, 31, 0x29B2E0u);
    ctx->pc = 0x29B2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B2D8u;
    // 0x29b2dc: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29B2D8u, 0x29B2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B2E0u;
label_29b2e0:
    // 0x29b2e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29b2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29b2e4: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x29b2e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29b2e8: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x29b2e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x29b2ec: 0x24a5d298  addiu       $a1, $a1, -0x2D68
    ctx->pc = 0x29b2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955672));
    // 0x29b2f0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29B2F0u;
    SET_GPR_U32(ctx, 31, 0x29B2F8u);
    ctx->pc = 0x29B2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B2F0u;
    // 0x29b2f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29B2F0u, 0x29B2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B2F8u;
label_29b2f8:
    // 0x29b2f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29b2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_29b2fc:
    // 0x29b2fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29b2fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b300: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x29B300u;
    SET_GPR_U32(ctx, 31, 0x29B308u);
    ctx->pc = 0x29B304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B300u;
    // 0x29b304: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x29B300u, 0x29B308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B308u;
label_29b308:
    // 0x29b308: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x29b308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29b30c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x29b30cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29b310: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x29b310u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29b314: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x29b314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29b318: 0x3e00008  jr          $ra
    ctx->pc = 0x29B318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29B31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B318u;
        // 0x29b31c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29B320u;
}
