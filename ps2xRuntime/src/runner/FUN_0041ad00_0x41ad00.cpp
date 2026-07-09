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

// Function: FUN_0041ad00
// Address: 0x41ad00 - 0x41ad3c
void FUN_0041ad00_0x41ad00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041ad00_0x41ad00");
#endif

    switch (ctx->pc) {
        case 0x41ad10u: goto label_41ad10;
        case 0x41ad20u: goto label_41ad20;
        case 0x41ad30u: goto label_41ad30;
        default: break;
    }

    ctx->pc = 0x41ad00u;

    // 0x41ad00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41ad00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41ad04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41ad04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41ad08: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x41AD08u;
    SET_GPR_U32(ctx, 31, 0x41AD10u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x41AD08u, 0x41AD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AD10u;
label_41ad10:
    // 0x41ad10: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41AD10u;
    {
        const bool branch_taken_0x41ad10 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x41ad10) {
            ctx->pc = 0x41AD28u;
            goto label_41ad28;
        }
    }
    ctx->pc = 0x41AD18u;
    // 0x41ad18: 0xc105dd2  jal         func_417748
    ctx->pc = 0x41AD18u;
    SET_GPR_U32(ctx, 31, 0x41AD20u);
    ctx->pc = 0x41AD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AD18u;
    // 0x41ad1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x41AD18u, 0x41AD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AD20u;
label_41ad20:
    // 0x41ad20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x41AD20u;
    {
        const bool branch_taken_0x41ad20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41AD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AD20u;
        // 0x41ad24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ad20) {
            ctx->pc = 0x41AD34u;
            goto label_41ad34;
        }
    }
    ctx->pc = 0x41AD28u;
label_41ad28:
    // 0x41ad28: 0xc105dd2  jal         func_417748
    ctx->pc = 0x41AD28u;
    SET_GPR_U32(ctx, 31, 0x41AD30u);
    ctx->pc = 0x41AD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AD28u;
    // 0x41ad2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x41AD28u, 0x41AD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AD30u;
label_41ad30:
    // 0x41ad30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41ad30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41ad34:
    // 0x41ad34: 0x3e00008  jr          $ra
    ctx->pc = 0x41AD34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41AD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AD34u;
        // 0x41ad38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41AD34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41AD3Cu;
}
