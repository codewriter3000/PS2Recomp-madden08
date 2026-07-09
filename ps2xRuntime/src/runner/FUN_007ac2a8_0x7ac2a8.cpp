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

// Function: FUN_007ac2a8
// Address: 0x7ac2a8 - 0x7ac2c0
void FUN_007ac2a8_0x7ac2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ac2a8_0x7ac2a8");
#endif

    ctx->pc = 0x7ac2a8u;

    // 0x7ac2a8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7ac2a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7ac2ac: 0xaf801a48  sw          $zero, 0x1A48($gp)
    ctx->pc = 0x7ac2acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6728), GPR_U32(ctx, 0));
    // 0x7ac2b0: 0xa7821a44  sh          $v0, 0x1A44($gp)
    ctx->pc = 0x7ac2b0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 6724), (uint16_t)GPR_U32(ctx, 2));
    // 0x7ac2b4: 0xa7821a40  sh          $v0, 0x1A40($gp)
    ctx->pc = 0x7ac2b4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 6720), (uint16_t)GPR_U32(ctx, 2));
    // 0x7ac2b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7AC2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AC2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC2B8u;
        // 0x7ac2bc: 0xa7821a42  sh          $v0, 0x1A42($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 6722), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AC2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AC2C0u;
}
