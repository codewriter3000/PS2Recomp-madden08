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

// Function: sub_0069FB40
// Address: 0x69fb40 - 0x69fb60
void sub_0069FB40_0x69fb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069FB40_0x69fb40");
#endif

    switch (ctx->pc) {
        case 0x69fb50u: goto label_69fb50;
        default: break;
    }

    ctx->pc = 0x69fb40u;

    // 0x69fb40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69fb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69fb44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69fb44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69fb48: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x69FB48u;
    SET_GPR_U32(ctx, 31, 0x69FB50u);
    ctx->pc = 0x69FB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FB48u;
    // 0x69fb4c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x69FB48u, 0x69FB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FB50u;
label_69fb50:
    // 0x69fb50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69fb50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69fb54: 0x3e00008  jr          $ra
    ctx->pc = 0x69FB54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69FB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FB54u;
        // 0x69fb58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69FB54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69FB5Cu;
    // 0x69fb5c: 0x0  nop
    ctx->pc = 0x69fb5cu;
    // NOP
}
