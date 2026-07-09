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

// Function: FUN_0042bbf8
// Address: 0x42bbf8 - 0x42bc24
void FUN_0042bbf8_0x42bbf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042bbf8_0x42bbf8");
#endif

    switch (ctx->pc) {
        case 0x42bc08u: goto label_42bc08;
        case 0x42bc18u: goto label_42bc18;
        default: break;
    }

    ctx->pc = 0x42bbf8u;

    // 0x42bbf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42bbf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42bbfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42bbfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42bc00: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x42BC00u;
    SET_GPR_U32(ctx, 31, 0x42BC08u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x42BC00u, 0x42BC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BC08u;
label_42bc08:
    // 0x42bc08: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x42BC08u;
    {
        const bool branch_taken_0x42bc08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42BC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BC08u;
        // 0x42bc0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42bc08) {
            ctx->pc = 0x42BC1Cu;
            goto label_42bc1c;
        }
    }
    ctx->pc = 0x42BC10u;
    // 0x42bc10: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x42BC10u;
    SET_GPR_U32(ctx, 31, 0x42BC18u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x42BC10u, 0x42BC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BC18u;
label_42bc18:
    // 0x42bc18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42bc18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_42bc1c:
    // 0x42bc1c: 0x3e00008  jr          $ra
    ctx->pc = 0x42BC1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42BC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BC1Cu;
        // 0x42bc20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42BC1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42BC24u;
}
