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

// Function: FUN_002c8d08
// Address: 0x2c8d08 - 0x2c8d38
void FUN_002c8d08_0x2c8d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c8d08_0x2c8d08");
#endif

    switch (ctx->pc) {
        case 0x2c8d2cu: goto label_2c8d2c;
        default: break;
    }

    ctx->pc = 0x2c8d08u;

    // 0x2c8d08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c8d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c8d0c: 0x8f830778  lw          $v1, 0x778($gp)
    ctx->pc = 0x2c8d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1912)));
    // 0x2c8d10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c8d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c8d14: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c8d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c8d18: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C8D18u;
    {
        const bool branch_taken_0x2c8d18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C8D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8D18u;
        // 0x2c8d1c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8d18) {
            ctx->pc = 0x2C8D2Cu;
            goto label_2c8d2c;
        }
    }
    ctx->pc = 0x2C8D20u;
    // 0x2c8d20: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2c8d20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2c8d24: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8D24u;
    SET_GPR_U32(ctx, 31, 0x2C8D2Cu);
    ctx->pc = 0x2C8D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8D24u;
    // 0x2c8d28: 0x2484df08  addiu       $a0, $a0, -0x20F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8D24u, 0x2C8D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8D2Cu;
label_2c8d2c:
    // 0x2c8d2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c8d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c8d30: 0x3e00008  jr          $ra
    ctx->pc = 0x2C8D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C8D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8D30u;
        // 0x2c8d34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8D38u;
}
