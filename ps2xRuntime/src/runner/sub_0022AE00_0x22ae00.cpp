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

// Function: sub_0022AE00
// Address: 0x22ae00 - 0x22ae20
void sub_0022AE00_0x22ae00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022AE00_0x22ae00");
#endif

    switch (ctx->pc) {
        case 0x22ae10u: goto label_22ae10;
        default: break;
    }

    ctx->pc = 0x22ae00u;

    // 0x22ae00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22ae00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22ae04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22ae04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22ae08: 0xc11d384  jal         func_474E10
    ctx->pc = 0x22AE08u;
    SET_GPR_U32(ctx, 31, 0x22AE10u);
    ctx->pc = 0x474E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474E10u, 0x22AE08u, 0x22AE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AE10u;
label_22ae10:
    // 0x22ae10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22ae10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22ae14: 0x3e00008  jr          $ra
    ctx->pc = 0x22AE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22AE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AE14u;
        // 0x22ae18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22AE1Cu;
    // 0x22ae1c: 0x0  nop
    ctx->pc = 0x22ae1cu;
    // NOP
}
