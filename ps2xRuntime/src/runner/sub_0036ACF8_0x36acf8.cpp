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

// Function: sub_0036ACF8
// Address: 0x36acf8 - 0x36ad18
void sub_0036ACF8_0x36acf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036ACF8_0x36acf8");
#endif

    switch (ctx->pc) {
        case 0x36ad08u: goto label_36ad08;
        default: break;
    }

    ctx->pc = 0x36acf8u;

    // 0x36acf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36acf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x36acfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36acfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36ad00: 0xc0dab46  jal         func_36AD18
    ctx->pc = 0x36AD00u;
    SET_GPR_U32(ctx, 31, 0x36AD08u);
    ctx->pc = 0x36AD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AD00u;
    // 0x36ad04: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36AD18u, 0x36AD00u, 0x36AD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AD08u;
label_36ad08:
    // 0x36ad08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36ad08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36ad0c: 0x3e00008  jr          $ra
    ctx->pc = 0x36AD0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36AD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AD0Cu;
        // 0x36ad10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36AD0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36AD14u;
    // 0x36ad14: 0x0  nop
    ctx->pc = 0x36ad14u;
    // NOP
}
