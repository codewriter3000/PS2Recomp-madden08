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

// Function: FUN_00614a60
// Address: 0x614a60 - 0x614a88
void FUN_00614a60_0x614a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00614a60_0x614a60");
#endif

    ctx->pc = 0x614a60u;

    // 0x614a60: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x614a60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x614a64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x614a64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x614a68: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x614a68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x614a6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x614a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x614a70: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x614a70u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x614a74: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x614a74u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x614a78: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x614a78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x614a7c: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x614a7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x614a80: 0x3e00008  jr          $ra
    ctx->pc = 0x614A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x614A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614A80u;
        // 0x614a84: 0xaca0000c  sw          $zero, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x614A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x614A88u;
}
