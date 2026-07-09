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

// Function: sub_003046F8
// Address: 0x3046f8 - 0x304718
void sub_003046F8_0x3046f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003046F8_0x3046f8");
#endif

    switch (ctx->pc) {
        case 0x304708u: goto label_304708;
        default: break;
    }

    ctx->pc = 0x3046f8u;

    // 0x3046f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3046f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3046fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3046fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x304700: 0xc0c1198  jal         func_304660
    ctx->pc = 0x304700u;
    SET_GPR_U32(ctx, 31, 0x304708u);
    ctx->pc = 0x304704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304700u;
    // 0x304704: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304660u, 0x304700u, 0x304708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304708u;
label_304708:
    // 0x304708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x304708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30470c: 0x3e00008  jr          $ra
    ctx->pc = 0x30470Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x304710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30470Cu;
        // 0x304710: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30470Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x304714u;
    // 0x304714: 0x0  nop
    ctx->pc = 0x304714u;
    // NOP
}
