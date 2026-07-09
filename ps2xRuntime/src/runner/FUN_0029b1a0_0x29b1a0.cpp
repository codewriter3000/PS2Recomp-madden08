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

// Function: FUN_0029b1a0
// Address: 0x29b1a0 - 0x29b260
void FUN_0029b1a0_0x29b1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029b1a0_0x29b1a0");
#endif

    switch (ctx->pc) {
        case 0x29b1e8u: goto label_29b1e8;
        case 0x29b220u: goto label_29b220;
        case 0x29b238u: goto label_29b238;
        case 0x29b248u: goto label_29b248;
        default: break;
    }

    ctx->pc = 0x29b1a0u;

    // 0x29b1a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x29b1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x29b1a4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29b1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x29b1a8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x29b1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x29b1ac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x29b1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x29b1b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x29b1b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b1b4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x29b1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x29b1b8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x29b1b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b1bc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x29b1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x29b1c0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x29b1c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b1c4: 0x2449d290  addiu       $t1, $v0, -0x2D70
    ctx->pc = 0x29b1c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955664));
    // 0x29b1c8: 0x89230003  lwl         $v1, 0x3($t1)
    ctx->pc = 0x29b1c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x29b1cc: 0x99230000  lwr         $v1, 0x0($t1)
    ctx->pc = 0x29b1ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x29b1d0: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x29b1d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29b1d4: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x29b1d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29b1d8: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x29b1d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x29b1dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29b1dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b1e0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x29B1E0u;
    SET_GPR_U32(ctx, 31, 0x29B1E8u);
    ctx->pc = 0x29B1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B1E0u;
    // 0x29b1e4: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x29B1E0u, 0x29B1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B1E8u;
label_29b1e8:
    // 0x29b1e8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x29b1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x29b1ec: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x29b1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x29b1f0: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x29B1F0u;
    {
        const bool branch_taken_0x29b1f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x29B1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B1F0u;
        // 0x29b1f4: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b1f0) {
            ctx->pc = 0x29B238u;
            goto label_29b238;
        }
    }
    ctx->pc = 0x29B1F8u;
    // 0x29b1f8: 0x9382fcc3  lbu         $v0, -0x33D($gp)
    ctx->pc = 0x29b1f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966467)));
    // 0x29b1fc: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x29B1FCu;
    {
        const bool branch_taken_0x29b1fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29b1fc) {
            ctx->pc = 0x29B200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B1FCu;
            // 0x29b200: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B23Cu;
            goto label_29b23c;
        }
    }
    ctx->pc = 0x29B204u;
    // 0x29b204: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29b204u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29b208: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29b208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b20c: 0x24a5a630  addiu       $a1, $a1, -0x59D0
    ctx->pc = 0x29b20cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944304));
    // 0x29b210: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x29b210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x29b214: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x29b214u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x29b218: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29B218u;
    SET_GPR_U32(ctx, 31, 0x29B220u);
    ctx->pc = 0x29B21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B218u;
    // 0x29b21c: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29B218u, 0x29B220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B220u;
label_29b220:
    // 0x29b220: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29b220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29b224: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x29b224u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29b228: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x29b228u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x29b22c: 0x24a5d298  addiu       $a1, $a1, -0x2D68
    ctx->pc = 0x29b22cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955672));
    // 0x29b230: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29B230u;
    SET_GPR_U32(ctx, 31, 0x29B238u);
    ctx->pc = 0x29B234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B230u;
    // 0x29b234: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29B230u, 0x29B238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B238u;
label_29b238:
    // 0x29b238: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29b238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_29b23c:
    // 0x29b23c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29b23cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b240: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x29B240u;
    SET_GPR_U32(ctx, 31, 0x29B248u);
    ctx->pc = 0x29B244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B240u;
    // 0x29b244: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x29B240u, 0x29B248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B248u;
label_29b248:
    // 0x29b248: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x29b248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29b24c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x29b24cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29b250: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x29b250u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29b254: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x29b254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29b258: 0x3e00008  jr          $ra
    ctx->pc = 0x29B258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29B25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B258u;
        // 0x29b25c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29B260u;
}
