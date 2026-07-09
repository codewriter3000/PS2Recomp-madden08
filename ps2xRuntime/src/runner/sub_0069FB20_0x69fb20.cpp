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

// Function: sub_0069FB20
// Address: 0x69fb20 - 0x69fb40
void sub_0069FB20_0x69fb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069FB20_0x69fb20");
#endif

    switch (ctx->pc) {
        case 0x69fb30u: goto label_69fb30;
        default: break;
    }

    ctx->pc = 0x69fb20u;

    // 0x69fb20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69fb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69fb24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69fb24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69fb28: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x69FB28u;
    SET_GPR_U32(ctx, 31, 0x69FB30u);
    ctx->pc = 0x69FB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FB28u;
    // 0x69fb2c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x69FB28u, 0x69FB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FB30u;
label_69fb30:
    // 0x69fb30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69fb30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69fb34: 0x3e00008  jr          $ra
    ctx->pc = 0x69FB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69FB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FB34u;
        // 0x69fb38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69FB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69FB3Cu;
    // 0x69fb3c: 0x0  nop
    ctx->pc = 0x69fb3cu;
    // NOP
}
