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

// Function: FUN_0048bdc8
// Address: 0x48bdc8 - 0x48bde8
void FUN_0048bdc8_0x48bdc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048bdc8_0x48bdc8");
#endif

    switch (ctx->pc) {
        case 0x48bdd8u: goto label_48bdd8;
        default: break;
    }

    ctx->pc = 0x48bdc8u;

    // 0x48bdc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48bdc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48bdcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48bdccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48bdd0: 0xc1fd164  jal         func_7F4590
    ctx->pc = 0x48BDD0u;
    SET_GPR_U32(ctx, 31, 0x48BDD8u);
    ctx->pc = 0x7F4590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4590u, 0x48BDD0u, 0x48BDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BDD8u;
label_48bdd8:
    // 0x48bdd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48bdd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48bddc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48bddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48bde0: 0x3e00008  jr          $ra
    ctx->pc = 0x48BDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BDE0u;
        // 0x48bde4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BDE8u;
}
