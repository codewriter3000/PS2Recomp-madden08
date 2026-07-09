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

// Function: sub_007F3BB8
// Address: 0x7f3bb8 - 0x7f3be0
void sub_007F3BB8_0x7f3bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F3BB8_0x7f3bb8");
#endif

    ctx->pc = 0x7f3bb8u;

    // 0x7f3bb8: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x7f3bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3bbc: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x7f3bbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3bc0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f3bc0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7f3bc4: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x7f3bc4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7f3bc8: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x7f3bc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3bcc: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x7f3bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3bd0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7f3bd0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7f3bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3BD4u;
        // 0x7f3bd8: 0xe4800004  swc1        $f0, 0x4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3BDCu;
    // 0x7f3bdc: 0x0  nop
    ctx->pc = 0x7f3bdcu;
    // NOP
}
