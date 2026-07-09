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

// Function: FUN_006b2e40
// Address: 0x6b2e40 - 0x6b2ec8
void FUN_006b2e40_0x6b2e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b2e40_0x6b2e40");
#endif

    switch (ctx->pc) {
        case 0x6b2ea4u: goto label_6b2ea4;
        case 0x6b2eb4u: goto label_6b2eb4;
        default: break;
    }

    ctx->pc = 0x6b2e40u;

    // 0x6b2e40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6b2e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6b2e44: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6b2e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6b2e48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6b2e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6b2e4c: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x6b2e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x6b2e50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6b2e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6b2e54: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6b2e54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2e58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b2e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b2e5c: 0x24489008  addiu       $t0, $v0, -0x6FF8
    ctx->pc = 0x6b2e5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938632));
    // 0x6b2e60: 0x89050003  lwl         $a1, 0x3($t0)
    ctx->pc = 0x6b2e60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x6b2e64: 0x99050000  lwr         $a1, 0x0($t0)
    ctx->pc = 0x6b2e64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x6b2e68: 0xaa250003  swl         $a1, 0x3($s1)
    ctx->pc = 0x6b2e68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b2e6c: 0xba250000  swr         $a1, 0x0($s1)
    ctx->pc = 0x6b2e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b2e70: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6B2E70u;
    {
        const bool branch_taken_0x6b2e70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B2E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2E70u;
        // 0x6b2e74: 0xa383b8a8  sb          $v1, -0x4758($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294949032), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2e70) {
            ctx->pc = 0x6B2EB4u;
            goto label_6b2eb4;
        }
    }
    ctx->pc = 0x6B2E78u;
    // 0x6b2e78: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x6b2e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x6b2e7c: 0x8f83b8a4  lw          $v1, -0x475C($gp)
    ctx->pc = 0x6b2e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b2e80: 0xa382b8a8  sb          $v0, -0x4758($gp)
    ctx->pc = 0x6b2e80u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949032), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b2e84: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x6b2e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x6b2e88: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x6b2e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x6b2e8c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6b2e8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6b2e90: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6B2E90u;
    {
        const bool branch_taken_0x6b2e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B2E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2E90u;
        // 0x6b2e94: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2e90) {
            ctx->pc = 0x6B2EB4u;
            goto label_6b2eb4;
        }
    }
    ctx->pc = 0x6B2E98u;
    // 0x6b2e98: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x6b2e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b2e9c: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B2E9Cu;
    SET_GPR_U32(ctx, 31, 0x6B2EA4u);
    ctx->pc = 0x6B2EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B2E9Cu;
    // 0x6b2ea0: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B2E9Cu, 0x6B2EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2EA4u;
label_6b2ea4:
    // 0x6b2ea4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b2ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2ea8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b2ea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2eac: 0xc1afb3c  jal         func_6BECF0
    ctx->pc = 0x6B2EACu;
    SET_GPR_U32(ctx, 31, 0x6B2EB4u);
    ctx->pc = 0x6B2EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B2EACu;
    // 0x6b2eb0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BECF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BECF0u, 0x6B2EACu, 0x6B2EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2EB4u;
label_6b2eb4:
    // 0x6b2eb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6b2eb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b2eb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6b2eb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b2ebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b2ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b2ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x6B2EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B2EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2EC0u;
        // 0x6b2ec4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B2EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B2EC8u;
}
