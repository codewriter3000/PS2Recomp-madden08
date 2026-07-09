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

// Function: FUN_0023eab0
// Address: 0x23eab0 - 0x23eb38
void FUN_0023eab0_0x23eab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023eab0_0x23eab0");
#endif

    switch (ctx->pc) {
        case 0x23eb1cu: goto label_23eb1c;
        case 0x23eb28u: goto label_23eb28;
        default: break;
    }

    ctx->pc = 0x23eab0u;

    // 0x23eab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23eab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23eab4: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x23eab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x23eab8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23eab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23eabc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23eabcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eac0: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x23eac0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x23eac4: 0x14a20009  bne         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23EAC4u;
    {
        const bool branch_taken_0x23eac4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x23EAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EAC4u;
        // 0x23eac8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eac4) {
            ctx->pc = 0x23EAECu;
            goto label_23eaec;
        }
    }
    ctx->pc = 0x23EACCu;
    // 0x23eacc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x23eaccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x23ead0: 0x2446b6c8  addiu       $a2, $v0, -0x4938
    ctx->pc = 0x23ead0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948552));
    // 0x23ead4: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x23ead4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x23ead8: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x23ead8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x23eadc: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x23eadcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23eae0: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x23eae0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23eae4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x23EAE4u;
    {
        const bool branch_taken_0x23eae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EAE4u;
        // 0x23eae8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eae4) {
            ctx->pc = 0x23EB2Cu;
            goto label_23eb2c;
        }
    }
    ctx->pc = 0x23EAECu;
label_23eaec:
    // 0x23eaec: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x23eaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x23eaf0: 0x14a20008  bne         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23EAF0u;
    {
        const bool branch_taken_0x23eaf0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x23EAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EAF0u;
        // 0x23eaf4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eaf0) {
            ctx->pc = 0x23EB14u;
            goto label_23eb14;
        }
    }
    ctx->pc = 0x23EAF8u;
    // 0x23eaf8: 0x2446b6d0  addiu       $a2, $v0, -0x4930
    ctx->pc = 0x23eaf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948560));
    // 0x23eafc: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x23eafcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x23eb00: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x23eb00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x23eb04: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x23eb04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x23eb08: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x23eb08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x23eb0c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x23EB0Cu;
    {
        const bool branch_taken_0x23eb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EB0Cu;
        // 0x23eb10: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eb0c) {
            ctx->pc = 0x23EB2Cu;
            goto label_23eb2c;
        }
    }
    ctx->pc = 0x23EB14u;
label_23eb14:
    // 0x23eb14: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x23EB14u;
    SET_GPR_U32(ctx, 31, 0x23EB1Cu);
    ctx->pc = 0x23EB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EB14u;
    // 0x23eb18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x23EB14u, 0x23EB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EB1Cu;
label_23eb1c:
    // 0x23eb1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23eb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eb20: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x23EB20u;
    SET_GPR_U32(ctx, 31, 0x23EB28u);
    ctx->pc = 0x23EB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EB20u;
    // 0x23eb24: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x23EB20u, 0x23EB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EB28u;
label_23eb28:
    // 0x23eb28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23eb28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23eb2c:
    // 0x23eb2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23eb2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23eb30: 0x3e00008  jr          $ra
    ctx->pc = 0x23EB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23EB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EB30u;
        // 0x23eb34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EB30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23EB38u;
}
