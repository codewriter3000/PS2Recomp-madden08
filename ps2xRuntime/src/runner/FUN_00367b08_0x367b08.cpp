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

// Function: FUN_00367b08
// Address: 0x367b08 - 0x367b40
void FUN_00367b08_0x367b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00367b08_0x367b08");
#endif

    switch (ctx->pc) {
        case 0x367b18u: goto label_367b18;
        case 0x367b34u: goto label_367b34;
        default: break;
    }

    ctx->pc = 0x367b08u;

    // 0x367b08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x367b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x367b0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x367b10: 0xc0da570  jal         func_3695C0
    ctx->pc = 0x367B10u;
    SET_GPR_U32(ctx, 31, 0x367B18u);
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367B10u, 0x367B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367B18u;
label_367b18:
    // 0x367b18: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x367B18u;
    {
        const bool branch_taken_0x367b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x367b18) {
            ctx->pc = 0x367B2Cu;
            goto label_367b2c;
        }
    }
    ctx->pc = 0x367B20u;
    // 0x367b20: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x367b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x367b24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x367B24u;
    {
        const bool branch_taken_0x367b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x367B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367B24u;
        // 0x367b28: 0x24420510  addiu       $v0, $v0, 0x510 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367b24) {
            ctx->pc = 0x367B34u;
            goto label_367b34;
        }
    }
    ctx->pc = 0x367B2Cu;
label_367b2c:
    // 0x367b2c: 0xc0fa5d6  jal         func_3E9758
    ctx->pc = 0x367B2Cu;
    SET_GPR_U32(ctx, 31, 0x367B34u);
    ctx->pc = 0x367B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367B2Cu;
    // 0x367b30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9758u, 0x367B2Cu, 0x367B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367B34u;
label_367b34:
    // 0x367b34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x367b38: 0x3e00008  jr          $ra
    ctx->pc = 0x367B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367B38u;
        // 0x367b3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367B40u;
}
