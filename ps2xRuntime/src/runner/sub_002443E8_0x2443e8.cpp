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

// Function: sub_002443E8
// Address: 0x2443e8 - 0x244410
void sub_002443E8_0x2443e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002443E8_0x2443e8");
#endif

    switch (ctx->pc) {
        case 0x2443f8u: goto label_2443f8;
        default: break;
    }

    ctx->pc = 0x2443e8u;

    // 0x2443e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2443e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2443ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2443ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2443f0: 0xc0911b8  jal         func_2446E0
    ctx->pc = 0x2443F0u;
    SET_GPR_U32(ctx, 31, 0x2443F8u);
    ctx->pc = 0x2446E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2446E0u, 0x2443F0u, 0x2443F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2443F8u;
label_2443f8:
    // 0x2443f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2443f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2443fc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2443fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x244400: 0xac222e98  sw          $v0, 0x2E98($at)
    ctx->pc = 0x244400u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912E98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E98u, _value); } while (0);
    // 0x244404: 0x3e00008  jr          $ra
    ctx->pc = 0x244404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244404u;
        // 0x244408: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24440Cu;
    // 0x24440c: 0x0  nop
    ctx->pc = 0x24440cu;
    // NOP
}
