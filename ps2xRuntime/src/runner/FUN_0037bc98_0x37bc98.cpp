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

// Function: FUN_0037bc98
// Address: 0x37bc98 - 0x37bcb4
void FUN_0037bc98_0x37bc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037bc98_0x37bc98");
#endif

    switch (ctx->pc) {
        case 0x37bca8u: goto label_37bca8;
        default: break;
    }

    ctx->pc = 0x37bc98u;

    // 0x37bc98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37bc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x37bc9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37bc9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37bca0: 0xc0d8848  jal         func_362120
    ctx->pc = 0x37BCA0u;
    SET_GPR_U32(ctx, 31, 0x37BCA8u);
    ctx->pc = 0x362120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362120u, 0x37BCA0u, 0x37BCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37BCA8u;
label_37bca8:
    // 0x37bca8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37bca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37bcac: 0x3e00008  jr          $ra
    ctx->pc = 0x37BCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37BCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BCACu;
        // 0x37bcb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37BCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37BCB4u;
}
