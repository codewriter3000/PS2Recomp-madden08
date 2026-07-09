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

// Function: sub_0075D468
// Address: 0x75d468 - 0x75d490
void sub_0075D468_0x75d468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075D468_0x75d468");
#endif

    ctx->pc = 0x75d468u;

    // 0x75d468: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x75d468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75d46c: 0xe4800018  swc1        $f0, 0x18($a0)
    ctx->pc = 0x75d46cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x75d470: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x75d470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75d474: 0xe481001c  swc1        $f1, 0x1C($a0)
    ctx->pc = 0x75d474u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x75d478: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x75d478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75d47c: 0xe4800020  swc1        $f0, 0x20($a0)
    ctx->pc = 0x75d47cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x75d480: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x75d480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75d484: 0x3e00008  jr          $ra
    ctx->pc = 0x75D484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75D488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D484u;
        // 0x75d488: 0xe4810024  swc1        $f1, 0x24($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75D484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75D48Cu;
    // 0x75d48c: 0x0  nop
    ctx->pc = 0x75d48cu;
    // NOP
}
