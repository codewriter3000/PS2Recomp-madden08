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

// Function: FUN_007c8118
// Address: 0x7c8118 - 0x7c8138
void FUN_007c8118_0x7c8118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c8118_0x7c8118");
#endif

    switch (ctx->pc) {
        case 0x7c812cu: goto label_7c812c;
        default: break;
    }

    ctx->pc = 0x7c8118u;

    // 0x7c8118: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c8118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c811c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C811Cu;
    {
        const bool branch_taken_0x7c811c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C811Cu;
        // 0x7c8120: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c811c) {
            ctx->pc = 0x7C812Cu;
            goto label_7c812c;
        }
    }
    ctx->pc = 0x7C8124u;
    // 0x7c8124: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7C8124u;
    SET_GPR_U32(ctx, 31, 0x7C812Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7C8124u, 0x7C812Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C812Cu;
label_7c812c:
    // 0x7c812c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c812cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c8130: 0x3e00008  jr          $ra
    ctx->pc = 0x7C8130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8130u;
        // 0x7c8134: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8138u;
}
