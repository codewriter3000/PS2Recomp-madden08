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

// Function: FUN_00675a08
// Address: 0x675a08 - 0x675a34
void FUN_00675a08_0x675a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00675a08_0x675a08");
#endif

    switch (ctx->pc) {
        case 0x675a18u: goto label_675a18;
        case 0x675a28u: goto label_675a28;
        default: break;
    }

    ctx->pc = 0x675a08u;

    // 0x675a08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675a0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675a10: 0xc19d668  jal         func_6759A0
    ctx->pc = 0x675A10u;
    SET_GPR_U32(ctx, 31, 0x675A18u);
    ctx->pc = 0x6759A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6759A0u, 0x675A10u, 0x675A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675A18u;
label_675a18:
    // 0x675a18: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675A18u;
    {
        const bool branch_taken_0x675a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675A18u;
        // 0x675a1c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675a18) {
            ctx->pc = 0x675A2Cu;
            goto label_675a2c;
        }
    }
    ctx->pc = 0x675A20u;
    // 0x675a20: 0xc19d690  jal         func_675A40
    ctx->pc = 0x675A20u;
    SET_GPR_U32(ctx, 31, 0x675A28u);
    ctx->pc = 0x675A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675A40u, 0x675A20u, 0x675A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675A28u;
label_675a28:
    // 0x675a28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675a28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675a2c:
    // 0x675a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x675A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675A2Cu;
        // 0x675a30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675A34u;
}
