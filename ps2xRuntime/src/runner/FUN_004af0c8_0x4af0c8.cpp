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

// Function: FUN_004af0c8
// Address: 0x4af0c8 - 0x4af0d8
void FUN_004af0c8_0x4af0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004af0c8_0x4af0c8");
#endif

    ctx->pc = 0x4af0c8u;

    // 0x4af0c8: 0xc48101f4  lwc1        $f1, 0x1F4($a0)
    ctx->pc = 0x4af0c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4af0cc: 0xc48001cc  lwc1        $f0, 0x1CC($a0)
    ctx->pc = 0x4af0ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4af0d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4AF0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AF0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF0D0u;
        // 0x4af0d4: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AF0D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AF0D8u;
}
