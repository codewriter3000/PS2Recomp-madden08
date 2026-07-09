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

// Function: FUN_007af808
// Address: 0x7af808 - 0x7af830
void FUN_007af808_0x7af808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007af808_0x7af808");
#endif

    ctx->pc = 0x7af808u;

    // 0x7af808: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7af808u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7af80c: 0x24820044  addiu       $v0, $a0, 0x44
    ctx->pc = 0x7af80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
    // 0x7af810: 0x24830050  addiu       $v1, $a0, 0x50
    ctx->pc = 0x7af810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x7af814: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x7af814u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x7af818: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x7af818u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x7af81c: 0xe4800044  swc1        $f0, 0x44($a0)
    ctx->pc = 0x7af81cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 68), bits); }
    // 0x7af820: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x7af820u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x7af824: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x7af824u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x7af828: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF828u;
        // 0x7af82c: 0xac800050  sw          $zero, 0x50($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF830u;
}
