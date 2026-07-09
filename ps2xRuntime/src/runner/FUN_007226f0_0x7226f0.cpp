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

// Function: FUN_007226f0
// Address: 0x7226f0 - 0x722718
void FUN_007226f0_0x7226f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007226f0_0x7226f0");
#endif

    ctx->pc = 0x7226f0u;

    // 0x7226f0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7226f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7226f4: 0xac202c90  sw          $zero, 0x2C90($at)
    ctx->pc = 0x7226f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912C90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C90u, _value); } while (0);
    // 0x7226f8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7226f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7226fc: 0xac202c94  sw          $zero, 0x2C94($at)
    ctx->pc = 0x7226fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912C94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C94u, _value); } while (0);
    // 0x722700: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x722700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x722704: 0xac202c98  sw          $zero, 0x2C98($at)
    ctx->pc = 0x722704u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912C98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C98u, _value); } while (0);
    // 0x722708: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x722708u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x72270c: 0xac202c9c  sw          $zero, 0x2C9C($at)
    ctx->pc = 0x72270cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912C9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C9Cu, _value); } while (0);
    // 0x722710: 0x3e00008  jr          $ra
    ctx->pc = 0x722710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x722710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x722718u;
}
