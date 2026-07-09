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

// Function: FUN_002be278
// Address: 0x2be278 - 0x2be298
void FUN_002be278_0x2be278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002be278_0x2be278");
#endif

    switch (ctx->pc) {
        case 0x2be28cu: goto label_2be28c;
        default: break;
    }

    ctx->pc = 0x2be278u;

    // 0x2be278: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2be278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2be27c: 0xa3800458  sb          $zero, 0x458($gp)
    ctx->pc = 0x2be27cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1112), (uint8_t)GPR_U32(ctx, 0));
    // 0x2be280: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2be280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2be284: 0xc1b62aa  jal         func_6D8AA8
    ctx->pc = 0x2BE284u;
    SET_GPR_U32(ctx, 31, 0x2BE28Cu);
    ctx->pc = 0x6D8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8AA8u, 0x2BE284u, 0x2BE28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE28Cu;
label_2be28c:
    // 0x2be28c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2be28cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2be290: 0x3e00008  jr          $ra
    ctx->pc = 0x2BE290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BE294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE290u;
        // 0x2be294: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BE290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BE298u;
}
