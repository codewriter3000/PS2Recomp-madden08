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

// Function: FUN_0058b970
// Address: 0x58b970 - 0x58b9a0
void FUN_0058b970_0x58b970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058b970_0x58b970");
#endif

    ctx->pc = 0x58b970u;

    // 0x58b970: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x58b970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x58b974: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58b974u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58b978: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x58b978u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x58b97c: 0xe480001c  swc1        $f0, 0x1C($a0)
    ctx->pc = 0x58b97cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x58b980: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x58b980u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x58b984: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x58b984u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x58b988: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x58b988u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x58b98c: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x58b98cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x58b990: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x58b990u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x58b994: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x58b994u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x58b998: 0x3e00008  jr          $ra
    ctx->pc = 0x58B998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B998u;
        // 0x58b99c: 0xe4800018  swc1        $f0, 0x18($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B9A0u;
}
