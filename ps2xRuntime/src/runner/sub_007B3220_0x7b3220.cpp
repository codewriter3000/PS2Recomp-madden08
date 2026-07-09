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

// Function: sub_007B3220
// Address: 0x7b3220 - 0x7b3240
void sub_007B3220_0x7b3220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B3220_0x7b3220");
#endif

    ctx->pc = 0x7b3220u;

    // 0x7b3220: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x7b3220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x7b3224: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x7b3224u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x7b3228: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x7b3228u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x7b322c: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x7b322cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7b3230: 0x3e00008  jr          $ra
    ctx->pc = 0x7B3230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3230u;
        // 0x7b3234: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3238u;
    // 0x7b3238: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x7b3238u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x7b323c: 0x0  nop
    ctx->pc = 0x7b323cu;
    // NOP
}
