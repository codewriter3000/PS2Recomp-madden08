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

// Function: FUN_00540110
// Address: 0x540110 - 0x540138
void FUN_00540110_0x540110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00540110_0x540110");
#endif

    ctx->pc = 0x540110u;

    // 0x540110: 0x90820bf6  lbu         $v0, 0xBF6($a0)
    ctx->pc = 0x540110u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3062)));
    // 0x540114: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x540114u;
    {
        const bool branch_taken_0x540114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x540114) {
            ctx->pc = 0x540130u;
            goto label_540130;
        }
    }
    ctx->pc = 0x54011Cu;
    // 0x54011c: 0x88a20003  lwl         $v0, 0x3($a1)
    ctx->pc = 0x54011cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x540120: 0x98a20000  lwr         $v0, 0x0($a1)
    ctx->pc = 0x540120u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x540124: 0xa8820bfb  swl         $v0, 0xBFB($a0)
    ctx->pc = 0x540124u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3067); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x540128: 0xb8820bf8  swr         $v0, 0xBF8($a0)
    ctx->pc = 0x540128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3064); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x54012c: 0xa4860bf4  sh          $a2, 0xBF4($a0)
    ctx->pc = 0x54012cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 3060), (uint16_t)GPR_U32(ctx, 6));
label_540130:
    // 0x540130: 0x3e00008  jr          $ra
    ctx->pc = 0x540130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540138u;
}
