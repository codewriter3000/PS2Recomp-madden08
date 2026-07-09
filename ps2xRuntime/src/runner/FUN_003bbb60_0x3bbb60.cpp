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

// Function: FUN_003bbb60
// Address: 0x3bbb60 - 0x3bbb88
void FUN_003bbb60_0x3bbb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bbb60_0x3bbb60");
#endif

    switch (ctx->pc) {
        case 0x3bbb7cu: goto label_3bbb7c;
        default: break;
    }

    ctx->pc = 0x3bbb60u;

    // 0x3bbb60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bbb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3bbb64: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bbb64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3bbb68: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bbb68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3bbb6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bbb6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bbb70: 0x24a59330  addiu       $a1, $a1, -0x6CD0
    ctx->pc = 0x3bbb70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939440));
    // 0x3bbb74: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3BBB74u;
    SET_GPR_U32(ctx, 31, 0x3BBB7Cu);
    ctx->pc = 0x3BBB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBB74u;
    // 0x3bbb78: 0x24c62088  addiu       $a2, $a2, 0x2088 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BBB74u, 0x3BBB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBB7Cu;
label_3bbb7c:
    // 0x3bbb7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bbb7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bbb80: 0x3e00008  jr          $ra
    ctx->pc = 0x3BBB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BBB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBB80u;
        // 0x3bbb84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BBB88u;
}
