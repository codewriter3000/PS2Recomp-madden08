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

// Function: sub_003BF188
// Address: 0x3bf188 - 0x3bf1e0
void sub_003BF188_0x3bf188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BF188_0x3bf188");
#endif

    switch (ctx->pc) {
        case 0x3bf1d0u: goto label_3bf1d0;
        default: break;
    }

    ctx->pc = 0x3bf188u;

    // 0x3bf188: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bf188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3bf18c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x3bf18cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf190: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bf190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bf194: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3bf194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3bf198: 0x8ca30018  lw          $v1, 0x18($a1)
    ctx->pc = 0x3bf198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x3bf19c: 0x24820004  addiu       $v0, $a0, 0x4
    ctx->pc = 0x3bf19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x3bf1a0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x3bf1a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3bf1a4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3BF1A4u;
    {
        const bool branch_taken_0x3bf1a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BF1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF1A4u;
        // 0x3bf1a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bf1a4) {
            ctx->pc = 0x3BF1D4u;
            goto label_3bf1d4;
        }
    }
    ctx->pc = 0x3BF1ACu;
    // 0x3bf1ac: 0x88820003  lwl         $v0, 0x3($a0)
    ctx->pc = 0x3bf1acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x3bf1b0: 0x98820000  lwr         $v0, 0x0($a0)
    ctx->pc = 0x3bf1b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x3bf1b4: 0xa8a2006b  swl         $v0, 0x6B($a1)
    ctx->pc = 0x3bf1b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 107); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3bf1b8: 0xb8a20068  swr         $v0, 0x68($a1)
    ctx->pc = 0x3bf1b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 104); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3bf1bc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3bf1bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf1c0: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x3bf1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3bf1c4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x3bf1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x3bf1c8: 0xc0efc78  jal         func_3BF1E0
    ctx->pc = 0x3BF1C8u;
    SET_GPR_U32(ctx, 31, 0x3BF1D0u);
    ctx->pc = 0x3BF1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF1C8u;
    // 0x3bf1cc: 0xaca20014  sw          $v0, 0x14($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BF1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BF1E0u, 0x3BF1C8u, 0x3BF1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF1D0u;
label_3bf1d0:
    // 0x3bf1d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bf1d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bf1d4:
    // 0x3bf1d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3BF1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BF1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF1D4u;
        // 0x3bf1d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BF1DCu;
    // 0x3bf1dc: 0x0  nop
    ctx->pc = 0x3bf1dcu;
    // NOP
}
