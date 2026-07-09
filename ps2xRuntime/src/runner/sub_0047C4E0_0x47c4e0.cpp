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

// Function: sub_0047C4E0
// Address: 0x47c4e0 - 0x47c500
void sub_0047C4E0_0x47c4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047C4E0_0x47c4e0");
#endif

    ctx->pc = 0x47c4e0u;

    // 0x47c4e0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x47c4e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47c4e4: 0xe4800f64  swc1        $f0, 0xF64($a0)
    ctx->pc = 0x47c4e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 3940), bits); }
    // 0x47c4e8: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x47c4e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47c4ec: 0xe4810f68  swc1        $f1, 0xF68($a0)
    ctx->pc = 0x47c4ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 3944), bits); }
    // 0x47c4f0: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x47c4f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47c4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x47C4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47C4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C4F4u;
        // 0x47c4f8: 0xe4800f6c  swc1        $f0, 0xF6C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 3948), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47C4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47C4FCu;
    // 0x47c4fc: 0x0  nop
    ctx->pc = 0x47c4fcu;
    // NOP
}
