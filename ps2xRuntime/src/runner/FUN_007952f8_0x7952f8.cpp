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

// Function: FUN_007952f8
// Address: 0x7952f8 - 0x795320
void FUN_007952f8_0x7952f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007952f8_0x7952f8");
#endif

    switch (ctx->pc) {
        case 0x795308u: goto label_795308;
        default: break;
    }

    ctx->pc = 0x7952f8u;

    // 0x7952f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7952f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7952fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7952fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x795300: 0xc1e36a0  jal         func_78DA80
    ctx->pc = 0x795300u;
    SET_GPR_U32(ctx, 31, 0x795308u);
    ctx->pc = 0x78DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78DA80u, 0x795300u, 0x795308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795308u;
label_795308:
    // 0x795308: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x795308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x79530c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79530cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x795310: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x795310u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795314: 0xac60b9e0  sw          $zero, -0x4620($v1)
    ctx->pc = 0x795314u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88B9E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88B9E0u, _value); } while (0);
    // 0x795318: 0x3e00008  jr          $ra
    ctx->pc = 0x795318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795318u;
        // 0x79531c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x795318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x795320u;
}
