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

// Function: FUN_0075c2c0
// Address: 0x75c2c0 - 0x75c308
void FUN_0075c2c0_0x75c2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075c2c0_0x75c2c0");
#endif

    ctx->pc = 0x75c2c0u;

    // 0x75c2c0: 0x7c800000  sq          $zero, 0x0($a0)
    ctx->pc = 0x75c2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 0));
    // 0x75c2c4: 0x7c800010  sq          $zero, 0x10($a0)
    ctx->pc = 0x75c2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 0));
    // 0x75c2c8: 0x7c800020  sq          $zero, 0x20($a0)
    ctx->pc = 0x75c2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 0));
    // 0x75c2cc: 0x7c800030  sq          $zero, 0x30($a0)
    ctx->pc = 0x75c2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 0));
    // 0x75c2d0: 0x7c800040  sq          $zero, 0x40($a0)
    ctx->pc = 0x75c2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 64), GPR_VEC(ctx, 0));
    // 0x75c2d4: 0x7c800050  sq          $zero, 0x50($a0)
    ctx->pc = 0x75c2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 80), GPR_VEC(ctx, 0));
    // 0x75c2d8: 0x7c800060  sq          $zero, 0x60($a0)
    ctx->pc = 0x75c2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 96), GPR_VEC(ctx, 0));
    // 0x75c2dc: 0x7c800070  sq          $zero, 0x70($a0)
    ctx->pc = 0x75c2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 112), GPR_VEC(ctx, 0));
    // 0x75c2e0: 0x7c800080  sq          $zero, 0x80($a0)
    ctx->pc = 0x75c2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 128), GPR_VEC(ctx, 0));
    // 0x75c2e4: 0x7c800090  sq          $zero, 0x90($a0)
    ctx->pc = 0x75c2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 144), GPR_VEC(ctx, 0));
    // 0x75c2e8: 0x7c8000a0  sq          $zero, 0xA0($a0)
    ctx->pc = 0x75c2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 160), GPR_VEC(ctx, 0));
    // 0x75c2ec: 0x7c8000b0  sq          $zero, 0xB0($a0)
    ctx->pc = 0x75c2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 176), GPR_VEC(ctx, 0));
    // 0x75c2f0: 0x7c8000c0  sq          $zero, 0xC0($a0)
    ctx->pc = 0x75c2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 192), GPR_VEC(ctx, 0));
    // 0x75c2f4: 0x7c8000d0  sq          $zero, 0xD0($a0)
    ctx->pc = 0x75c2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 208), GPR_VEC(ctx, 0));
    // 0x75c2f8: 0x7c8000e0  sq          $zero, 0xE0($a0)
    ctx->pc = 0x75c2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 224), GPR_VEC(ctx, 0));
    // 0x75c2fc: 0x7c8000f0  sq          $zero, 0xF0($a0)
    ctx->pc = 0x75c2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 240), GPR_VEC(ctx, 0));
    // 0x75c300: 0x3e00008  jr          $ra
    ctx->pc = 0x75C300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75C300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75C308u;
}
