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

// Function: FUN_004a6648
// Address: 0x4a6648 - 0x4a6658
void FUN_004a6648_0x4a6648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a6648_0x4a6648");
#endif

    ctx->pc = 0x4a6648u;

    // 0x4a6648: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x4a6648u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x4a664c: 0xa424627a  sh          $a0, 0x627A($at)
    ctx->pc = 0x4a664cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x90627Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x90627Au, _value); } while (0);
    // 0x4a6650: 0x3e00008  jr          $ra
    ctx->pc = 0x4A6650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A6658u;
}
