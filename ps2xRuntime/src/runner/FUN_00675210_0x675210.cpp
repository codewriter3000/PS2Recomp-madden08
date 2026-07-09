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

// Function: FUN_00675210
// Address: 0x675210 - 0x67523c
void FUN_00675210_0x675210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00675210_0x675210");
#endif

    switch (ctx->pc) {
        case 0x675220u: goto label_675220;
        case 0x675230u: goto label_675230;
        default: break;
    }

    ctx->pc = 0x675210u;

    // 0x675210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675214: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675218: 0xc19d46c  jal         func_6751B0
    ctx->pc = 0x675218u;
    SET_GPR_U32(ctx, 31, 0x675220u);
    ctx->pc = 0x6751B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6751B0u, 0x675218u, 0x675220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675220u;
label_675220:
    // 0x675220: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675220u;
    {
        const bool branch_taken_0x675220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675220u;
        // 0x675224: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675220) {
            ctx->pc = 0x675234u;
            goto label_675234;
        }
    }
    ctx->pc = 0x675228u;
    // 0x675228: 0xc19d492  jal         func_675248
    ctx->pc = 0x675228u;
    SET_GPR_U32(ctx, 31, 0x675230u);
    ctx->pc = 0x675248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675248u, 0x675228u, 0x675230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675230u;
label_675230:
    // 0x675230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675234:
    // 0x675234: 0x3e00008  jr          $ra
    ctx->pc = 0x675234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675234u;
        // 0x675238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67523Cu;
}
