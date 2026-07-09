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

// Function: FUN_002b6c70
// Address: 0x2b6c70 - 0x2b6c98
void FUN_002b6c70_0x2b6c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b6c70_0x2b6c70");
#endif

    switch (ctx->pc) {
        case 0x2b6c84u: goto label_2b6c84;
        case 0x2b6c8cu: goto label_2b6c8c;
        default: break;
    }

    ctx->pc = 0x2b6c70u;

    // 0x2b6c70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b6c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b6c74: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2b6c74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2b6c78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b6c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b6c7c: 0xc0adb08  jal         func_2B6C20
    ctx->pc = 0x2B6C7Cu;
    SET_GPR_U32(ctx, 31, 0x2B6C84u);
    ctx->pc = 0x2B6C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6C7Cu;
    // 0x2b6c80: 0x248463a8  addiu       $a0, $a0, 0x63A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6C20u, 0x2B6C7Cu, 0x2B6C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6C84u;
label_2b6c84:
    // 0x2b6c84: 0xc0adad2  jal         func_2B6B48
    ctx->pc = 0x2B6C84u;
    SET_GPR_U32(ctx, 31, 0x2B6C8Cu);
    ctx->pc = 0x2B6B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6B48u, 0x2B6C84u, 0x2B6C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6C8Cu;
label_2b6c8c:
    // 0x2b6c8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b6c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b6c90: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6C90u;
        // 0x2b6c94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6C98u;
}
