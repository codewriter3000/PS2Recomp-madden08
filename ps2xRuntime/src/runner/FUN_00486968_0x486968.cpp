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

// Function: FUN_00486968
// Address: 0x486968 - 0x486988
void FUN_00486968_0x486968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00486968_0x486968");
#endif

    switch (ctx->pc) {
        case 0x486978u: goto label_486978;
        default: break;
    }

    ctx->pc = 0x486968u;

    // 0x486968: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48696c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48696cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486970: 0xc124972  jal         func_4925C8
    ctx->pc = 0x486970u;
    SET_GPR_U32(ctx, 31, 0x486978u);
    ctx->pc = 0x4925C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4925C8u, 0x486970u, 0x486978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486978u;
label_486978:
    // 0x486978: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48697c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48697cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486980: 0x3e00008  jr          $ra
    ctx->pc = 0x486980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486980u;
        // 0x486984: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486988u;
}
