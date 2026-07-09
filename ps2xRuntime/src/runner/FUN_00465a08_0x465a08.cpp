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

// Function: FUN_00465a08
// Address: 0x465a08 - 0x465a28
void FUN_00465a08_0x465a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00465a08_0x465a08");
#endif

    switch (ctx->pc) {
        case 0x465a1cu: goto label_465a1c;
        default: break;
    }

    ctx->pc = 0x465a08u;

    // 0x465a08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x465a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x465a0c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x465a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x465a10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x465a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x465a14: 0xc115c3c  jal         func_4570F0
    ctx->pc = 0x465A14u;
    SET_GPR_U32(ctx, 31, 0x465A1Cu);
    ctx->pc = 0x4570F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4570F0u, 0x465A14u, 0x465A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465A1Cu;
label_465a1c:
    // 0x465a1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x465a1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x465a20: 0x3e00008  jr          $ra
    ctx->pc = 0x465A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465A20u;
        // 0x465a24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x465A28u;
}
