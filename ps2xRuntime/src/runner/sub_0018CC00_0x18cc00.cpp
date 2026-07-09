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

// Function: sub_0018CC00
// Address: 0x18cc00 - 0x18cc28
void sub_0018CC00_0x18cc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018CC00_0x18cc00");
#endif

    switch (ctx->pc) {
        case 0x18cc18u: goto label_18cc18;
        default: break;
    }

    ctx->pc = 0x18cc00u;

    // 0x18cc00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18cc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18cc04: 0x8f82d670  lw          $v0, -0x2990($gp)
    ctx->pc = 0x18cc04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956656)));
    // 0x18cc08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18cc08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18cc0c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x18cc0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cc10: 0xc063010  jal         func_18C040
    ctx->pc = 0x18CC10u;
    SET_GPR_U32(ctx, 31, 0x18CC18u);
    ctx->pc = 0x18CC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CC10u;
    // 0x18cc14: 0x8c440044  lw          $a0, 0x44($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C040u, 0x18CC10u, 0x18CC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CC18u;
label_18cc18:
    // 0x18cc18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18cc18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18cc1c: 0x3e00008  jr          $ra
    ctx->pc = 0x18CC1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CC1Cu;
        // 0x18cc20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CC1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CC24u;
    // 0x18cc24: 0x0  nop
    ctx->pc = 0x18cc24u;
    // NOP
}
