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

// Function: sub_0047CA20
// Address: 0x47ca20 - 0x47ca40
void sub_0047CA20_0x47ca20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047CA20_0x47ca20");
#endif

    switch (ctx->pc) {
        case 0x47ca30u: goto label_47ca30;
        default: break;
    }

    ctx->pc = 0x47ca20u;

    // 0x47ca20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47ca20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47ca24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47ca24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47ca28: 0xc1d474c  jal         func_751D30
    ctx->pc = 0x47CA28u;
    SET_GPR_U32(ctx, 31, 0x47CA30u);
    ctx->pc = 0x751D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751D30u, 0x47CA28u, 0x47CA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CA30u;
label_47ca30:
    // 0x47ca30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47ca30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47ca34: 0x3e00008  jr          $ra
    ctx->pc = 0x47CA34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47CA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CA34u;
        // 0x47ca38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47CA34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47CA3Cu;
    // 0x47ca3c: 0x0  nop
    ctx->pc = 0x47ca3cu;
    // NOP
}
