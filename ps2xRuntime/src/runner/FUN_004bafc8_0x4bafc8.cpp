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

// Function: FUN_004bafc8
// Address: 0x4bafc8 - 0x4bafe8
void FUN_004bafc8_0x4bafc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bafc8_0x4bafc8");
#endif

    switch (ctx->pc) {
        case 0x4bafdcu: goto label_4bafdc;
        default: break;
    }

    ctx->pc = 0x4bafc8u;

    // 0x4bafc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4bafc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4bafcc: 0x27858bd8  addiu       $a1, $gp, -0x7428
    ctx->pc = 0x4bafccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937560));
    // 0x4bafd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bafd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bafd4: 0xc12e09a  jal         func_4B8268
    ctx->pc = 0x4BAFD4u;
    SET_GPR_U32(ctx, 31, 0x4BAFDCu);
    ctx->pc = 0x4B8268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8268u, 0x4BAFD4u, 0x4BAFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAFDCu;
label_4bafdc:
    // 0x4bafdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bafdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bafe0: 0x3e00008  jr          $ra
    ctx->pc = 0x4BAFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BAFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAFE0u;
        // 0x4bafe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BAFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BAFE8u;
}
