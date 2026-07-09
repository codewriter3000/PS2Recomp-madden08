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

// Function: sub_007F3BE0
// Address: 0x7f3be0 - 0x7f3c18
void sub_007F3BE0_0x7f3be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F3BE0_0x7f3be0");
#endif

    ctx->pc = 0x7f3be0u;

    // 0x7f3be0: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x7f3be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3be4: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x7f3be4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3be8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f3be8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7f3bec: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x7f3becu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7f3bf0: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x7f3bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3bf4: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x7f3bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3bf8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7f3bf8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7f3bfc: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x7f3bfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x7f3c00: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x7f3c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3c04: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x7f3c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3c08: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f3c08u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7f3c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3C0Cu;
        // 0x7f3c10: 0xe4810008  swc1        $f1, 0x8($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3C14u;
    // 0x7f3c14: 0x0  nop
    ctx->pc = 0x7f3c14u;
    // NOP
}
