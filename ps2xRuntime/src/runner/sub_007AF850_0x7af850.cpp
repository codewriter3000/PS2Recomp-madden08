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

// Function: sub_007AF850
// Address: 0x7af850 - 0x7af870
void sub_007AF850_0x7af850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AF850_0x7af850");
#endif

    ctx->pc = 0x7af850u;

    // 0x7af850: 0xe48e0034  swc1        $f14, 0x34($a0)
    ctx->pc = 0x7af850u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
    // 0x7af854: 0xe48c002c  swc1        $f12, 0x2C($a0)
    ctx->pc = 0x7af854u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
    // 0x7af858: 0xe48d0030  swc1        $f13, 0x30($a0)
    ctx->pc = 0x7af858u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
    // 0x7af85c: 0xe48c0004  swc1        $f12, 0x4($a0)
    ctx->pc = 0x7af85cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x7af860: 0xe48d0008  swc1        $f13, 0x8($a0)
    ctx->pc = 0x7af860u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x7af864: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF864u;
        // 0x7af868: 0xe48e000c  swc1        $f14, 0xC($a0) (Delay Slot)
        { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF86Cu;
    // 0x7af86c: 0x0  nop
    ctx->pc = 0x7af86cu;
    // NOP
}
