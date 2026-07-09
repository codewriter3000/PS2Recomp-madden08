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

// Function: sub_00776A08
// Address: 0x776a08 - 0x776a20
void sub_00776A08_0x776a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00776A08_0x776a08");
#endif

    ctx->pc = 0x776a08u;

    // 0x776a08: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x776a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x776a0c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x776a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x776a10: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x776a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x776a14: 0x3e00008  jr          $ra
    ctx->pc = 0x776A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x776A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776A14u;
        // 0x776a18: 0xac820010  sw          $v0, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x776A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x776A1Cu;
    // 0x776a1c: 0x0  nop
    ctx->pc = 0x776a1cu;
    // NOP
}
