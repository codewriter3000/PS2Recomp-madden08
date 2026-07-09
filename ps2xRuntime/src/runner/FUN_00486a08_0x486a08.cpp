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

// Function: FUN_00486a08
// Address: 0x486a08 - 0x486a28
void FUN_00486a08_0x486a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00486a08_0x486a08");
#endif

    switch (ctx->pc) {
        case 0x486a18u: goto label_486a18;
        default: break;
    }

    ctx->pc = 0x486a08u;

    // 0x486a08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486a0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486a10: 0xc1c3d1c  jal         func_70F470
    ctx->pc = 0x486A10u;
    SET_GPR_U32(ctx, 31, 0x486A18u);
    ctx->pc = 0x70F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F470u, 0x486A10u, 0x486A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486A18u;
label_486a18:
    // 0x486a18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486a1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486a20: 0x3e00008  jr          $ra
    ctx->pc = 0x486A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486A20u;
        // 0x486a24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486A28u;
}
