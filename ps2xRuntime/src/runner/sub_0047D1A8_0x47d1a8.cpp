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

// Function: sub_0047D1A8
// Address: 0x47d1a8 - 0x47d1d8
void sub_0047D1A8_0x47d1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047D1A8_0x47d1a8");
#endif

    ctx->pc = 0x47d1a8u;

    // 0x47d1a8: 0x8f828374  lw          $v0, -0x7C8C($gp)
    ctx->pc = 0x47d1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935412)));
    // 0x47d1ac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x47D1ACu;
    {
        const bool branch_taken_0x47d1ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47d1ac) {
            ctx->pc = 0x47D1CCu;
            goto label_47d1cc;
        }
    }
    ctx->pc = 0x47D1B4u;
    // 0x47d1b4: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x47d1b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47d1b8: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x47d1b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x47d1bc: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x47d1bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47d1c0: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x47d1c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x47d1c4: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x47d1c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47d1c8: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x47d1c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_47d1cc:
    // 0x47d1cc: 0x3e00008  jr          $ra
    ctx->pc = 0x47D1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47D1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47D1D4u;
    // 0x47d1d4: 0x0  nop
    ctx->pc = 0x47d1d4u;
    // NOP
}
