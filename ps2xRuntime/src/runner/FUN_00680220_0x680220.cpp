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

// Function: FUN_00680220
// Address: 0x680220 - 0x680240
void FUN_00680220_0x680220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00680220_0x680220");
#endif

    switch (ctx->pc) {
        case 0x680230u: goto label_680230;
        default: break;
    }

    ctx->pc = 0x680220u;

    // 0x680220: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x680220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x680224: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x680224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x680228: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x680228u;
    SET_GPR_U32(ctx, 31, 0x680230u);
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x680228u, 0x680230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680230u;
label_680230:
    // 0x680230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x680230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x680234: 0xaf82a628  sw          $v0, -0x59D8($gp)
    ctx->pc = 0x680234u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944296), GPR_U32(ctx, 2));
    // 0x680238: 0x3e00008  jr          $ra
    ctx->pc = 0x680238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680238u;
        // 0x68023c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x680238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x680240u;
}
