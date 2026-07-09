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

// Function: sub_005349E0
// Address: 0x5349e0 - 0x534a08
void sub_005349E0_0x5349e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005349E0_0x5349e0");
#endif

    switch (ctx->pc) {
        case 0x5349f8u: goto label_5349f8;
        default: break;
    }

    ctx->pc = 0x5349e0u;

    // 0x5349e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5349e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5349e4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5349e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5349e8: 0x8c842744  lw          $a0, 0x2744($a0)
    ctx->pc = 0x5349e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912744u));
    // 0x5349ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5349ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5349f0: 0xc14c5a8  jal         func_5316A0
    ctx->pc = 0x5349F0u;
    SET_GPR_U32(ctx, 31, 0x5349F8u);
    ctx->pc = 0x5316A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5316A0u, 0x5349F0u, 0x5349F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5349F8u;
label_5349f8:
    // 0x5349f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5349f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5349fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5349FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x534A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5349FCu;
        // 0x534a00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5349FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x534A04u;
    // 0x534a04: 0x0  nop
    ctx->pc = 0x534a04u;
    // NOP
}
