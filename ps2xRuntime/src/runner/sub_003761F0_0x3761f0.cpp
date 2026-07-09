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

// Function: sub_003761F0
// Address: 0x3761f0 - 0x376218
void sub_003761F0_0x3761f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003761F0_0x3761f0");
#endif

    ctx->pc = 0x3761f0u;

    // 0x3761f0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3761f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3761f4: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x3761f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x3761f8: 0x2442c9d8  addiu       $v0, $v0, -0x3628
    ctx->pc = 0x3761f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953432));
    // 0x3761fc: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x3761fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
    // 0x376200: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x376200u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x376204: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x376204u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376208: 0xac870008  sw          $a3, 0x8($a0)
    ctx->pc = 0x376208u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 7));
    // 0x37620c: 0x3e00008  jr          $ra
    ctx->pc = 0x37620Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37620Cu;
        // 0x376210: 0xac88000c  sw          $t0, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37620Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x376214u;
    // 0x376214: 0x0  nop
    ctx->pc = 0x376214u;
    // NOP
}
