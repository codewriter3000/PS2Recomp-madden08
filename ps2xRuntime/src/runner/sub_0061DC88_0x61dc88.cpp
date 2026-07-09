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

// Function: sub_0061DC88
// Address: 0x61dc88 - 0x61dcd0
void sub_0061DC88_0x61dc88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061DC88_0x61dc88");
#endif

    ctx->pc = 0x61dc88u;

    // 0x61dc88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x61dc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x61dc8c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x61dc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x61dc90: 0x24477438  addiu       $a3, $v0, 0x7438
    ctx->pc = 0x61dc90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 29752));
    // 0x61dc94: 0x88e30003  lwl         $v1, 0x3($a3)
    ctx->pc = 0x61dc94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x61dc98: 0x98e30000  lwr         $v1, 0x0($a3)
    ctx->pc = 0x61dc98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x61dc9c: 0x80e50004  lb          $a1, 0x4($a3)
    ctx->pc = 0x61dc9cu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90743Cu));
    // 0x61dca0: 0x80e60005  lb          $a2, 0x5($a3)
    ctx->pc = 0x61dca0u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90743Du));
    // 0x61dca4: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x61dca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x61dca8: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x61dca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x61dcac: 0xa3a50004  sb          $a1, 0x4($sp)
    ctx->pc = 0x61dcacu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x61dcb0: 0xa3a60005  sb          $a2, 0x5($sp)
    ctx->pc = 0x61dcb0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x61dcb4: 0x80e30006  lb          $v1, 0x6($a3)
    ctx->pc = 0x61dcb4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90743Eu));
    // 0x61dcb8: 0xa3a30006  sb          $v1, 0x6($sp)
    ctx->pc = 0x61dcb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x61dcbc: 0x3a42021  addu        $a0, $sp, $a0
    ctx->pc = 0x61dcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x61dcc0: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x61dcc0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x61dcc4: 0x3e00008  jr          $ra
    ctx->pc = 0x61DCC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61DCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DCC4u;
        // 0x61dcc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61DCC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61DCCCu;
    // 0x61dccc: 0x0  nop
    ctx->pc = 0x61dcccu;
    // NOP
}
