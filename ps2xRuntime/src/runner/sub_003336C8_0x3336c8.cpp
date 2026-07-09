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

// Function: sub_003336C8
// Address: 0x3336c8 - 0x333718
void sub_003336C8_0x3336c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003336C8_0x3336c8");
#endif

    switch (ctx->pc) {
        case 0x3336d8u: goto label_3336d8;
        default: break;
    }

    ctx->pc = 0x3336c8u;

    // 0x3336c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3336c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3336cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3336ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3336d0: 0xc0ce202  jal         func_338808
    ctx->pc = 0x3336D0u;
    SET_GPR_U32(ctx, 31, 0x3336D8u);
    ctx->pc = 0x3336D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3336D0u;
    // 0x3336d4: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338808u, 0x3336D0u, 0x3336D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3336D8u;
label_3336d8:
    // 0x3336d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3336d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3336dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3336DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3336E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3336DCu;
        // 0x3336e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3336DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3336E4u;
    // 0x3336e4: 0x0  nop
    ctx->pc = 0x3336e4u;
    // NOP
    // 0x3336e8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3336e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3336ec: 0x0  nop
    ctx->pc = 0x3336ecu;
    // NOP
    // 0x3336f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3336f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3336f4: 0x0  nop
    ctx->pc = 0x3336f4u;
    // NOP
    // 0x3336f8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3336f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x3336fc: 0x0  nop
    ctx->pc = 0x3336fcu;
    // NOP
    // 0x333700: 0x8c620098  lw          $v0, 0x98($v1)
    ctx->pc = 0x333700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 152)));
    // 0x333704: 0x0  nop
    ctx->pc = 0x333704u;
    // NOP
    // 0x333708: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x333708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x33370c: 0x0  nop
    ctx->pc = 0x33370cu;
    // NOP
    // 0x333710: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x333710u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x333714: 0x0  nop
    ctx->pc = 0x333714u;
    // NOP
}
