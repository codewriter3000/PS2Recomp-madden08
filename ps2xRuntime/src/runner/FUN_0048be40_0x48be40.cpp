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

// Function: FUN_0048be40
// Address: 0x48be40 - 0x48be64
void FUN_0048be40_0x48be40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048be40_0x48be40");
#endif

    switch (ctx->pc) {
        case 0x48be54u: goto label_48be54;
        default: break;
    }

    ctx->pc = 0x48be40u;

    // 0x48be40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48be40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48be44: 0x278489b0  addiu       $a0, $gp, -0x7650
    ctx->pc = 0x48be44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937008));
    // 0x48be48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48be48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48be4c: 0xc1fd4ec  jal         func_7F53B0
    ctx->pc = 0x48BE4Cu;
    SET_GPR_U32(ctx, 31, 0x48BE54u);
    ctx->pc = 0x7F53B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F53B0u, 0x48BE4Cu, 0x48BE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BE54u;
label_48be54:
    // 0x48be54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48be54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48be58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48be58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48be5c: 0x3e00008  jr          $ra
    ctx->pc = 0x48BE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BE5Cu;
        // 0x48be60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BE64u;
}
