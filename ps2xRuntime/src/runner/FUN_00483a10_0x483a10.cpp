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

// Function: FUN_00483a10
// Address: 0x483a10 - 0x483a30
void FUN_00483a10_0x483a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00483a10_0x483a10");
#endif

    switch (ctx->pc) {
        case 0x483a20u: goto label_483a20;
        default: break;
    }

    ctx->pc = 0x483a10u;

    // 0x483a10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483a14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483a18: 0xc11be50  jal         func_46F940
    ctx->pc = 0x483A18u;
    SET_GPR_U32(ctx, 31, 0x483A20u);
    ctx->pc = 0x46F940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F940u, 0x483A18u, 0x483A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483A20u;
label_483a20:
    // 0x483a20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483a24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x483a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483a28: 0x3e00008  jr          $ra
    ctx->pc = 0x483A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483A28u;
        // 0x483a2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483A30u;
}
