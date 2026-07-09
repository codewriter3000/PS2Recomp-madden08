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

// Function: FUN_002c7050
// Address: 0x2c7050 - 0x2c7068
void FUN_002c7050_0x2c7050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c7050_0x2c7050");
#endif

    ctx->pc = 0x2c7050u;

    // 0x2c7050: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2c7050u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2c7054: 0xac242f60  sw          $a0, 0x2F60($at)
    ctx->pc = 0x2c7054u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x912F60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F60u, _value); } while (0);
    // 0x2c7058: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2c7058u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2c705c: 0xac252f64  sw          $a1, 0x2F64($at)
    ctx->pc = 0x2c705cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x912F64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F64u, _value); } while (0);
    // 0x2c7060: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7068u;
}
