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

// Function: FUN_006ef668
// Address: 0x6ef668 - 0x6ef6d0
void FUN_006ef668_0x6ef668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ef668_0x6ef668");
#endif

    switch (ctx->pc) {
        case 0x6ef688u: goto label_6ef688;
        default: break;
    }

    ctx->pc = 0x6ef668u;

    // 0x6ef668: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x6ef668u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6ef66c: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x6ef66cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ef670: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x6ef670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6ef674: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6EF674u;
    {
        const bool branch_taken_0x6ef674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF674u;
        // 0x6ef678: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef674) {
            ctx->pc = 0x6EF6C8u;
            goto label_6ef6c8;
        }
    }
    ctx->pc = 0x6EF67Cu;
    // 0x6ef67c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x6ef67cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x6ef680: 0x24a30004  addiu       $v1, $a1, 0x4
    ctx->pc = 0x6ef680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x6ef684: 0x0  nop
    ctx->pc = 0x6ef684u;
    // NOP
label_6ef688:
    // 0x6ef688: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x6ef688u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6ef68c: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x6ef68cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6ef690: 0x6867000f  ldl         $a3, 0xF($v1)
    ctx->pc = 0x6ef690u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6ef694: 0x6c670008  ldr         $a3, 0x8($v1)
    ctx->pc = 0x6ef694u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6ef698: 0x8c680010  lw          $t0, 0x10($v1)
    ctx->pc = 0x6ef698u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6ef69c: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x6ef69cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ef6a0: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x6ef6a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ef6a4: 0xb087000f  sdl         $a3, 0xF($a0)
    ctx->pc = 0x6ef6a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ef6a8: 0xb4870008  sdr         $a3, 0x8($a0)
    ctx->pc = 0x6ef6a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ef6ac: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x6ef6acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6ef6b0: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x6ef6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
    // 0x6ef6b4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x6ef6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6ef6b8: 0x24840014  addiu       $a0, $a0, 0x14
    ctx->pc = 0x6ef6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x6ef6bc: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x6ef6bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ef6c0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x6EF6C0u;
    {
        const bool branch_taken_0x6ef6c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EF6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF6C0u;
        // 0x6ef6c4: 0x24630014  addiu       $v1, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef6c0) {
            ctx->pc = 0x6EF688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ef688;
        }
    }
    ctx->pc = 0x6EF6C8u;
label_6ef6c8:
    // 0x6ef6c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6EF6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EF6C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EF6D0u;
}
