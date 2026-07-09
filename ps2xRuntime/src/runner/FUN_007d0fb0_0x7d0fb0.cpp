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

// Function: FUN_007d0fb0
// Address: 0x7d0fb0 - 0x7d0fd8
void FUN_007d0fb0_0x7d0fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d0fb0_0x7d0fb0");
#endif

    ctx->pc = 0x7d0fb0u;

    // 0x7d0fb0: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x7d0fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d0fb4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7d0fb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0fb8: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x7d0fb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x7d0fbc: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x7d0fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d0fc0: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x7d0fc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x7d0fc4: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x7d0fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d0fc8: 0xe4a10008  swc1        $f1, 0x8($a1)
    ctx->pc = 0x7d0fc8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x7d0fcc: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x7d0fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d0fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x7D0FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D0FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0FD0u;
        // 0x7d0fd4: 0xe4a0000c  swc1        $f0, 0xC($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D0FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D0FD8u;
}
