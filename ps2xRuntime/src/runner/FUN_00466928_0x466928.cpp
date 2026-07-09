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

// Function: FUN_00466928
// Address: 0x466928 - 0x466948
void FUN_00466928_0x466928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00466928_0x466928");
#endif

    switch (ctx->pc) {
        case 0x466938u: goto label_466938;
        default: break;
    }

    ctx->pc = 0x466928u;

    // 0x466928: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x466928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46692c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46692cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x466930: 0xc116e86  jal         func_45BA18
    ctx->pc = 0x466930u;
    SET_GPR_U32(ctx, 31, 0x466938u);
    ctx->pc = 0x45BA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BA18u, 0x466930u, 0x466938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466938u;
label_466938:
    // 0x466938: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x466938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
    // 0x46693c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46693cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x466940: 0x3e00008  jr          $ra
    ctx->pc = 0x466940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466940u;
        // 0x466944: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466948u;
}
