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

// Function: sub_00781D30
// Address: 0x781d30 - 0x781d50
void sub_00781D30_0x781d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00781D30_0x781d30");
#endif

    ctx->pc = 0x781d30u;

    // 0x781d30: 0xc4800048  lwc1        $f0, 0x48($a0)
    ctx->pc = 0x781d30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x781d34: 0xc4810058  lwc1        $f1, 0x58($a0)
    ctx->pc = 0x781d34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x781d38: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x781d38u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x781d3c: 0x460d0840  add.s       $f1, $f1, $f13
    ctx->pc = 0x781d3cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[13]);
    // 0x781d40: 0xe4800048  swc1        $f0, 0x48($a0)
    ctx->pc = 0x781d40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 72), bits); }
    // 0x781d44: 0x3e00008  jr          $ra
    ctx->pc = 0x781D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x781D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781D44u;
        // 0x781d48: 0xe4810058  swc1        $f1, 0x58($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 88), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x781D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x781D4Cu;
    // 0x781d4c: 0x0  nop
    ctx->pc = 0x781d4cu;
    // NOP
}
