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

// Function: sub_0057D8E0
// Address: 0x57d8e0 - 0x57d928
void sub_0057D8E0_0x57d8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057D8E0_0x57d8e0");
#endif

    ctx->pc = 0x57d8e0u;

    // 0x57d8e0: 0x24020150  addiu       $v0, $zero, 0x150
    ctx->pc = 0x57d8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
    // 0x57d8e4: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x57d8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x57d8e8: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x57d8e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x57d8ec: 0x2463d3b0  addiu       $v1, $v1, -0x2C50
    ctx->pc = 0x57d8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955952));
    // 0x57d8f0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x57d8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x57d8f4: 0x8c82014c  lw          $v0, 0x14C($a0)
    ctx->pc = 0x57d8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 332)));
    // 0x57d8f8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x57D8F8u;
    {
        const bool branch_taken_0x57d8f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57d8f8) {
            ctx->pc = 0x57D91Cu;
            goto label_57d91c;
        }
    }
    ctx->pc = 0x57D900u;
    // 0x57d900: 0xac86014c  sw          $a2, 0x14C($a0)
    ctx->pc = 0x57d900u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 332), GPR_U32(ctx, 6));
    // 0x57d904: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x57d904u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x57d908: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x57d908u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x57d90c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x57d90cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x57d910: 0xb0820147  sdl         $v0, 0x147($a0)
    ctx->pc = 0x57d910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 327); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x57d914: 0xb4820140  sdr         $v0, 0x140($a0)
    ctx->pc = 0x57d914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 320); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x57d918: 0xac830148  sw          $v1, 0x148($a0)
    ctx->pc = 0x57d918u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 328), GPR_U32(ctx, 3));
label_57d91c:
    // 0x57d91c: 0x3e00008  jr          $ra
    ctx->pc = 0x57D91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57D91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57D924u;
    // 0x57d924: 0x0  nop
    ctx->pc = 0x57d924u;
    // NOP
}
