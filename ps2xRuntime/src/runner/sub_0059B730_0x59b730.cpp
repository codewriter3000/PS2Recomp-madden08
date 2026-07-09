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

// Function: sub_0059B730
// Address: 0x59b730 - 0x59b750
void sub_0059B730_0x59b730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059B730_0x59b730");
#endif

    ctx->pc = 0x59b730u;

    // 0x59b730: 0x3c014053  lui         $at, 0x4053
    ctx->pc = 0x59b730u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16467 << 16));
    // 0x59b734: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x59b734u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x59b738: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59b738u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59b73c: 0x3e00008  jr          $ra
    ctx->pc = 0x59B73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59B73Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59B744u;
    // 0x59b744: 0x0  nop
    ctx->pc = 0x59b744u;
    // NOP
    // 0x59b748: 0x0  nop
    ctx->pc = 0x59b748u;
    // NOP
    // 0x59b74c: 0x0  nop
    ctx->pc = 0x59b74cu;
    // NOP
}
