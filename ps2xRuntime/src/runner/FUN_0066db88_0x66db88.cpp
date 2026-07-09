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

// Function: FUN_0066db88
// Address: 0x66db88 - 0x66dba8
void FUN_0066db88_0x66db88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066db88_0x66db88");
#endif

    switch (ctx->pc) {
        case 0x66db9cu: goto label_66db9c;
        default: break;
    }

    ctx->pc = 0x66db88u;

    // 0x66db88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66db88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66db8c: 0x8f84a46c  lw          $a0, -0x5B94($gp)
    ctx->pc = 0x66db8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943852)));
    // 0x66db90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66db90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66db94: 0xc1f0b00  jal         func_7C2C00
    ctx->pc = 0x66DB94u;
    SET_GPR_U32(ctx, 31, 0x66DB9Cu);
    ctx->pc = 0x7C2C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2C00u, 0x66DB94u, 0x66DB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DB9Cu;
label_66db9c:
    // 0x66db9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66db9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66dba0: 0x3e00008  jr          $ra
    ctx->pc = 0x66DBA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DBA0u;
        // 0x66dba4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DBA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66DBA8u;
}
