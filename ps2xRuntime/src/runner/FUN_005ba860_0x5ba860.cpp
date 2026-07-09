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

// Function: FUN_005ba860
// Address: 0x5ba860 - 0x5ba8b0
void FUN_005ba860_0x5ba860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ba860_0x5ba860");
#endif

    switch (ctx->pc) {
        case 0x5ba878u: goto label_5ba878;
        default: break;
    }

    ctx->pc = 0x5ba860u;

    // 0x5ba860: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x5ba860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5ba864: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5ba864u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5ba868: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5ba868u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5ba86c: 0x2467e390  addiu       $a3, $v1, -0x1C70
    ctx->pc = 0x5ba86cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960016));
    // 0x5ba870: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5ba870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ba874: 0x0  nop
    ctx->pc = 0x5ba874u;
    // NOP
label_5ba878:
    // 0x5ba878: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5ba878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5ba87c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x5ba87cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x5ba880: 0x2cc30002  sltiu       $v1, $a2, 0x2
    ctx->pc = 0x5ba880u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ba884: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5ba884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5ba888: 0x68a80007  ldl         $t0, 0x7($a1)
    ctx->pc = 0x5ba888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5ba88c: 0x6ca80000  ldr         $t0, 0x0($a1)
    ctx->pc = 0x5ba88cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5ba890: 0x8ca90008  lw          $t1, 0x8($a1)
    ctx->pc = 0x5ba890u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x5ba894: 0xb048000b  sdl         $t0, 0xB($v0)
    ctx->pc = 0x5ba894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ba898: 0xb4480004  sdr         $t0, 0x4($v0)
    ctx->pc = 0x5ba898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ba89c: 0xac49000c  sw          $t1, 0xC($v0)
    ctx->pc = 0x5ba89cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 9));
    // 0x5ba8a0: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x5BA8A0u;
    {
        const bool branch_taken_0x5ba8a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BA8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA8A0u;
        // 0x5ba8a4: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba8a0) {
            ctx->pc = 0x5BA878u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ba878;
        }
    }
    ctx->pc = 0x5BA8A8u;
    // 0x5ba8a8: 0x3e00008  jr          $ra
    ctx->pc = 0x5BA8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA8A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BA8B0u;
}
