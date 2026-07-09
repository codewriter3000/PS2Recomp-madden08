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

// Function: FUN_0051d428
// Address: 0x51d428 - 0x51d450
void FUN_0051d428_0x51d428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051d428_0x51d428");
#endif

    ctx->pc = 0x51d428u;

    // 0x51d428: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x51D428u;
    {
        const bool branch_taken_0x51d428 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x51d428) {
            ctx->pc = 0x51D448u;
            goto label_51d448;
        }
    }
    ctx->pc = 0x51D430u;
    // 0x51d430: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x51d430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51d434: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x51d434u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x51d438: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x51d438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51d43c: 0xe4a10004  swc1        $f1, 0x4($a1)
    ctx->pc = 0x51d43cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x51d440: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x51d440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51d444: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x51d444u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
label_51d448:
    // 0x51d448: 0x3e00008  jr          $ra
    ctx->pc = 0x51D448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51D448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51D450u;
}
