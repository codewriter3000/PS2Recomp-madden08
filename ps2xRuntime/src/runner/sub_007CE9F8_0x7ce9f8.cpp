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

// Function: sub_007CE9F8
// Address: 0x7ce9f8 - 0x7cea20
void sub_007CE9F8_0x7ce9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CE9F8_0x7ce9f8");
#endif

    ctx->pc = 0x7ce9f8u;

    // 0x7ce9f8: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x7ce9f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ce9fc: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x7ce9fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7cea00: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x7cea00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7cea04: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x7cea04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x7cea08: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x7cea08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7cea0c: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x7cea0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x7cea10: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x7cea10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7cea14: 0x3e00008  jr          $ra
    ctx->pc = 0x7CEA14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CEA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CEA14u;
        // 0x7cea18: 0xe481000c  swc1        $f1, 0xC($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CEA14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CEA1Cu;
    // 0x7cea1c: 0x0  nop
    ctx->pc = 0x7cea1cu;
    // NOP
}
